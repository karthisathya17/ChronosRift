# Phase 1 Backlog and Graybox Acceptance Matrix

## Work breakdown

### P0 — Project setup

- [x] Pin Unreal Engine 5.8 and create the C++ project/module and game/editor targets.
- [ ] Create Perforce depot/workspaces (or approved equivalent), ignore rules, branch policy, and code review path.
- [ ] Add empty test map, player controller, input mapping, debug HUD, and build smoke check.
- [ ] Define baseline platform profile: resolution, quality, target frame rate, and memory budget.

### P1 — SPTE and TCL

- [x] Stable SPTE ID and root/base transform.
- [x] Past, Present, Future form component slots.
- [x] TCL clamp, threshold bands, deterministic morph progress, and reversible scrubbing.
- [ ] Per-form payload save/restore and transition anchor node.
- [ ] Debug visualization for field radius, active form, TCL, progress, and blocked state.

### P2 — Replay and physics safety

- [ ] Fixed-rate per-form history ring buffer (30 seconds at 30 Hz initial target).
- [ ] Sample/interpolate transform and velocity; replay without reverse-stepping Chaos.
- [ ] Safe collision hand-off and swept destination volume check.
- [ ] Dynamic obstacle displacement based on morph progress; immovable obstacle hard stop.
- [ ] Volatile field-exit reversion with player/attachment overlap protection.
- [ ] Anchor and Disruptor Pulse; decide simultaneous anchor cap.

### P3 — Graybox rooms

- [ ] **Collapsed Span:** Future-state collapsed bridge maps to Present intact bridge; safe collision hand-off; volatile collapse after exit; anchored persistence.
- [ ] **Sapling Lift:** Seed grows to tree along a surface normal; blocked by overhead boulder; clear feedback and recoverable retry.
- [ ] **Kinetic Launcher:** record, rewind, release; document velocity sign convention; test player movement and contact handling.

### P4 — Feasibility gate

- [ ] Stress test 15 temporal objects at once; profile CPU/GPU, physics, memory, and frame-time spikes.
- [ ] Verify buffer memory ≤50 MB for that defined case.
- [ ] Test save/load during each form, transition band, rewind, blocked state, and anchored state.
- [ ] Run first-time usability sessions; log task completion, time, incorrect interpretations, and hints.
- [ ] Produce gate report: proceed, revise, or reduce scope.

## Acceptance cases

| ID | Scenario | Pass condition |
|---|---|---|
| TCL-01 | Scrub Seed → Tree through `[-0.55, -0.45]` | Progress is monotonic with TCL; pausing freezes; reverse scrubbing retraces without popping |
| TCL-02 | Scrub Tree → Future form through `[+0.45, +0.55]` | Same behavior and boundary rules as Past ↔ Present |
| SPTE-01 | Form swap while puzzle variables and references exist | Stable ID and puzzle data persist; no duplicate or dangling entity references |
| HIST-01 | Rewind within one form | Transform and velocity follow stored history; no reverse physics simulation |
| HIST-02 | Reverse across morph threshold | Outgoing form restores its saved hand-off state and history cursor |
| COL-01 | Boulder occupies full tree growth volume | TCL clamps at `-0.55`; amber feedback appears; no charge is spent |
| COL-02 | Light dynamic obstacle enters during growth | Bounded displacement follows morph progress; reversing does not add unintended impulse |
| COL-03 | Immovable ceiling blocks growth mid-transition | Progress pauses safely; player can reverse or clear obstacle |
| EXIT-01 | Player crosses field boundary while standing on a volatile bridge | Reversion does not trap, crush, or teleport the player |
| ANCH-01 | Anchor a Present form, then apply normal field | Form stays locked; ordinary physics/damage follows the declared rule |
| SAVE-01 | Save/load in Past, Present, Future, transition, blocked, and anchored states | State and puzzle progress restore with no corruption |
| PERF-01 | 15 active temporal entities record and morph | Frame-time and memory targets are met on the agreed baseline profile |

## Open decisions before code freeze

1. Anchor concurrency cap and whether charge refund is full.
2. Exact collision mode during visual morph and collision-safe field-exit behavior.
3. Whether default-reset child forms regenerate on every re-growth or resume if the same TCL branch is revisited.
4. Velocity sign convention for rewind playback and release.
5. Baseline hardware/resolution and whether 120 FPS is a stretch profile only.
