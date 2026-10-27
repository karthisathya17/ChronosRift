# Chronos Rift — Game Design & Technical Requirements Document

---

## 1. Executive Summary & Core Concept

*   **Working Title:** *Chronos Rift*
*   **Genre:** Open-World Action-Adventure / Physics-Puzzle RPG
*   **Inspiration:** *The Legend of Zelda: Breath of the Wild* (Systemic world, player freedom, physics interaction) combined with localized time-manipulation mechanics.
*   **Core High Concept:** A seamless open-world archipelago trapped across shifting temporal eras. Players use localized **Time Fields** to manipulate the age, physical state, and momentum of surrounding flora, fauna, structures, and elemental forces to solve puzzles, traverse terrain, and overcome combat encounters.
*   **Target Platforms:** PC (Steam), Xbox Series X/S, PlayStation 5.
*   **Target Audience:** Fans of open-world exploration, physics-based puzzle games (*Portal*, *BotW*, *Outer Wilds*), and environmental storytelling.

---

## 2. Core Pillars & Mechanics

### 2.1 The Three Design Pillars
1.  **Systemic Temporal Interactions:** Time manipulation is not a scripted cutscene tool—it is an active physics parameter that affects materials, organisms, and elements dynamically.
2.  **Unguided Spatial Traversal:** The world is designed to be fully climbable and navigable without artificial level barriers. Time fields create custom traversal opportunities (e.g., aging a sapling into a climbing vine).
3.  **Emergent Combat & Puzzles:** Puzzles and combat encounters have no single intended solution; players combine environmental elements (water, metal, fire) with time fields to craft bespoke solutions.

### 2.2 Player Abilities (The "Chronicle Tools")

| Ability Name | Function | Physics / Systemic Effect |
| :--- | :--- | :--- |
| **Chronos Bubble (Local Time Field)** | Casts a localized sphere (variable radius) that shifts everything inside to a target temporal state (Past, Present, Future). | Changes structural integrity, material state, and biological age without moving the player's frame of reference. |
| **Temporal Stasis & Momentum Stacking** | Freezes an object in time while storing all kinetic force applied during the freeze. | Upon release, accumulated vector forces explode outward, launching objects or environmental debris. |
| **Epoch Rewind (Vector Decay)** | Rewinds the exact spatial position and trajectory of a non-player object over the last 10 seconds. | Reverses falling debris into elevators; returns enemy projectiles to their source. |
| **Accelerated Decay Field** | Fast-forwards time in a tight cone at extreme speed. | RUSTS metal lock mechanisms, ROTS wooden barriers, DRYEST out wet vegetation to make it hyper-flammable. |

---

## 3. Systemic Material & Temporal Interaction Matrix

The core loop relies on matrix interactions between **Materials**, **Elements**, and **Temporal States**:

```
                       +-------------------+-------------------+-------------------+
                       |    PAST STATE     |   PRESENT STATE   |   FUTURE STATE    |
+----------------------+-------------------+-------------------+-------------------+
| Wood / Flora         | Young Sapling     | Full Fallen Tree  | Rot / Brittle Dust|
|                      | (Flexible / Small)| (Bridge / Climb)  | (Explosion hazard)|
+----------------------+-------------------+-------------------+-------------------+
| Metal / Iron         | Ore Deposit       | Solid Cast Iron   | Heavily Rusted    |
|                      | (Unrefined)       | (Magnetic/Heavy)  | (Crumbles / Weak) |
+----------------------+-------------------+-------------------+-------------------+
| Water / Moisture     | Glacial Ice Block | Flowing Water     | Dry Vapor/Steam   |
|                      | (Solid Platform)  | (Conductive)      | (Obscures Sight)  |
+----------------------+-------------------+-------------------+-------------------+
| Ancient Technology   | Pristine Engine   | Dormant Relic     | Overcharged/Broken|
|                      | (Active lasers)   | (Interactive)     | (EMP Shockwave)   |
+----------------------+-------------------+-------------------+-------------------+
```

---

## 4. Technical Architecture & Tech Stack

To support a seamless open world with dynamic physics-driven time bubbles and high entity counts, the recommended tech stack focuses on performance, modularity, and strong physics toolsets.

### 4.1 Recommended Tech Stack

*   **Game Engine:** **Unreal Engine 5.4+**
    *   *Why:* Native **Nanite** for massive environmental geometric detail across eras; **Lumen** for real-time GI changes when temporal fields alter light sources; **Chaos Physics** for real-time destruction and kinetic vector storage; **Unreal Smart Objects & Mass Entity** (Data-oriented ECS) for managing large dynamic worlds.
    *   *(Alternative: Unity 6 using DOTS / ECS + HDRP for high-performance custom simulation).*
