#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7413()
{
    // event 1683_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1683_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1683_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(9);
    }
    event_1683_31_end: ;
}
void Frames::event_func_7414()
{
    // event 1684_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1684_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) >= (4))) goto event_1684_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1684_31_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1684_31_0; single_instance_1684_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1684_31_0 == NULL)
                    single_instance_1684_31_0 = new_obj;
            }
        }
        if (single_instance_1684_31_0 == NULL) {
            single_instance_1684_31_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1684_31_0->destroy();
        }
        ((Active*)single_instance_1684_31_0)->move_back(((Active*)get_instance(npcserpentine_997_instances)));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 10*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
    }
    event_1684_31_end: ;
}
void Frames::event_func_7415()
{
    // event 1685_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1685_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) >= (1))) goto event_1685_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
    }
    event_1685_31_end: ;
}
void Frames::event_func_7416()
{
    // event 1686_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1686_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1686_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (15))) goto event_1686_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (1))) goto event_1686_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-300))) goto event_1686_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(2))) goto event_1686_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 2);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(2);
    }
    event_1686_31_end: ;
}
void Frames::event_func_7417()
{
    // event 1687_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1687_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1687_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)-0.5, 0));
    }
    event_1687_31_end: ;
}
void Frames::event_func_7418()
{
    // event 1688_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1688_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1688_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) == (0))) goto event_1688_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(11);
    }
    event_1688_31_end: ;
}
void Frames::event_func_7419()
{
    // event 1689_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1689_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (3))) goto event_1689_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
    }
    event_1689_31_end: ;
}
void Frames::event_func_7420()
{
    // event 1690_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1690_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (3))) goto event_1690_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (220))) goto event_1690_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
    }
    event_1690_31_end: ;
}
void Frames::event_func_7421()
{
    // event 1691_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1691_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1691_31_end;
        if (not_always_1691_31 > loop_count) {
            not_always_1691_31 = loop_count + 2;
            goto event_1691_31_end;
        }
        not_always_1691_31 = loop_count + 2;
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
    event_1691_31_end: ;
}
void Frames::event_func_7422()
{
    // event 1692_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1692_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1692_31_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1692_31_end: ;
}
void Frames::event_func_7423()
{
    // event 1693_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1693_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1693_31_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1693_31_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
    }
    event_1693_31_end: ;
}
void Frames::event_func_7424()
{
    // event 1696_31
    {
        if (!(group_main_engine_1)) goto event_1696_31_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1696_31_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1696_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1696_31_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1696_31_end: ;
}
void Frames::event_func_7425()
{
    // event 1701_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1701_31_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1701_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_1701_31_end;
        if (once_condition_1701_31) goto event_1701_31_end;
        once_condition_1701_31 = true;
        enemysuperturretus_1952_instances.empty_selection();
        // select single: false true false
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator p_it(bossserphitbox_1992_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysuperturretus_1952(parent->x + 0, parent->y + 0), parent->layer);
                enemysuperturretus_1952_instances.add_back();
            }
        }
        // select single: false true true
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator p_it(bossserpfloorcheck_1991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysuperturretus_1952(parent->x + 0, parent->y + 0), parent->layer);
                enemysuperturretus_1952_instances.add_back();
            }
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1701_31_end: ;
}
void Frames::event_func_7426()
{
    // event 1703_31
    {
        if (!(group_main_engine_1)) goto event_1703_31_end;
        if (!((global_values->get(0)) == (2))) goto event_1703_31_end;
        if (!((global_values->get(1)) == (0))) goto event_1703_31_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1703_31_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto event_1703_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1703_31_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1703_31_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 = true;
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(7);
    }
    event_1703_31_end: ;
}
void Frames::event_func_7427()
{
    // event 1704_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1704_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1704_31_end;
        if (once_condition_1704_31) goto event_1704_31_end;
        once_condition_1704_31 = true;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1704_31_end: ;
}
void Frames::event_func_7428()
{
    // event 1705_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1705_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1705_31_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        // {(441, 2): 'cameratriggerboss_441_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(6);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_1705_31_end: ;
}
void Frames::event_func_7429()
{
    // event 1706_31
    bool or_result_1706_31 = false;
    bool or_temp_result_1706_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1706_31_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1706_31_0_end;
        or_result_1706_31 = true;
        or_temp_result_1706_31_0 = true;
    }
    or_event_1706_31_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1706_31_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1706_31
    bool or_temp_result_1706_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1706_31_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1706_31_1_end;
        or_result_1706_31 = true;
        or_temp_result_1706_31_1 = true;
    }
    or_event_1706_31_1_end: ;
    if (or_temp_result_1706_31_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1706_31
    bool or_temp_result_1706_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1706_31_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1706_31_2_end;
        or_result_1706_31 = true;
        or_temp_result_1706_31_2 = true;
        or_event_1706_31_2_end: ;
        if (or_temp_result_1706_31_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1706_31) goto or_final_or_event_1706_31_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1706_31_0 || or_temp_result_1706_31_1 || or_temp_result_1706_31_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1706_31_2_end: ;
}
void Frames::event_func_7430()
{
    // event 1707_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1707_31_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1707_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1707_31_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1707_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1707_31_end: ;
}
void Frames::event_func_7431()
{
    // event 1708_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1708_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1708_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1708_31_end;
        if (not_always_1708_31 > loop_count) {
            not_always_1708_31 = loop_count + 2;
            goto event_1708_31_end;
        }
        not_always_1708_31 = loop_count + 2;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
    }
    event_1708_31_end: ;
}
void Frames::event_func_7432()
{
    // event 1709_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1709_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1709_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1709_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_speed(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1709_31_end: ;
}
void Frames::event_func_7433()
{
    // event 1710_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1710_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1710_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(npcserpentine_997_instances))->get_x()+120))) goto event_1710_31_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_1710_31_end: ;
}
void Frames::event_func_7434()
{
    // event 1711_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1711_31_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1711_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (1))) goto event_1711_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (6))) goto event_1711_31_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1711_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1711_31_end: ;
}
void Frames::event_func_7435()
{
    // event 1712_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1712_31_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1712_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1712_31_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1712_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        SavedSelection extra_cameratriggerboss_441_instances(cameratriggerboss_441_instances);
        // Problem objs: set([(441, 2)])
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {(441, 2): 'extra_cameratriggerboss_441_instances'}
        // {(441, 2): 'extra_cameratriggerboss_441_instances', (436, 2): 'playerskinspade_436_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        SavedSelection extra_extra_cameratriggerboss_441_instances(extra_cameratriggerboss_441_instances);
        // Problem objs: set([(441, 2)])
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_31();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {(441, 2): 'extra_extra_cameratriggerboss_441_instances'}
        // {(441, 2): 'extra_extra_cameratriggerboss_441_instances', (436, 2): 'playerskinspade_436_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        for (SavedIterator it(extra_extra_cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1712_31_end: ;
}
void Frames::event_func_7436()
{
    // event 1713_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1713_31_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1713_31_end;
        FrameObject * single_instance_1713_31_0; single_instance_1713_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1713_31_0 == NULL)
                    single_instance_1713_31_0 = new_obj;
            }
        }
        if (single_instance_1713_31_0 == NULL) {
            single_instance_1713_31_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1713_31_0->destroy();
        }
    }
    event_1713_31_end: ;
}
void Frames::event_func_7437()
{
    // event 1714_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1714_31_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1714_31_end;
        FrameObject * single_instance_1714_31_0; single_instance_1714_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1714_31_0 == NULL)
                    single_instance_1714_31_0 = new_obj;
            }
        }
        if (single_instance_1714_31_0 == NULL) {
            single_instance_1714_31_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1714_31_0->destroy();
        }
    }
    event_1714_31_end: ;
}
void Frames::event_func_7438()
{
    // event 1715_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1715_31_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1715_31_end;
        FrameObject * single_instance_1715_31_0; single_instance_1715_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1715_31_0 == NULL)
                    single_instance_1715_31_0 = new_obj;
            }
        }
        if (single_instance_1715_31_0 == NULL) {
            single_instance_1715_31_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1715_31_0->destroy();
        }
    }
    event_1715_31_end: ;
}
void Frames::event_func_7439()
{
    // event 1716_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1716_31_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1716_31_end;
        FrameObject * single_instance_1716_31_0; single_instance_1716_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1716_31_0 == NULL)
                    single_instance_1716_31_0 = new_obj;
            }
        }
        if (single_instance_1716_31_0 == NULL) {
            single_instance_1716_31_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1716_31_0->destroy();
        }
    }
    event_1716_31_end: ;
}
void Frames::event_func_7440()
{
    // event 1717_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1717_31_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1717_31_end;
        FrameObject * single_instance_1717_31_0; single_instance_1717_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_31_0 == NULL)
                    single_instance_1717_31_0 = new_obj;
            }
        }
        if (single_instance_1717_31_0 == NULL) {
            single_instance_1717_31_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1717_31_0->destroy();
        }
    }
    event_1717_31_end: ;
}
void Frames::event_func_7441()
{
    // event 1718_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1718_31_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1718_31_end;
        FrameObject * single_instance_1718_31_0; single_instance_1718_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1718_31_0 == NULL)
                    single_instance_1718_31_0 = new_obj;
            }
        }
        if (single_instance_1718_31_0 == NULL) {
            single_instance_1718_31_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1718_31_0->destroy();
        }
    }
    event_1718_31_end: ;
}
void Frames::event_func_7442()
{
    // event 1719_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1719_31_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1719_31_end;
        FrameObject * single_instance_1719_31_0; single_instance_1719_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1719_31_0 == NULL)
                    single_instance_1719_31_0 = new_obj;
            }
        }
        if (single_instance_1719_31_0 == NULL) {
            single_instance_1719_31_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1719_31_0->destroy();
        }
    }
    event_1719_31_end: ;
}
void Frames::event_func_7443()
{
    // event 1720_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1720_31_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1720_31_end;
        FrameObject * single_instance_1720_31_0; single_instance_1720_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1720_31_0 == NULL)
                    single_instance_1720_31_0 = new_obj;
            }
        }
        if (single_instance_1720_31_0 == NULL) {
            single_instance_1720_31_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1720_31_0->destroy();
        }
    }
    event_1720_31_end: ;
}
void Frames::event_func_7444()
{
    // event 1721_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1721_31_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1721_31_end;
        FrameObject * single_instance_1721_31_0; single_instance_1721_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_31_0 == NULL)
                    single_instance_1721_31_0 = new_obj;
            }
        }
        if (single_instance_1721_31_0 == NULL) {
            single_instance_1721_31_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1721_31_0->destroy();
        }
    }
    event_1721_31_end: ;
}
void Frames::event_func_7445()
{
    // event 1722_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1722_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1722_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1722_31_end: ;
}
void Frames::event_func_7446()
{
    // event 1723_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1723_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1723_31_end;
        if (not_always_1723_31 > loop_count) {
            not_always_1723_31 = loop_count + 2;
            goto event_1723_31_end;
        }
        not_always_1723_31 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1723_31_end: ;
}
void Frames::event_func_7447()
{
    // event 1724_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1724_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1724_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_584_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_31();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1724_31_end: ;
}
void Frames::event_func_7448()
{
    // event 1725_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1725_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1725_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1725_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1725_31_end: ;
}
void Frames::event_func_7449()
{
    // event 1726_31
    bool or_result_1726_31 = false;
    bool or_temp_result_1726_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1726_31_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1726_31_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1726_31_0_end;
        if (not_always_1726_31 > loop_count) {
            not_always_1726_31 = loop_count + 2;
            goto or_event_1726_31_0_end;
        }
        not_always_1726_31 = loop_count + 2;
        or_result_1726_31 = true;
        or_temp_result_1726_31_0 = true;
    }
    or_event_1726_31_0_end: ;
    // event 1726_31
    bool or_temp_result_1726_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto or_event_1726_31_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1726_31_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1726_31_1_end;
        if (not_always_1726_31 > loop_count) {
            not_always_1726_31 = loop_count + 2;
            goto or_event_1726_31_1_end;
        }
        not_always_1726_31 = loop_count + 2;
        or_result_1726_31 = true;
        or_temp_result_1726_31_1 = true;
        or_event_1726_31_1_end: ;
        if (!or_result_1726_31) goto or_final_or_event_1726_31_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1726_31_1_end: ;
}
void Frames::event_func_7450()
{
    // event 1727_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1727_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1727_31_end;
        if (not_always_1727_31 > loop_count) {
            not_always_1727_31 = loop_count + 2;
            goto event_1727_31_end;
        }
        not_always_1727_31 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1727_31_end: ;
}
void Frames::event_func_7451()
{
    // event 1728_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1728_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1728_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1728_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1728_31_end: ;
}
void Frames::event_func_7452()
{
    // event 1729_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1729_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1729_31_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1729_31_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1729_31_end: ;
}
void Frames::event_func_7453()
{
    // event 1730_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1730_31_end;
        if (!((global_values->get(27)) == (0))) goto event_1730_31_end;
        if (not_always_1730_31 > loop_count) {
            not_always_1730_31 = loop_count + 2;
            goto event_1730_31_end;
        }
        not_always_1730_31 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1730_31_end: ;
}
void Frames::event_func_7454()
{
    // event 1734_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1734_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1734_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1734_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1734_31_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1734_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1734_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1734_31_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1734_31_end: ;
}
void Frames::event_func_7455()
{
    // event 1735_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1735_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1735_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1735_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1735_31_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1735_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1735_31_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1735_31_end: ;
}
void Frames::event_func_7456()
{
    // event 1736_31
    bool or_result_1736_31 = false;
    bool or_temp_result_1736_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1736_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1736_31_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1736_31_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1736_31_0_end;
        or_result_1736_31 = true;
        or_temp_result_1736_31_0 = true;
    }
    or_event_1736_31_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1736_31_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1736_31
    bool or_temp_result_1736_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1736_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1736_31_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1736_31_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1736_31_1_end;
        or_result_1736_31 = true;
        or_temp_result_1736_31_1 = true;
        or_event_1736_31_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1736_31_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1736_31) goto or_final_or_event_1736_31_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1736_31_0 || or_temp_result_1736_31_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1736_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1736_31_1_end: ;
}
void Frames::event_func_7457()
{
    // event 1737_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1737_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1737_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1737_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1737_31_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1737_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1737_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1737_31_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1737_31_end: ;
}
void Frames::event_func_7458()
{
    // event 1738_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1738_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1738_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1738_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1738_31_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1738_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1738_31_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1738_31_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1738_31_end: ;
}
void Frames::event_func_7459()
{
    // event 1739_31
    bool or_result_1739_31 = false;
    bool or_temp_result_1739_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1739_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1739_31_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1739_31_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1739_31_0_end;
        or_result_1739_31 = true;
        or_temp_result_1739_31_0 = true;
    }
    or_event_1739_31_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1739_31_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1739_31
    bool or_temp_result_1739_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1739_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1739_31_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1739_31_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1739_31_1_end;
        or_result_1739_31 = true;
        or_temp_result_1739_31_1 = true;
        or_event_1739_31_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1739_31_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1739_31) goto or_final_or_event_1739_31_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1739_31_0 || or_temp_result_1739_31_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1739_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1739_31_1_end: ;
}
void Frames::event_func_7460()
{
    // event 1740_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1740_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1740_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1740_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1740_31_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1740_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1740_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1740_31_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1740_31_end: ;
}
void Frames::event_func_7461()
{
    // event 1741_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1741_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1741_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1741_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1741_31_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1741_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1741_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1741_31_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1741_31_end: ;
}
void Frames::event_func_7462()
{
    // event 1742_31
    bool or_result_1742_31 = false;
    bool or_temp_result_1742_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1742_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1742_31_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1742_31_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1742_31_0_end;
        or_result_1742_31 = true;
        or_temp_result_1742_31_0 = true;
    }
    or_event_1742_31_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1742_31_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1742_31
    bool or_temp_result_1742_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1742_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1742_31_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1742_31_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1742_31_1_end;
        or_result_1742_31 = true;
        or_temp_result_1742_31_1 = true;
        or_event_1742_31_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1742_31_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1742_31) goto or_final_or_event_1742_31_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1742_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1742_31_0 || or_temp_result_1742_31_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1742_31_1_end: ;
}
void Frames::event_func_7463()
{
    // event 1743_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1743_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1743_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1743_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1743_31_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1743_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1743_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1743_31_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1743_31_end: ;
}
void Frames::event_func_7464()
{
    // event 1744_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1744_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1744_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1744_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1744_31_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1744_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1744_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1744_31_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1744_31_end: ;
}
void Frames::event_func_7465()
{
    // event 1745_31
    bool or_result_1745_31 = false;
    bool or_temp_result_1745_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1745_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1745_31_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1745_31_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1745_31_0_end;
        or_result_1745_31 = true;
        or_temp_result_1745_31_0 = true;
    }
    or_event_1745_31_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1745_31_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1745_31
    bool or_temp_result_1745_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1745_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1745_31_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1745_31_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1745_31_1_end;
        or_result_1745_31 = true;
        or_temp_result_1745_31_1 = true;
        or_event_1745_31_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1745_31_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1745_31) goto or_final_or_event_1745_31_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1745_31_0 || or_temp_result_1745_31_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1745_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1745_31_1_end: ;
}
void Frames::event_func_7466()
{
    // event 1746_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1746_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1746_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1746_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1746_31_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1746_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1746_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1746_31_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1746_31_end: ;
}
void Frames::event_func_7467()
{
    // event 1747_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1747_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1747_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1747_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1747_31_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1747_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1747_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1747_31_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1747_31_end: ;
}
void Frames::event_func_7468()
{
    // event 1748_31
    bool or_result_1748_31 = false;
    bool or_temp_result_1748_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1748_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1748_31_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1748_31_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1748_31_0_end;
        or_result_1748_31 = true;
        or_temp_result_1748_31_0 = true;
    }
    or_event_1748_31_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1748_31_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1748_31
    bool or_temp_result_1748_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1748_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1748_31_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1748_31_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1748_31_1_end;
        or_result_1748_31 = true;
        or_temp_result_1748_31_1 = true;
        or_event_1748_31_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1748_31_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1748_31) goto or_final_or_event_1748_31_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1748_31_0 || or_temp_result_1748_31_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1748_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1748_31_1_end: ;
}
void Frames::event_func_7469()
{
    // event 1749_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1749_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1749_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1749_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_direction()%MathHelper()%16) == (0))) goto event_1749_31_end;
        if (!media.is_channel_playing(20-1)) goto event_1749_31_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1749_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_997_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1749_31_end: ;
}
void Frames::event_func_7470()
{
    // event 1750_31
    bool or_result_1750_31 = false;
    bool or_temp_result_1750_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1750_31_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1750_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1750_31_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1750_31_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1750_31_0_end;
        or_result_1750_31 = true;
        or_temp_result_1750_31_0 = true;
    }
    or_event_1750_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1750_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1750_31
    bool or_temp_result_1750_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1750_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1750_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1750_31_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1750_31_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1750_31_1_end;
        or_result_1750_31 = true;
        or_temp_result_1750_31_1 = true;
        or_event_1750_31_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1750_31_1) {
            npcserpentine_997_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1750_31) goto or_final_or_event_1750_31_1_end;
        dialogbox_583_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1750_31_0 || or_temp_result_1750_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
        if (or_temp_result_1750_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1750_31_1_end: ;
}
void Frames::event_func_7471()
{
    // event 1751_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1751_31_end;
        if (!((global_values->get(27)) == (1))) goto event_1751_31_end;
        if (not_always_1751_31 > loop_count) {
            not_always_1751_31 = loop_count + 2;
            goto event_1751_31_end;
        }
        not_always_1751_31 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1751_31_end: ;
}
void Frames::event_func_7472()
{
    // event 1752_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1752_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1752_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1752_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1752_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1752_31_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1752_31_end: ;
}
void Frames::event_func_7473()
{
    // event 1753_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1753_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1753_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1753_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1753_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1753_31_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1753_31_end: ;
}
void Frames::event_func_7474()
{
    // event 1754_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1754_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1754_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1754_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1754_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1754_31_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1754_31_end: ;
}
void Frames::event_func_7475()
{
    // event 1755_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1755_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1755_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1755_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1755_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1755_31_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1755_31_end: ;
}
void Frames::event_func_7476()
{
    // event 1756_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1756_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1756_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1756_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1756_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1756_31_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1756_31_end: ;
}
void Frames::event_func_7477()
{
    // event 1757_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1757_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1757_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1757_31_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1757_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1757_31_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1757_31_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1757_31_end: ;
}
void Frames::event_func_7478()
{
    // event 1758_31
    bool or_result_1758_31 = false;
    bool or_temp_result_1758_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1758_31_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1758_31_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1758_31_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_31_0_end;
        or_result_1758_31 = true;
        or_temp_result_1758_31_0 = true;
    }
    or_event_1758_31_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1758_31_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1758_31
    bool or_temp_result_1758_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1758_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1758_31_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1758_31_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_31_1_end;
        or_result_1758_31 = true;
        or_temp_result_1758_31_1 = true;
        or_event_1758_31_1_end: ;
        if (or_temp_result_1758_31_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1758_31) goto or_final_or_event_1758_31_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1758_31_0 || or_temp_result_1758_31_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1758_31_0 || or_temp_result_1758_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1758_31_1_end: ;
}
void Frames::event_func_7479()
{
    // event 1759_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1759_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1759_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1759_31_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1759_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1759_31_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1759_31_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1759_31_end: ;
}
void Frames::event_func_7480()
{
    // event 1760_31
    bool or_result_1760_31 = false;
    bool or_temp_result_1760_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1760_31_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1760_31_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1760_31_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_31_0_end;
        or_result_1760_31 = true;
        or_temp_result_1760_31_0 = true;
    }
    or_event_1760_31_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1760_31_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1760_31
    bool or_temp_result_1760_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1760_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1760_31_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1760_31_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_31_1_end;
        or_result_1760_31 = true;
        or_temp_result_1760_31_1 = true;
        or_event_1760_31_1_end: ;
        if (or_temp_result_1760_31_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1760_31) goto or_final_or_event_1760_31_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1760_31_0 || or_temp_result_1760_31_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1760_31_0 || or_temp_result_1760_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1760_31_1_end: ;
}
void Frames::event_func_7481()
{
    // event 1761_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1761_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1761_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1761_31_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1761_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1761_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1761_31_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1761_31_end: ;
}
void Frames::event_func_7482()
{
    // event 1762_31
    bool or_result_1762_31 = false;
    bool or_temp_result_1762_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1762_31_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1762_31_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1762_31_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_31_0_end;
        or_result_1762_31 = true;
        or_temp_result_1762_31_0 = true;
    }
    or_event_1762_31_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1762_31_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1762_31
    bool or_temp_result_1762_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1762_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1762_31_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1762_31_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_31_1_end;
        or_result_1762_31 = true;
        or_temp_result_1762_31_1 = true;
        or_event_1762_31_1_end: ;
        if (or_temp_result_1762_31_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1762_31) goto or_final_or_event_1762_31_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1762_31_0 || or_temp_result_1762_31_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1762_31_0 || or_temp_result_1762_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1762_31_1_end: ;
}
void Frames::event_func_7483()
{
    // event 1763_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1763_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1763_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1763_31_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1763_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1763_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1763_31_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1763_31_end: ;
}
void Frames::event_func_7484()
{
    // event 1764_31
    bool or_result_1764_31 = false;
    bool or_temp_result_1764_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1764_31_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1764_31_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1764_31_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_31_0_end;
        or_result_1764_31 = true;
        or_temp_result_1764_31_0 = true;
    }
    or_event_1764_31_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1764_31_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1764_31
    bool or_temp_result_1764_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1764_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1764_31_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1764_31_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_31_1_end;
        or_result_1764_31 = true;
        or_temp_result_1764_31_1 = true;
        or_event_1764_31_1_end: ;
        if (or_temp_result_1764_31_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1764_31) goto or_final_or_event_1764_31_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1764_31_0 || or_temp_result_1764_31_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1764_31_0 || or_temp_result_1764_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1764_31_1_end: ;
}
void Frames::event_func_7485()
{
    // event 1765_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1765_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1765_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1765_31_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1765_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1765_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1765_31_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1765_31_end: ;
}
void Frames::event_func_7486()
{
    // event 1766_31
    bool or_result_1766_31 = false;
    bool or_temp_result_1766_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1766_31_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1766_31_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1766_31_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_31_0_end;
        or_result_1766_31 = true;
        or_temp_result_1766_31_0 = true;
    }
    or_event_1766_31_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1766_31_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1766_31
    bool or_temp_result_1766_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1766_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1766_31_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1766_31_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_31_1_end;
        or_result_1766_31 = true;
        or_temp_result_1766_31_1 = true;
        or_event_1766_31_1_end: ;
        if (or_temp_result_1766_31_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1766_31) goto or_final_or_event_1766_31_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1766_31_0 || or_temp_result_1766_31_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1766_31_0 || or_temp_result_1766_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1766_31_1_end: ;
}
void Frames::event_func_7487()
{
    // event 1767_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto event_1767_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1767_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1767_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(5))) goto event_1767_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1767_31_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1767_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_997_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1767_31_end: ;
}
void Frames::event_func_7488()
{
    // event 1768_31
    bool or_result_1768_31 = false;
    bool or_temp_result_1768_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1768_31_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1768_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1768_31_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1768_31_0_end;
        or_result_1768_31 = true;
        or_temp_result_1768_31_0 = true;
    }
    or_event_1768_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1768_31_0) {
        npcserpentine_997_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1768_31
    bool or_temp_result_1768_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1)) goto or_event_1768_31_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1768_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1768_31_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1768_31_1_end;
        or_result_1768_31 = true;
        or_temp_result_1768_31_1 = true;
        or_event_1768_31_1_end: ;
        if (or_temp_result_1768_31_1) {
            npcserpentine_997_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1768_31) goto or_final_or_event_1768_31_1_end;
        dialogbox_583_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1768_31_0 || or_temp_result_1768_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
        if (or_temp_result_1768_31_0 || or_temp_result_1768_31_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1768_31_1_end: ;
}
void Frames::event_func_7489()
{
    // event 1770_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1770_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1770_31_end: ;
}
void Frames::event_func_7490()
{
    // event 1788_31
    {
        if (!(group_main_engine_1)) goto event_1788_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4400))) goto event_1788_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1) goto event_1788_31_end;
        if (!group_main_engine_level_specific_methods_floating_lanterns_1) {
            group_main_engine_level_specific_methods_floating_lanterns_1 = true;
        }
    }
    event_1788_31_end: ;
}
void Frames::event_func_7491()
{
    // event 1789_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1789_31_end;
        if (once_condition_1789_31) goto event_1789_31_end;
        once_condition_1789_31 = true;
        floatinglantern_1953_instances.clear_selection();
        spread_value(floatinglantern_1953_instances, 1, 0);
        static FlatObjectList swap_1789_31;
        swap_1789_31.clear();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            swap_1789_31.push_back(((Active*)*it));
        }
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0.5+(((Active*)*it)->alterables->values.get(1)%MathHelper()%10)*0.05);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x()*(((Active*)*it)->alterables->values.get(0))+1000);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->set_layer(get_max(3, get_min((((Active*)*it)->alterables->values.get(0)-0.05)*6.25, 5))-1);
        }
        swap_position(swap_1789_31);
    }
    event_1789_31_end: ;
}
void Frames::event_func_7492()
{
    // event 1806_31
    {
        if (!(group_main_engine_1)) goto event_1806_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2024))) goto event_1806_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2064))) goto event_1806_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1806_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto event_1806_31_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = true;
        }
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_visible(true);
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_visible(true);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_visible(true);
        }
        minibossufo2_1888_instances.clear_selection();
        spread_value(minibossufo2_1888_instances, 0, 0);
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1806_31_end: ;
}
void Frames::event_func_7493()
{
    // event 1814_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1814_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (-100))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1814_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+5, 12));
            ((Active*)*it)->alterables->values.sub(12, 0.05);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1814_31_end: ;
}
void Frames::event_func_7494()
{
    // event 1815_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1815_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (-100))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1815_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1815_31_end: ;
}
void Frames::event_func_7495()
{
    // event 1816_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1816_31_end;
        if (!((minibossufobeam_1845_instances.size()) > (0))) goto event_1816_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2554, 553, 3452, 825)) > (0))) goto event_1816_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_off(1))) goto event_1816_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_x()+80);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_direction(16);
    }
    event_1816_31_end: ;
}
void Frames::event_func_7496()
{
    // event 1817_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1817_31_end;
        if (!((minibossufobeam_1845_instances.size()) > (0))) goto event_1817_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2559, 831, 3459, 1146)) > (0))) goto event_1817_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_off(1))) goto event_1817_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_x()-80);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_direction(0);
    }
    event_1817_31_end: ;
}
void Frames::event_func_7497()
{
    // event 1821_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1821_31_end;
        minibossufobeam_1845_instances.clear_selection();
        lamppostfront_1902_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1845_instances, lamppostfront_1902_instances)) goto event_1821_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1821_31_end;
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1821_31_end: ;
}
void Frames::event_func_7498()
{
    // event 1822_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1822_31_end;
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1884_instances.has_selection()) goto event_1822_31_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1822_31_end: ;
}
void Frames::event_func_7499()
{
    // event 1823_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1823_31_end;
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1885_instances.has_selection()) goto event_1823_31_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1823_31_end: ;
}
void Frames::event_func_7500()
{
    // event 1824_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1824_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_y(frame_top()-32);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_x(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(1));
    }
    event_1824_31_end: ;
}
void Frames::event_func_7501()
{
    // event 1825_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1825_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_on(1))) goto event_1825_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)) < (12))) goto event_1825_31_end;
        minibossufobeam_1845_instances.clear_selection();
        if (!check_not_overlap(minibossufobeam_1845_instances, breakablefloor1_1884_instances)) goto event_1825_31_end;
        if (!check_not_overlap(minibossufobeam_1845_instances, breakablefloor2_1885_instances)) goto event_1825_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(true);
    }
    event_1825_31_end: ;
}
void Frames::event_func_7502()
{
    // event 1826_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1826_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_on(1))) goto event_1826_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->test_directions(65536))) goto event_1826_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1826_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.add(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -3));
    }
    event_1826_31_end: ;
}
void Frames::event_func_7503()
{
    // event 1827_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1827_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_on(1))) goto event_1827_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->test_directions(1))) goto event_1827_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1827_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.add(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 3));
    }
    event_1827_31_end: ;
}
void Frames::event_func_7504()
{
    // event 1828_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1828_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_off(1))) goto event_1828_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1828_31_end: ;
}
void Frames::event_func_7505()
{
    // event 1829_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1829_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_off(1))) goto event_1829_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)) <= (0))) goto event_1829_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(false);
    }
    event_1829_31_end: ;
}
void Frames::event_func_7506()
{
    // event 1830_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1830_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2554, 553, 3452, 825)) == (0))) goto event_1830_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_on(1))) goto event_1830_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->test_directions(65536))) goto event_1830_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.disable(1);
    }
    event_1830_31_end: ;
}
void Frames::event_func_7507()
{
    // event 1831_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1831_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2559, 831, 3459, 1146)) == (0))) goto event_1831_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.is_on(1))) goto event_1831_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->test_directions(1))) goto event_1831_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->flags.disable(1);
    }
    event_1831_31_end: ;
}
void Frames::event_func_7508()
{
    // event 1832_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1832_31_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3454, 835, 3845, 1195)) > (0))) goto event_1832_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)) <= (0))) goto event_1832_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(false);
    }
    event_1832_31_end: ;
}
void Frames::event_func_7509()
{
    // event 1834_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1834_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1834_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1834_31_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1834_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) != (3))) goto event_1834_31_end;
        if (not_always_1834_31 > loop_count) {
            not_always_1834_31 = loop_count + 2;
            goto event_1834_31_end;
        }
        not_always_1834_31 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1834_31_end: ;
}
void Frames::event_func_7510()
{
    // event 1835_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1835_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1835_31_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1835_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_31();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = true;
        }
    }
    event_1835_31_end: ;
}
void Frames::event_func_7511()
{
    // event 1837_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1837_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1837_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1837_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1837_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1837_31_end: ;
}
void Frames::event_func_7512()
{
    // event 1839_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1839_31_end;
        if (once_condition_1839_31) goto event_1839_31_end;
        once_condition_1839_31 = true;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 9147, 223, 9491, 544);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1839_31_end: ;
}
