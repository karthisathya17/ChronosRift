# Phase 1 Kickoff — Chronos Rift

**Phase:** Pre-production and feasibility (Months 1–3)  
**Status:** Active — UE 5.8 C++ project scaffold and first temporal entity implementation compile successfully  
**Goal:** Prove the temporal interaction loop in a graybox before production content work.

## Current project check

The ChronosRift project now contains a UE 5.8 `.uproject`, game/editor targets, and an `ATemporalEntity` foundation. The code provides stable entity identity, Past/Present/Future mesh slots, TCL transition bands, reversible morph visuals, a clearance-volume query, anchoring hooks, per-form transform/velocity snapshots and transition samples, a fixed-rate history ring with an R-key kinematic rewind API, and a Q/E/F/G prototype controller with a temporal-state HUD. Full collision reconciliation, verified momentum release, complete form-payload restore, graybox chambers, save/load, and the Phase 1 in-editor preview remain outstanding.

Prototype controls: hold **E/Q** to scrub TCL forward/backward, hold **R** to replay the active form's recent motion backward, press **F** to anchor the focused entity, and press **G** to disrupt its anchor and reclaim the charge. Current targeting selects the first temporal entity in the level; a radius-based glove field is still planned.

## Phase 1 outcome

A small Unreal test project with a persistent temporal entity (SPTE), one reversible Seed ↔ Tree transition, a per-form motion history, safe collision checks, and three graybox chambers. Keep art, world scale, and object count deliberately small until the feasibility gate passes.

## Three-month sequence

### Month 1 — Define and build the system shell

- Lock boundary behavior and transition state machine in `temporal_entity_spec.md`.
- Create Unreal C++ project, source control, build configuration, and a temporal test map.
- Implement stable entity identity, form components, TCL input, and transition progress.
- Instrument frame time, memory, and state transitions from the first prototype.

**Exit evidence:** one Seed ↔ Tree SPTE transitions forward and backward without duplicate/lost entities or puzzle variables. Current build proves the C++ module compiles; in-editor behavior still needs to be exercised after creating the graybox map.

### Month 2 — Add history, collision safety, and graybox puzzles

- Implement a 30-second, 30-Hz ring buffer for eligible dynamic forms.
- Add safe rewind playback and transition hand-off snapshots.
- Add destination-volume preflight, blocked feedback, dynamic-object displacement, and hard-stop behavior.
- Graybox the Collapsed Span, Sapling Lift, and Temporal Kinetic Launcher.

**Exit evidence:** all three chambers can be reset and replayed; blocked transitions do not trap or launch the player; replay behavior is consistent at pause, reverse, and release.

### Month 3 — Feasibility and scope gate

- Stress test 15 active temporal objects and profile CPU, memory, and collision cost.
- Test save/load for active forms, anchors, and puzzle variables.
- Run first-time usability sessions and record time-to-understand, completion, confusion points, and hints.
- Decide whether to proceed to the vertical slice, simplify rules, or reduce world/content scope.

**Gate:** 60 FPS on the agreed baseline target profile; history data ≤50 MB in the specified stress case; no unrecoverable physics state or progression blocker; time-field cause/effect is understandable in the first test session.

## Explicit out of scope for Phase 1

- Full open-world production, final art, final lighting, full narrative, multiplayer, general-purpose destruction, and temporal simulation for every actor.
- Adding FMOD/Wwise before the audio needs are demonstrated; use Unreal MetaSounds for the prototype.
- Shipping a 120-FPS mode before the 60-FPS target profile is measured and stable.

## Required environment to begin Unreal implementation

- Unreal Engine 5 release selected and pinned for the prototype.
- Visual Studio with the matching Unreal C++ workload and Windows SDK; platform SDK access for console targets when available.
- Perforce depot or another approved source-control setup suitable for large binary assets.
- Target hardware/profile agreed: resolution, quality preset, frame-rate target, memory budget, and streaming assumptions.