*   **Programming Languages:** C++ (Core engine/systems), Unreal Blueprints (Game logic iteration, UI, sound triggers).
*   **Physics Engine:** Unreal Chaos Physics / Custom Rigid Body Vector Stash extension.
*   **Shader Systems:** HLSL / Unreal Material Graph (Custom Volumetric Spherical Shaders for Time Fields with chromatic aberration and world-space displacement).
*   **Audio Engine:** **FMOD Studio** or **WWise** (Essential for real-time pitch shifting, reversed audio filters, and dynamic spatial audio inside temporal bubbles).
*   **3D Art Pipelines:** Blender / Maya, Substance 3D Painter & Designer (for multi-layered tileable textures representing wear/rust/moss across eras).

### 4.2 Core Software Systems Architecture

```
                                +---------------------------+
                                |     Game Manager / Core   |
                                +-------------+-------------+
                                              |
       +--------------------------------------+--------------------------------------+
       |                                      |                                      |
+------v--------------------+      +----------v-----------------+      +-------------v-------------+
| Temporal State Subsystem  |      | Dynamic Physics Manager    |      |  World Streaming System   |
| - Registers Time Objects  |      | - Vector Force Stacking    |      | - World Partition (UE5)   |
| - Handles State Transitions|     | - Trajectory Buffers       |      | - Era Layer Streaming     |
+--------------+------------+      +------------+---------------+      +-------------+-------------+
               |                                |                                    |
               +-----------------------+--------+------------------------------------+
                                       |
                         +-------------v-------------+
                         | Material & Chemistry Matrix|
                         | - Heat / Wetness / Rust   |
                         | - Conductive Solver       |
                         +---------------------------+
```

### 4.3 Technical Challenges & Mitigations

1.  **Challenge:** Dual/Triple mesh memory overhead for objects existing in three temporal states.
    *   *Mitigation:* Use continuous vertex morph targets (blendshapes) for organic objects where possible, and dynamic material parameter blends (e.g., smooth rust masks) instead of swapping full 3D models.
2.  **Challenge:** Physics desynchronization when reversing time on multiple dynamic objects.
    *   *Mitigation:* Record rigid-body Transform Buffers (position, rotation, velocity vectors) at a fixed tick rate (e.g., 20Hz) into a ring buffer. Interpolate transform positions on rewind rather than running reverse physics steps.

---

## 5. Detailed Development Roadmap & Milestones

This plan assumes a 24-month schedule for a small team (5–12 developers).

```
[Phase 1: Pre-Prod] ---> [Phase 2: Vertical Slice] ---> [Phase 3: Production] ---> [Phase 4: Polish & Launch]
  (Months 1-3)                (Months 4-8)                (Months 9-18)              (Months 19-24)
```

### Phase 1: Pre-Production & Prototypes (Months 1–3)
*   **Goal:** Establish technical viability of core temporal mechanics.
*   **Deliverables:**
    *   Graybox physics sandbox with working `Time Bubble`, `Vector Rewind`, and `Stasis`.
    *   Initial Architecture setup: Temporal Object Interface (`ITemporalEntity`).
    *   Art style guide and shader prototype for time sphere distortion.
    *   Design doc finalized for core island layout.

### Phase 2: Vertical Slice (Months 4–8)
*   **Goal:** A fully playable 30-minute island region showcasing all core pillars.
*   **Deliverables:**
    *   One complete biome ("The Sunken Ruins").
    *   3 fully implemented environmental puzzle dungeons ("Echo Vaults").
    *   Enemy AI responding to time manipulation (e.g., aging an enemy into a fragile skeleton).
    *   Working UI/HUD and basic sound engine implementation in FMOD.

### Phase 3: Full Production & World Expansion (Months 9–18)
*   **Goal:** Build out world content, narrative, and systemic breadth.
*   **Deliverables:**
    *   4 unique biomes: Tropical Archipelago, Frozen Peak Era, Volcanic Caldera, Ancient Metropolis.
    *   15+ Echo Vaults (Systemic puzzle shrines).
    *   Complete weapon, gear, and craftable chronal upgrade trees.
    *   Optimization pass: Mesh LODs, HLOD creation via UE5 World Partition.

### Phase 4: Polish, QA, & Launch (Months 19–24)
*   **Goal:** Bug fixing, performance locking, audio pass, and platform certification.
*   **Deliverables:**
    *   Frame-rate stabilization (60 FPS target on modern consoles/mid-tier PC).
    *   Full localization and accessibility options.
    *   Playtesting passes focused on edge-case physics breaking.
    *   Final build submission to digital storefronts.

---

## 6. Next Steps for Immediate Action

1.  **Engine Setup:** Initialize an Unreal Engine 5 project using the C++ Blank Template with **World Partition** and **Chaos Physics** enabled.
2.  **Prototype Blueprint/C++ Interface:** Construct `ITemporalInterface` with functions: `OnApplyPastState()`, `OnApplyPresentState()`, `OnApplyFutureState()`, and `OnTimeStasis(float Duration)`.
3.  **Greybox Testing Environment:** Build a simple test map containing a wooden beam, an iron block, a water source, and a falling boulder to test vector stacking and material degradation.