# Chronos Rift — Development Plan & Technology Stack

**Status:** Planning baseline  
**Genre:** Single-player open-world action-adventure / physics-puzzle RPG  
**Target platforms:** PC (Steam), Xbox Series X|S, PlayStation 5  
**Planning assumption:** 24 months with a core team of approximately 8–12 developers. A smaller team should reduce world and dungeon scope before extending the schedule.

---

## 1. Development Goal

Build Chronos Rift around one distinctive player promise: local time manipulation changes an object's form and/or replays its motion, creating readable traversal, puzzle, and combat opportunities.

The first production decision is whether this promise is reliable, understandable, reversible, and performant. Content production scales only after the temporal systems pass the prototype and vertical-slice gates.

### Scope assumptions

- The initial release is single-player. Multiplayer and network replication are out of scope unless separately approved and prototyped.
- The world is a connected archipelago streamed in sections; “seamless” means no disruptive loading during ordinary traversal, subject to platform memory and streaming tests.
- The 24-month schedule is a target, not a guarantee. The team should reduce content scope if the core time systems or platform targets need more work.
- The first playable prototype uses graybox art and a small number of curated temporal objects. It does not attempt fully general time simulation for every world object.

## 2. Core Technical Rules

1. **Persistent identity:** Each temporal object has one stable entity ID and root. Forms are components or representations owned by that entity; gameplay references do not point at replaceable mesh actors.
2. **Separate form from motion history:** Chrono-Morph selects and transitions between authored forms. Chrono-Replay scrubs recorded kinematic history within a form. Cross-form transitions use explicit hand-off snapshots and mappings.
3. **TCL bands:** Past is `-1.0 ≤ TCL < -0.5`; Present is `-0.5 ≤ TCL ≤ +0.5`; Future is `+0.5 < TCL ≤ +1.0`. Use transition bands around both thresholds, initially `[-0.55, -0.45]` and `[+0.45, +0.55]`.
4. **TCL-driven transitions:** Morph progress is derived from TCL, so pausing or reversing the input reverses the transition. Do not base the morph state on elapsed wall-clock animation time.
5. **Per-form hand-off:** Preserve outgoing form state at each transition anchor. Apply an explicit transfer policy for position, velocity, orientation, health, attachments, and puzzle variables. Do not transfer motion blindly between forms.
6. **Collision safety:** Preflight the full target volume. Block a transition safely when static geometry prevents it; define displacement and hard-stop behavior for dynamic obstacles. Keep collision changes deterministic as morph progress changes.
7. **Volatile and anchored states:** Volatile forms revert when the field no longer affects them. Anchors lock the temporal form until explicitly disrupted. Confirm whether active anchors are capped and retain the full resource refund rule only if that economy is intentional.
8. **Bounded recording:** Record only eligible active temporal objects. Start with a 30-second history at 30 Hz and profile actual memory and CPU costs before increasing limits.

## 3. Phased Development Plan

### Phase 1 — Pre-production and feasibility (Months 1–3)

**Goal:** Prove the time mechanics in a controlled test map and lock the first implementation rules.

**Build:**

- Unreal project foundation, source control, build automation, coding conventions, and test map.
- `UTemporalEntity` (or equivalent) with stable identity and Past/Present/Future form components.
- TCL input, transition zones on both thresholds, morph progress, transition anchors, and per-form state storage.
- Chrono-Replay ring buffer for position, rotation, velocity, and a small documented set of state variables.
- Volatile/anchored state handling and a first-pass Chron-Anchor/Disruptor interaction.
- Graybox versions of the Collapsed Span, Sapling Lift, and Temporal Kinetic Launcher.

**Gate to proceed:** First-time players can understand the field’s effect through feedback; morphing/replay work in both directions; blocked transitions recover cleanly; collision and attachment tests pass; the prototype meets the agreed performance budget with 15 active temporal objects.

**Do not build yet:** final shaders, large-scale destruction, full island content, or general-purpose simulation of every material and organism.

### Phase 2 — Vertical slice (Months 4–8)

**Goal:** Deliver a polished, representative 20–30 minute section that demonstrates the core loop.

**Build:**

