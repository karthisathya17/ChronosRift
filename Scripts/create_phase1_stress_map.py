import unreal


MAP_PATH = "/Game/Maps/Phase1Stress"
editor = unreal.EditorLevelLibrary

if unreal.EditorAssetLibrary.does_asset_exist(MAP_PATH):
    if not unreal.EditorLoadingAndSavingUtils.load_map(MAP_PATH):
        raise RuntimeError("Could not load the Phase 1 stress map")
    for actor in editor.get_all_level_actors():
        editor.destroy_actor(actor)
else:
    if not editor.new_level(MAP_PATH):
        raise RuntimeError("Could not create the Phase 1 stress map")

cube = unreal.load_asset("/Engine/BasicShapes/Cube.Cube")
sphere = unreal.load_asset("/Engine/BasicShapes/Sphere.Sphere")
cylinder = unreal.load_asset("/Engine/BasicShapes/Cylinder.Cylinder")
entity_class = unreal.load_class(None, "/Script/ChronosRift.TemporalEntity")
if not all((cube, sphere, cylinder, entity_class)):
    raise RuntimeError("Required Engine shapes or ATemporalEntity are unavailable")

# One broad floor for the 5-by-3 temporal-entity array.
floor = editor.spawn_actor_from_class(
    unreal.StaticMeshActor, unreal.Vector(0, 0, -50), unreal.Rotator(0, 0, 0)
)
floor.set_actor_label("15-Entity Stress Floor")
floor.set_actor_scale3d(unreal.Vector(22, 16, 1))
floor.get_component_by_class(unreal.StaticMeshComponent).set_static_mesh(cube)

for row in range(3):
    for column in range(5):
        index = row * 5 + column
        x = (column - 2) * 350
        y = (row - 1) * 350
        entity = editor.spawn_actor_from_class(
            entity_class, unreal.Vector(x, y, 0), unreal.Rotator(0, 0, 0)
        )
        if not entity:
            raise RuntimeError("Could not spawn stress entity {}".format(index + 1))

        entity.set_actor_label("Stress SPTE {:02d}".format(index + 1))
        entity.set_editor_property("temporal_charge", -1.0)
        # C++ Tick cycles TCL from -1 to +1 and back; per-form history recording
        # remains enabled to exercise simultaneous history writes and morphs.
        entity.set_editor_property("auto_cycle_tcl", True)
        entity.set_editor_property("demo_one_way_seconds", 12.0)

        past = entity.get_editor_property("past_form")
        present = entity.get_editor_property("present_form")
        future = entity.get_editor_property("future_form")
        past.set_static_mesh(sphere)
        present.set_static_mesh(cylinder)
        future.set_static_mesh(cube)
        past.set_editor_property("relative_scale3d", unreal.Vector(0.3, 0.3, 0.3))
        present.set_editor_property("relative_scale3d", unreal.Vector(0.35, 0.35, 0.8))
        future.set_editor_property("relative_scale3d", unreal.Vector(0.55, 0.55, 0.25))
        past.set_editor_property("relative_location", unreal.Vector(0, 0, 15))
        present.set_editor_property("relative_location", unreal.Vector(0, 0, 40))
        future.set_editor_property("relative_location", unreal.Vector(0, 0, 20))

        clearance = entity.get_editor_property("transition_clearance")
        clearance.set_editor_property("relative_location", unreal.Vector(0, 0, 230))
        clearance.set_box_extent(unreal.Vector(120, 120, 220))

sun = editor.spawn_actor_from_class(
    unreal.DirectionalLight, unreal.Vector(0, 0, 1600), unreal.Rotator(-45, -35, 0)
)
sun.set_actor_label("Stress Map Sun")

player_start = editor.spawn_actor_from_class(
    unreal.PlayerStart, unreal.Vector(0, -800, 180), unreal.Rotator(-5, 90, 0)
)
player_start.set_actor_label("Stress Map Player Start")

if not editor.save_current_level():
    raise RuntimeError("Could not save the Phase 1 stress map")

unreal.log("Phase 1 stress map created with 15 TCL-cycling temporal entities.")
