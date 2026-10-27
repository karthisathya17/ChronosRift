import unreal


MAP_PATH = "/Game/Maps/Phase1Graybox"
editor = unreal.EditorLevelLibrary

if unreal.EditorAssetLibrary.does_asset_exist(MAP_PATH):
    if not unreal.EditorLoadingAndSavingUtils.load_map(MAP_PATH):
        raise RuntimeError("Could not load the Phase 1 graybox map")
    for actor in editor.get_all_level_actors():
        editor.destroy_actor(actor)
else:
    if not editor.new_level(MAP_PATH):
        raise RuntimeError("Could not create the Phase 1 graybox map")

cube = unreal.load_asset("/Engine/BasicShapes/Cube.Cube")
sphere = unreal.load_asset("/Engine/BasicShapes/Sphere.Sphere")
cylinder = unreal.load_asset("/Engine/BasicShapes/Cylinder.Cylinder")
entity_class = unreal.load_class(None, "/Script/ChronosRift.TemporalEntity")
if not all((cube, sphere, cylinder, entity_class)):
    raise RuntimeError("Required Engine shapes or ATemporalEntity are unavailable")


def spawn_box(label, location, scale, mesh=None):
    actor = editor.spawn_actor_from_class(
        unreal.StaticMeshActor, unreal.Vector(*location), unreal.Rotator(0, 0, 0)
    )
    if not actor:
        raise RuntimeError("Could not spawn graybox actor: " + label)
    actor.set_actor_label(label)
    actor.set_actor_scale3d(unreal.Vector(*scale))
    component = actor.get_component_by_class(unreal.StaticMeshComponent)
    component.set_static_mesh(mesh or cube)
    return actor, component


def spawn_entity(label, location, tcl, past_mesh, present_mesh, future_mesh,
                 past_scale, present_scale, future_scale,
                 past_offset, present_offset, future_offset,
                 clearance_extent=(180, 180, 220), clearance_offset=(0, 0, 220)):
    entity = editor.spawn_actor_from_class(
        entity_class, unreal.Vector(*location), unreal.Rotator(0, 0, 0)
    )
    if not entity:
        raise RuntimeError("Could not spawn temporal entity: " + label)
    entity.set_actor_label(label)
    entity.set_editor_property("temporal_charge", tcl)

    forms = (
        ("past_form", past_mesh, past_scale, past_offset),
        ("present_form", present_mesh, present_scale, present_offset),
        ("future_form", future_mesh, future_scale, future_offset),
    )
    for property_name, mesh, scale, offset in forms:
        component = entity.get_editor_property(property_name)
        component.set_static_mesh(mesh)
        component.set_relative_scale3d(unreal.Vector(*scale))
        component.set_editor_property("relative_location", unreal.Vector(*offset))

    clearance = entity.get_editor_property("transition_clearance")
    clearance.set_editor_property("relative_location", unreal.Vector(*clearance_offset))
    clearance.set_box_extent(unreal.Vector(*clearance_extent))
    return entity


def add_station_floor(label, center_x):
    spawn_box(label + " Floor", (center_x, 0, -50), (20, 20, 1))
    # Small raised back wall makes the stations easy to distinguish while flying.
    spawn_box(label + " Back Wall", (center_x, 950, 250), (20, 1, 5))


# Three independent 2,000 cm graybox bays, connected by open flight space.
add_station_floor("Collapsed Span", 0)
add_station_floor("Sapling Lift", 3000)
add_station_floor("Kinetic Launcher", -3000)

# Chamber 1 — two separated ledges and one temporal bridge SPTE.
spawn_box("Span Left Ledge", (-900, 0, 100), (6, 12, 2))
spawn_box("Span Right Ledge", (900, 0, 100), (6, 12, 2))
spawn_box("Ravine Bottom", (0, 0, -250), (12, 8, 1))
spawn_entity(
    "SPTE — Collapsed Span Bridge", (0, 0, 0), 1.0,
    sphere, cube, cube,
    (0.6, 0.6, 0.6), (14.0, 1.0, 0.2), (2.2, 1.0, 0.2),
    (0, 0, 30), (0, 0, 210), (0, 0, -180),
    clearance_extent=(560, 90, 200), clearance_offset=(0, 0, 210),
)

# Chamber 2 — a Past seed, Future husk, overhead physics boulder, and growing lift.
spawn_entity(
    "SPTE — Sapling Lift", (3000, 0, 0), -1.0,
    sphere, cylinder, cube,
    (0.42, 0.42, 0.42), (0.5, 0.5, 2.0), (0.8, 0.8, 0.25),
    (0, 0, 21), (0, 0, 100), (0, 0, 25),
    clearance_extent=(170, 170, 220), clearance_offset=(0, 0, 220),
)
boulder, boulder_component = spawn_box("Movable Overhead Boulder", (3000, 0, 500), (1.6, 1.6, 1.6), sphere)
boulder_component.set_mobility(unreal.ComponentMobility.MOVABLE)
boulder_component.set_simulate_physics(True)
boulder_component.set_enable_gravity(False)

# Chamber 3 — launch the SPTE with H, rewind it with R, and test reversed release.
spawn_entity(
    "SPTE — Kinetic Launcher Test", (-3000, 0, 80), 0.0,
    sphere, cylinder, cube,
    (0.45, 0.45, 0.45), (0.55, 0.55, 0.8), (0.8, 0.8, 0.3),
    (0, 0, 23), (0, 0, 40), (0, 0, 30),
    clearance_extent=(180, 180, 180), clearance_offset=(0, 0, 180),
)

sun = editor.spawn_actor_from_class(
    unreal.DirectionalLight, unreal.Vector(0, 0, 1600), unreal.Rotator(-45, -35, 0)
)
sun.set_actor_label("Phase 1 Graybox Sun")

for center_x in (-3000, 0, 3000):
    light = editor.spawn_actor_from_class(
        unreal.PointLight,
        unreal.Vector(center_x, -250, 600),
        unreal.Rotator(0, 0, 0),
    )
    light.set_actor_label("Graybox Bay Fill Light")
    light_component = light.get_component_by_class(unreal.PointLightComponent)
    if light_component:
        light_component.set_editor_property("intensity", 3000.0)
        light_component.set_editor_property("attenuation_radius", 1800.0)

player_start = editor.spawn_actor_from_class(
    unreal.PlayerStart,
    unreal.Vector(0, -700, 180),
    unreal.Rotator(-5, 90, 0),
)
player_start.set_actor_label("Phase 1 Player Start — Span Bay")

if not editor.save_current_level():
    raise RuntimeError("Could not save the Phase 1 graybox map")

unreal.log("Phase 1 graybox created with Collapsed Span, Sapling Lift, and Kinetic Launcher bays.")
