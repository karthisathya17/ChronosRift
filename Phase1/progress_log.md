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
- Defined a provisional Windows PC profile at 1080p/Medium/60 FPS, an 8 GiB process budget, and a 50 MiB history cap for 15 active entities. Representative CPU/GPU hardware will be recorded at the final gate.
- Added a 1000 cm cyan debug targeting radius and changed focus from the first level entity to the nearest temporal entity inside the radius.

## 2026-10-26 — Prototype save/load

- Added a SaveGame payload for SPTE IDs, TCL/form, anchor and block state, puzzle variables, per-form snapshots/history, transition hand-off data, and the player's transform/anchor charges.
- Added F5 save and F9 load controls for the Phase 1 slot.
- Serialization and restore logic are implemented in source. Save/load has not yet been exercised in the editor; entity IDs absent from the loaded level are skipped.
- Sanitized restored history buffer capacities and ring indices; incompatible buffer sizes are reset safely rather than indexing stale data.
- Disrupting an anchor always clears it; the refunded charge remains capped at the three-charge inventory maximum.
- Rebuilt `ChronosRiftEditor Win64 Development` successfully after these changes. Runtime save/load and anchor flows remain pending the agreed Phase 1 preview/validation pass.

## 2026-10-26 — Volatile field-exit safety

- Track entities whose TCL changes through the player controller.
- When a tracked entity leaves the 1000 cm temporal-field radius, request a return to Present (TCL 0). Anchored entities are excluded.
- Delay the return while the active form's bounds overlap the player's bounds; do not move or push the player during reversion.
- Keep the return pending when the entity's forward transition clearance is blocked, retrying after the obstruction clears.
- Restored unanchored entities are re-registered for field-exit handling after F9 load.
- The bounds check is conservative and does not yet account for ropes, climbers, or other attachments. Runtime behavior remains pending the Phase 1 preview; the Unreal Editor C++ target builds successfully with this slice.

## 2026-10-26 — Morph obstruction response

- The swept-volume gate now checks the full forward TCL segment, so direct TCL changes cannot skip a Past/Present or Present/Future clearance band.
- Overlapping simulated physics props receive a mass-scaled outward impulse, capped to one nudge per entity per frame and initialized to 250 cm/s² acceleration.
- Morph progress remains held while any overlap remains. Static geometry and pawns are never pushed.
- This is a conservative first pass: impulse direction/magnitude and obstruction recovery need in-editor tuning. The Unreal Editor C++ target builds successfully; runtime validation is still deferred to the Phase 1 preview.

## 2026-10-26 — Kinematic launcher motion slice

- Added H to launch the focused SPTE away from the player with a small upward component.
- Added swept kinematic motion with gravity, collision-plane sliding, and light floor damping. This keeps the actor root transform and its history samples aligned without reverse-stepping Chaos.
- Motion velocity is included in SaveGame state and history samples. Releasing R applies the negative sampled velocity as specified by the temporal exit rule.
- The editor target builds successfully. The Kinetic Launcher graybox and actual motion/contact behavior remain pending the Phase 1 preview validation.
- Assigned Unreal's built-in flying DefaultPawn in the prototype GameMode and added WASD, mouse-look, Space, and Ctrl input mappings for room navigation.
- Anchoring now clears the volatile return marker; save/load persists the field-entry TCL so volatile edits restore the correct initial form (for example, Future collapsed bridge → Present bridge → Future collapsed bridge after safe exit).

## 2026-10-26 — Phase 1 graybox map

- Added a repeatable Unreal Python generator and created `/Game/Maps/Phase1Graybox` through the PythonScript commandlet.
- The map contains three bays: the Future collapsed bridge with separated ledges, the Past seed with an overhead movable physics boulder, and the H/R kinetic launcher station.
- Added the built-in flying DefaultPawn spawn point and bay lighting. The new map is not configured as the startup map, and no gameplay preview was run during generation.
- Graybox layouts are present; all transition, collision, player-safety, save/load, performance, and usability acceptance checks remain pending the Phase 1 validation pass.
- Added amber HUD feedback for blocked transition clearance and a prototype motion-speed readout for launcher inspection.
- Added aggregate active-entity count, history-buffer MiB, and observed frame time/FPS to support the 15-entity feasibility pass.
- Added a TCL-driven box collision proxy enclosing visible source/destination bounds during morph; stable forms return to their authored mesh collider.

## 2026-10-26 — 15-entity stress scene preparation

- Added `Scripts/create_phase1_stress_map.py` and generated `/Game/Maps/Phase1Stress` with 15 SPTEs in a 5×3 grid.
- Each entity cycles TCL across the full range while writing the per-form history rings, providing a repeatable load scene for the target 1080p/60 profile.
- The HUD reports entity count, aggregate history memory, and frame time/FPS. Performance measurements remain pending the later preview/profile run.

## 2026-10-26 — Volatile exit guard hardening

- Field-exit overlap checks now use the morph collision proxy bounds while a form transition is active, avoiding reliance on the fractionally scaled active mesh.
- Reversion also waits while the player and entity are directly attached in either direction, covering basic climbing and carrying relationships without applying displacement impulses.
- Complex rope components and multiple-climber cases remain unresolved and require runtime validation. No map was opened and PIE was not started, per the agreed Phase 1 preview timing.
