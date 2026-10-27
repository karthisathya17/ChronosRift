# Temporal Entity Prototype Specification

## 1. Scope

Implement a single-player, local-time prototype with one stable Persistent Temporal Entity (SPTE). Morphing changes authored form; replay moves a form through its own recorded kinematic history. These are separate operations.

## 2. TCL and form selection

Canonical form ranges:

- **Past:** `-1.0 ≤ TCL < -0.5`
- **Present:** `-0.5 ≤ TCL ≤ +0.5`
- **Future:** `+0.5 < TCL ≤ +1.0`

Initial morph transition bands:

- Past ↔ Present: `[-0.55, -0.45]`
- Present ↔ Future: `[+0.45, +0.55]`

Within each transition band, morph progress is deterministic from TCL. For Past → Present:

`progress = clamp((TCL + 0.55) / 0.10, 0, 1)`

For Present → Future:

`progress = clamp((TCL - 0.45) / 0.10, 0, 1)`

Reverse scrubbing uses the same equation in reverse. Boundary ownership and blocked-input clamping must be identical in code, UI, and tests. TCL is clamped to `[-1, +1]`.

Boundary ownership is half-open at the central thresholds: `-0.5` is Present and `+0.5` is Present. During the visual transition band, collision/form ownership changes at the threshold itself; therefore Past→Present switches at `progress >= 0.5`, while Present→Future switches only when `progress > 0.5`.

## 3. SPTE ownership

One stable entity ID owns:

- Root/base transform and surface orientation.
- Current TCL, active form, transition progress, anchor state, and transition lock state.
- Per-form visual/collision components and per-form saved payloads.
- Per-form replay history and a transition hand-off snapshot.
- Health fraction, durable puzzle variables, and attachment references that must survive form changes.

Form components may be enabled/disabled or swapped, but gameplay references use the SPTE ID, not replaceable form actors.

## 4. Chrono-Morph and transition hand-off

Before crossing into a transition band, perform a swept-volume check over the destination form's full growth/shape path. If blocked by static geometry, clamp TCL at the entry edge, do not consume an anchor charge, and show amber visual/haptic feedback.

At the hand-off:

1. Save the outgoing form's final transform, velocity, rotation, health fraction, puzzle data, and form-specific mutations.
2. Select the destination form and apply its transfer policy.
3. Keep the root at the shared base anchor. Align the tree's up direction to the sampled surface normal; do not hard-code a world axis.
4. Drive the visual crossfade/scale from TCL progress, not elapsed wall-clock time.
5. Apply collision changes under the collision policy; do not rely on scaling a complex physics mesh continuously.

Initial transfer policy for Seed → Tree:

- Position: preserve root/base anchor.
- Linear velocity: tree starts at rest; preserve the seed's outgoing velocity in its saved form payload so reverse crossing can restore it.
- Orientation: preserve yaw where valid; align to ground normal and reset seed tumble pitch/roll for the tree.
- Health: transfer normalized health fraction, not raw health points.
- Puzzle variables: remain on the SPTE.
- Attachments: detach or safely displace according to a bounded, tested rule; never apply an unbounded impulse to the player.

## 5. Chrono-Replay

- Initial target: 30 seconds at 30 samples/second for eligible dynamic objects only.
- Store transform, linear/angular velocity, and the explicitly whitelisted form state needed for replay.
- Do not reverse-step the physics solver. Replay sampled state, interpolate for display, and reconcile collision using a defined policy.
- Each form has a distinct history. A child form starts at its birth/transition node; it does not inherit the parent's unrelated motion history.
- Re-crossing a form threshold restores the saved outgoing form payload. Regeneration of the child form is allowed only for entities marked with the default-reset policy; deep-history puzzle entities restore their cached child payload.
- Prototype motion can be launched with H; it uses swept kinematic movement with gravity and collision sliding so actor transforms and history remain on the same SPTE. Releasing R applies the negative of the sampled linear/angular velocity (`v_world = -v_temporal`). This is a prototype convention pending launcher playtest.

## 6. Collision policy

- Preflight the full swept volume before entering a morph band.
- During morph, authored form colliders are disabled and a simple box proxy encloses the currently visible source/destination bounds. Stable forms use their authored collider. The proxy is a conservative first pass and still needs runtime validation for player safety and narrow spaces.
- If a simulated physics obstacle overlaps the swept volume, apply at most one mass-scaled outward nudge per entity per frame (initial acceleration 250 cm/s²), then hold TCL until the full volume clears. Static geometry and pawns are hard blockers. Runtime tuning and pause/reverse behavior still require validation.
- If immovable geometry blocks growth, pause TCL at the current progress and let the player reverse or clear the path.
- On first successful manipulation by a field, record the entity's field-entry TCL as its volatile return value. On field exit, restore that value only after the entity leaves the field and its collision bounds no longer overlap the player's bounds. During a morph, use the morph proxy bounds rather than the fractionally scaled active mesh. Defer reversion while the player and entity are attached in either direction, covering basic climber/carry relationships. This preserves the chamber rule that a Future collapsed bridge returns to Future after the player leaves, while a Past seed returns to Past. Reversion is delayed rather than displacing the player. If a forward transition is blocked by the swept-volume check, keep it pending and retry while the entity remains outside the field. Anchoring clears the volatile return value and persists the current state. Complex rope components, multiple climbers, and non-player attachment actors still require a runtime policy and validation.

## 7. Anchors

- Anchored form ignores ordinary field TCL changes; ordinary physics and damage remain active unless the design explicitly says otherwise.
- Disruptor Pulse breaks the anchor and restores the charge according to the approved resource rule.
- Phase 1 must decide and implement a maximum number of simultaneous anchors.

## 8. Instrumentation

Record transition start/end, blocked reason, TCL, morph progress, active entity count, history-buffer bytes, replay corrections, collision overlaps, and frame time. Do not log player-identifying data.