- One compact region of the Sunken Ruins with exploration, traversal, combat, environmental storytelling, and a clear objective.
- One complete Echo Vault plus two smaller puzzle encounters. Expand the dungeon count only if content tools and playtests support it.
- A curated set of temporal object families: wood/flora, metal/stone, and one ancient mechanism.
- Enemy responses to a limited set of time actions; avoid unrestricted morphing of all AI and world actors.
- Final-quality player feedback for TCL, blocked transitions, temporal boundaries, anchoring, and history playback.
- Save/load support for temporal entities, anchors, and puzzle state.
- Representative audio, UI, accessibility options, and one finished art direction pass.

**Gate to proceed:** External playtests show that players understand the core abilities without verbal instruction; the slice is stable on target PC and console development hardware; performance, memory, and save/load targets are measured and accepted.

### Phase 3 — Production and expansion (Months 9–18)

**Goal:** Expand proven systems and content without adding unvalidated time mechanics.

**Build:**

- Expand the archipelago in staged regions using World Partition and curated Data Layers where broad environmental variants are needed.
- Add biomes in order of production readiness: Tropical Archipelago, Frozen Peak, Volcanic Caldera, then Ancient Metropolis if schedule and staffing permit.
- Grow the Echo Vault count toward 15 only after the vertical-slice pipeline demonstrates sustainable level throughput. Each vault should combine known systems in a distinct way.
- Complete narrative, progression, weapons/gear, crafting, enemy variety, and chronal upgrades against a content plan with explicit counts.
- Add telemetry for puzzle completion, ability use, and failure points, subject to the project’s privacy policy.
- Run regular performance and compatibility builds; optimize the highest-cost systems based on Unreal Insights and platform profiling.

**Scope control:** If the team is closer to five developers, prioritize two polished biomes and fewer, stronger vaults over four biomes and 15+ vaults.

### Phase 4 — Alpha, beta, polish, and launch (Months 19–24)

**Goal:** Stabilize content, close platform gaps, and prepare release candidates.

**Build:**

- Content lock, feature lock, bug triage, regression tests, and final performance optimization.
- Accessibility and localization completion; controller, keyboard/mouse, and platform-specific UX review.
- Full save migration, checkpoint, crash recovery, and long-session testing.
- Edge-case QA for overlapping fields, repeated threshold crossings, anchors, interrupted morphs, object destruction, streaming boundaries, and save/load during temporal states.
- Platform certification, storefront materials, release candidate process, and day-one patch plan.

**Launch gate:** No known critical save corruption, progression blockers, repeated physics failures, or unmet platform performance requirements. All release requirements must be signed off by the project leads.

## 4. Recommended Technology Stack

| Area | Recommended choice | Use |
|---|---|---|
| Engine | Unreal Engine 5, on a production-supported version selected at kickoff | World, rendering, physics integration, tools, and platform builds |
| Core gameplay | C++ | Temporal entity, TCL, replay buffers, collision preflight, save data, and performance-sensitive systems |
| Iteration | Unreal Blueprints | Encounter scripting, puzzle wiring, UI behavior, audio triggers, and designer iteration; keep authoritative temporal rules in C++ |
| Physics | Chaos Physics plus a project-owned temporal replay layer | Normal rigid-body simulation; replay recorded transforms rather than attempting reverse simulation of Chaos |
| World streaming | World Partition; Data Layers for selected large-scale world variants | Stream the archipelago and manage authored regional content |
| Entity data | UObject/Actor components for temporal objects; Mass Entity only for large populations of non-interactive ambient actors | Keep physics-heavy puzzle actors out of an ECS conversion until profiling shows a need |
| Materials and effects | Unreal Material Editor, Niagara; custom HLSL only when profiling or visual requirements justify it | TCL feedback, transition effects, dust, temporal boundary visuals |
| Audio | Unreal MetaSounds for the prototype and initial production | Real-time audio response without adding middleware to the critical path; reassess middleware at the vertical-slice gate |
| UI | UMG with CommonUI where cross-platform input flow benefits | HUD, ability selection, accessibility, and controller navigation |
| AI | Unreal StateTree/Behavior Trees and EQS as appropriate | Limited, testable enemy reactions to time manipulation |
| Art | Blender or Maya; Substance 3D Painter/Designer | Models, rigs, textures, and authored form variants |
| Source control | Perforce Helix Core | C++ and large binary assets, with locked files for appropriate art sources |
| Automated checks | Unreal Automation Framework, functional tests, and build smoke tests | Regression coverage for temporal rules and save/load |
| Profiling | Unreal Insights plus platform-native profilers | CPU/GPU, memory, streaming, physics, and frame-time analysis |

