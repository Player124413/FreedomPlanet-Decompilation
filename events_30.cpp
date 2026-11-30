#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2614()
{
    // event 1355_13
    {
        if (!(group_main_engine_1)) goto event_1355_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1355_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1355_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1355_13_end: ;
}
void Frames::event_func_2615()
{
    // event 1357_13
    {
        if (!(group_main_engine_1)) goto event_1357_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width))) goto event_1357_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1357_13_end;
        if (!((fadeedge_57_instances.size()) == (0))) goto event_1357_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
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
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_channel(32-1);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_lives(manager.lives + (objectextralife_321_instances.size()));
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1357_13_end: ;
}
void Frames::event_func_2616()
{
    // event 1358_13
    {
        if (!(group_main_engine_1)) goto event_1358_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+50))) goto event_1358_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1358_13_end: ;
}
void Frames::event_func_2617()
{
    // event 1359_13
    {
        if (!(group_main_engine_1)) goto event_1359_13_end;
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!fadeedge_57_instances.has_selection()) goto event_1359_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
        media.stop_channel(32-1);
    }
    event_1359_13_end: ;
}
void Frames::event_func_2618()
{
    // event 1360_13
    {
        if (!(group_main_engine_1)) goto event_1360_13_end;
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!fadeedge_57_instances.has_selection()) goto event_1360_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1360_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_1360_13_end: ;
}
void Frames::event_func_2619()
{
    // event 1361_13
    {
        if (!(group_main_engine_1)) goto event_1361_13_end;
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!fadeedge_57_instances.has_selection()) goto event_1361_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1361_13_end;
        global_values->set(4, 0);
        next_frame = 8 + 0;    
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(9);
    }
    event_1361_13_end: ;
}
void Frames::event_func_2620()
{
    // event 1363_13
    {
        if (!(group_main_engine_1)) goto event_1363_13_end;
        global_values->set(3, global_values->get_int(3)+1);
    }
    event_1363_13_end: ;
}
void Frames::event_func_2621()
{
    // event 1367_13
    {
        if (!(group_main_engine_1)) goto event_1367_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(5, get_max(get_abs(((Active*)*it)->alterables->values.get(23))+get_abs(((Active*)*it)->alterables->values.get(24)), 0.25));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 120);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, width-global_values->get(16)*0.5);
        bonusstagecrystalfront1_385_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront1_385_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        bonusstagecrystalfront2_386_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront2_386_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        bonusstagecrystalfront3_388_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront3_388_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        bonusstagecrystalfront4_387_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront4_387_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, 0);
    }
    event_1367_13_end: ;
}
void Frames::event_func_2622()
{
    // event 1368_13
    {
        if (!(group_main_engine_1)) goto event_1368_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1368_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, (1+randrange_event(6))*90);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(guikeystones_475_instances))->alterables->values.add(0, 30);
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 0);
    }
    event_1368_13_end: ;
}
void Frames::event_func_2623()
{
    // event 1369_13
    {
        if (!(group_main_engine_1)) goto event_1369_13_end;
        if (!((((Active*)get_instance(guikeystones_475_instances))->alterables->values.get(0)) > (0))) goto event_1369_13_end;
        ((Active*)get_instance(guikeystones_475_instances))->alterables->values.sub(0, 1);
        ((Counter*)get_instance(guikeystonecount_476_instances))->subtract(1);
    }
    event_1369_13_end: ;
}
void Frames::event_func_2624()
{
    // event 1370_13
    {
        if (!(group_main_engine_1)) goto event_1370_13_end;
        if (!((((Active*)get_instance(guikeystones_475_instances))->alterables->values.get(0)) <= (0))) goto event_1370_13_end;
        if (not_always_1370_13 > loop_count) {
            not_always_1370_13 = loop_count + 2;
            goto event_1370_13_end;
        }
        not_always_1370_13 = loop_count + 2;
        media.stop_sample(SOUND_UI_SCORETALLY_15);
    }
    event_1370_13_end: ;
}
void Frames::event_func_2625()
{
    // event 1371_13
    {
        if (!(group_main_engine_1)) goto event_1371_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1371_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(23)*-2, 0);
            ((Active*)*it)->alterables->values.add(4, get_abs(((Active*)*it)->alterables->values.get(23)*2));
            ((Active*)*it)->alterables->values.set(3, int(((Active*)*it)->alterables->values.get(4)/MathHelper()/90)%MathHelper()%8+1);
        }
    }
    event_1371_13_end: ;
}
void Frames::event_func_2626()
{
    // event 1372_13
    {
        if (!(group_main_engine_1)) goto event_1372_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1372_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 10);
        }
        FrameObject * single_instance_1372_13_0; single_instance_1372_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1372_13_0 == NULL)
                    single_instance_1372_13_0 = new_obj;
            }
        }
        if (single_instance_1372_13_0 == NULL) {
            single_instance_1372_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1372_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1372_13_0))->set_x(((Active*)get_single(chancecube_383_instances, default_active_instance))->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1372_13_0))->set_y(((Active*)get_single(chancecube_383_instances, default_active_instance))->get_y()-16+randrange_event(33));
    }
    event_1372_13_end: ;
}
void Frames::event_func_2627()
{
    // event 1373_13
    {
        if (!(group_main_engine_1)) goto event_1373_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1373_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1373_13_end: ;
}
void Frames::event_func_2628()
{
    // event 1374_13
    bool or_result_1374_13 = false;
    bool or_temp_result_1374_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1374_13_0_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1374_13_0_end;
        or_result_1374_13 = true;
        or_temp_result_1374_13_0 = true;
    }
    or_event_1374_13_0_end: ;
    chancecube_383_instances.clear_saved_selection();
    if (or_temp_result_1374_13_0) {
        chancecube_383_instances.save_selection();
    }
    // event 1374_13
    bool or_temp_result_1374_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1374_13_1_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1374_13_1_end;
        or_result_1374_13 = true;
        or_temp_result_1374_13_1 = true;
        or_event_1374_13_1_end: ;
        if (or_temp_result_1374_13_1) {
            chancecube_383_instances.save_selection();
        }
        if (!or_result_1374_13) goto or_final_or_event_1374_13_1_end;
        chancecube_383_instances.empty_selection();
        if (or_temp_result_1374_13_0 || or_temp_result_1374_13_1) {
            chancecube_383_instances.restore_selection();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1374_13_1_end: ;
}
void Frames::event_func_2629()
{
    // event 1375_13
    {
        if (!(group_main_engine_1)) goto event_1375_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1375_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(24, (0-((Active*)*it)->alterables->values.get(24))*0.5);
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1375_13_end: ;
}
void Frames::event_func_2630()
{
    // event 1376_13
    {
        if (!(group_main_engine_1)) goto event_1376_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()+40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1376_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(24, 0-((Active*)*it)->alterables->values.get(24));
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1376_13_end: ;
}
void Frames::event_func_2631()
{
    // event 1377_13
    {
        if (!(group_main_engine_1)) goto event_1377_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1377_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0-((Active*)*it)->alterables->values.get(23));
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1377_13_end: ;
}
void Frames::event_func_2632()
{
    // event 1378_13
    {
        if (!(group_main_engine_1)) goto event_1378_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1378_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0-((Active*)*it)->alterables->values.get(23));
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1378_13_end: ;
}
void Frames::event_func_2633()
{
    // event 1379_13
    {
        if (!(group_main_engine_1)) goto event_1379_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1379_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(((Active*)*it)->alterables->values.get(23)+0.04, 0));
        }
    }
    event_1379_13_end: ;
}
void Frames::event_func_2634()
{
    // event 1380_13
    {
        if (!(group_main_engine_1)) goto event_1380_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1380_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_max(((Active*)*it)->alterables->values.get(23)-0.04, 0));
        }
    }
    event_1380_13_end: ;
}
void Frames::event_func_2635()
{
    // event 1381_13
    {
        if (!(group_main_engine_1)) goto event_1381_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1381_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1381_13_end: ;
}
void Frames::event_func_2636()
{
    // event 1382_13
    {
        if (!(group_main_engine_1)) goto event_1382_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (20))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1382_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        FrameObject * single_instance_1382_13_0; single_instance_1382_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1382_13_0 == NULL)
                    single_instance_1382_13_0 = new_obj;
            }
        }
        if (single_instance_1382_13_0 == NULL) {
            single_instance_1382_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1382_13_0->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1382_13_end: ;
}
void Frames::event_func_2637()
{
    // event 1383_13
    {
        if (!(group_main_engine_1)) goto event_1383_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1383_13_end;
        FrameObject * single_instance_1383_13_0; single_instance_1383_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwoodshield_342(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1383_13_0 == NULL)
                    single_instance_1383_13_0 = new_obj;
            }
        }
        if (single_instance_1383_13_0 == NULL) {
            single_instance_1383_13_0 = add_object(create_monitorwoodshield_342(0, 0), 0);
            single_instance_1383_13_0->destroy();
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1383_13_1; single_instance_1383_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1383_13_1 == NULL)
                    single_instance_1383_13_1 = new_obj;
            }
        }
        if (single_instance_1383_13_1 == NULL) {
            single_instance_1383_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1383_13_1->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)((Active*)single_instance_1383_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1383_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1383_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1383_13_end: ;
}
void Frames::event_func_2638()
{
    // event 1384_13
    {
        if (!(group_main_engine_1)) goto event_1384_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1384_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1384_13_0; single_instance_1384_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorearthshield_343(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1384_13_0 == NULL)
                    single_instance_1384_13_0 = new_obj;
            }
        }
        if (single_instance_1384_13_0 == NULL) {
            single_instance_1384_13_0 = add_object(create_monitorearthshield_343(0, 0), 0);
            single_instance_1384_13_0->destroy();
        }
        FrameObject * single_instance_1384_13_1; single_instance_1384_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1384_13_1 == NULL)
                    single_instance_1384_13_1 = new_obj;
            }
        }
        if (single_instance_1384_13_1 == NULL) {
            single_instance_1384_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1384_13_1->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)((Active*)single_instance_1384_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1384_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1384_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1384_13_end: ;
}
void Frames::event_func_2639()
{
    // event 1385_13
    {
        if (!(group_main_engine_1)) goto event_1385_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1385_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1385_13_0; single_instance_1385_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwatershield_344(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1385_13_0 == NULL)
                    single_instance_1385_13_0 = new_obj;
            }
        }
        if (single_instance_1385_13_0 == NULL) {
            single_instance_1385_13_0 = add_object(create_monitorwatershield_344(0, 0), 0);
            single_instance_1385_13_0->destroy();
        }
        FrameObject * single_instance_1385_13_1; single_instance_1385_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1385_13_1 == NULL)
                    single_instance_1385_13_1 = new_obj;
            }
        }
        if (single_instance_1385_13_1 == NULL) {
            single_instance_1385_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1385_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1385_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1385_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1385_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1385_13_end: ;
}
void Frames::event_func_2640()
{
    // event 1386_13
    {
        if (!(group_main_engine_1)) goto event_1386_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1386_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1386_13_0; single_instance_1386_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorfireshield_345(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1386_13_0 == NULL)
                    single_instance_1386_13_0 = new_obj;
            }
        }
        if (single_instance_1386_13_0 == NULL) {
            single_instance_1386_13_0 = add_object(create_monitorfireshield_345(0, 0), 0);
            single_instance_1386_13_0->destroy();
        }
        FrameObject * single_instance_1386_13_1; single_instance_1386_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1386_13_1 == NULL)
                    single_instance_1386_13_1 = new_obj;
            }
        }
        if (single_instance_1386_13_1 == NULL) {
            single_instance_1386_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1386_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1386_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1386_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1386_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1386_13_end: ;
}
void Frames::event_func_2641()
{
    // event 1387_13
    {
        if (!(group_main_engine_1)) goto event_1387_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1387_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1387_13_0; single_instance_1387_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitormetalshield_346(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1387_13_0 == NULL)
                    single_instance_1387_13_0 = new_obj;
            }
        }
        if (single_instance_1387_13_0 == NULL) {
            single_instance_1387_13_0 = add_object(create_monitormetalshield_346(0, 0), 0);
            single_instance_1387_13_0->destroy();
        }
        FrameObject * single_instance_1387_13_1; single_instance_1387_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1387_13_1 == NULL)
                    single_instance_1387_13_1 = new_obj;
            }
        }
        if (single_instance_1387_13_1 == NULL) {
            single_instance_1387_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1387_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1387_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1387_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1387_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1387_13_end: ;
}
void Frames::event_func_2642()
{
    // event 1388_13
    bool or_result_1388_13 = false;
    bool or_temp_result_1388_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1388_13_0_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1388_13_0_end;
        or_result_1388_13 = true;
        or_temp_result_1388_13_0 = true;
    }
    or_event_1388_13_0_end: ;
    chancecube_383_instances.clear_saved_selection();
    if (or_temp_result_1388_13_0) {
        chancecube_383_instances.save_selection();
    }
    // event 1388_13
    bool or_temp_result_1388_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1388_13_1_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1388_13_1_end;
        or_result_1388_13 = true;
        or_temp_result_1388_13_1 = true;
    }
    or_event_1388_13_1_end: ;
    if (or_temp_result_1388_13_1) {
        chancecube_383_instances.save_selection();
    }
    // event 1388_13
    bool or_temp_result_1388_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1388_13_2_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1388_13_2_end;
        or_result_1388_13 = true;
        or_temp_result_1388_13_2 = true;
        or_event_1388_13_2_end: ;
        if (or_temp_result_1388_13_2) {
            chancecube_383_instances.save_selection();
        }
        if (!or_result_1388_13) goto or_final_or_event_1388_13_2_end;
        chancecube_383_instances.empty_selection();
        if (or_temp_result_1388_13_0 || or_temp_result_1388_13_1 || or_temp_result_1388_13_2) {
            chancecube_383_instances.restore_selection();
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1388_13_0; single_instance_1388_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1388_13_0 == NULL)
                    single_instance_1388_13_0 = new_obj;
            }
        }
        if (single_instance_1388_13_0 == NULL) {
            single_instance_1388_13_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1388_13_0->destroy();
        }
        FrameObject * single_instance_1388_13_1; single_instance_1388_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1388_13_1 == NULL)
                    single_instance_1388_13_1 = new_obj;
            }
        }
        if (single_instance_1388_13_1 == NULL) {
            single_instance_1388_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1388_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1388_13_0))->force_frame(8);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(14, 30);
        }
    }
    or_final_or_event_1388_13_2_end: ;
}
void Frames::event_func_2643()
{
    // event 1389_13
    bool or_result_1389_13 = false;
    bool or_temp_result_1389_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1389_13_0_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1389_13_0_end;
        or_result_1389_13 = true;
        or_temp_result_1389_13_0 = true;
    }
    or_event_1389_13_0_end: ;
    chancecube_383_instances.clear_saved_selection();
    if (or_temp_result_1389_13_0) {
        chancecube_383_instances.save_selection();
    }
    // event 1389_13
    bool or_temp_result_1389_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1389_13_1_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1389_13_1_end;
        or_result_1389_13 = true;
        or_temp_result_1389_13_1 = true;
        or_event_1389_13_1_end: ;
        if (or_temp_result_1389_13_1) {
            chancecube_383_instances.save_selection();
        }
        if (!or_result_1389_13) goto or_final_or_event_1389_13_1_end;
        chancecube_383_instances.empty_selection();
        if (or_temp_result_1389_13_0 || or_temp_result_1389_13_1) {
            chancecube_383_instances.restore_selection();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1389_13_0; single_instance_1389_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -76, parent->y + -46), parent->layer);
                if (single_instance_1389_13_0 == NULL)
                    single_instance_1389_13_0 = new_obj;
            }
        }
        if (single_instance_1389_13_0 == NULL) {
            single_instance_1389_13_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1389_13_0->destroy();
        }
        FrameObject * single_instance_1389_13_1; single_instance_1389_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -50, parent->y + -30), parent->layer);
                if (single_instance_1389_13_1 == NULL)
                    single_instance_1389_13_1 = new_obj;
            }
        }
        if (single_instance_1389_13_1 == NULL) {
            single_instance_1389_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1389_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1389_13_0))->force_frame(8);
        ((Active*)((Active*)single_instance_1389_13_0))->set_x(get_min(((Active*)single_instance_1389_13_0)->get_x(), frame_right()-40));
    }
    or_final_or_event_1389_13_1_end: ;
}
void Frames::event_func_2644()
{
    // event 1390_13
    {
        if (!(group_main_engine_1)) goto event_1390_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1390_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1390_13_0; single_instance_1390_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 16, parent->y + -46), parent->layer);
                if (single_instance_1390_13_0 == NULL)
                    single_instance_1390_13_0 = new_obj;
            }
        }
        if (single_instance_1390_13_0 == NULL) {
            single_instance_1390_13_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1390_13_0->destroy();
        }
        FrameObject * single_instance_1390_13_1; single_instance_1390_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 20, parent->y + -30), parent->layer);
                if (single_instance_1390_13_1 == NULL)
                    single_instance_1390_13_1 = new_obj;
            }
        }
        if (single_instance_1390_13_1 == NULL) {
            single_instance_1390_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1390_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1390_13_0))->force_frame(8);
        ((Active*)((Active*)single_instance_1390_13_0))->set_x(get_max(((Active*)single_instance_1390_13_0)->get_x(), frame_left()+40));
    }
    event_1390_13_end: ;
}
void Frames::event_func_2645()
{
    // event 1391_13
    {
        if (!(group_main_engine_1)) goto event_1391_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (91))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1391_13_end;
        if (!((((Counter*)get_instance(guikeystonecount_476_instances))->value) > (0))) goto event_1391_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
        }
        FrameObject * single_instance_1391_13_0; single_instance_1391_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1391_13_0 == NULL)
                    single_instance_1391_13_0 = new_obj;
            }
        }
        if (single_instance_1391_13_0 == NULL) {
            single_instance_1391_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1391_13_0->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1391_13_end: ;
}
void Frames::event_func_2646()
{
    // event 1392_13
    {
        if (!(group_main_engine_1)) goto event_1392_13_end;
        if (!((((Counter*)get_instance(guikeystonecount_476_instances))->value) > (0))) goto event_1392_13_end;
        if (not_always_1392_13 > loop_count) {
            not_always_1392_13 = loop_count + 2;
            goto event_1392_13_end;
        }
        not_always_1392_13 = loop_count + 2;
        ((Active*)get_instance(guikeystones_475_instances))->set_visible(true);
        ((Counter*)get_instance(guikeystonecount_476_instances))->set_visible(true);
    }
    event_1392_13_end: ;
}
void Frames::event_func_2647()
{
    // event 1393_13
    {
        if (!(group_main_engine_1)) goto event_1393_13_end;
        if (!((((Counter*)get_instance(guikeystonecount_476_instances))->value) == (0))) goto event_1393_13_end;
        if (not_always_1393_13 > loop_count) {
            not_always_1393_13 = loop_count + 2;
            goto event_1393_13_end;
        }
        not_always_1393_13 = loop_count + 2;
        ((Active*)get_instance(guikeystones_475_instances))->set_visible(false);
        ((Counter*)get_instance(guikeystonecount_476_instances))->set_visible(false);
    }
    event_1393_13_end: ;
}
void Frames::event_func_2648()
{
    // event 1394_13
    {
        if (!(group_main_engine_1)) goto event_1394_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (894))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1394_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(894);
        }
    }
    event_1394_13_end: ;
}
void Frames::event_func_2649()
{
    // event 1395_13
    {
        if (!(group_main_engine_1)) goto event_1395_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (1250))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1395_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(1250);
        }
    }
    event_1395_13_end: ;
}
void Frames::event_func_2650()
{
    // event 1397_13
    {
        if (!(group_main_engine_1)) goto event_1397_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (0))) goto event_1397_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1397_13_end;
        if (not_always_1397_13 > loop_count) {
            not_always_1397_13 = loop_count + 2;
            goto event_1397_13_end;
        }
        not_always_1397_13 = loop_count + 2;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1397_13_end: ;
}
void Frames::event_func_2651()
{
    // event 1398_13
    {
        if (!(group_main_engine_1)) goto event_1398_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) > (0))) goto event_1398_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()-10+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1398_13_end: ;
}
void Frames::event_func_2652()
{
    // event 1399_13
    {
        if (!(group_main_engine_1)) goto event_1399_13_end;
        {
            playerskinsash_435_instances.clear_selection();
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            player_406_instances.clear_selection();
            for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()+cos_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_layer(((Active*)get_single(player_406_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            ObjectIterator other_it(playerskinsash_435_instances);
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (other_it.end()) goto action_1399_13_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1399_13_0_end: ;
    }
    event_1399_13_end: ;
}
void Frames::event_func_2653()
{
    // event 1400_13
    {
        if (!(group_main_engine_1)) goto event_1400_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1400_13_end;
        if (not_always_1400_13 > loop_count) {
            not_always_1400_13 = loop_count + 2;
            goto event_1400_13_end;
        }
        not_always_1400_13 = loop_count + 2;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1400_13_end: ;
}
void Frames::event_func_2654()
{
    // event 1401_13
    {
        if (!(group_main_engine_1)) goto event_1401_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1401_13_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1401_13_end: ;
}
void Frames::event_func_2655()
{
    // event 1402_13
    {
        if (!(group_main_engine_1)) goto event_1402_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1402_13_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1402_13_end: ;
}
void Frames::event_func_2656()
{
    // event 1403_13
    {
        if (!(group_main_engine_1)) goto event_1403_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-2))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1403_13_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1403_13_end: ;
}
void Frames::event_func_2657()
{
    // event 1404_13
    {
        if (!(group_main_engine_1)) goto event_1404_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) > (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1404_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+3, 0);
        }
    }
    event_1404_13_end: ;
}
void Frames::event_func_2658()
{
    // event 1405_13
    {
        if (!(group_main_engine_1)) goto event_1405_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (16))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1405_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1405_13_end: ;
}
void Frames::event_func_2659()
{
    // event 1406_13
    {
        if (!(group_main_engine_1)) goto event_1406_13_end;
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1406_13_0;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1406_13_0: ;
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(((Active*)get_instance(playerskinsash_435_instances))->current_animation);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_layer(((Active*)get_instance(playerskinsash_435_instances))->layer->index+1-1);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1406_13_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1406_13_1: ;
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1406_13_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1406_13_2: ;
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
    }
    event_1406_13_end: ;
}
void Frames::event_func_2660()
{
    // event 1407_13
    {
        if (!(group_main_engine_1)) goto event_1407_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (46))) goto event_1407_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back(((Active*)get_instance(playerskinsash_435_instances)));
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1407_13_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1407_13_0_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1407_13_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1407_13_1_end: ;
    }
    event_1407_13_end: ;
}
void Frames::event_func_2661()
{
    // event 1408_13
    {
        if (!(group_main_engine_1)) goto event_1408_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (46))) goto event_1408_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1408_13_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1408_13_0_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1408_13_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1408_13_1_end: ;
    }
    event_1408_13_end: ;
}
void Frames::event_func_2662()
{
    // event 1409_13
    {
        if (!(group_main_engine_1)) goto event_1409_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->flags & VISIBLE)) goto event_1409_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
    }
    event_1409_13_end: ;
}
void Frames::event_func_2663()
{
    // event 1410_13
    {
        if (!(group_main_engine_1)) goto event_1410_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->flags & VISIBLE) goto event_1410_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
    }
    event_1410_13_end: ;
}
void Frames::event_func_2664()
{
    // event 1411_13
    {
        if (!(group_main_engine_1)) goto event_1411_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1411_13_end;
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1411_13_end: ;
}
void Frames::event_func_2665()
{
    // event 1412_13
    {
        if (!(group_main_engine_1)) goto event_1412_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1412_13_end;
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1412_13_end: ;
}
void Frames::event_func_2666()
{
    // event 1413_13
    {
        if (!(group_main_engine_1)) goto event_1413_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1413_13_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1413_13_end: ;
}
void Frames::event_func_2667()
{
    // event 1414_13
    {
        if (!(group_main_engine_1)) goto event_1414_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1414_13_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1414_13_end: ;
}
void Frames::event_func_2668()
{
    // event 1415_13
    {
        if (!(group_main_engine_1)) goto event_1415_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1415_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1415_13_end: ;
}
void Frames::event_func_2669()
{
    // event 1416_13
    {
        if (!(group_main_engine_1)) goto event_1416_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 0));
        }
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64+((Active*)*it)->alterables->values.get(0)*2);
        }
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1416_13_end: ;
}
void Frames::event_func_2670()
{
    // event 1420_13
    {
        if (!(group_main_engine_1)) goto event_1420_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1420_13_end;
        media.play_id(SOUND_BOUNCESHOT_235, global_values->get_int(3)%MathHelper()%4+5-1);
        FrameObject * single_instance_1420_13_0; single_instance_1420_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1420_13_0 == NULL)
                    single_instance_1420_13_0 = new_obj;
            }
        }
        if (single_instance_1420_13_0 == NULL) {
            single_instance_1420_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1420_13_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
            ((Active*)*it)->alterables->values.sub(10, 1);
            ((Active*)*it)->alterables->values.set(11, atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(11)+randrange_event(91)*((Active*)*it)->alterables->values.get(12)+180);
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(11), 0);
            ((Active*)*it)->alterables->values.set(7, 0-((Active*)*it)->alterables->values.get(10)*10);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1420_13_end: ;
}
void Frames::event_func_2671()
{
    // event 1421_13
    {
        if (!(group_main_engine_1)) goto event_1421_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1421_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(11)+12*((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(11), 0);
        }
    }
    event_1421_13_end: ;
}
void Frames::event_func_2672()
{
    // event 1422_13
    {
        if (!(group_main_engine_1)) goto event_1422_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1422_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1422_13_end: ;
}
void Frames::event_func_2673()
{
    // event 1423_13
    {
        if (!(group_main_engine_1)) goto event_1423_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1423_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1423_13_0; single_instance_1423_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1423_13_0 == NULL)
                    single_instance_1423_13_0 = new_obj;
            }
        }
        if (single_instance_1423_13_0 == NULL) {
            single_instance_1423_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1423_13_0->destroy();
        }
    }
    event_1423_13_end: ;
}
void Frames::event_func_2674()
{
    // event 1424_13
    {
        if (!(group_main_engine_1)) goto event_1424_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1424_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
    }
    event_1424_13_end: ;
}
void Frames::event_func_2675()
{
    // event 1426_13
    {
        if (!(group_main_engine_1)) goto event_1426_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1426_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        FrameObject * single_instance_1426_13_0; single_instance_1426_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1426_13_0 == NULL)
                    single_instance_1426_13_0 = new_obj;
            }
        }
        if (single_instance_1426_13_0 == NULL) {
            single_instance_1426_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1426_13_0->destroy();
        }
    }
    event_1426_13_end: ;
}
void Frames::event_func_2676()
{
    // event 1427_13
    {
        if (!(group_main_engine_1)) goto event_1427_13_end;
        if (!((((Active*)get_instance(effectsspadeimage_338_instances, default_active_instance))->get_direction()) > (1))) goto event_1427_13_end;
        if (!((((Active*)get_instance(effectsspadeimage_338_instances, default_active_instance))->get_direction()) < (8))) goto event_1427_13_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0)*4);
        }
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.2+((Active*)*it)->alterables->values.get(0)*0.05);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-12);
        }
    }
    event_1427_13_end: ;
}
void Frames::event_func_2677()
{
    // event 1428_13
    {
        if (!(group_main_engine_1)) goto event_1428_13_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (32))) { it.deselect(); continue; }
        }
        if (!effectsspadeimage_338_instances.has_selection()) goto event_1428_13_end;
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1428_13_end: ;
}
void Frames::event_func_2678()
{
    // event 1429_13
    {
        if (!(group_main_engine_1)) goto event_1429_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1429_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1429_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (4))) goto event_1429_13_end;
        if (not_always_1429_13 > loop_count) {
            not_always_1429_13 = loop_count + 2;
            goto event_1429_13_end;
        }
        not_always_1429_13 = loop_count + 2;
        FrameObject * single_instance_1429_13_0; single_instance_1429_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1429_13_0 == NULL)
                    single_instance_1429_13_0 = new_obj;
            }
        }
        if (single_instance_1429_13_0 == NULL) {
            single_instance_1429_13_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1429_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1429_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1429_13_0))->set_direction(pick_random(3, 8, 9, 10));
    }
    event_1429_13_end: ;
}
void Frames::event_func_2679()
{
    // event 1430_13
    {
        if (!(group_main_engine_1)) goto event_1430_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1430_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1430_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (4))) goto event_1430_13_end;
        if (not_always_1430_13 > loop_count) {
            not_always_1430_13 = loop_count + 2;
            goto event_1430_13_end;
        }
        not_always_1430_13 = loop_count + 2;
        FrameObject * single_instance_1430_13_0; single_instance_1430_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1430_13_0 == NULL)
                    single_instance_1430_13_0 = new_obj;
            }
        }
        if (single_instance_1430_13_0 == NULL) {
            single_instance_1430_13_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1430_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1430_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1430_13_0))->set_direction(pick_random(3, 6, 7, 8));
    }
    event_1430_13_end: ;
}
void Frames::event_func_2680()
{
    // event 1431_13
    {
        if (!(group_main_engine_1)) goto event_1431_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1431_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (47))) goto event_1431_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1431_13_end;
        if (not_always_1431_13 > loop_count) {
            not_always_1431_13 = loop_count + 2;
            goto event_1431_13_end;
        }
        not_always_1431_13 = loop_count + 2;
        FrameObject * single_instance_1431_13_0; single_instance_1431_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 14;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1431_13_0 == NULL)
                    single_instance_1431_13_0 = new_obj;
            }
        }
        if (single_instance_1431_13_0 == NULL) {
            single_instance_1431_13_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1431_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1431_13_0))->get_movement()->set_speed(0);
        ((Active*)((Active*)single_instance_1431_13_0))->set_direction(randrange(32));
        ((Active*)((Active*)single_instance_1431_13_0))->set_x(((Active*)single_instance_1431_13_0)->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*16);
        ((Active*)((Active*)single_instance_1431_13_0))->set_scale(0.75);
        ((Active*)((Active*)single_instance_1431_13_0))->force_speed(50);
    }
    event_1431_13_end: ;
}
void Frames::event_func_2681()
{
    // event 1432_13
    {
        if (!(group_main_engine_1)) goto event_1432_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1432_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1432_13_end;
        FrameObject * single_instance_1432_13_0; single_instance_1432_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1432_13_0 == NULL)
                    single_instance_1432_13_0 = new_obj;
            }
        }
        if (single_instance_1432_13_0 == NULL) {
            single_instance_1432_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1432_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1432_13_0))->set_x(((Active*)single_instance_1432_13_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1432_13_0))->set_y(((Active*)single_instance_1432_13_0)->get_y()-8+randrange_event(17));
    }
    event_1432_13_end: ;
}
void Frames::event_func_2682()
{
    // event 1433_13
    {
        if (!(group_main_engine_1)) goto event_1433_13_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1433_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1433_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (23))) goto event_1433_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_1433_13_end;
        if (not_always_1433_13 > loop_count) {
            not_always_1433_13 = loop_count + 2;
            goto event_1433_13_end;
        }
        not_always_1433_13 = loop_count + 2;
        FrameObject * single_instance_1433_13_0; single_instance_1433_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1433_13_0 == NULL)
                    single_instance_1433_13_0 = new_obj;
            }
        }
        if (single_instance_1433_13_0 == NULL) {
            single_instance_1433_13_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1433_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1433_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1433_13_0))->set_direction(pick_random(3, 8, 9, 10));
    }
    event_1433_13_end: ;
}
void Frames::event_func_2683()
{
    // event 1434_13
    {
        if (!(group_main_engine_1)) goto event_1434_13_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1434_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1434_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (23))) goto event_1434_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_1434_13_end;
        if (not_always_1434_13 > loop_count) {
            not_always_1434_13 = loop_count + 2;
            goto event_1434_13_end;
        }
        not_always_1434_13 = loop_count + 2;
        FrameObject * single_instance_1434_13_0; single_instance_1434_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1434_13_0 == NULL)
                    single_instance_1434_13_0 = new_obj;
            }
        }
        if (single_instance_1434_13_0 == NULL) {
            single_instance_1434_13_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1434_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1434_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1434_13_0))->set_direction(pick_random(3, 6, 7, 8));
    }
    event_1434_13_end: ;
}
void Frames::event_func_2684()
{
    // event 1435_13
    {
        if (!(group_main_engine_1)) goto event_1435_13_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1435_13_end: ;
}
void Frames::event_func_2685()
{
    // event 1436_13
    {
        if (!(group_main_engine_1)) goto event_1436_13_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!effectsdebris_336_instances.has_selection()) goto event_1436_13_end;
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1436_13_end: ;
}
void Frames::event_func_2686()
{
    // event 1440_13
    {
        if (!(group_main_engine_1)) goto event_1440_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1440_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
        }
    }
    event_1440_13_end: ;
}
void Frames::event_func_2687()
{
    // event 1441_13
    {
        if (!(group_main_engine_1)) goto event_1441_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1441_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-(sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.add(5, 4);
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1441_13_end: ;
}
void Frames::event_func_2688()
{
    // event 1442_13
    {
        if (!(group_main_engine_1)) goto event_1442_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1442_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1442_13_end: ;
}
void Frames::event_func_2689()
{
    // event 1443_13
    {
        if (!(group_main_engine_1)) goto event_1443_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1443_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1443_13_end: ;
}
void Frames::event_func_2690()
{
    // event 1444_13
    {
        if (!(group_main_engine_1)) goto event_1444_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (1))) goto event_1444_13_end;
        if (!(((Active*)get_instance(playerothers_131_instances))->alterables->flags.is_off(10))) goto event_1444_13_end;
        {
            shieldflameback_332_instances.clear_selection();
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldflamefront_333_instances.clear_selection();
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldwater_335_instances.clear_selection();
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldearth_331_instances.clear_selection();
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldmagnetic_334_instances.clear_selection();
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldwood_330_instances.clear_selection();
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1444_13_end: ;
}
void Frames::event_func_2691()
{
    // event 1445_13
    {
        if (!(group_main_engine_1)) goto event_1445_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (1))) goto event_1445_13_end;
        if (!(((Active*)get_instance(playerothers_131_instances))->alterables->flags.is_off(10))) goto event_1445_13_end;
        FrameObject * single_instance_1445_13_0; single_instance_1445_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle1_317(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1445_13_0 == NULL)
                    single_instance_1445_13_0 = new_obj;
            }
        }
        if (single_instance_1445_13_0 == NULL) {
            single_instance_1445_13_0 = add_object(create_sparkle1_317(0, 0), 0);
            single_instance_1445_13_0->destroy();
        }
        FrameObject * single_instance_1445_13_1; single_instance_1445_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle2_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1445_13_1 == NULL)
                    single_instance_1445_13_1 = new_obj;
            }
        }
        if (single_instance_1445_13_1 == NULL) {
            single_instance_1445_13_1 = add_object(create_sparkle2_350(0, 0), 0);
            single_instance_1445_13_1->destroy();
        }
        FrameObject * single_instance_1445_13_2; single_instance_1445_13_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle3_351(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1445_13_2 == NULL)
                    single_instance_1445_13_2 = new_obj;
            }
        }
        if (single_instance_1445_13_2 == NULL) {
            single_instance_1445_13_2 = add_object(create_sparkle3_351(0, 0), 0);
            single_instance_1445_13_2->destroy();
        }
        FrameObject * single_instance_1445_13_3; single_instance_1445_13_3 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle4_352(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1445_13_3 == NULL)
                    single_instance_1445_13_3 = new_obj;
            }
        }
        if (single_instance_1445_13_3 == NULL) {
            single_instance_1445_13_3 = add_object(create_sparkle4_352(0, 0), 0);
            single_instance_1445_13_3->destroy();
        }
        ((Active*)((Active*)single_instance_1445_13_0))->alterables->values.set(2, 20);
        ((Active*)((Active*)single_instance_1445_13_0))->alterables->values.set(3, 0);
        ((Active*)((Active*)single_instance_1445_13_1))->alterables->values.set(2, 20);
        ((Active*)((Active*)single_instance_1445_13_1))->alterables->values.set(3, 180);
        ((Active*)((Active*)single_instance_1445_13_2))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_1445_13_2))->alterables->values.set(3, 0);
        ((Active*)((Active*)single_instance_1445_13_3))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_1445_13_3))->alterables->values.set(3, 180);
        ((Active*)get_instance(playerothers_131_instances))->alterables->flags.enable(10);
    }
    event_1445_13_end: ;
}
void Frames::event_func_2692()
{
    // event 1446_13
    {
        if (!(group_main_engine_1)) goto event_1446_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (1))) goto event_1446_13_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1446_13_end;
        sparkle5_353_instances.empty_selection();
        // select single: false true false
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator p_it(sparkle1_317_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_353(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_353_instances.add_back();
            }
        }
        // select single: false true true
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator p_it(sparkle2_350_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_353(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_353_instances.add_back();
            }
        }
        // select single: false true true
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator p_it(sparkle3_351_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_353(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_353_instances.add_back();
            }
        }
        // select single: false true true
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator p_it(sparkle4_352_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_353(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_353_instances.add_back();
            }
        }
    }
    event_1446_13_end: ;
}
void Frames::event_func_2693()
{
    // event 1447_13
    {
        if (!(group_main_engine_1)) goto event_1447_13_end;
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1447_13_end: ;
}
void Frames::event_func_2694()
{
    // event 1448_13
    {
        if (!(group_main_engine_1)) goto event_1448_13_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1448_13_end;
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
    }
    event_1448_13_end: ;
}
void Frames::event_func_2695()
{
    // event 1449_13
    {
        if (!(group_main_engine_1)) goto event_1449_13_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1449_13_end;
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
    }
    event_1449_13_end: ;
}
void Frames::event_func_2696()
{
    // event 1450_13
    {
        if (!(group_main_engine_1)) goto event_1450_13_end;
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_1450_13_end: ;
}
void Frames::event_func_2697()
{
    // event 1451_13
    {
        if (!(group_main_engine_1)) goto event_1451_13_end;
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+10);
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+10);
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+7);
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+7);
        }
    }
    event_1451_13_end: ;
}
void Frames::event_func_2698()
{
    // event 1452_13
    {
        if (!(group_main_engine_1)) goto event_1452_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1452_13_end;
        qualifier_6.clear_selection();
        for (QualifierIterator it(qualifier_6); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->flags.disable(10);
    }
    event_1452_13_end: ;
}
void Frames::event_func_2699()
{
    // event 1453_13
    {
        if (!(group_main_engine_1)) goto event_1453_13_end;
        obj1up_354_instances.clear_selection();
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1453_13_end: ;
}
void Frames::event_func_2700()
{
    // event 1454_13
    {
        if (!(group_main_engine_1)) goto event_1454_13_end;
        obj1up_354_instances.clear_selection();
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (26))) { it.deselect(); continue; }
        }
        if (!obj1up_354_instances.has_selection()) goto event_1454_13_end;
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)*it);
            if (parent == NULL) goto pos_end_1454_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 1);
            pos_end_1454_13_0: ;
        }
    }
    event_1454_13_end: ;
}
void Frames::event_func_2701()
{
    // event 1455_13
    {
        if (!(group_main_engine_1)) goto event_1455_13_end;
        obj1up_354_instances.clear_selection();
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (32))) { it.deselect(); continue; }
        }
        if (!obj1up_354_instances.has_selection()) goto event_1455_13_end;
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1455_13_end: ;
}
void Frames::event_func_2702()
{
    // event 1456_13
    {
        if (!(group_main_engine_1)) goto event_1456_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1456_13_end;
        if (not_always_1456_13 > loop_count) {
            not_always_1456_13 = loop_count + 2;
            goto event_1456_13_end;
        }
        not_always_1456_13 = loop_count + 2;
        FrameObject * single_instance_1456_13_0; single_instance_1456_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1456_13_0 == NULL)
                    single_instance_1456_13_0 = new_obj;
            }
        }
        if (single_instance_1456_13_0 == NULL) {
            single_instance_1456_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1456_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1456_13_0))->set_direction(12);
    }
    event_1456_13_end: ;
}
void Frames::event_func_2703()
{
    // event 1457_13
    {
        if (!(group_main_engine_1)) goto event_1457_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1457_13_end;
        if (not_always_1457_13 > loop_count) {
            not_always_1457_13 = loop_count + 2;
            goto event_1457_13_end;
        }
        not_always_1457_13 = loop_count + 2;
        FrameObject * single_instance_1457_13_0; single_instance_1457_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1457_13_0 == NULL)
                    single_instance_1457_13_0 = new_obj;
            }
        }
        if (single_instance_1457_13_0 == NULL) {
            single_instance_1457_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1457_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1457_13_0))->set_direction(20);
    }
    event_1457_13_end: ;
}
void Frames::event_func_2704()
{
    // event 1458_13
    {
        if (!(group_main_engine_1)) goto event_1458_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1458_13_end;
        if (not_always_1458_13 > loop_count) {
            not_always_1458_13 = loop_count + 2;
            goto event_1458_13_end;
        }
        not_always_1458_13 = loop_count + 2;
        FrameObject * single_instance_1458_13_0; single_instance_1458_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1458_13_0 == NULL)
                    single_instance_1458_13_0 = new_obj;
            }
        }
        if (single_instance_1458_13_0 == NULL) {
            single_instance_1458_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1458_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1458_13_0))->set_direction(28);
    }
    event_1458_13_end: ;
}
void Frames::event_func_2705()
{
    // event 1459_13
    {
        if (!(group_main_engine_1)) goto event_1459_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1459_13_end;
        if (not_always_1459_13 > loop_count) {
            not_always_1459_13 = loop_count + 2;
            goto event_1459_13_end;
        }
        not_always_1459_13 = loop_count + 2;
        FrameObject * single_instance_1459_13_0; single_instance_1459_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1459_13_0 == NULL)
                    single_instance_1459_13_0 = new_obj;
            }
        }
        if (single_instance_1459_13_0 == NULL) {
            single_instance_1459_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1459_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1459_13_0))->set_direction(4);
    }
    event_1459_13_end: ;
}
void Frames::event_func_2706()
{
    // event 1463_13
    bool or_result_1463_13 = false;
    bool or_temp_result_1463_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1463_13_0_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto or_event_1463_13_0_end;
        or_result_1463_13 = true;
        or_temp_result_1463_13_0 = true;
    }
    or_event_1463_13_0_end: ;
    cameratriggerboss_441_instances.clear_saved_selection();
    if (or_temp_result_1463_13_0) {
        cameratriggerboss_441_instances.save_selection();
    }
    // event 1463_13
    bool or_temp_result_1463_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1463_13_1_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto or_event_1463_13_1_end;
        or_result_1463_13 = true;
        or_temp_result_1463_13_1 = true;
    }
    or_event_1463_13_1_end: ;
    cameralimitbossleft_438_instances.clear_saved_selection();
    if (or_temp_result_1463_13_1) {
        cameralimitbossleft_438_instances.save_selection();
    }
    // event 1463_13
    bool or_temp_result_1463_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1463_13_2_end;
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossright_439_instances.has_selection()) goto or_event_1463_13_2_end;
        or_result_1463_13 = true;
        or_temp_result_1463_13_2 = true;
    }
    or_event_1463_13_2_end: ;
    cameralimitbossright_439_instances.clear_saved_selection();
    if (or_temp_result_1463_13_2) {
        cameralimitbossright_439_instances.save_selection();
    }
    // event 1463_13
    bool or_temp_result_1463_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1463_13_3_end;
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossbottom_437_instances.has_selection()) goto or_event_1463_13_3_end;
        or_result_1463_13 = true;
        or_temp_result_1463_13_3 = true;
    }
    or_event_1463_13_3_end: ;
    cameralimitbossbottom_437_instances.clear_saved_selection();
    if (or_temp_result_1463_13_3) {
        cameralimitbossbottom_437_instances.save_selection();
    }
    // event 1463_13
    bool or_temp_result_1463_13_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1463_13_4_end;
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbosstop_440_instances.has_selection()) goto or_event_1463_13_4_end;
        or_result_1463_13 = true;
        or_temp_result_1463_13_4 = true;
        or_event_1463_13_4_end: ;
        cameralimitbosstop_440_instances.clear_saved_selection();
        if (or_temp_result_1463_13_4) {
            cameralimitbosstop_440_instances.save_selection();
        }
        if (!or_result_1463_13) goto or_final_or_event_1463_13_4_end;
        cameratriggerboss_441_instances.empty_selection();
        cameralimitbosstop_440_instances.empty_selection();
        cameralimitbossbottom_437_instances.empty_selection();
        cameralimitbossleft_438_instances.empty_selection();
        cameralimitbossright_439_instances.empty_selection();
        if (or_temp_result_1463_13_0) {
            cameratriggerboss_441_instances.restore_selection();
        }
        if (or_temp_result_1463_13_1) {
            cameralimitbossleft_438_instances.restore_selection();
        }
        if (or_temp_result_1463_13_3) {
            cameralimitbossbottom_437_instances.restore_selection();
        }
        if (or_temp_result_1463_13_4) {
            cameralimitbosstop_440_instances.restore_selection();
        }
        if (or_temp_result_1463_13_2) {
            cameralimitbossright_439_instances.restore_selection();
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1463_13_4_end: ;
}
void Frames::event_func_2707()
{
    // event 1464_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1464_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1464_13_end;
        if (!((global_values->get(4)) < (10))) goto event_1464_13_end;
        if (not_always_1464_13 > loop_count) {
            not_always_1464_13 = loop_count + 2;
            goto event_1464_13_end;
        }
        not_always_1464_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1464_13_end: ;
}
void Frames::event_func_2708()
{
    // event 1465_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1465_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1465_13_end;
        if (!((global_values->get(4)) >= (10))) goto event_1465_13_end;
        if (not_always_1465_13 > loop_count) {
            not_always_1465_13 = loop_count + 2;
            goto event_1465_13_end;
        }
        not_always_1465_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1465_13_end: ;
}
void Frames::event_func_2709()
{
    // event 1466_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1466_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1466_13_end;
        if (not_always_1466_13 > loop_count) {
            not_always_1466_13 = loop_count + 2;
            goto event_1466_13_end;
        }
        not_always_1466_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+(106-global_values->get(19)*53)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1466_13_end: ;
}
void Frames::event_func_2710()
{
    // event 1467_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1467_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_1467_13_end;
        if (not_always_1467_13 > loop_count) {
            not_always_1467_13 = loop_count + 2;
            goto event_1467_13_end;
        }
        not_always_1467_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_1467_13_end: ;
}
void Frames::event_func_2711()
{
    // event 1468_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1468_13_end;
        {
            if (loops == NULL) goto dynamic_1468_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_camera_mode_81+number_to_string(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)));
            if (dyn_it == (*loops).end()) goto dynamic_1468_13_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_1468_13_0_end: ;
        // {}
        // {}
    }
    event_1468_13_end: ;
}
void Frames::event_func_2712()
{
    // event 1496_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1496_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1496_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1496_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
    }
    event_1496_13_end: ;
}
void Frames::event_func_2713()
{
    // event 1497_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1497_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1497_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1497_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-2, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_1497_13_end: ;
}
