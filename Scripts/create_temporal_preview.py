import unreal

MAP_PATH = "/Game/Maps/TemporalPreview"

# Reuse the named graybox level when this script is run again. The first run
# may have created the map before a later setup step failed.
editor = unreal.EditorLevelLibrary
if unreal.EditorAssetLibrary.does_asset_exist(MAP_PATH):
    if not unreal.EditorLoadingAndSavingUtils.load_map(MAP_PATH):
        raise RuntimeError("Could not load the Chronos Rift preview map")
    for existing_actor in editor.get_all_level_actors():
        editor.destroy_actor(existing_actor)
else:
    if not editor.new_level(MAP_PATH):
        raise RuntimeError("Could not create the Chronos Rift preview map")
cube = unreal.load_asset("/Engine/BasicShapes/Cube.Cube")
sphere = unreal.load_asset("/Engine/BasicShapes/Sphere.Sphere")
cylinder = unreal.load_asset("/Engine/BasicShapes/Cylinder.Cylinder")
if not all((cube, sphere, cylinder)):
    raise RuntimeError("Unreal Engine BasicShapes assets were not available")

# A broad, simple floor. Its top is at world Z=0.
floor = editor.spawn_actor_from_class(unreal.StaticMeshActor, unreal.Vector(0, 0, -50), unreal.Rotator(0, 0, 0))
floor.set_actor_label("Preview Floor")
floor.set_actor_scale3d(unreal.Vector(14, 14, 1))
floor.get_editor_property("static_mesh_component").set_static_mesh(cube)

# A low pedestal keeps the changing object framed and clearly grounded.
pedestal = editor.spawn_actor_from_class(unreal.StaticMeshActor, unreal.Vector(0, 0, 25), unreal.Rotator(0, 0, 0))
pedestal.set_actor_label("Temporal Entity Plinth")
pedestal.set_actor_scale3d(unreal.Vector(2.8, 2.8, 0.5))
pedestal.get_editor_property("static_mesh_component").set_static_mesh(cube)

# Use the actual C++ temporal actor. The meshes are intentionally simple stand-ins:
# sphere = seed, tall cylinder = tree, flattened cube = future/rotted form.
entity_class = unreal.load_class(None, "/Script/ChronosRift.TemporalEntity")
if not entity_class:
    raise RuntimeError("ATemporalEntity was not loaded from the ChronosRift module")
entity = editor.spawn_actor_from_class(entity_class, unreal.Vector(0, 0, 50), unreal.Rotator(0, 0, 0))
entity.set_actor_label("SPTE — TCL Morph Preview")
entity.set_editor_property("temporal_charge", -1.0)
entity.set_editor_property("b_auto_cycle_tcl", False)
entity.set_editor_property("demo_one_way_seconds", 4.0)

past = entity.get_editor_property("past_form")
present = entity.get_editor_property("present_form")
future = entity.get_editor_property("future_form")
past.set_static_mesh(sphere)
past.set_relative_scale3d(unreal.Vector(0.42, 0.42, 0.42))
past.set_relative_location(unreal.Vector(0, 0, 21))
present.set_static_mesh(cylinder)
present.set_relative_scale3d(unreal.Vector(0.5, 0.5, 1.8))
present.set_relative_location(unreal.Vector(0, 0, 90))
future.set_static_mesh(cube)
future.set_relative_scale3d(unreal.Vector(1.0, 1.0, 0.5))
future.set_relative_location(unreal.Vector(0, 0, 25))

# The clearance box sits above the floor and covers the tree's growth path.
clearance = entity.get_editor_property("transition_clearance")
clearance.set_relative_location(unreal.Vector(0, 0, 220))
clearance.set_box_extent(unreal.Vector(150, 150, 220))

# Add simple lighting so the preview is readable in the viewport and PIE.
sun = editor.spawn_actor_from_class(unreal.DirectionalLight, unreal.Vector(0, 0, 500), unreal.Rotator(-45, -35, 0))
sun.set_actor_label("Preview Sun")
point = editor.spawn_actor_from_class(unreal.PointLight, unreal.Vector(250, -200, 350), unreal.Rotator(0, 0, 0))
point.set_actor_label("Preview Fill Light")
point_component = point.get_component_by_class(unreal.PointLightComponent)
if point_component:
    point_component.set_editor_property("intensity", 1800.0)
    point_component.set_editor_property("attenuation_radius", 1600.0)

player_start = editor.spawn_actor_from_class(
	unreal.PlayerStart,
	unreal.Vector(500, -600, 100),
	unreal.Rotator(-8, 129, 0),
)
player_start.set_actor_label("Preview Player Start")

# Frame the entity when opening the level. The editor viewport API is optional.
try:
    editor.set_level_viewport_camera_info(
        unreal.Vector(620, -1050, 640),
        unreal.Rotator(-24, 120, 0),
    )
except Exception as exc:
    unreal.log_warning("Could not set preview viewport camera: {}".format(exc))

if not editor.save_current_level():
    raise RuntimeError("Failed to save TemporalPreview map")

unreal.log("Chronos Rift preview ready: Past → Present → Future TCL cycle is enabled.")
