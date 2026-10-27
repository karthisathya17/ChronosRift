# Phase 1 Progress Log

## 2026-10-26 — Project and first temporal entity slice

### Completed

- Confirmed UE 5.8.4, Visual Studio 2026 C++ workload, MSVC 14.50, and Windows SDK 10.0.26100 are available.
- Added the `ChronosRift` runtime module and Game/Editor targets to the project.
- Updated targets for UE 5.8 build settings and include order.
- Implemented `ATemporalEntity` with a persistent FGuid identity, Past/Present/Future mesh slots, TCL clamping, both transition bands, morph progress derived from TCL, active-form collision hand-off, and a designer-sized transition clearance box.
- Added anchor lock/disruption hooks and per-form transform/velocity snapshot storage.
- Built `ChronosRiftEditor Win64 Development` successfully with UnrealBuildTool.

### Not yet implemented

- Chrono-Replay history ring buffer and replay cursor.
- Player glove input and an in-game debug HUD.
- Actual graybox map and configured Seed/Tree/Future meshes.
- Dynamic-obstacle displacement, save/load, and first-time usability sessions.

### Current implementation limits

- Clearance volume is one designer-sized box used for all form transitions; configure it per entity class before relying on the block result.
- Active collision switches at 50% morph progress; this is a first-pass policy, not yet playtested.
- Morph visuals use component scale interpolation. Art-specific crossfades and surface-normal alignment are not yet implemented.
- The build was compiled, but no Unreal Editor or gameplay test has been run yet.

## 2026-10-26 — Per-form history buffer foundation

### Implemented

- Added fixed-capacity, per-form history rings, configured for 30 seconds at 30 Hz by default.
- Samples store transform, linear velocity, angular velocity, and entity-relative recording time.
- Added interpolation queries by age, sample-count and allocated-payload byte counters for instrumentation.
- History is recorded only for the currently active form; no reverse physics stepping is used.
- Added a stable transition hand-off sample when active form ownership crosses a threshold.
- Added a three-charge anchor prototype: F anchors the focused entity and G disrupts it, returning the charge. This follows the chosen cap of three simultaneous anchors.

### Remaining for Chrono-Replay

- Connect the history query to player/glove replay input and release-momentum policy.
- Add explicit transition hand-off nodes and branch/reset behavior for form payloads.
- Compile and exercise the ring buffer in the editor during the planned Phase 1 preview pass.

## 2026-10-26 — Phase 1 control and instrumentation shell

### Implemented

- Added a prototype game mode, player controller, and HUD.
- Mapped Q/E to continuously scrub the first temporal entity's TCL at a configurable rate.
- Added HUD readouts for TCL, active form, transition progress, allocated history bytes, and block/anchor status.

### Limits and remaining work

- The prototype controller currently focuses the first SPTE in the level; aiming/radius-based temporal-field targeting is still to be built.
- Input, HUD, and history code have not yet been compiled or exercised in Play-in-Editor. Per the agreed sequence, the visual preview is deferred until the Phase 1 pass is ready.

## 2026-10-26 — Repository hygiene

- Added a UE-aware `.gitignore` so generated builds, intermediate data, local editor settings, and logs do not pollute the source-control history.
- The repository has a `.git` directory, but branch/review conventions and whether Git or Perforce is the team workflow remain to be settled.

## 2026-10-26 — Compile smoke check

- The first compile found a missing `UCanvas` include in the new HUD; added the explicit Canvas and Engine headers.
- Rebuilt `ChronosRiftEditor Win64 Development` successfully after that fix.
- Added canonical +0.5 threshold ownership (Present at exactly +0.5) and allowed reverse scrubbing to escape a mid-transition obstruction.
- The preview map script now reuses an existing map and leaves manual Q/E scrubbing enabled. Its final editor run and in-game behavior remain deferred to the Phase 1 preview checkpoint.

## 2026-10-26 — Chrono-Replay controls

- Connected the per-form history rings to a replay API that samples older transforms while collision is temporarily disabled; replay never reverse-steps Chaos.
- Added the R key to rewind the currently active form's motion history. Releasing R restores collision and applies the recorded velocity if the active form is using simulated physics.
- TCL scrubbing is held while kinematic replay is active, keeping morph and replay as distinct operations.
- Runtime replay, collision reconciliation, and release momentum have not yet been exercised; they remain part of the Phase 1 preview/feasibility pass.
- Rebuilt `ChronosRiftEditor Win64 Development` successfully with the replay API and updated controls.
- Added base-anchor-aware form component offsets to the preview setup so the Sphere, Cylinder, and Cube stand on the plinth through morphing.
- Disabled active-form collision during the visual transition window; the clearance query remains responsible for holding forward TCL at a blocked transition.
- The preview map now includes a PlayerStart and uses manual input. Its final run remains deferred until the Phase 1 preview checkpoint.
