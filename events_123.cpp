#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9978()
{
    // event 1648_40
    {
        if (!(group_main_engine_1)) goto event_1648_40_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1648_40_end;
        FrameObject * single_instance_1648_40_0; single_instance_1648_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1648_40_0 == NULL)
                    single_instance_1648_40_0 = new_obj;
            }
        }
        if (single_instance_1648_40_0 == NULL) {
            single_instance_1648_40_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1648_40_0->destroy();
        }
        FrameObject * single_instance_1648_40_1; single_instance_1648_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1648_40_1 == NULL)
                    single_instance_1648_40_1 = new_obj;
            }
        }
        if (single_instance_1648_40_1 == NULL) {
            single_instance_1648_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1648_40_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2548, 2): 'enemysharktorpedo_2548_instances'}
    }
    event_1648_40_end: ;
}
void Frames::event_func_9979()
{
    // event 1658_40
    {
        if (!(group_main_engine_1)) goto event_1658_40_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto event_1658_40_end;
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+3)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-16+sin_deg(((Active*)*it)->alterables->values.get(3))*16);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1658_40_end: ;
}
void Frames::event_func_9980()
{
    // event 1659_40
    {
        if (!(group_main_engine_1)) goto event_1659_40_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto event_1659_40_end;
        {
            badnikgolemshot_1321_instances.clear_selection();
            SavedSelection extra_badnikgolemshot_1321_instances(badnikgolemshot_1321_instances);
            for (SavedIterator it(extra_badnikgolemshot_1321_instances); !it.end(); ++it) {
                foreach_instance_bbl = ((Active*)*it);
                foreach_bbl_40();
            }
        }
    }
    event_1659_40_end: ;
}
void Frames::event_func_9981()
{
    // event 1661_40
    {
        if (!(group_main_engine_1)) goto event_1661_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1661_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1661_40_end: ;
}
void Frames::event_func_9982()
{
    // event 1662_40
    {
        if (!(group_main_engine_1)) goto event_1662_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (270))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1662_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1662_40_end: ;
}
void Frames::event_func_9983()
{
    // event 1663_40
    bool or_result_1663_40 = false;
    bool or_temp_result_1663_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_40_0_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto or_event_1663_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybubblorbiter_2568_instances, qualifier_7)) goto or_event_1663_40_0_end;
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto or_event_1663_40_0_end;
        or_result_1663_40 = true;
        or_temp_result_1663_40_0 = true;
    }
    or_event_1663_40_0_end: ;
    enemybubblorbiter_2568_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1663_40_0) {
        enemybubblorbiter_2568_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1663_40
    bool or_temp_result_1663_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_40_1_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto or_event_1663_40_1_end;
        or_result_1663_40 = true;
        or_temp_result_1663_40_1 = true;
        or_event_1663_40_1_end: ;
        if (or_temp_result_1663_40_1) {
            enemybubblorbiter_2568_instances.save_selection();
        }
        if (!or_result_1663_40) goto or_final_or_event_1663_40_1_end;
        qualifier_7.empty_selection();
        enemybubblorbiter_2568_instances.empty_selection();
        if (or_temp_result_1663_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1663_40_0 || or_temp_result_1663_40_1) {
            enemybubblorbiter_2568_instances.restore_selection();
        }
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1663_40_0; single_instance_1663_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybubblorbiter_2568_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_40_0 == NULL)
                    single_instance_1663_40_0 = new_obj;
            }
        }
        if (single_instance_1663_40_0 == NULL) {
            single_instance_1663_40_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1663_40_0->destroy();
        }
        FrameObject * single_instance_1663_40_1; single_instance_1663_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybubblorbiter_2568_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_40_1 == NULL)
                    single_instance_1663_40_1 = new_obj;
            }
        }
        if (single_instance_1663_40_1 == NULL) {
            single_instance_1663_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1663_40_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1663_40_1_end: ;
}
void Frames::event_func_9984()
{
    // event 1664_40
    {
        if (!(group_main_engine_1)) goto event_1664_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1664_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6+sin_deg(((Active*)*it)->alterables->values.get(6))*6);
        }
    }
    event_1664_40_end: ;
}
void Frames::event_func_9985()
{
    // event 1665_40
    {
        if (!(group_main_engine_1)) goto event_1665_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1665_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6+sin_deg(((Active*)*it)->alterables->values.get(6))*6);
        }
    }
    event_1665_40_end: ;
}
void Frames::event_func_9986()
{
    // event 1669_40
    {
        if (!(group_main_engine_1)) goto event_1669_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (1))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1669_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        badnikgolemshot2_1322_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(badnikgolemshot_1321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + -6, parent->y + -6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + 6, parent->y + -6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + 6, parent->y + 6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + -6, parent->y + 6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
        }
        FrameObject * single_instance_1669_40_1; single_instance_1669_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(badnikgolemshot_1321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1669_40_1 == NULL)
                    single_instance_1669_40_1 = new_obj;
            }
        }
        if (single_instance_1669_40_1 == NULL) {
            single_instance_1669_40_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1669_40_1->destroy();
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1669_40_end: ;
}
void Frames::event_func_9987()
{
    // event 1670_40
    {
        if (!(group_main_engine_1)) goto event_1670_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1670_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->destroy();
        }
        badnikgolemshot2_1322_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(badnikgolemshot_1321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + -6, parent->y + -6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + 6, parent->y + -6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + 6, parent->y + 6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + -6, parent->y + 6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1670_40_1; single_instance_1670_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(badnikgolemshot_1321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1670_40_1 == NULL)
                    single_instance_1670_40_1 = new_obj;
            }
        }
        if (single_instance_1670_40_1 == NULL) {
            single_instance_1670_40_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1670_40_1->destroy();
        }
    }
    event_1670_40_end: ;
}
void Frames::event_func_9988()
{
    // event 1671_40
    {
        if (!(group_main_engine_1)) goto event_1671_40_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1671_40_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1671_40_end: ;
}
void Frames::event_func_9989()
{
    // event 1714_40
    {
        if (!(group_main_engine_1)) goto event_1714_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_1714_40_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1714_40_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1842, 502, 2099, 699)) == (0))) goto event_1714_40_end;
        if (!((objects_in_zone(player_406_instances, 5020, 1424, 5277, 1621)) == (0))) goto event_1714_40_end;
        if (!((objects_in_zone(player_406_instances, 6616, 1399, 6873, 1596)) == (0))) goto event_1714_40_end;
        if (!((objects_in_zone(player_406_instances, 6695, 405, 8138, 772)) == (0))) goto event_1714_40_end;
        if (!((objects_in_zone(player_406_instances, 8000, 1482, 9731, 1710)) == (0))) goto event_1714_40_end;
        if (!((objects_in_zone(player_406_instances, 10342, 1471, 14800, 1764)) == (0))) goto event_1714_40_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1714_40_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1714_40_end: ;
}
void Frames::event_func_9990()
{
    // event 1721_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1721_40_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1721_40_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
    }
    event_1721_40_end: ;
}
void Frames::event_func_9991()
{
    // event 1723_40
    {
        if (!(group_main_engine_1)) goto event_1723_40_end;
        if (!((global_values->get(4)) < (2))) goto event_1723_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (820))) goto event_1723_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7050))) goto event_1723_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7250))) goto event_1723_40_end;
        global_values->set(4, 2);
        global_values->set(5, 7080);
        global_values->set(6, 790);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1723_40_end: ;
}
void Frames::event_func_9992()
{
    // event 1724_40
    {
        if (!(group_main_engine_1)) goto event_1724_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->set_y(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(2, (((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(2)+2)%MathHelper()%360);
        ((Active*)get_instance(bosshovercop_2457_instances))->set_x(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(0, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->move_front(((Active*)get_instance(bosshovercop_2457_instances)));
        {
            bosshovercopturbine1_2458_instances.clear_selection();
            ObjectIterator other_it(bosshovercopturbine1_2458_instances);
            bosshovercopsiren1_2461_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1724_40_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1724_40_0_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2458_instances);
            bosshovercopsiren2_2462_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1724_40_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1724_40_1_end: ;
        ((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->move_back(((Active*)get_instance(bosshovercop_2457_instances)));
        {
            bosshovercopturbine2_2456_instances.clear_selection();
            ObjectIterator other_it(bosshovercopturbine2_2456_instances);
            bosshovercopsiren4_2454_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1724_40_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1724_40_2_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2456_instances);
            bosshovercopsiren3_2455_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1724_40_3_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1724_40_3_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2458_instances);
            bosshovercoppropellor_2459_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1724_40_4_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1724_40_4_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2456_instances);
            bosshovercoppropellor2_2460_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1724_40_5_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1724_40_5_end: ;
        ((Active*)get_instance(bosshovercophook2_2565_instances))->move_back(((Active*)get_instance(bosshovercop_2457_instances)));
        ((Active*)get_instance(bosshovercophook2_2565_instances))->set_x(((Active*)get_instance(bosshovercop_2457_instances))->get_x());
        ((Active*)get_instance(bosshovercophook2_2565_instances))->set_y(((Active*)get_instance(bosshovercop_2457_instances))->get_box_index(3)+((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(9));
    }
    event_1724_40_end: ;
}
void Frames::event_func_9993()
{
    // event 1725_40
    {
        if (!(group_main_engine_1)) goto event_1725_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1725_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1725_40_end;
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1725_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -52, parent->get_y() + -31);
            pos_end_1725_40_0: ;
        }
    }
    event_1725_40_end: ;
}
void Frames::event_func_9994()
{
    // event 1726_40
    {
        if (!(group_main_engine_1)) goto event_1726_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1726_40_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1726_40_end;
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1726_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 28, parent->get_y() + -31);
            pos_end_1726_40_0: ;
        }
    }
    event_1726_40_end: ;
}
void Frames::event_func_9995()
{
    // event 1727_40
    {
        if (!(group_main_engine_1)) goto event_1727_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1727_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1727_40_end;
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1727_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 52, parent->get_y() + -31);
            pos_end_1727_40_0: ;
        }
    }
    event_1727_40_end: ;
}
void Frames::event_func_9996()
{
    // event 1728_40
    {
        if (!(group_main_engine_1)) goto event_1728_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1728_40_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1728_40_end;
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1728_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -28, parent->get_y() + -31);
            pos_end_1728_40_0: ;
        }
    }
    event_1728_40_end: ;
}
void Frames::event_func_9997()
{
    // event 1729_40
    {
        if (!(group_main_engine_1)) goto event_1729_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1729_40_end;
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1729_40_0: ;
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_40_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1729_40_1: ;
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_40_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1729_40_2: ;
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_40_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1729_40_3: ;
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_40_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1729_40_4: ;
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_40_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1729_40_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->set_direction(0);
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_direction(0);
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1729_40_6;
            ((Active*)get_instance(levelhovercraftlight_2576_instances))->set_global_position(parent->get_x() + 54, parent->get_y() + 32);
            pos_end_1729_40_6: ;
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->set_direction(0);
    }
    event_1729_40_end: ;
}
void Frames::event_func_9998()
{
    // event 1730_40
    {
        if (!(group_main_engine_1)) goto event_1730_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1730_40_end;
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1730_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1730_40_0: ;
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1730_40_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1730_40_1: ;
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1730_40_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1730_40_2: ;
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1730_40_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1730_40_3: ;
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1730_40_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1730_40_4: ;
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1730_40_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1730_40_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->set_direction(16);
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_direction(16);
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1730_40_6;
            ((Active*)get_instance(levelhovercraftlight_2576_instances))->set_global_position(parent->get_x() + -54, parent->get_y() + 32);
            pos_end_1730_40_6: ;
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->set_direction(16);
    }
    event_1730_40_end: ;
}
void Frames::event_func_9999()
{
    // event 1731_40
    {
        if (!(group_main_engine_1)) goto event_1731_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)get_single(bosshovercopturbine1_2458_instances, it.current_index, default_active_instance))->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1731_40_end: ;
}
void Frames::event_func_10000()
{
    // event 1732_40
    {
        if (!(group_main_engine_1)) goto event_1732_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1732_40_end;
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1732_40_end: ;
}
void Frames::event_func_10001()
{
    // event 1733_40
    {
        if (!(group_main_engine_1)) goto event_1733_40_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1733_40_end;
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1733_40_end: ;
}
void Frames::event_func_10002()
{
    // event 1734_40
    {
        if (!(group_main_engine_1)) goto event_1734_40_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bosshovercop_2457_instances))->get_x()))) goto event_1734_40_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bosshovercop_2457_instances))->get_y()-100))) goto event_1734_40_end;
        if (once_condition_1734_40) goto event_1734_40_end;
        once_condition_1734_40 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = true;
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+1, 9));
    }
    event_1734_40_end: ;
}
void Frames::event_func_10003()
{
    // event 1735_40
    {
        if (!(group_main_engine_1)) goto event_1735_40_end;
        if (!(((Active*)get_instance(playericedeath_2566_instances))->flags & VISIBLE)) goto event_1735_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1735_40_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
    }
    event_1735_40_end: ;
}
void Frames::event_func_10004()
{
    // event 1736_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1736_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-500))) goto event_1736_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1736_40_end;
        if (once_condition_1736_40) goto event_1736_40_end;
        once_condition_1736_40 = true;
        media.play_id(SOUND_POLICE_279, -1, 1);
    }
    event_1736_40_end: ;
}
void Frames::event_func_10005()
{
    // event 1737_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1737_40_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1737_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1737_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1737_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-400))) goto event_1737_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1737_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) goto event_1737_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) > (0))) goto event_1737_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
        FrameObject * single_instance_1737_40_0; single_instance_1737_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2557(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1737_40_0 == NULL)
                    single_instance_1737_40_0 = new_obj;
            }
        }
        if (single_instance_1737_40_0 == NULL) {
            single_instance_1737_40_0 = add_object(create_bosshovercopchargeglow_2557(0, 0), 0);
            single_instance_1737_40_0->destroy();
        }
    }
    event_1737_40_end: ;
}
void Frames::event_func_10006()
{
    // event 1738_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1738_40_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1738_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1738_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1738_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1738_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+400))) goto event_1738_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) goto event_1738_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) > (0))) goto event_1738_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
        FrameObject * single_instance_1738_40_0; single_instance_1738_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2557(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1738_40_0 == NULL)
                    single_instance_1738_40_0 = new_obj;
            }
        }
        if (single_instance_1738_40_0 == NULL) {
            single_instance_1738_40_0 = add_object(create_bosshovercopchargeglow_2557(0, 0), 0);
            single_instance_1738_40_0->destroy();
        }
    }
    event_1738_40_end: ;
}
void Frames::event_func_10007()
{
    // event 1739_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1739_40_end;
        bosshovercopchargeglow_2557_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosshovercop_2457_instances))->get_direction());
        }
        for (ObjectIterator it(bosshovercopchargeglow_2557_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1739_40_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1739_40_0: ;
        }
    }
    event_1739_40_end: ;
}
void Frames::event_func_10008()
{
    // event 1740_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1740_40_end;
        bosshovercopchargeglow_2557_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2557_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosshovercopchargeglow_2557_instances.has_selection()) goto event_1740_40_end;
        FrameObject * single_instance_1740_40_0; single_instance_1740_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopchargeglow_2557_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2555(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1740_40_0 == NULL)
                    single_instance_1740_40_0 = new_obj;
            }
        }
        if (single_instance_1740_40_0 == NULL) {
            single_instance_1740_40_0 = add_object(create_bossicecrystal_2555(0, 0), 0);
            single_instance_1740_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1740_40_0))->alterables->values.set(2, (3+randrange_event(30)*0.1)*((Active*)get_single(bosshovercopchargeglow_2557_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1740_40_0))->alterables->values.set(3, -5);
        for (ObjectIterator it(bosshovercopchargeglow_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1740_40_end: ;
}
void Frames::event_func_10009()
{
    // event 1741_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1741_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) <= (0))) goto event_1741_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(7, 1);
    }
    event_1741_40_end: ;
}
void Frames::event_func_10010()
{
    // event 1742_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1742_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) == (-100))) goto event_1742_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) == (0))) goto event_1742_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(8, 1);
        FrameObject * single_instance_1742_40_0; single_instance_1742_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2565_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicemissile_2558(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1742_40_0 == NULL)
                    single_instance_1742_40_0 = new_obj;
            }
        }
        if (single_instance_1742_40_0 == NULL) {
            single_instance_1742_40_0 = add_object(create_bossicemissile_2558(0, 0), 0);
            single_instance_1742_40_0->destroy();
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1742_40_end: ;
}
void Frames::event_func_10011()
{
    // event 1743_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1743_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) == (1))) goto event_1743_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(9, 2);
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2565_instances));
            if (parent == NULL) goto pos_end_1743_40_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1743_40_0: ;
        }
        ((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->move_back(((Active*)get_instance(bosshovercophook2_2565_instances)));
    }
    event_1743_40_end: ;
}
void Frames::event_func_10012()
{
    // event 1744_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1744_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) == (1))) goto event_1744_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(9)) >= (0))) goto event_1744_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(8, 1);
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1744_40_end: ;
}
void Frames::event_func_10013()
{
    // event 1745_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1745_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) > (1))) goto event_1745_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) < (30))) goto event_1745_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2565_instances));
            if (parent == NULL) goto pos_end_1745_40_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1745_40_0: ;
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(8, 1);
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)*2);
        }
    }
    event_1745_40_end: ;
}
void Frames::event_func_10014()
{
    // event 1746_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1746_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) == (30))) goto event_1746_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(8, 1);
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1746_40_end: ;
}
void Frames::event_func_10015()
{
    // event 1747_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1747_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) > (30))) goto event_1747_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) < (60))) goto event_1747_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(8, 1);
    }
    event_1747_40_end: ;
}
void Frames::event_func_10016()
{
    // event 1748_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1748_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) >= (60))) goto event_1748_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(9, -2);
    }
    event_1748_40_end: ;
}
void Frames::event_func_10017()
{
    // event 1749_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1749_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(8)) >= (60))) goto event_1749_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(9)) <= (-56))) goto event_1749_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(14, 1);
    }
    event_1749_40_end: ;
}
void Frames::event_func_10018()
{
    // event 1750_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1750_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1750_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(14)) > (2))) goto event_1750_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.enable(6);
    }
    event_1750_40_end: ;
}
void Frames::event_func_10019()
{
    // event 1751_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1751_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(7)) < (-200))) goto event_1751_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(7, 4);
    }
    event_1751_40_end: ;
}
void Frames::event_func_10020()
{
    // event 1752_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1752_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+10))) goto event_1752_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) != (-1))) goto event_1752_40_end;
        bosshovercop_2457_instances.clear_selection();
        if (!check_not_overlap(bosshovercop_2457_instances, player_406_instances)) goto event_1752_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1752_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, -1);
    }
    event_1752_40_end: ;
}
void Frames::event_func_10021()
{
    // event 1753_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1753_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-10))) goto event_1753_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) != (1))) goto event_1753_40_end;
        bosshovercop_2457_instances.clear_selection();
        if (!check_not_overlap(bosshovercop_2457_instances, player_406_instances)) goto event_1753_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1753_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, 1);
    }
    event_1753_40_end: ;
}
void Frames::event_func_10022()
{
    // event 1754_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1754_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1754_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)) < (5))) goto event_1754_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1754_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)+0.2);
    }
    event_1754_40_end: ;
}
void Frames::event_func_10023()
{
    // event 1755_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1755_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1755_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)) > (-5))) goto event_1755_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1755_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)-0.2);
    }
    event_1755_40_end: ;
}
void Frames::event_func_10024()
{
    // event 1756_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1756_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_on(6))) goto event_1756_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)+0.2);
    }
    event_1756_40_end: ;
}
void Frames::event_func_10025()
{
    // event 1757_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1757_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1757_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(5)) > (0))) goto event_1757_40_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playericedeath_2566_instances))->set_visible(true);
    }
    event_1757_40_end: ;
}
void Frames::event_func_10026()
{
    // event 1758_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1758_40_end;
        if (!(((Active*)get_instance(playericedeath_2566_instances))->flags & VISIBLE)) goto event_1758_40_end;
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1758_40_0;
            ((Active*)get_instance(playericedeath_2566_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_40_0: ;
        }
        ((Active*)get_instance(playericedeath_2566_instances))->move_back();
    }
    event_1758_40_end: ;
}
void Frames::event_func_10027()
{
    // event 1759_40
    bool or_result_1759_40 = false;
    bool or_temp_result_1759_40_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto or_event_1759_40_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1759_40_0_end;
        playericedeath_2566_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playericedeath_2566_instances.has_selection()) goto or_event_1759_40_0_end;
        or_result_1759_40 = true;
        or_temp_result_1759_40_0 = true;
    }
    or_event_1759_40_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playericedeath_2566_instances.clear_saved_selection();
    if (or_temp_result_1759_40_0) {
        playermovementvalues_257_instances.save_selection();
        playericedeath_2566_instances.save_selection();
    }
    // event 1759_40
    bool or_temp_result_1759_40_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto or_event_1759_40_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1759_40_1_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto or_event_1759_40_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1759_40_1_end;
        playericedeath_2566_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playericedeath_2566_instances.has_selection()) goto or_event_1759_40_1_end;
        or_result_1759_40 = true;
        or_temp_result_1759_40_1 = true;
        or_event_1759_40_1_end: ;
        bosshovercop_2457_instances.clear_saved_selection();
        if (or_temp_result_1759_40_1) {
            playermovementvalues_257_instances.save_selection();
            bosshovercop_2457_instances.save_selection();
            playericedeath_2566_instances.save_selection();
        }
        if (!or_result_1759_40) goto or_final_or_event_1759_40_1_end;
        playermovementvalues_257_instances.empty_selection();
        playericedeath_2566_instances.empty_selection();
        bosshovercop_2457_instances.empty_selection();
        if (or_temp_result_1759_40_0 || or_temp_result_1759_40_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1759_40_1) {
            bosshovercop_2457_instances.restore_selection();
        }
        if (or_temp_result_1759_40_0 || or_temp_result_1759_40_1) {
            playericedeath_2566_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_1759_40_1_end: ;
}
void Frames::event_func_10028()
{
    // event 1760_40
    {
        if (!(group_main_engine_1)) goto event_1760_40_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1760_40_end;
        if (not_always_1760_40 > loop_count) {
            not_always_1760_40 = loop_count + 2;
            goto event_1760_40_end;
        }
        not_always_1760_40 = loop_count + 2;
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1760_40_end: ;
}
void Frames::event_func_10029()
{
    // event 1761_40
    bool or_result_1761_40 = false;
    bool or_temp_result_1761_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_40_0_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto or_event_1761_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bosshovercopturbine2_2456_instances, qualifier_7)) goto or_event_1761_40_0_end;
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto or_event_1761_40_0_end;
        or_result_1761_40 = true;
        or_temp_result_1761_40_0 = true;
    }
    or_event_1761_40_0_end: ;
    qualifier_7.clear_saved_selection();
    bosshovercopturbine2_2456_instances.clear_saved_selection();
    if (or_temp_result_1761_40_0) {
        qualifier_7.save_selection();
        bosshovercopturbine2_2456_instances.save_selection();
    }
    // event 1761_40
    bool or_temp_result_1761_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_40_1_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto or_event_1761_40_1_end;
        or_result_1761_40 = true;
        or_temp_result_1761_40_1 = true;
        or_event_1761_40_1_end: ;
        if (or_temp_result_1761_40_1) {
            bosshovercopturbine2_2456_instances.save_selection();
        }
        if (!or_result_1761_40) goto or_final_or_event_1761_40_1_end;
        bosshovercopturbine2_2456_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1761_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1761_40_0 || or_temp_result_1761_40_1) {
            bosshovercopturbine2_2456_instances.restore_selection();
        }
        FrameObject * single_instance_1761_40_0; single_instance_1761_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine2_2456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_40_0 == NULL)
                    single_instance_1761_40_0 = new_obj;
            }
        }
        if (single_instance_1761_40_0 == NULL) {
            single_instance_1761_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1761_40_0->destroy();
        }
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (2456, 2): 'bosshovercopturbine2_2456_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1761_40_1_end: ;
}
void Frames::event_func_10030()
{
    // event 1763_40
    {
        if (!(group_main_engine_1)) goto event_1763_40_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1763_40_end;
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1763_40_end: ;
}
void Frames::event_func_10031()
{
    // event 1764_40
    {
        if (!(group_main_engine_1)) goto event_1764_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1764_40_end;
        if (not_always_1764_40 > loop_count) {
            not_always_1764_40 = loop_count + 2;
            goto event_1764_40_end;
        }
        not_always_1764_40 = loop_count + 2;
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1764_40_end: ;
}
void Frames::event_func_10032()
{
    // event 1765_40
    bool or_result_1765_40 = false;
    bool or_temp_result_1765_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1765_40_0_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto or_event_1765_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bosshovercopturbine1_2458_instances, qualifier_7)) goto or_event_1765_40_0_end;
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto or_event_1765_40_0_end;
        or_result_1765_40 = true;
        or_temp_result_1765_40_0 = true;
    }
    or_event_1765_40_0_end: ;
    qualifier_7.clear_saved_selection();
    bosshovercopturbine1_2458_instances.clear_saved_selection();
    if (or_temp_result_1765_40_0) {
        bosshovercopturbine1_2458_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1765_40
    bool or_temp_result_1765_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1765_40_1_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto or_event_1765_40_1_end;
        or_result_1765_40 = true;
        or_temp_result_1765_40_1 = true;
        or_event_1765_40_1_end: ;
        if (or_temp_result_1765_40_1) {
            bosshovercopturbine1_2458_instances.save_selection();
        }
        if (!or_result_1765_40) goto or_final_or_event_1765_40_1_end;
        bosshovercopturbine1_2458_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1765_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1765_40_0 || or_temp_result_1765_40_1) {
            bosshovercopturbine1_2458_instances.restore_selection();
        }
        FrameObject * single_instance_1765_40_0; single_instance_1765_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine1_2458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1765_40_0 == NULL)
                    single_instance_1765_40_0 = new_obj;
            }
        }
        if (single_instance_1765_40_0 == NULL) {
            single_instance_1765_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1765_40_0->destroy();
        }
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (2458, 2): 'bosshovercopturbine1_2458_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1765_40_1_end: ;
}
void Frames::event_func_10033()
{
    // event 1767_40
    {
        if (!(group_main_engine_1)) goto event_1767_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1767_40_end;
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1767_40_end: ;
}
void Frames::event_func_10034()
{
    // event 1768_40
    {
        if (!(group_main_engine_1)) goto event_1768_40_end;
        if (!(((Active*)get_instance(bosshovercop_2457_instances))->alterables->flags.is_off(6))) goto event_1768_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(0)) > (((Active*)get_instance(minibossrailing_967_instances, default_active_instance))->get_x()-100))) goto event_1768_40_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto event_1768_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(0, ((Active*)get_instance(minibossrailing_967_instances, default_active_instance))->get_x()-100);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, 0);
    }
    event_1768_40_end: ;
}
void Frames::event_func_10035()
{
    // event 1769_40
    {
        if (!(group_main_engine_1)) goto event_1769_40_end;
        if (!((bosshovercopturbine2_2456_instances.size()+bosshovercopturbine1_2458_instances.size()-((Active*)get_instance(bosshovercopturbine2_2456_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2458_instances, default_active_instance))->alterables->flags.get(6)) <= (0))) goto event_1769_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->force_animation(7);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(7, 0);
    }
    event_1769_40_end: ;
}
void Frames::event_func_10036()
{
    // event 1770_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1770_40_end;
        ((Active*)get_instance(playericedeath_2566_instances))->move_back();
        effectstickyice_2556_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playericedeath_2566_instances))->force_frame(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
    }
    event_1770_40_end: ;
}
void Frames::event_func_10037()
{
    // event 1771_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1771_40_end;
        if (!((((Active*)get_instance(playericedeath_2566_instances))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1771_40_end;
        ((Active*)get_instance(playericedeath_2566_instances))->set_y(get_max(((Active*)get_instance(playericedeath_2566_instances))->get_y()-1, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)));
    }
    event_1771_40_end: ;
}
void Frames::event_func_10038()
{
    // event 1772_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1772_40_end;
        if (((Active*)get_instance(bosshovercophook_2574_instances))->flags & VISIBLE) goto event_1772_40_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(playericedeath_2566_instances))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(playericedeath_2566_instances))->get_y())*0.05);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(0, get_max(frame_left()-100, get_min(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(0), frame_right()+100)));
    }
    event_1772_40_end: ;
}
void Frames::event_func_10039()
{
    // event 1773_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1773_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (0))) goto event_1773_40_end;
        if (!((((Active*)get_instance(playericedeath_2566_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+20))) goto event_1773_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) >= (((Active*)get_instance(playericedeath_2566_instances))->get_x()))) goto event_1773_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, -1);
    }
    event_1773_40_end: ;
}
void Frames::event_func_10040()
{
    // event 1774_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1774_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (0))) goto event_1774_40_end;
        if (!((((Active*)get_instance(playericedeath_2566_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+20))) goto event_1774_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(playericedeath_2566_instances))->get_x()))) goto event_1774_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, 1);
    }
    event_1774_40_end: ;
}
void Frames::event_func_10041()
{
    // event 1775_40
    bool or_result_1775_40 = false;
    bool or_temp_result_1775_40_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto or_event_1775_40_0_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2566_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto or_event_1775_40_0_end;
        or_result_1775_40 = true;
        or_temp_result_1775_40_0 = true;
    }
    or_event_1775_40_0_end: ;
    bosshovercop_2457_instances.clear_saved_selection();
    if (or_temp_result_1775_40_0) {
        bosshovercop_2457_instances.save_selection();
    }
    // event 1775_40
    bool or_temp_result_1775_40_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto or_event_1775_40_1_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playericedeath_2566_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto or_event_1775_40_1_end;
        or_result_1775_40 = true;
        or_temp_result_1775_40_1 = true;
        or_event_1775_40_1_end: ;
        if (or_temp_result_1775_40_1) {
            bosshovercop_2457_instances.save_selection();
        }
        if (!or_result_1775_40) goto or_final_or_event_1775_40_1_end;
        bosshovercop_2457_instances.empty_selection();
        if (or_temp_result_1775_40_0 || or_temp_result_1775_40_1) {
            bosshovercop_2457_instances.restore_selection();
        }
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_1775_40_1_end: ;
}
void Frames::event_func_10042()
{
    // event 1776_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1776_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1776_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)+0.1, 12));
    }
    event_1776_40_end: ;
}
void Frames::event_func_10043()
{
    // event 1777_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1777_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1777_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(playericedeath_2566_instances))->get_x()))) goto event_1777_40_end;
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_y(((Active*)get_instance(playericedeath_2566_instances))->get_y());
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_x(get_max(((Active*)get_instance(playericedeath_2566_instances))->get_x(), ((Active*)get_instance(bosshovercop_2457_instances))->get_x()-200));
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_visible(true);
    }
    event_1777_40_end: ;
}
void Frames::event_func_10044()
{
    // event 1778_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1778_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (1))) goto event_1778_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) > (((Active*)get_instance(playericedeath_2566_instances))->get_x()+200))) goto event_1778_40_end;
        ((Active*)get_instance(playericedeath_2566_instances))->set_x(((Active*)get_instance(bosshovercop_2457_instances))->get_x()-200);
    }
    event_1778_40_end: ;
}
void Frames::event_func_10045()
{
    // event 1779_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1779_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1779_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)-0.1, -12));
    }
    event_1779_40_end: ;
}
void Frames::event_func_10046()
{
    // event 1780_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1780_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1780_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(playericedeath_2566_instances))->get_x()))) goto event_1780_40_end;
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_y(((Active*)get_instance(playericedeath_2566_instances))->get_y());
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_x(get_min(((Active*)get_instance(playericedeath_2566_instances))->get_x(), ((Active*)get_instance(bosshovercop_2457_instances))->get_x()+200));
        ((Active*)get_instance(bosshovercophook_2574_instances))->set_visible(true);
    }
    event_1780_40_end: ;
}
void Frames::event_func_10047()
{
    // event 1781_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1781_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(3)) == (-1))) goto event_1781_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->get_x()) < (((Active*)get_instance(playericedeath_2566_instances))->get_x()-200))) goto event_1781_40_end;
        ((Active*)get_instance(playericedeath_2566_instances))->set_x(((Active*)get_instance(bosshovercop_2457_instances))->get_x()+200);
    }
    event_1781_40_end: ;
}
void Frames::event_func_10048()
{
    // event 1782_40
    {
        if (!(group_main_engine_1)) goto event_1782_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1782_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1782_40_end: ;
}
void Frames::event_func_10049()
{
    // event 1783_40
    {
        if (!(group_main_engine_1)) goto event_1783_40_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1783_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1783_40_end;
        FrameObject * single_instance_1783_40_0; single_instance_1783_40_0 = pick_random(bossicemissile_2558_instances);
        if (single_instance_1783_40_0 == NULL) goto event_1783_40_end;
        FrameObject * single_instance_1783_40_1; single_instance_1783_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_mediumbubble_786(((Active*)single_instance_1783_40_0)->x + -16, ((Active*)single_instance_1783_40_0)->y + 0), ((Active*)single_instance_1783_40_0)->layer);
            if (single_instance_1783_40_1 == NULL)
                single_instance_1783_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1783_40_1))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1783_40_1))->alterables->values.set(2, -8-randrange_event(30)*0.1+((Active*)single_instance_1783_40_0)->alterables->values.get(2));
    }
    event_1783_40_end: ;
}
void Frames::event_func_10050()
{
    // event 1784_40
    {
        if (!(group_main_engine_1)) goto event_1784_40_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1784_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1784_40_end;
        FrameObject * single_instance_1784_40_0; single_instance_1784_40_0 = pick_random(bossicemissile_2558_instances);
        if (single_instance_1784_40_0 == NULL) goto event_1784_40_end;
        FrameObject * single_instance_1784_40_1; single_instance_1784_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_mediumbubble_786(((Active*)single_instance_1784_40_0)->x + 16, ((Active*)single_instance_1784_40_0)->y + 0), ((Active*)single_instance_1784_40_0)->layer);
            if (single_instance_1784_40_1 == NULL)
                single_instance_1784_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1784_40_1))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1784_40_1))->alterables->values.set(2, 8+randrange_event(30)*0.1+((Active*)single_instance_1784_40_0)->alterables->values.get(2));
    }
    event_1784_40_end: ;
}
void Frames::event_func_10051()
{
    // event 1785_40
    {
        if (!(group_main_engine_1)) goto event_1785_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1785_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 8));
        }
    }
    event_1785_40_end: ;
}
void Frames::event_func_10052()
{
    // event 1786_40
    {
        if (!(group_main_engine_1)) goto event_1786_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1786_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, -8));
        }
    }
    event_1786_40_end: ;
}
void Frames::event_func_10053()
{
    // event 1787_40
    {
        if (!(group_main_engine_1)) goto event_1787_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1787_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1787_40_0; single_instance_1787_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1787_40_0 == NULL)
                    single_instance_1787_40_0 = new_obj;
            }
        }
        if (single_instance_1787_40_0 == NULL) {
            single_instance_1787_40_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1787_40_0->destroy();
        }
        FrameObject * single_instance_1787_40_1; single_instance_1787_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1787_40_1 == NULL)
                    single_instance_1787_40_1 = new_obj;
            }
        }
        if (single_instance_1787_40_1 == NULL) {
            single_instance_1787_40_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1787_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1787_40_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1787_40_0))->set_scale(3);
    }
    event_1787_40_end: ;
}
void Frames::event_func_10054()
{
    // event 1788_40
    {
        if (!(group_main_engine_1)) goto event_1788_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1788_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1788_40_0; single_instance_1788_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_40_0 == NULL)
                    single_instance_1788_40_0 = new_obj;
            }
        }
        if (single_instance_1788_40_0 == NULL) {
            single_instance_1788_40_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1788_40_0->destroy();
        }
        FrameObject * single_instance_1788_40_1; single_instance_1788_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_40_1 == NULL)
                    single_instance_1788_40_1 = new_obj;
            }
        }
        if (single_instance_1788_40_1 == NULL) {
            single_instance_1788_40_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1788_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1788_40_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1788_40_0))->set_scale(3);
    }
    event_1788_40_end: ;
}
void Frames::event_func_10055()
{
    // event 1789_40
    {
        if (!(group_main_engine_1)) goto event_1789_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1789_40_end;
        FrameObject * single_instance_1789_40_0; single_instance_1789_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1789_40_0 == NULL)
                    single_instance_1789_40_0 = new_obj;
            }
        }
        if (single_instance_1789_40_0 == NULL) {
            single_instance_1789_40_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1789_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1789_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1789_40_0))->set_x(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->alterables->values.get(4)-90)*40);
        ((Active*)((Active*)single_instance_1789_40_0))->set_y(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->alterables->values.get(4)-90)*40);
        ((Active*)((Active*)single_instance_1789_40_0))->alterables->flags.enable(2);
    }
    event_1789_40_end: ;
}
void Frames::event_func_10056()
{
    // event 1790_40
    {
        if (!(group_main_engine_1)) goto event_1790_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1790_40_end;
        FrameObject * single_instance_1790_40_0; single_instance_1790_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1790_40_0 == NULL)
                    single_instance_1790_40_0 = new_obj;
            }
        }
        if (single_instance_1790_40_0 == NULL) {
            single_instance_1790_40_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1790_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1790_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1790_40_0))->set_x(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->alterables->values.get(4)+90)*40);
        ((Active*)((Active*)single_instance_1790_40_0))->set_y(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bossicemissile_2558_instances, default_active_instance))->alterables->values.get(4)+90)*40);
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 20);
        }
        ((Active*)((Active*)single_instance_1790_40_0))->alterables->flags.enable(2);
    }
    event_1790_40_end: ;
}
void Frames::event_func_10057()
{
    // event 1791_40
    {
        if (!(group_main_engine_1)) goto event_1791_40_end;
        effectstickyice_2556_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2556_instances.has_selection()) goto event_1791_40_end;
        FrameObject * single_instance_1791_40_0; single_instance_1791_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectstickyice_2556_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1791_40_0 == NULL)
                    single_instance_1791_40_0 = new_obj;
            }
        }
        if (single_instance_1791_40_0 == NULL) {
            single_instance_1791_40_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1791_40_0->destroy();
        }
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1791_40_end: ;
}
void Frames::event_func_10058()
{
    // event 1792_40
    {
        if (!(group_main_engine_1)) goto event_1792_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1792_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1792_40_end: ;
}
void Frames::event_func_10059()
{
    // event 1794_40
    {
        if (!(group_main_engine_1)) goto event_1794_40_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1794_40_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1794_40_end: ;
}
void Frames::event_func_10060()
{
    // event 1795_40
    {
        if (!(group_main_engine_1)) goto event_1795_40_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1795_40_end;
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1795_40_end: ;
}
void Frames::event_func_10061()
{
    // event 1796_40
    {
        if (!(group_main_engine_1)) goto event_1796_40_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1796_40_end;
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 12));
        }
    }
    event_1796_40_end: ;
}
void Frames::event_func_10062()
{
    // event 1797_40
    {
        if (!(group_main_engine_1)) goto event_1797_40_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1797_40_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1797_40_end;
        FrameObject * single_instance_1797_40_0; single_instance_1797_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2555_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1797_40_0 == NULL)
                    single_instance_1797_40_0 = new_obj;
            }
        }
        if (single_instance_1797_40_0 == NULL) {
            single_instance_1797_40_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1797_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1797_40_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1797_40_0))->move_back();
    }
    event_1797_40_end: ;
}
void Frames::event_func_10063()
{
    // event 1798_40
    {
        if (!(group_main_engine_1)) goto event_1798_40_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(1)+64))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1798_40_end;
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1798_40_0; single_instance_1798_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2555_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1798_40_0 == NULL)
                    single_instance_1798_40_0 = new_obj;
            }
        }
        if (single_instance_1798_40_0 == NULL) {
            single_instance_1798_40_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1798_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1798_40_0))->set_angle(-30+randrange_event(61), 0);
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        FrameObject * single_instance_1798_40_1; single_instance_1798_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2555_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1798_40_1 == NULL)
                    single_instance_1798_40_1 = new_obj;
            }
        }
        if (single_instance_1798_40_1 == NULL) {
            single_instance_1798_40_1 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1798_40_1->destroy();
        }
    }
    event_1798_40_end: ;
}
void Frames::event_func_10064()
{
    // event 1801_40
    {
        if (!(group_main_engine_1)) goto event_1801_40_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1801_40_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1801_40_end;
        FrameObject * single_instance_1801_40_0; single_instance_1801_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2555_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1801_40_0 == NULL)
                    single_instance_1801_40_0 = new_obj;
            }
        }
        if (single_instance_1801_40_0 == NULL) {
            single_instance_1801_40_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1801_40_0->destroy();
        }
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)((Active*)single_instance_1801_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1801_40_0))->set_x(((Active*)get_single(bossicecrystal_2555_instances, default_active_instance))->get_x()+(((Active*)get_single(bossicecrystal_2555_instances, default_active_instance))->alterables->values.get(4)/MathHelper()/2)*10*((((Active*)get_single(bossicecrystal_2555_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2)*2-1));
    }
    event_1801_40_end: ;
}
void Frames::event_func_10065()
{
    // event 1802_40
    {
        if (!(group_main_engine_1)) goto event_1802_40_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (12))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1802_40_end;
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1802_40_end: ;
}
void Frames::event_func_10066()
{
    // event 1803_40
    {
        if (!(group_main_engine_1)) goto event_1803_40_end;
        effectstickyice_2556_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->alterables->values.get(0), 100)*0.01);
            ((Active*)*it)->alterables->values.add(0, 10);
        }
    }
    event_1803_40_end: ;
}
void Frames::event_func_10067()
{
    // event 1804_40
    {
        if (!(group_main_engine_1)) goto event_1804_40_end;
        effectstickyice_2556_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (400))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2556_instances.has_selection()) goto event_1804_40_end;
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1804_40_end: ;
}
void Frames::event_func_10068()
{
    // event 1805_40
    {
        if (!(group_main_engine_1)) goto event_1805_40_end;
        if (!((effectstickyice_2556_instances.size()) > (0))) goto event_1805_40_end;
        effectstickyice_2556_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2556_instances, player_406_instances)) goto event_1805_40_end;
        FrameObject * single_instance_1805_40_0; single_instance_1805_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + -5), parent->layer);
                if (single_instance_1805_40_0 == NULL)
                    single_instance_1805_40_0 = new_obj;
            }
        }
        if (single_instance_1805_40_0 == NULL) {
            single_instance_1805_40_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1805_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1805_40_0))->set_direction(randrange(32));
        ((Active*)((Active*)single_instance_1805_40_0))->get_movement()->set_speed(10);
    }
    event_1805_40_end: ;
}
void Frames::event_func_10069()
{
    // event 1806_40
    {
        if (!(group_main_engine_1)) goto event_1806_40_end;
        if (!((effectstickyice_2556_instances.size()) > (0))) goto event_1806_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1806_40_end;
        effectstickyice_2556_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2556_instances, player_406_instances)) goto event_1806_40_end;
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2556_instances.has_selection()) goto event_1806_40_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
    }
    event_1806_40_end: ;
}
void Frames::event_func_10070()
{
    // event 1807_40
    {
        if (!(group_main_engine_1)) goto event_1807_40_end;
        if (!((((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(5)) > (0))) goto event_1807_40_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.sub(5, 1);
    }
    event_1807_40_end: ;
}
void Frames::event_func_10071()
{
    // event 2045_40
    {
        if (!(group_pause_1)) goto event_2045_40_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2045_40_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2045_40_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2045_40_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2045_40_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        customtile19_3957_instances.clear_selection();
        layer0loop3_1981_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        pushableblock1_548_instances.clear_selection();
        bossgate_2003_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        levelthcollapsingplatform_3289_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        bossdoor_3316_instances.clear_selection();
        tbpipeloop2_2929_instances.clear_selection();
        pllayer01_3083_instances.clear_selection();
        gimmickconveyorbeltleft3_2951_instances.clear_selection();
        levelelectriccrusher_3680_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        scrollingfloor_2146_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        customtile25_3963_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        layer0loop4_2070_instances.clear_selection();
        fdrotatingbarrier_3713_instances.clear_selection();
        gimmickdrillplatform_1627_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        objectbiglift_3714_instances.clear_selection();
        layer0block_1997_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        levelhideoutplatform1_3282_instances.clear_selection();
        hazardspikesup2_4050_instances.clear_selection();
        largecolumn_1985_instances.clear_selection();
        sbloop7_2399_instances.clear_selection();
        bossclawbase_1517_instances.clear_selection();
        gimmickchainwalldown_2417_instances.clear_selection();
        gimmickrotatingpipebase_821_instances.clear_selection();
        customtile27_3965_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        gimmickconveyorbeltleft2_2950_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        gimmicklanternbridge7_1857_instances.clear_selection();
        active_1520_instances.clear_selection();
        levellayer02_1362_instances.clear_selection();
        customtile3_3941_instances.clear_selection();
        active3_2397_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        levelscrollingplatform1_2787_instances.clear_selection();
        pllayer02_3084_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        sbloop2_2335_instances.clear_selection();
        objectswitchblock1_3464_instances.clear_selection();
        tbpipeloop5_2930_instances.clear_selection();
        hazardfloortrap_2873_instances.clear_selection();
        gimmickconveyorbeltleft_2949_instances.clear_selection();
        levelballtunnel1_1157_instances.clear_selection();
        rmalternatepath2_1503_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        lightstonedoor1_1709_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        gimmicklanternbridge1_1851_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        jcloop3_2573_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        hazardspikesright2_4051_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        bosscrystalspire_2418_instances.clear_selection();
        airlock4_3594_instances.clear_selection();
        customtile15_3953_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        fdlooplayer02_3781_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        gimmickmovingpillar2_1532_instances.clear_selection();
        gimmicklanternbridge6_1856_instances.clear_selection();
        fdlooplayer04_3787_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        customtile16_3954_instances.clear_selection();
        customtile24_3962_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        levelcrusher1_849_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        jcloop1_2570_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        levelminetrackswitch_1537_instances.clear_selection();
        fdlooplayer03_3779_instances.clear_selection();
        digspothole_1310_instances.clear_selection();
        lightstonedoor2_1710_instances.clear_selection();
        bgloop2_3456_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        layer0loop_1866_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        tbpipeloop9_2948_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->stop_animation();
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->stop_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbubblespringfront2_2554_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2045_40_end: ;
}
void Frames::event_func_10072()
{
    // event 2046_40
    bool or_result_2046_40 = false;
    bool or_temp_result_2046_40_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2046_40_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2046_40_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2046_40_0_end;
        or_result_2046_40 = true;
        or_temp_result_2046_40_0 = true;
    }
    or_event_2046_40_0_end: ;
    // event 2046_40
    bool or_temp_result_2046_40_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2046_40_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2046_40_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2046_40_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2046_40_1_end;
        or_result_2046_40 = true;
        or_temp_result_2046_40_1 = true;
        or_event_2046_40_1_end: ;
        if (!or_result_2046_40) goto or_final_or_event_2046_40_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        customtile19_3957_instances.clear_selection();
        layer0loop3_1981_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        pushableblock1_548_instances.clear_selection();
        bossgate_2003_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        levelthcollapsingplatform_3289_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        bossdoor_3316_instances.clear_selection();
        tbpipeloop2_2929_instances.clear_selection();
        pllayer01_3083_instances.clear_selection();
        gimmickconveyorbeltleft3_2951_instances.clear_selection();
        levelelectriccrusher_3680_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        scrollingfloor_2146_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        customtile25_3963_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        layer0loop4_2070_instances.clear_selection();
        fdrotatingbarrier_3713_instances.clear_selection();
        gimmickdrillplatform_1627_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        objectbiglift_3714_instances.clear_selection();
        layer0block_1997_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        levelhideoutplatform1_3282_instances.clear_selection();
        hazardspikesup2_4050_instances.clear_selection();
        largecolumn_1985_instances.clear_selection();
        sbloop7_2399_instances.clear_selection();
        bossclawbase_1517_instances.clear_selection();
        gimmickchainwalldown_2417_instances.clear_selection();
        gimmickrotatingpipebase_821_instances.clear_selection();
        customtile27_3965_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        gimmickconveyorbeltleft2_2950_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        gimmicklanternbridge7_1857_instances.clear_selection();
        active_1520_instances.clear_selection();
        levellayer02_1362_instances.clear_selection();
        customtile3_3941_instances.clear_selection();
        active3_2397_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        levelscrollingplatform1_2787_instances.clear_selection();
        pllayer02_3084_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        sbloop2_2335_instances.clear_selection();
        objectswitchblock1_3464_instances.clear_selection();
        tbpipeloop5_2930_instances.clear_selection();
        hazardfloortrap_2873_instances.clear_selection();
        gimmickconveyorbeltleft_2949_instances.clear_selection();
        levelballtunnel1_1157_instances.clear_selection();
        rmalternatepath2_1503_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        lightstonedoor1_1709_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        gimmicklanternbridge1_1851_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        jcloop3_2573_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        hazardspikesright2_4051_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        bosscrystalspire_2418_instances.clear_selection();
        airlock4_3594_instances.clear_selection();
        customtile15_3953_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        fdlooplayer02_3781_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        gimmickmovingpillar2_1532_instances.clear_selection();
        gimmicklanternbridge6_1856_instances.clear_selection();
        fdlooplayer04_3787_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        customtile16_3954_instances.clear_selection();
        customtile24_3962_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        levelcrusher1_849_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        jcloop1_2570_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        levelminetrackswitch_1537_instances.clear_selection();
        fdlooplayer03_3779_instances.clear_selection();
        digspothole_1310_instances.clear_selection();
        lightstonedoor2_1710_instances.clear_selection();
        bgloop2_3456_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        layer0loop_1866_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        tbpipeloop9_2948_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->start_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickbubblespringfront2_2554_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2046_40_1_end: ;
}
void Frames::handle_frame_41_events()
{
    test_collisions_40();
    event_func_1769();
    event_func_1802();
    event_func_1819();
    event_func_1856();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1957();
    event_func_1987();
    event_func_1988();
    event_func_1989();
    event_func_2081();
    event_func_2254();
    event_func_2294();
    event_func_2395();
    event_func_2399();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1472();
    event_func_1473();
    event_func_1474();
    event_func_1475();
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
    event_func_1528();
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
    event_func_1545();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3857();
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
    event_func_1571();
    event_func_1572();
    event_func_1573();
    event_func_1574();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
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
    event_func_1594();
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
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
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
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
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
    event_func_1692();
    event_func_1693();
    event_func_1694();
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
    event_func_1726();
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
    event_func_1758();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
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
    event_func_1798();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1800();
    event_func_1801();
    event_func_1803();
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
    event_func_1815();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1818();
    event_func_1820();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_1822();
    event_func_1823();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1825();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_1829();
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
    event_func_1855();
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
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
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
    event_func_4149();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_9930();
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
    event_func_9931();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    event_func_1907();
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
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_1925();
    event_func_1926();
    event_func_1927();
    event_func_1928();
    event_func_1929();
    event_func_1930();
    event_func_1931();
    event_func_1932();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1958();
    event_func_1959();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_1961();
    event_func_1962();
    event_func_1963();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_1967();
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
    event_func_1990();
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
    event_func_9932();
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
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_6192();
    event_func_4779();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_4780();
    event_func_2111();
    event_func_6193();
    event_func_2112();
    event_func_2113();
    event_func_4782();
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
    event_func_2134();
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
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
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
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_1251();
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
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
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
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
    event_func_2394();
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
    event_func_2409();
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
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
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
    event_func_3866();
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
    event_func_2526();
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
    event_func_2535();
    event_func_2536();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_2539();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_2548();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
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
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_9933();
    event_func_9934();
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4998();
    event_func_7812();
    event_func_9935();
    event_func_5173();
    event_func_9936();
    event_func_9937();
    event_func_8012();
    event_func_9938();
    event_func_9939();
    event_func_9940();
    event_func_9941();
    event_func_5007();
    event_func_9942();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3871();
    event_func_3114();
    event_func_3873();
    event_func_4588();
    event_func_4589();
    event_func_9712();
    event_func_9713();
    event_func_9714();
    event_func_9715();
    event_func_9716();
    event_func_9717();
    event_func_9718();
    event_func_9719();
    event_func_9720();
    event_func_9721();
    event_func_9722();
    event_func_9943();
    event_func_9724();
    event_func_9725();
    event_func_9726();
    event_func_9727();
    event_func_9728();
    event_func_9729();
    event_func_9730();
    event_func_9731();
    event_func_9732();
    event_func_9733();
    event_func_9734();
    event_func_9735();
    event_func_9736();
    event_func_9737();
    event_func_9738();
    event_func_9739();
    event_func_9740();
    event_func_9741();
    event_func_9742();
    event_func_9743();
    event_func_9744();
    event_func_9745();
    event_func_9746();
    event_func_9944();
    event_func_9945();
    event_func_9946();
    event_func_9947();
    event_func_9948();
    event_func_9949();
    event_func_9950();
    event_func_9951();
    event_func_9952();
    event_func_9953();
    event_func_9954();
    event_func_9955();
    event_func_9956();
    event_func_9957();
    event_func_9958();
    event_func_9959();
    event_func_9960();
    event_func_9961();
    event_func_9962();
    event_func_9963();
    event_func_9964();
    event_func_9965();
    event_func_9966();
    event_func_9967();
    event_func_9968();
    event_func_9969();
    event_func_9970();
    event_func_9747();
    event_func_9748();
    event_func_9749();
    event_func_9750();
    event_func_9751();
    event_func_9752();
    event_func_9753();
    event_func_9754();
    event_func_9755();
    event_func_9756();
    event_func_9757();
    event_func_9971();
    event_func_9972();
    event_func_9973();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    event_func_9766();
    event_func_9767();
    event_func_9768();
    event_func_9769();
    event_func_9770();
    event_func_9771();
    event_func_9772();
    event_func_9974();
    event_func_9693();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9777();
    event_func_9778();
    event_func_9779();
    event_func_9780();
    event_func_9781();
    event_func_9782();
    event_func_9783();
    event_func_9784();
    event_func_9785();
    event_func_9786();
    event_func_9787();
    event_func_9788();
    event_func_9789();
    event_func_9790();
    event_func_9791();
    event_func_9792();
    event_func_9793();
    event_func_9794();
    event_func_9795();
    event_func_9796();
    event_func_9797();
    event_func_9798();
    event_func_9799();
    event_func_9800();
    event_func_9801();
    event_func_9802();
    event_func_9975();
    event_func_9804();
    event_func_9805();
    event_func_9806();
    event_func_9827();
    event_func_9828();
    event_func_9829();
    event_func_9830();
    event_func_9831();
    event_func_9832();
    event_func_9833();
    event_func_9834();
    event_func_9835();
    event_func_9836();
    event_func_9837();
    event_func_9976();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
    event_func_9807();
    event_func_9808();
    event_func_9809();
    event_func_9810();
    event_func_9811();
    event_func_9812();
    event_func_9813();
    event_func_9814();
    event_func_9815();
    event_func_9816();
    event_func_9817();
    event_func_9977();
    event_func_9819();
    event_func_9820();
    event_func_9821();
    event_func_9822();
    event_func_9823();
    event_func_9824();
    event_func_9825();
    event_func_9826();
    event_func_9847();
    event_func_9848();
    event_func_9849();
    event_func_9850();
    event_func_9851();
    event_func_9852();
    event_func_9853();
    event_func_9854();
    event_func_9855();
    event_func_9856();
    event_func_9857();
    event_func_9858();
    event_func_9859();
    event_func_9860();
    event_func_9861();
    event_func_9862();
    event_func_9978();
    event_func_9864();
    event_func_9865();
    event_func_9866();
    event_func_9867();
    event_func_9979();
    event_func_9980();
    event_func_9981();
    event_func_9982();
    event_func_9983();
    event_func_9984();
    event_func_9985();
    event_func_9986();
    event_func_9987();
    event_func_9988();
    event_func_5777();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_3954();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
    event_func_9868();
    event_func_9869();
    event_func_9870();
    event_func_9871();
    event_func_9872();
    event_func_9873();
    event_func_3960();
    event_func_3961();
    event_func_3962();
    event_func_3963();
    event_func_3964();
    event_func_3965();
    event_func_3966();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_3973();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    event_func_3135();
    event_func_9989();
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_9990();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_9991();
    event_func_9992();
    event_func_9993();
    event_func_9994();
    event_func_9995();
    event_func_9996();
    event_func_9997();
    event_func_9998();
    event_func_9999();
    event_func_10000();
    event_func_10001();
    event_func_10002();
    event_func_10003();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end;
    event_func_10004();
    event_func_10005();
    event_func_10006();
    event_func_10007();
    event_func_10008();
    event_func_10009();
    event_func_10010();
    event_func_10011();
    event_func_10012();
    event_func_10013();
    event_func_10014();
    event_func_10015();
    event_func_10016();
    event_func_10017();
    event_func_10018();
    event_func_10019();
    event_func_10020();
    event_func_10021();
    event_func_10022();
    event_func_10023();
    event_func_10024();
    event_func_10025();
    event_func_10026();
    event_func_10027();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end: ;
    event_func_10028();
    event_func_10029();
    event_func_10030();
    event_func_10031();
    event_func_10032();
    event_func_10033();
    event_func_10034();
    event_func_10035();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end;
    event_func_10036();
    event_func_10037();
    event_func_10038();
    event_func_10039();
    event_func_10040();
    event_func_10041();
    event_func_10042();
    event_func_10043();
    event_func_10044();
    event_func_10045();
    event_func_10046();
    event_func_10047();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end: ;
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10053();
    event_func_10054();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_10062();
    event_func_10063();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_9890();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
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
    event_func_4047();
    event_func_4048();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_4087();
    event_func_4088();
    event_func_4089();
    event_func_4258();
    event_func_4259();
    event_func_4260();
    event_func_4261();
    event_func_4090();
    event_func_4091();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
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
    event_func_9894();
    event_func_9895();
    event_func_9896();
    event_func_9897();
    event_func_9898();
    event_func_9899();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10071();
    event_func_10072();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_4114();
    event_func_4115();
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
void Frames::handle_frame_41_pre_events()
{
    event_func_2781();
}
void Frames::event_func_10073()
{
    // event 2_40
    {
        if (!(group_main_engine_1)) goto event_2_40_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 54);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 22);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_40_end: ;
}
void Frames::event_func_10074()
{
    // event 1437_40
    {
        if (!(group_main_engine_1)) goto event_1437_40_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        spread_value(gimmickleafplatformback_2483_instances, 8, 0);
        levelcreekplatform_2549_instances.clear_selection();
        spread_value(levelcreekplatform_2549_instances, 4, 0);
        for (ObjectIterator it(levelcreekplatform_2549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*30);
        }
    }
    event_1437_40_end: ;
}
void Frames::event_func_10075()
{
    // event 1655_40
    {
        if (!(group_main_engine_1)) goto event_1655_40_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1655_40_end: ;
}
