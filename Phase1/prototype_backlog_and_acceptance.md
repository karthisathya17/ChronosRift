# Phase 1 Backlog and Graybox Acceptance Matrix

## Work breakdown

### P0 — Project setup

- [x] Pin Unreal Engine 5.8 and create the C++ project/module and game/editor targets.
- [ ] Create Perforce depot/workspaces (or approved equivalent), branch policy, and code review path. A UE-aware `.gitignore` is now present; the VCS workflow still needs to be agreed and established.
- [x] Add empty test map, player controller, input mapping, debug HUD, and compile smoke check. Runtime behavior remains pending the Phase 1 preview pass.
- [x] Define provisional Windows PC baseline: 1080p, Medium quality, 60 FPS, 8 GiB process memory; Chrono history ≤50 MiB for 15 active entities. Record representative CPU/GPU before the final feasibility gate.

### P1 — SPTE and TCL

- [x] Stable SPTE ID and root/base transform.
- [x] Past, Present, Future form component slots.
- [x] TCL clamp, threshold bands, deterministic morph progress, and reversible scrubbing.
- [x] Per-form transform/velocity snapshots and transition anchor node; form-specific mutation payloads still need definition and implementation.
- [x] Debug visualization for field radius, active form, TCL, progress, and blocked state (source implemented; editor validation pending).

### P2 — Replay and physics safety

- [x] Fixed-rate per-form history ring buffer (30 seconds at 30 Hz initial target).
- [x] Wire per-form history sampling/interpolation into a hold-to-rewind replay API without reverse-stepping Chaos. Runtime behavior and release-velocity handling still need preview validation.
- [x] Swept destination clearance query and forward-entry blocking, plus a simplified blocking box proxy during morph while authored colliders are disabled; hand-off behavior still needs preview validation.
- [x] Bounded outward nudge for overlapping simulated physics props; all overlaps hold progress until the swept volume clears. Runtime tuning and immovable obstacle validation remain pending.
- [x] Volatile field-exit reversion to the recorded field-entry TCL, with proxy-bounds checks during morph and conservative player/entity attachment deferral in source; runtime behavior still needs preview validation. Complex rope/multi-climber cases remain open.
- [x] Anchor and Disruptor Pulse source controls. Initial cap is 3 charges; disruption refunds up to the cap. Runtime interaction still needs preview validation.

### P3 — Graybox rooms

- [x] **Collapsed Span graybox layout:** Future-state bridge SPTE, separated ledges, and ravine floor are in `/Game/Maps/Phase1Graybox`. Reversion/anchor gameplay acceptance remains pending.
- [x] **Sapling Lift graybox layout:** Past seed SPTE and movable overhead physics boulder are in `/Game/Maps/Phase1Graybox`. Collision response, feedback, and retry behavior remain pending runtime validation.
- [x] **Kinetic Launcher graybox layout:** launcher SPTE station is in `/Game/Maps/Phase1Graybox`; H launch and R rewind/release controls are implemented. Contact playtest remains pending.

### P4 — Feasibility gate

- [x] Prepared `/Game/Maps/Phase1Stress` with 15 TCL-cycling SPTEs and per-form history recording; actual profiling still needs a Play-in-Editor run.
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

1. Complex attachment/rope safety when volatile state reverts; source now defers for overlapping proxy bounds and direct player/entity attachment, but rope and multi-climber behavior needs runtime policy and validation.
2. Whether default-reset child forms regenerate on every re-growth or resume if the same TCL branch is revisited.
3. Velocity sign convention for replay release and how moving platforms/contacts reconcile.
4. Representative CPU/GPU for the 1080p/60 baseline and whether 120 FPS is a stretch profile only.

## Provisional baseline profile

- Platform: Windows 10/11 PC with a DirectX 12-capable GPU.
- Resolution and quality: 1920×1080 at Medium preset for the first profiling pass.
- Frame-rate target: 60 FPS (16.67 ms frame budget).
- Memory: 8 GiB process working-set budget for the prototype; temporal history ≤50 MiB with 15 active entities.
- Hardware reference: capture the CPU, GPU, driver, and RAM used for the final gate before making a minimum-spec claim.
