#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3349()
{
    // event 1635_14
    bool or_result_1635_14 = false;
    bool or_temp_result_1635_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1635_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1635_14_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1635_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1635_14_0_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1635_14_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1635_14_0_end;
        or_result_1635_14 = true;
        or_temp_result_1635_14_0 = true;
    }
    or_event_1635_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    if (or_temp_result_1635_14_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1635_14
    bool or_temp_result_1635_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1635_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1635_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1635_14_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1635_14_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1635_14_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1635_14_1_end;
        or_result_1635_14 = true;
        or_temp_result_1635_14_1 = true;
    }
    or_event_1635_14_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1635_14_1) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1635_14
    bool or_temp_result_1635_14_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1635_14_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1635_14_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1635_14_2_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto or_event_1635_14_2_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1635_14_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1635_14_2_end;
        or_result_1635_14 = true;
        or_temp_result_1635_14_2 = true;
        or_event_1635_14_2_end: ;
        treehouseentrancetrigger_543_instances.clear_saved_selection();
        if (or_temp_result_1635_14_2) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            treehouseentrancetrigger_543_instances.save_selection();
        }
        if (!or_result_1635_14) goto or_final_or_event_1635_14_2_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        treehouseentrancetrigger_543_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1635_14_0 || or_temp_result_1635_14_1 || or_temp_result_1635_14_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1635_14_0 || or_temp_result_1635_14_1 || or_temp_result_1635_14_2) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1635_14_1 || or_temp_result_1635_14_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1635_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1635_14_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1635_14_2) {
            treehouseentrancetrigger_543_instances.restore_selection();
        }
        if (or_temp_result_1635_14_0 || or_temp_result_1635_14_1) {
            objectchair_539_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1635_14_2_end: ;
}
void Frames::event_func_3350()
{
    // event 1636_14
    bool or_result_1636_14 = false;
    bool or_temp_result_1636_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1636_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1636_14_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1636_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1636_14_0_end;
        player_406_instances.clear_selection();
        objectcouchspot_559_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_559_instances)) goto or_event_1636_14_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1636_14_0_end;
        or_result_1636_14 = true;
        or_temp_result_1636_14_0 = true;
    }
    or_event_1636_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    objectcouchspot_559_instances.clear_saved_selection();
    if (or_temp_result_1636_14_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        objectcouchspot_559_instances.save_selection();
    }
    // event 1636_14
    bool or_temp_result_1636_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto or_event_1636_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1636_14_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1636_14_1_end;
        player_406_instances.clear_selection();
        objectcouchspot_559_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_559_instances)) goto or_event_1636_14_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1636_14_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1636_14_1_end;
        or_result_1636_14 = true;
        or_temp_result_1636_14_1 = true;
        or_event_1636_14_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1636_14_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            objectcouchspot_559_instances.save_selection();
        }
        if (!or_result_1636_14) goto or_final_or_event_1636_14_1_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectcouchspot_559_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1636_14_0 || or_temp_result_1636_14_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1636_14_0 || or_temp_result_1636_14_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1636_14_0 || or_temp_result_1636_14_1) {
            objectcouchspot_559_instances.restore_selection();
        }
        if (or_temp_result_1636_14_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1636_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1636_14_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1636_14_1_end: ;
}
void Frames::event_func_3351()
{
    // event 1637_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto event_1637_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1637_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1637_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (50))) goto event_1637_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1637_14_end: ;
}
void Frames::event_func_3352()
{
    // event 1638_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1638_14_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)) == (0))) goto event_1638_14_end;
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor_542_instances))->get_x());
        ((Active*)get_instance(treehousedoor2_541_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor2_541_instances))->get_x());
    }
    event_1638_14_end: ;
}
void Frames::event_func_3353()
{
    // event 1639_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1639_14_end;
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.disable(0);
    }
    event_1639_14_end: ;
}
void Frames::event_func_3354()
{
    // event 1640_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1640_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)-40))) goto event_1640_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)+40))) goto event_1640_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(treehousedoor_542_instances))->get_box_index(1)))) goto event_1640_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(treehousedoor_542_instances))->get_box_index(3)))) goto event_1640_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1640_14_end;
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.enable(0);
    }
    event_1640_14_end: ;
}
void Frames::event_func_3355()
{
    // event 1641_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1641_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1641_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1641_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1641_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(treehousedoor_542_instances))->move_front();
        ((Active*)get_instance(treehousedoor2_541_instances))->move_front();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1641_14_end: ;
}
void Frames::event_func_3356()
{
    // event 1642_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1642_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1642_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1642_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1642_14_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)))) goto event_1642_14_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1642_14_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1642_14_end: ;
}
void Frames::event_func_3357()
{
    // event 1643_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1643_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1643_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1643_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1643_14_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)))) goto event_1643_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1643_14_end: ;
}
void Frames::event_func_3358()
{
    // event 1644_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1644_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1644_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1644_14_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1644_14_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)))) goto event_1644_14_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1644_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 864);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1536);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1644_14_end: ;
}
void Frames::event_func_3359()
{
    // event 1645_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1645_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1645_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -2);
    }
    event_1645_14_end: ;
}
void Frames::event_func_3360()
{
    // event 1646_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1646_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1646_14_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1646_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = false;
    
        if (!group_main_engine_level_specific_methods_house_indoor_to_outdoor_1) {
            group_main_engine_level_specific_methods_house_indoor_to_outdoor_1 = true;
        }
    }
    event_1646_14_end: ;
}
void Frames::event_func_3361()
{
    // event 1647_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1647_14_end;
        if (!(((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.is_off(0))) goto event_1647_14_end;
        ((Active*)get_instance(treehousedoor_542_instances))->set_x(get_max(((Active*)get_instance(treehousedoor_542_instances))->get_x()-1, ((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)));
        ((Active*)get_instance(treehousedoor2_541_instances))->set_x(get_min(((Active*)get_instance(treehousedoor2_541_instances))->get_x()+1, ((Active*)get_instance(treehousedoor2_541_instances))->alterables->values.get(0)));
    }
    event_1647_14_end: ;
}
void Frames::event_func_3362()
{
    // event 1648_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_outdoor_to_indoor_1)) goto event_1648_14_end;
        if (!(((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.is_on(0))) goto event_1648_14_end;
        ((Active*)get_instance(treehousedoor_542_instances))->set_x(get_min(((Active*)get_instance(treehousedoor_542_instances))->get_x()+1, ((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)+24));
        ((Active*)get_instance(treehousedoor2_541_instances))->set_x(get_max(((Active*)get_instance(treehousedoor2_541_instances))->get_x()-1, ((Active*)get_instance(treehousedoor2_541_instances))->alterables->values.get(0)-24));
        ((Active*)get_instance(treehousedoor_542_instances))->move_back();
        ((Active*)get_instance(treehousedoor2_541_instances))->move_back();
    }
    event_1648_14_end: ;
}
void Frames::event_func_3363()
{
    // event 1649_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1649_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1649_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1649_14_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1649_14_end;
        if (not_always_1649_14 > loop_count) {
            not_always_1649_14 = loop_count + 2;
            goto event_1649_14_end;
        }
        not_always_1649_14 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1649_14_end: ;
}
void Frames::event_func_3364()
{
    // event 1650_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1650_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1650_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1650_14_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1650_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1650_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1650_14_end: ;
}
void Frames::event_func_3365()
{
    // event 1651_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1651_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1651_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1651_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1651_14_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1651_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1651_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_1651_14_end: ;
}
void Frames::event_func_3366()
{
    // event 1652_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1652_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1652_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1652_14_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1652_14_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1652_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1652_14_end;
        global_values->set(4, -1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(treehouseentrancetrigger_543_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(treehouseentrancetrigger_543_instances))->get_y()+12);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(treehouseentrancetrigger_543_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1652_14_end: ;
}
void Frames::event_func_3367()
{
    // event 1653_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1653_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1653_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1653_14_end: ;
}
void Frames::event_func_3368()
{
    // event 1654_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_house_indoor_to_outdoor_1)) goto event_1654_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1654_14_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1654_14_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_house_indoor_to_outdoor_1 = false;
    
        if (!group_main_engine_level_specific_methods_house_outdoor_to_indoor_1) {
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = true;
        }
    }
    event_1654_14_end: ;
}
void Frames::event_func_3369()
{
    // event 1657_14
    {
        if (!(group_main_engine_1)) goto event_1657_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) > (0))) goto event_1657_14_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()-10+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1657_14_end: ;
}
void Frames::event_func_3370()
{
    // event 1665_14
    {
        if (!(group_main_engine_1)) goto event_1665_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances, it.current_index));
            if (parent == NULL) goto pos_end_1665_14_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1665_14_0: ;
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1665_14_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1665_14_1: ;
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1665_14_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1665_14_2: ;
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
    }
    event_1665_14_end: ;
}
void Frames::event_func_3371()
{
    // event 1666_14
    {
        if (!(group_main_engine_1)) goto event_1666_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (46))) goto event_1666_14_end;
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            playerskinsashhair_434_instances.clear_selection();
            for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1666_14_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1666_14_0_end: ;
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1666_14_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1666_14_1_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1666_14_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1666_14_2_end: ;
    }
    event_1666_14_end: ;
}
void Frames::event_func_3372()
{
    // event 1667_14
    {
        if (!(group_main_engine_1)) goto event_1667_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (46))) goto event_1667_14_end;
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            playerskinsashhair_434_instances.clear_selection();
            for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1667_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1667_14_0_end: ;
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1667_14_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1667_14_1_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1667_14_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1667_14_2_end: ;
    }
    event_1667_14_end: ;
}
void Frames::event_func_3373()
{
    // event 1668_14
    {
        if (!(group_main_engine_1)) goto event_1668_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1668_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1668_14_end: ;
}
void Frames::event_func_3374()
{
    // event 1669_14
    {
        if (!(group_main_engine_1)) goto event_1669_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1669_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1669_14_end: ;
}
void Frames::event_func_3375()
{
    // event 1726_14
    {
        if (!(group_main_engine_1)) goto event_1726_14_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (10))) goto event_1726_14_end;
        if (!(((Counter*)get_instance(guitimerm_381_instances))->flags & VISIBLE)) goto event_1726_14_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Active*)get_instance(guitimer_581_instances))->set_direction(0);
    }
    event_1726_14_end: ;
}
void Frames::event_func_3376()
{
    // event 1727_14
    {
        if (!(group_main_engine_1)) goto event_1727_14_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (100))) goto event_1727_14_end;
        if (!(((Counter*)get_instance(guitimerm_381_instances))->flags & VISIBLE)) goto event_1727_14_end;
        ((Active*)get_instance(guitimer_581_instances))->set_direction(1);
    }
    event_1727_14_end: ;
}
void Frames::event_func_3377()
{
    // event 1744_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1744_14_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1744_14_end;
        if (not_always_1744_14 > loop_count) {
            not_always_1744_14 = loop_count + 2;
            goto event_1744_14_end;
        }
        not_always_1744_14 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1744_14_end: ;
}
void Frames::event_func_3378()
{
    // event 1745_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1745_14_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1745_14_end;
        if (not_always_1745_14 > loop_count) {
            not_always_1745_14 = loop_count + 2;
            goto event_1745_14_end;
        }
        not_always_1745_14 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1745_14_end: ;
}
void Frames::event_func_3379()
{
    // event 1746_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1746_14_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_1746_14_end;
        if (not_always_1746_14 > loop_count) {
            not_always_1746_14 = loop_count + 2;
            goto event_1746_14_end;
        }
        not_always_1746_14 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_1746_14_end: ;
}
void Frames::event_func_3380()
{
    // event 1802_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1802_14_end;
        set_display_center(get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)), -1);
        set_display_center(-1, get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
    }
    event_1802_14_end: ;
}
void Frames::event_func_3381()
{
    // event 1844_14
    {
        if (!(group_main_engine_1)) goto event_1844_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(5, ((SystemBox*)*it)->alterables->values.get(5)+((SystemBox*)*it)->alterables->values.get(6));
        }
    }
    event_1844_14_end: ;
}
void Frames::event_func_3382()
{
    // event 1845_14
    {
        if (!(group_main_engine_1)) goto event_1845_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(9, (frame_left()*((SystemBox*)*it)->alterables->values.get(3))+((SystemBox*)*it)->alterables->values.get(5));
            ((SystemBox*)*it)->alterables->values.set(10, (frame_top()*((SystemBox*)*it)->alterables->values.get(4))+((SystemBox*)*it)->alterables->values.get(2));
        }
    }
    event_1845_14_end: ;
}
void Frames::event_func_3383()
{
    // event 1846_14
    {
        if (!(group_main_engine_1)) goto event_1846_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(frame_left()+(int(((SystemBox*)*it)->alterables->values.get(9)-frame_left())%MathHelper()%((SystemBox*)*it)->alterables->values.get(0)), ((SystemBox*)*it)->alterables->values.get(10));
        }
    }
    event_1846_14_end: ;
}
void Frames::event_func_3384()
{
    // event 1847_14
    {
        if (!(group_main_engine_1)) goto event_1847_14_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_fill(Color(make_color_int(78-30*cos_deg((frame_time * 1000.0)/MathHelper()/10), 0, 0)));
    }
    event_1847_14_end: ;
}
void Frames::event_func_3385()
{
    // event 1848_14
    {
        if (!(group_pause_1)) goto event_1848_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1848_14_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1848_14_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1848_14_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1848_14_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npccouchmilla_571_instances))->stop_animation();
        ((Active*)get_instance(furniturephone_558_instances))->stop_animation();
        ((Active*)get_instance(npccouchlilac_562_instances))->stop_animation();
        ((Active*)get_instance(npccouchcarol_572_instances))->stop_animation();
        ((Active*)get_instance(npcshellduck_550_instances))->stop_animation();
        paperlantern_544_instances.clear_selection();
        for (ObjectIterator it(paperlantern_544_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1848_14_end: ;
}
void Frames::event_func_3386()
{
    // event 1849_14
    bool or_result_1849_14 = false;
    bool or_temp_result_1849_14_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1849_14_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1849_14_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1849_14_0_end;
        or_result_1849_14 = true;
        or_temp_result_1849_14_0 = true;
    }
    or_event_1849_14_0_end: ;
    // event 1849_14
    bool or_temp_result_1849_14_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1849_14_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1849_14_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1849_14_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1849_14_1_end;
        or_result_1849_14 = true;
        or_temp_result_1849_14_1 = true;
        or_event_1849_14_1_end: ;
        if (!or_result_1849_14) goto or_final_or_event_1849_14_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npccouchmilla_571_instances))->start_animation();
        ((Active*)get_instance(furniturephone_558_instances))->start_animation();
        ((Active*)get_instance(npccouchlilac_562_instances))->start_animation();
        ((Active*)get_instance(npccouchcarol_572_instances))->start_animation();
        ((Active*)get_instance(npcshellduck_550_instances))->start_animation();
        paperlantern_544_instances.clear_selection();
        for (ObjectIterator it(paperlantern_544_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1849_14_1_end: ;
}
void Frames::event_func_3387()
{
    // event 1851_14
    {
        if (!(group_pause_1)) goto event_1851_14_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1851_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1851_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) < (2))) goto event_1851_14_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_473_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(guipause_470_instances))->get_action_y()+((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)*24);
    }
    event_1851_14_end: ;
}
void Frames::event_func_3388()
{
    // event 1852_14
    {
        if (!(group_pause_1)) goto event_1852_14_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1852_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1852_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) <= (2))) goto event_1852_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) > (0))) goto event_1852_14_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_473_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(guipause_470_instances))->get_action_y()+((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)*24);
    }
    event_1852_14_end: ;
}
void Frames::event_func_3389()
{
    // event 1853_14
    {
        if (!(group_pause_1)) goto event_1853_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1853_14_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1853_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (1))) goto event_1853_14_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 3);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1853_14_end: ;
}
void Frames::event_func_3390()
{
    // event 1854_14
    {
        if (!(group_pause_1)) goto event_1854_14_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1854_14_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto event_1854_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (2))) goto event_1854_14_end;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 4);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1854_14_end: ;
}
void Frames::event_func_3391()
{
    // event 1855_14
    {
        if (!(group_pause_1)) goto event_1855_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) >= (3))) goto event_1855_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1855_14_end: ;
}
void Frames::event_func_3392()
{
    // event 1856_14
    {
        if (!(group_pause_1)) goto event_1856_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_1856_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1856_14_end;
        if (!((global_values->get(4)) <= (11))) goto event_1856_14_end;
        next_frame = 77 + 0;    
    
        global_values->set(4, 1);
        media.stop_samples();
    }
    event_1856_14_end: ;
}
void Frames::event_func_3393()
{
    // event 1857_14
    {
        if (!(group_pause_1)) goto event_1857_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_1857_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1857_14_end;
        if (!((global_values->get(4)) > (11))) goto event_1857_14_end;
        global_values->set(4, 0);
        next_frame = 78 + 0;    
    
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_samples();
    }
    event_1857_14_end: ;
}
void Frames::event_func_3394()
{
    // event 1858_14
    {
        if (!(group_pause_1)) goto event_1858_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_1858_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1858_14_end;
        if (!((global_values->get(4)) > (11))) goto event_1858_14_end;
        next_frame = 29 + 0;    
    
        global_values->set(4, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_samples();
    }
    event_1858_14_end: ;
}
void Frames::event_func_3395()
{
    // event 1859_14
    {
        if (!(group_pause_1)) goto event_1859_14_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_1859_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1859_14_end;
        if (!((global_values->get(4)) <= (11))) goto event_1859_14_end;
        next_frame = 24 + 0;    
    
        global_values->set(4, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_samples();
    }
    event_1859_14_end: ;
}
void Frames::event_func_3396()
{
    // event 2059_14
    {
        if (!(group_debug_mode_1)) goto event_2059_14_end;
        if (!((global_values->get(22)) == (3))) goto event_2059_14_end;
            group_debug_mode_debugging_1 = false;
    
        media.play_id(SOUND_MENU_SCROLL_142, -1, 1);
        global_values->set(22, 0);
        ((Active*)get_instance(guitimer_581_instances))->set_direction(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
    }
    event_2059_14_end: ;
}
void Frames::event_func_3397()
{
    // event 2060_14
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_2060_14_end;
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Active*)get_instance(guitimer_581_instances))->set_direction(3);
    }
    event_2060_14_end: ;
}
void Frames::event_func_3398()
{
    // event 2070_14
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_2070_14_end;
        if (!(is_key_pressed_once(SDLK_0))) goto event_2070_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_2070_14_end;
        FrameObject * single_instance_2070_14_0; single_instance_2070_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectfuel_545(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2070_14_0 == NULL)
                    single_instance_2070_14_0 = new_obj;
            }
        }
        if (single_instance_2070_14_0 == NULL) {
            single_instance_2070_14_0 = add_object(create_objectfuel_545(0, 0), 0);
            single_instance_2070_14_0->destroy();
        }
    }
    event_2070_14_end: ;
}
void Frames::handle_frame_15_events()
{
    test_collisions_14();
    event_func_2892();
    event_func_2896();
    event_func_2900();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    event_func_3130();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
    event_func_1481();
    event_func_1482();
    event_func_1483();
    event_func_1484();
    event_func_1485();
    event_func_1486();
    event_func_1487();
    event_func_1488();
    event_func_1489();
    event_func_1490();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_1494();
    event_func_1495();
    event_func_1496();
    event_func_1497();
    event_func_1498();
    event_func_1499();
    event_func_1500();
    event_func_1501();
    event_func_1502();
    event_func_1503();
    event_func_1504();
    event_func_1505();
    event_func_1506();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1507();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1508();
    event_func_1509();
    event_func_1510();
    event_func_1511();
    event_func_1512();
    event_func_1513();
    event_func_1514();
    event_func_1515();
    event_func_1516();
    event_func_1517();
    event_func_1518();
    event_func_1519();
    event_func_1520();
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_1526();
    event_func_1527();
    event_func_2867();
    event_func_1529();
    event_func_1530();
    event_func_1531();
    event_func_1532();
    event_func_1533();
    event_func_1534();
    event_func_1535();
    event_func_1536();
    event_func_1537();
    event_func_1538();
    event_func_1539();
    event_func_1540();
    event_func_1541();
    event_func_1542();
    event_func_1543();
    event_func_1544();
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_2869();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_1551();
    event_func_1552();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1553();
    event_func_1554();
    event_func_1555();
    event_func_1556();
    event_func_1557();
    event_func_1558();
    event_func_1559();
    event_func_1560();
    event_func_1561();
    event_func_1562();
    event_func_1563();
    event_func_1564();
    event_func_1565();
    event_func_1566();
    event_func_1567();
    event_func_1568();
    event_func_1569();
    event_func_1570();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_2876();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    event_func_1691();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    event_func_1695();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1721();
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_2887();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
    event_func_1774();
    event_func_1775();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
    event_func_1804();
    event_func_1805();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_2899();
    event_func_2901();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_2910();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_2916();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_1972();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    event_func_2957();
    event_func_1991();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    event_func_2010();
    event_func_2011();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2063();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2064();
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2070();
    event_func_2071();
    event_func_2072();
    event_func_2073();
    event_func_2074();
    event_func_2075();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2082();
    event_func_2083();
    event_func_2084();
    event_func_2085();
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2091();
    event_func_2092();
    event_func_2093();
    event_func_2094();
    event_func_2095();
    event_func_2958();
    event_func_2097();
    event_func_2959();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2968();
    event_func_2149();
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2969();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2973();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    event_func_2191();
    event_func_2192();
    event_func_2193();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2194();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2210();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    event_func_2217();
    event_func_2218();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
    event_func_2229();
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2253();
    event_func_2255();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
    event_func_2322();
    event_func_2323();
    event_func_2324();
    event_func_2325();
    event_func_2326();
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_3044();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_3045();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_3046();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2429();
    event_func_2430();
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    event_func_2437();
    event_func_2427();
    event_func_2438();
    event_func_2429();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    event_func_3050();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_3054();
    event_func_3055();
    event_func_3056();
    event_func_3057();
    event_func_3058();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_3059();
    event_func_3060();
    event_func_3061();
    event_func_3062();
    event_func_3063();
    event_func_3064();
    event_func_3065();
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3066();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2471();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_3067();
    event_func_3068();
    event_func_3069();
    event_func_3070();
    event_func_3071();
    event_func_3072();
    event_func_3073();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2525();
    event_func_3074();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2534();
    event_func_3075();
    event_func_3076();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_3077();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_3078();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_3079();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_3080();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_3085();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2572();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2576();
    event_func_2581();
    event_func_3091();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    event_func_3100();
    event_func_3101();
    event_func_3102();
    event_func_3103();
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3113();
    event_func_3114();
    event_func_3115();
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_3124();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3135();
    event_func_3136();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    event_func_3137();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3141();
    event_func_3142();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_1_end;
    event_func_3143();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1_end;
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_3147();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_3151();
    event_func_3152();
    event_func_3153();
    event_func_3154();
    event_func_3155();
    event_func_3156();
    event_func_3157();
    event_func_3158();
    event_func_3159();
    event_func_3160();
    event_func_3161();
    event_func_3162();
    event_func_3163();
    event_func_3164();
    event_func_3165();
    event_func_3166();
    event_func_3167();
    event_func_3168();
    event_func_3169();
    event_func_3170();
    event_func_3171();
    event_func_3172();
    event_func_3173();
    event_func_3174();
    event_func_3175();
    event_func_3176();
    event_func_3177();
    event_func_3178();
    event_func_3179();
    event_func_3180();
    event_func_3181();
    event_func_3182();
    event_func_3183();
    event_func_3184();
    event_func_3185();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1_end: ;
    event_func_3186();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1_end;
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3197();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_3231();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
    event_func_3247();
    event_func_3248();
    event_func_3249();
    event_func_3250();
    event_func_3251();
    event_func_3252();
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
    event_func_3269();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1_end: ;
    event_func_3270();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
    event_func_3277();
    event_func_3278();
    event_func_3279();
    event_func_3280();
    event_func_3281();
    event_func_3282();
    event_func_3283();
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_3288();
    event_func_3289();
    event_func_3290();
    event_func_3291();
    event_func_3292();
    event_func_3293();
    event_func_3294();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_3298();
    event_func_3299();
    event_func_3300();
    event_func_3301();
    event_func_3302();
    event_func_3303();
    event_func_3304();
    event_func_3305();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_3306();
    if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1_end;
    event_func_3307();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_3316();
    event_func_3317();
    event_func_3318();
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_3324();
    group_main_engine_level_specific_methods_cutscenes_story_scenes_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_after_story_scene_1) goto group_main_engine_level_specific_methods_cutscenes_after_story_scene_1_end;
    event_func_3325();
    event_func_3326();
    event_func_3327();
    group_main_engine_level_specific_methods_cutscenes_after_story_scene_1_end: ;
    event_func_3328();
    event_func_3329();
    event_func_3330();
    if (!group_main_engine_level_specific_methods_npcs_lilac_bench_1) goto group_main_engine_level_specific_methods_npcs_lilac_bench_1_end;
    event_func_3331();
    event_func_3332();
    event_func_3333();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3337();
    event_func_3338();
    event_func_3339();
    event_func_3340();
    event_func_3341();
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    event_func_3346();
    group_main_engine_level_specific_methods_npcs_lilac_bench_1_end: ;
    if (!group_main_engine_level_specific_methods_camera_boundaries_1) goto group_main_engine_level_specific_methods_camera_boundaries_1_end;
    event_func_3347();
    event_func_3348();
    event_func_3349();
    event_func_3350();
    event_func_3351();
    group_main_engine_level_specific_methods_camera_boundaries_1_end: ;
    if (!group_main_engine_level_specific_methods_house_outdoor_to_indoor_1) goto group_main_engine_level_specific_methods_house_outdoor_to_indoor_1_end;
    event_func_3352();
    event_func_3353();
    event_func_3354();
    event_func_3355();
    event_func_3356();
    event_func_3357();
    event_func_3358();
    event_func_3359();
    event_func_3360();
    event_func_3361();
    event_func_3362();
    group_main_engine_level_specific_methods_house_outdoor_to_indoor_1_end: ;
    if (!group_main_engine_level_specific_methods_house_indoor_to_outdoor_1) goto group_main_engine_level_specific_methods_house_indoor_to_outdoor_1_end;
    event_func_3363();
    event_func_3364();
    event_func_3365();
    event_func_3366();
    event_func_3367();
    event_func_3368();
    group_main_engine_level_specific_methods_house_indoor_to_outdoor_1_end: ;
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_3375();
    event_func_3376();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_3377();
    event_func_3378();
    event_func_3379();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_3384();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_3385();
    event_func_3386();
    event_func_2775();
    event_func_3387();
    event_func_3388();
    event_func_3389();
    event_func_3390();
    event_func_3391();
    event_func_3392();
    event_func_3393();
    event_func_3394();
    event_func_3395();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    event_func_149();
    event_func_150();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_151();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_152();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    event_func_200();
    event_func_201();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    event_func_220();
    event_func_221();
    group_mac_controls_1_end: ;
    event_func_972();
    event_func_973();
    event_func_974();
    event_func_975();
    event_func_976();
    event_func_222();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_223();
    event_func_3396();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3397();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    event_func_3398();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_15_pre_events()
{
    event_func_2781();
}
void Frames::event_func_3399()
{
    // event 1_14
    {
        if (!(group_main_engine_1)) goto event_1_14_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_581_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
    }
    event_1_14_end: ;
}
void Frames::event_func_3400()
{
    // event 2_14
    {
        if (!(group_main_engine_1)) goto event_2_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_x(((Active*)get_instance(dialogbox_583_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogbox2_584_instances))->set_x(((Active*)get_instance(dialogbox2_584_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogarrow_585_instances))->set_x(((Active*)get_instance(dialogarrow_585_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_x(((TextBlitter*)get_instance(dialogtext_586_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->load(str_data_font_bmp_7);
    }
    event_2_14_end: ;
}
void Frames::event_func_3401()
{
    // event 3_14
    {
        if (!(group_main_engine_1)) goto event_3_14_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
    }
    event_3_14_end: ;
}
void Frames::event_func_3402()
{
    // event 21_14
    {
        if (!(group_main_engine_1)) goto event_21_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_y());
            ((SystemBox*)*it)->alterables->values.set(7, (frame_right()-frame_left())+1);
            ((SystemBox*)*it)->alterables->values.set(8, (frame_bottom()-frame_top())+1);
        }
    }
    event_21_14_end: ;
}
void Frames::event_func_3403()
{
    // event 22_14
    {
        if (!(group_main_engine_1)) goto event_22_14_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.37);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.36);
    }
    event_22_14_end: ;
}
void Frames::event_func_3404()
{
    // event 23_14
    {
        if (!(group_main_engine_1)) goto event_23_14_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_size((int(((SystemBox*)*it)->alterables->values.get(7)/MathHelper()/((SystemBox*)*it)->alterables->values.get(0))+2)*((SystemBox*)*it)->alterables->values.get(0), ((SystemBox*)*it)->alterables->values.get(1));
        }
    }
    event_23_14_end: ;
}
void Frames::event_func_3405()
{
    // event 36_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_36_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_36_14_end: ;
}
void Frames::event_func_3406()
{
    // event 1165_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1165_14_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(9))) goto event_1165_14_end;
        objecttaostone_549_instances.clear_selection();
        for (ObjectIterator it(objecttaostone_549_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = false;
    
    }
    event_1165_14_end: ;
}
void Frames::event_func_3407()
{
    // event 1362_14
    {
        if (!(group_main_engine_1)) goto event_1362_14_end;
        objectjumppad_547_instances.clear_selection();
        spread_value(objectjumppad_547_instances, 0, 0);
    }
    event_1362_14_end: ;
}
void Frames::event_func_3408()
{
    // event 1373_14
    {
        if (!(group_main_engine_1)) goto event_1373_14_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1373_14_end: ;
}
void Frames::event_func_3409()
{
    // event 1386_14
    {
        if (!(group_main_engine_1)) goto event_1386_14_end;
        gimmickbridgelog_429_instances.empty_selection();
        // select single: false true false
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator p_it(gimmickbridge12logs_370_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 176, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 160, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 144, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 128, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 112, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 96, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 80, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 64, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 48, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 32, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 16, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_429(parent->x + 0, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
        }
    }
    event_1386_14_end: ;
}
void Frames::event_func_3410()
{
    // event 1387_14
    {
        if (!(group_main_engine_1)) goto event_1387_14_end;
        gimmickbridgelog_429_instances.clear_selection();
        spread_value(gimmickbridgelog_429_instances, 0, 0);
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%12);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1387_14_end: ;
}
void Frames::event_func_3411()
{
    // event 1419_14
    {
        if (!(group_main_engine_1)) goto event_1419_14_end;
        if (!((global_values->get(4)) > (10))) goto event_1419_14_end;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_1 = true;
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = false;
    
            group_main_engine_level_specific_methods_camera_boundaries_1 = false;
    
    }
    event_1419_14_end: ;
}
void Frames::event_func_3412()
{
    // event 1740_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1740_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(23, (frame_right()-frame_left())/MathHelper()/2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(24, (frame_bottom()-frame_top())/MathHelper()/2);
    }
    event_1740_14_end: ;
}
void Frames::event_func_3413()
{
    // event 1804_14
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1804_14_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
    }
    event_1804_14_end: ;
}
void Frames::on_frame_15_start_events()
{
    event_func_3399();
    event_func_3400();
    event_func_3401();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_3403();
    event_func_3404();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_3406();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_3409();
    event_func_3410();
    event_func_2817();
    event_func_2818();
    event_func_3411();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_3413();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_15_init()
{
    index = 14;
    width = 1600;
    height = 1600;
    virtual_width = 1600;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_15_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfloatingplatform_540_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &levelfloatingplatform_540_instances, &pushableblock1_548_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_483_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_548_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_539_instances, &treehouseentrancetrigger_543_instances, &objectcouchspot_559_instances, NULL};
    qualifier_22.set(3, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_548_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfloatingplatform_540_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_482(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_483(0, 112), 0);
    add_background_object(create_levelparallaxpiece2_484(0, 200), 0);
    add_background_object(create_levelparallaxpiece3_485(0, 352), 0);
    add_background_object(create_levelparallaxpiece4_486(0, 384), 0);
    add_background_object(create_trunk4_488(640, 1024), 1);
    add_background_object(create_trunk2_489(712, 1024), 1);
    add_background_object(create_trunk11_490(848, 696), 1);
    add_background_object(create_trunk11_490(808, 608), 1);
    add_background_object(create_trunk11_490(472, 552), 1);
    add_background_object(create_trunk11_490(592, 520), 1);
    add_background_object(create_trunk11_490(752, 544), 1);
    add_background_object(create_trunk11_490(856, 504), 1);
    add_background_object(create_trunk11_490(488, 632), 1);
    add_background_object(create_trunk11_490(440, 696), 1);
    add_background_object(create_trunk6_491(824, 656), 1);
    add_background_object(create_trunk3_492(624, 784), 1);
    add_background_object(create_trunk4_488(640, 896), 1);
    add_background_object(create_trunk4_488(640, 960), 1);
    add_background_object(create_trunk2_489(712, 960), 1);
    add_background_object(create_trunk2_489(712, 896), 1);
    add_background_object(create_trunk1_493(704, 784), 1);
    add_background_object(create_backdrop4_494(568, 552), 1);
    add_background_object(create_trunk11_490(944, 552), 1);
    add_background_object(create_trunk11_490(384, 504), 1);
    add_background_object(create_trunk11_490(464, 456), 1);
    add_background_object(create_trunk11_490(296, 656), 1);
    add_background_object(create_trunk11_490(952, 672), 1);
    add_object(create_active3_495(712, 616), 1);
    add_object(create_pondwater_496(968, 1071), 1);
    add_object(create_objecttent_497(136, 968), 1);
    add_object(create_objecttent2_498(-16, 968), 1);
    add_background_object(create_dvwall1_499(960, 1120), 2);
    add_background_object(create_ltshrub2_500(1448, 976), 2);
    add_background_object(create_ltshrub2_500(1304, 984), 2);
    add_background_object(create_ltshrub2_500(856, 984), 2);
    add_background_object(create_ltshrub2_500(552, 1000), 2);
    add_background_object(create_ltshrub1_501(1352, 952), 2);
    add_background_object(create_ltshrub1_501(408, 976), 2);
    add_background_object(create_ltshrub2_500(296, 1000), 2);
    add_background_object(create_ltshrub1_501(-40, 976), 2);
    add_background_object(create_dvwall1_499(1216, 1056), 2);
    add_background_object(create_dvwall1_499(1440, 1040), 2);
    add_background_object(create_dvwall4_502(1384, 1040), 2);
    add_background_object(create_dvwall1_499(704, 1056), 2);
    add_background_object(create_dvwall1_499(448, 1072), 2);
    add_background_object(create_dvwall4_502(632, 1056), 2);
    add_background_object(create_dvwall4_502(752, 1048), 2);
    add_background_object(create_dvwall1_499(-64, 1080), 2);
    add_background_object(create_dvwall1_499(192, 1080), 2);
    add_background_object(create_dirt2_503(960, 1056), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_levelbackdrop12_504(624, 640), 2);
    add_background_object(create_levelbackdrop9_505(624, 648), 2);
    add_background_object(create_levelbackdrop9_505(680, 648), 2);
    add_background_object(create_levelbackdrop11_506(808, 640), 2);
    add_background_object(create_levelbackdrop9_505(760, 648), 2);
    add_background_object(create_levelbackdrop10_507(624, 656), 2);
    add_background_object(create_levelbackdrop10_507(680, 656), 2);
    add_background_object(create_levelbackdrop10_507(760, 656), 2);
    add_background_object(create_backdrop5_508(568, 552), 2);
    add_background_object(create_levelbackdrop7_509(616, 640), 2);
    add_background_object(create_levelbackdrop7_509(816, 640), 2);
    add_background_object(create_levelbackdrop7_509(672, 640), 2);
    add_background_object(create_levelbackdrop7_509(760, 640), 2);
    add_background_object(create_levelbackdrop8_510(624, 672), 2);
    add_background_object(create_ladder_511(664, 776), 2);
    add_background_object(create_ladder_511(664, 808), 2);
    add_background_object(create_ladder_511(664, 840), 2);
    add_background_object(create_ladder_511(664, 872), 2);
    add_background_object(create_ceilingoverlay_512(704, 776), 2);
    add_background_object(create_ceilingoverlay_512(768, 776), 2);
    add_background_object(create_edgeoverlay_513(632, 776), 2);
    add_background_object(create_edgeoverlay_513(600, 776), 2);
    add_background_object(create_edgeoverlay_513(568, 776), 2);
    add_background_object(create_edgeoverlay2_514(880, 744), 2);
    add_background_object(create_edgeoverlay2_514(568, 744), 2);
    add_background_object(create_ladder_511(664, 904), 2);
    add_background_object(create_ladder_511(664, 936), 2);
    add_background_object(create_ladder_511(664, 968), 2);
    add_background_object(create_ladder_511(664, 1000), 2);
    add_background_object(create_trunk8_515(920, 720), 2);
    add_background_object(create_trunk10_516(368, 616), 2);
    add_background_object(create_trunk10_516(872, 600), 2);
    add_background_object(create_edgeoverlay3_517(520, 736), 2);
    add_background_object(create_edgeoverlay3_517(848, 568), 2);
    add_background_object(create_edgeoverlay3_517(448, 688), 2);
    add_background_object(create_edgeoverlay3_517(488, 600), 2);
    add_background_object(create_edgeoverlay3_517(568, 560), 2);
    add_background_object(create_edgeoverlay3_517(624, 528), 2);
    add_background_object(create_edgeoverlay3_517(912, 536), 2);
    add_background_object(create_dvrockslope4_518(960, 1072), 2);
    add_background_object(create_dvrockslope3_519(1088, 1072), 2);
    add_background_object(create_treehousebench_520(912, 1008), 2);
    add_background_object(create_dvgrass6_521(-128, 1056), 2);
    add_background_object(create_dvgrass3_522(-64, 1056), 2);
    add_background_object(create_dvgrass4_523(64, 1064), 2);
    add_background_object(create_dvgrass1_524(1184, 1048), 2);
    add_background_object(create_dvgrass2_525(960, 1048), 2);
    add_background_object(create_dvgrass5_526(448, 1056), 2);
    add_background_object(create_dvgrass5_526(576, 1048), 2);
    add_background_object(create_dvgrass5_526(1280, 1040), 2);
    add_background_object(create_dvgrass5_526(1408, 1032), 2);
    add_background_object(create_dvgrass6_521(1536, 1032), 2);
    add_background_object(create_dvgrass6_521(1216, 1048), 2);
    add_background_object(create_dvgrass4_523(704, 1048), 2);
    add_background_object(create_dvgrass4_523(832, 1048), 2);
    add_background_object(create_dvgrass6_521(1600, 1032), 2);
    add_background_object(create_dvgrass4_523(320, 1064), 2);
    add_background_object(create_dvgrass4_523(192, 1064), 2);
    add_background_object(create_levelparallaxpiece5_527(544, 1416), 2);
    add_background_object(create_levelparallaxpiece6_528(728, 1464), 2);
    add_background_object(create_housefloor_529(472, 1536), 2);
    add_background_object(create_housefloor_529(792, 1536), 2);
    add_background_object(create_levelbackdrop9_505(792, 1512), 2);
    add_background_object(create_levelbackdrop9_505(816, 1524), 2);
    add_background_object(create_treehousefloor_530(544, 1536), 2);
    add_background_object(create_housefloor_529(544, 1536), 2);
    add_background_object(create_houseceiling_531(544, 1328), 2);
    add_background_object(create_treehouseinside_532(544, 1384), 2);
    add_background_object(create_housewallright_533(840, 1408), 2);
    add_background_object(create_treehousesolidblack_534(472, 1360), 2);
    add_background_object(create_treehousesolidblack_534(472, 1472), 2);
    add_background_object(create_housewallleft_535(544, 1384), 2);
    add_background_object(create_dvwall4_502(1176, 1120), 2);
    add_background_object(create_backdrop12_536(152, 1384), 2);
    add_background_object(create_houseceiling_531(152, 1328), 2);
    add_background_object(create_treehousefloor_530(152, 1536), 2);
    add_background_object(create_housefloor_529(152, 1536), 2);
    add_background_object(create_treehousesolidblack_534(1544, 1472), 2);
    add_background_object(create_treehousesolidblack_534(1544, 1344), 2);
    add_background_object(create_housefloor_529(1064, 1536), 2);
    add_background_object(create_housefloor_529(1224, 1536), 2);
    add_object(create_furniturewall3_537(288, 1448), 2);
    add_object(create_furniturefloor9_538(768, 1469), 2);
    add_object(create_objectchair_539(941, 1025), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_playerstartingpoint_375(629, 1029), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_levelfloatingplatform_540(1008, -152), 2);
    add_object(create_gimmickbridge12logs_370(8480, -216), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(684, 799), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_treehousedoor2_541(696, 712), 2);
    add_object(create_treehousedoor_542(728, 712), 2);
    add_object(create_treehouseentrancetrigger_543(732, 760), 2);
    add_object(create_paperlantern_544(624, 856), 2);
    add_object(create_paperlantern_544(712, 792), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_objectchair_539(861, 753), 2);
    add_object(create_objectchair_539(613, 753), 2);
    add_object(create_objectfuel_545(860, 1036), 2);
    add_object(create_npclilac_546(940, 1035), 2);
    add_object(create_objectjumppad_547(-144, 864), 2);
    add_object(create_pushableblock1_548(-91, 1049), 2);
    add_object(create_objecttaostone_549(-277, 106), 2);
    add_object(create_gimmickbridge12logs_370(992, 992), 2);
    add_object(create_npcshellduck_550(-92, 993), 2);
    add_object(create_sign_368(1640, -51), 2);
    add_object(create_objectcatface_551(-217, 874), 2);
    add_object(create_furniturewall_552(624, 1432), 2);
    add_object(create_furniturewall2_553(688, 1456), 2);
    add_object(create_furniturefloor_554(608, 1496), 2);
    add_object(create_furniturefloor3_555(592, 1480), 2);
    add_object(create_furniturefloor2_556(560, 1504), 2);
    add_object(create_furniturefloor4_557(744, 1496), 2);
    add_object(create_furniturephone_558(752, 1496), 2);
    add_object(create_objectcouchspot_559(684, 1526), 2);
    add_object(create_objectcouchspot_559(644, 1526), 2);
    add_object(create_furniturefloor4_557(296, 1496), 2);
    add_object(create_furniturefloor9_538(248, 1469), 2);
    add_object(create_furniturefloor8_560(208, 1485), 2);
    add_object(create_furniturefloor5_561(392, 1501), 2);
    add_object(create_npccouchlilac_562(385, 1502), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_levelbackdrop9_505(576, 764), 3);
    add_background_object(create_levelbackdrop9_505(808, 764), 3);
    add_background_object(create_levelbackdrop10_507(576, 745), 3);
    add_background_object(create_levelbackdrop10_507(808, 745), 3);
    add_background_object(create_levelbackdrop7_509(560, 741), 3);
    add_background_object(create_levelbackdrop7_509(874, 741), 3);
    add_background_object(create_levelbackdrop7_509(636, 741), 3);
    add_background_object(create_levelbackdrop7_509(796, 741), 3);
    add_background_object(create_trunk5_563(384, 576), 3);
    add_background_object(create_trunk9_564(536, 760), 3);
    add_background_object(create_trunk7_565(800, 616), 3);
    add_background_object(create_trunk10_516(840, 536), 3);
    add_background_object(create_trunk10_516(536, 512), 3);
    add_background_object(create_housewallrightfront_566(840, 1384), 3);
    add_background_object(create_treehousesolidblack_534(864, 1360), 3);
    add_background_object(create_treehousesolidblack_534(864, 1472), 3);
    add_background_object(create_treehousesolidblack_534(488, 1360), 3);
    add_background_object(create_treehousesolidblack_534(488, 1472), 3);
    add_background_object(create_treehousesolidblack_534(920, 1360), 3);
    add_background_object(create_treehousesolidblack_534(920, 1472), 3);
    add_background_object(create_treehousesolidblack_534(472, 1360), 3);
    add_background_object(create_treehousesolidblack_534(472, 1472), 3);
    add_background_object(create_treehousesolidblack_534(96, 1472), 3);
    add_background_object(create_treehousesolidblack_534(96, 1344), 3);
    add_background_object(create_treehousesolidblack_534(40, 1344), 3);
    add_background_object(create_treehousesolidblack_534(40, 1472), 3);
    add_background_object(create_treehousesolidblack_534(-16, 1536), 3);
    add_object(create_furniturefloor6_567(720, 1504), 3);
    add_object(create_objecttententrance_568(136, 968), 3);
    add_object(create_furniturefloor10_569(272, 1539), 3);
    add_object(create_furniturefloor7_570(152, 1520), 3);
    add_object(create_npccouchmilla_571(197, 1537), 3);
    add_object(create_npccouchcarol_572(388, 1513), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskinmillatail_398(-99, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-116, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_574(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_575(-208, 392), 5);
    add_object(create_hazardspikesdown_576(-168, 392), 5);
    add_object(create_hazardspikesleft_577(-128, 392), 5);
    add_object(create_hazardspikesright_578(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(1096, -73), 5);
    add_object(create_cameralimitbossleft_438(320, -184), 5);
    add_object(create_cameralimitbossright_439(1255, -192), 5);
    add_object(create_cameralimitbosstop_440(1096, -312), 5);
    add_object(create_cameratriggerboss_441(952, -200), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bigbubble_445(-497, 79), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_objectbike_339(-216, 288), 5);
    add_object(create_monitorkeystone_579(-216, 176), 5);
    add_object(create_monitorbomb_580(-216, 208), 5);
    add_object(create_playerreflect_464(-76, 224), 5);
    add_object(create_playerdig_465(-64, 233), 5);
    add_object(create_playerskintorquearm_466(-95, 224), 5);
    add_object(create_playerskintorque_467(-76, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guitimer_581(216, -56), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(80, -32), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimermilli_377(309, -37), 6);
    add_object(create_guitimermilli2_378(299, -37), 6);
    add_object(create_guitimers_379(283, -37), 6);
    add_object(create_guitimers2_380(273, -37), 6);
    add_object(create_guitimerm_381(257, -37), 6);
    add_object(create_guitimerm2_382(247, -37), 6);
    add_object(create_guiweaponslot_472(56, -32), 6);
    add_object(create_dialogdata_582(-136, 456), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_locationname_587(16, 192), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_dialogbox_588(0, 184), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_dialogtext_589(0, 184), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_14, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_14, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_14, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_14, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_14, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_14, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_14, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_14, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_14, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_14, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_14, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_14, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_14, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_14, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_14, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_14, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_14, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_14, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_14, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_14, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_14, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_14, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_14, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_14, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_14, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_14, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_14, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_14, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_14, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_14, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_14, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_14, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_14, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_14, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_14, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_14, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_14, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_14, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_14, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_14, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_14, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_14, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_14, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_14, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_14, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = false;
    not_always_1445_14 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1545_14 = loop_count;
    not_always_1569_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1372_14 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_1565_14 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_14 = loop_count;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_1611_14 = false;
    not_always_1591_14 = loop_count;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_64_0 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    group_main_engine_level_specific_methods_camera_boundaries_1 = true;
    not_always_1541_13 = loop_count;
    not_always_51_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    group_main_engine_level_specific_methods_npcs_lilac_bench_1 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1562_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_1 = false;
    not_always_100_0 = loop_count;
    not_always_1744_14 = loop_count;
    once_condition_138_0 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    once_condition_1435_14 = false;
    not_always_1626_14 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1549_14 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1444_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_rescue_torque_1 = false;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = true;
    not_always_422_13 = loop_count;
    once_condition_1468_14 = false;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1649_14 = loop_count;
    not_always_1458_13 = loop_count;
    every_822_13 = 0.0f;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_524_13 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_66_0 = loop_count;
    not_always_1623_14 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1460_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1406_14 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    once_condition_1425_14 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    once_condition_1538_14 = false;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_house_indoor_to_outdoor_1 = false;
    not_always_1566_14 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_cutscenes_after_story_scene_1 = false;
    not_always_1371_14 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1418_14 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    not_always_1455_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1430_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1454_14 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_3414()
{
    // event 2008_15
    {
        if (!(group_main_engine_1)) goto event_2008_15_end;
        if (!(((Active*)get_instance(objecttent_497_instances))->alterables->flags.is_off(2))) goto event_2008_15_end;
        if (!((global_values->get(4)) != (13))) goto event_2008_15_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub1_ogg_87, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2008_15_end: ;
}
void Frames::event_func_3415()
{
    // event 2009_15
    {
        if (!(group_main_engine_1)) goto event_2009_15_end;
        if (!(((Active*)get_instance(objecttent_497_instances))->alterables->flags.is_on(2))) goto event_2009_15_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_rescue_ogg_100, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2009_15_end: ;
}
void Frames::loop_play_music_5_15()
{
    event_func_3414();
    event_func_3415();
}
void Frames::event_func_3416()
{
    // event 2010_15
    {
        if (!(group_main_engine_1)) goto event_2010_15_end;
        if (!((global_values->get(4)) != (14))) goto event_2010_15_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_night_ogg_101, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2010_15_end: ;
}
void Frames::event_func_3417()
{
    // event 2011_15
    {
        if (!(group_main_engine_1)) goto event_2011_15_end;
        if (!((global_values->get(4)) == (14))) goto event_2011_15_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_menu2_ogg_35, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2011_15_end: ;
}
void Frames::loop_play_music_6_15()
{
    event_func_3416();
    event_func_3417();
}
void Frames::event_func_3418()
{
    // event 2012_15
    {
        if (!(group_main_engine_1)) goto event_2012_15_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10d_ogg_102, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2012_15_end: ;
}
void Frames::loop_play_music_7_15()
{
    event_func_3418();
}
void Frames::loop_wrapper_sound_kick1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_15(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_15(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_15(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_15(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_15(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