Third-party plugins should be added only when a prototype demonstrates a clear need. Keep console SDKs and credentials in the approved platform build environment, not in source documents or public repositories.

## 5. Temporal System Architecture

```text
Player Glove Input
       |
       v
TCL / Field Controller
       |
       +--> Anchor Manager ---------> anchored-form lock and disruption
       |
       +--> Transition Coordinator -> threshold, preflight, morph progress
       |                                  |
       |                                  +--> SPTE form components/colliders
       |
       +--> Chrono-Replay ------------> per-form SHB ring buffer
                                          |
                                          +--> collision-safe kinematic playback

Save/Load Service <---- stable entity IDs, form payloads, anchors, puzzle variables
World Partition  <---- region streaming; temporal entities register/unregister safely
```

Each SPTE should own a stable ID, root transform, current TCL, active form, per-form state payloads, transition anchor data, anchor status, and puzzle variables. Form components own their visual and collision representation. The ring buffer stores only the data required by that form’s rewind behavior.

Cross-form transition order:

1. Calculate the target form and transition progress from TCL.
2. Preflight the destination and swept volume; clamp and signal if blocked.
3. Save the outgoing form state at the transition anchor.
4. Apply the form-specific transfer matrix and morph visuals.
5. Enable collision according to the tested transition policy.
6. On reverse crossing, restore or regenerate the outgoing form according to its history policy.

## 6. Performance and Quality Targets

Treat these as prototype targets to measure and refine on actual target hardware:

- 60 FPS at the selected target resolution and quality on baseline console/PC profiles. A 120 FPS mode is a stretch target with its own resolution and quality profile.
- At least 15 temporal objects recording and being manipulated simultaneously in the graybox stress test.
- No more than 50 MB for temporal history data in the defined stress case; report the buffer data separately from total process memory.
- No NaN physics state, unrecoverable collision overlap, or player entrapment through field entry/exit, form swaps, rewind, streaming, or save/load.
- Repeated forward/backward TCL scrubbing produces stable visuals and state; no unintended actor duplication or loss of puzzle variables.
- First-time usability tests use a documented task and record completion, time, misinterpretations, and requested hints. Treat three participants as an early smoke test, then increase the sample for design decisions.

## 7. Key Risks and Decisions

| Risk / open decision | Mitigation or next decision |
|---|---|
| Morphing and replay become an unrestricted simulation problem | Support a curated set of authored temporal object families; define per-form rules and limits |
| Cross-form collision changes trap or launch actors | Preflight swept volumes, test displacement/hard-stop rules, and define a safe player response |
| History data grows with active objects | Record only eligible objects, use fixed sampling, cap duration, and profile memory before increasing limits |
| “Present” can be anchored but also damaged by normal physics | Define whether anchoring locks temporal form only or also protects against ordinary damage and forces |
| Anchor disruption refunds the full charge | Decide whether charges are a reusable lock or a consumable cost; cap active anchors if intended |
| Scope exceeds a 24-month small-team schedule | Make biome and vault count conditional on vertical-slice throughput; cut breadth before quality gates |
| UE/Chaos behavior changes between engine releases | Lock engine version for production and validate upgrades in a separate branch with regression tests |

## 8. Immediate Next Actions

1. Approve the single-player MVP assumption, engine version policy, and target performance profiles.
2. Convert the TCL thresholds, transition bands, transfer matrices, and anchor rules into a short technical spec with exact boundary behavior for both thresholds.
3. Create the Unreal C++ project, source-control depot, build pipeline, temporal test map, and three graybox chambers.
4. Implement one Seed ↔ Tree SPTE end to end, including replay, blocked growth, reverse scrubbing, attachments, and save/load.
5. Run the 15-object stress test and first-time usability test; use the results to approve or revise the vertical-slice scope.
