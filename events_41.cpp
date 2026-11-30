#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3596()
{
    // event 1592_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1592_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (69))) goto event_1592_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1592_15_end: ;
}
void Frames::event_func_3597()
{
    // event 1593_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1593_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1593_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (340))) goto event_1593_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1593_15_end: ;
}
void Frames::event_func_3598()
{
    // event 1594_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1594_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1594_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (68))) goto event_1594_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1594_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1594_15_end: ;
}
void Frames::event_func_3599()
{
    // event 1595_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1595_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1595_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (69))) goto event_1595_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1595_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1595_15_end: ;
}
void Frames::event_func_3600()
{
    // event 1596_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1596_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1596_15_end;
        brevonimage_593_instances.clear_selection();
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonimage_593_instances.has_selection()) goto event_1596_15_end;
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -2);
        }
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1596_15_end: ;
}
void Frames::event_func_3601()
{
    // event 1597_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1597_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1597_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (70))) goto event_1597_15_end;
        global_values->set(4, 99);
        next_frame = 69 + 0;    
    
    }
    event_1597_15_end: ;
}
void Frames::event_func_3602()
{
    // event 1598_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1598_15_end;
        if (!((global_values->get(4)) == (13))) goto event_1598_15_end;
        if (once_condition_1598_15) goto event_1598_15_end;
        once_condition_1598_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1 = true;
        }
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
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 0);
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_649_instances.clear_selection();
        for (ObjectIterator it(torquerocket_649_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_658_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_658_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_657_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_657_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1598_15_end: ;
}
void Frames::event_func_3603()
{
    // event 1599_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1599_15_end;
        if (once_condition_1599_15) goto event_1599_15_end;
        once_condition_1599_15 = true;
        objectkeystone_328_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(tentlight_634_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
        }
    }
    event_1599_15_end: ;
}
void Frames::event_func_3604()
{
    // event 1600_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1600_15_end;
        if (once_condition_1600_15) goto event_1600_15_end;
        once_condition_1600_15 = true;
        objectkeystone_328_instances.clear_selection();
        spread_value(objectkeystone_328_instances, 9, 0);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*72);
        }
    }
    event_1600_15_end: ;
}
void Frames::event_func_3605()
{
    // event 1601_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1601_15_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(tentlight_634_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(9))*64);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(tentlight_634_instances))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(9))*24);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(9))*0.25);
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1601_15_end: ;
}
void Frames::event_func_3606()
{
    // event 1602_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1602_15_end;
        monitorcrate_426_instances.clear_selection();
        pick_objects_in_zone(monitorcrate_426_instances, 1097, 1359, 1401, 1641);
        if (once_condition_1602_15) goto event_1602_15_end;
        once_condition_1602_15 = true;
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1602_15_end: ;
}
void Frames::event_func_3607()
{
    // event 1603_15
    bool or_result_1603_15 = false;
    bool or_temp_result_1603_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto or_event_1603_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1603_15_0_end;
        or_result_1603_15 = true;
        or_temp_result_1603_15_0 = true;
    }
    or_event_1603_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1603_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1603_15
    bool or_temp_result_1603_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto or_event_1603_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1603_15_1_end;
        or_result_1603_15 = true;
        or_temp_result_1603_15_1 = true;
    }
    or_event_1603_15_1_end: ;
    if (or_temp_result_1603_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1603_15
    bool or_temp_result_1603_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto or_event_1603_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1603_15_2_end;
        or_result_1603_15 = true;
        or_temp_result_1603_15_2 = true;
        or_event_1603_15_2_end: ;
        if (or_temp_result_1603_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1603_15) goto or_final_or_event_1603_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1603_15_0 || or_temp_result_1603_15_1 || or_temp_result_1603_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1603_15_2_end: ;
}
void Frames::event_func_3608()
{
    // event 1604_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1604_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1604_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1604_15_end;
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
    }
    event_1604_15_end: ;
}
void Frames::event_func_3609()
{
    // event 1605_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1605_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1605_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1272);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        torqueshell_633_instances.clear_selection();
        for (ObjectIterator it(torqueshell_633_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1342, 1554);
            pos_end_1605_15_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->force_frame(72);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1310, 1554);
            pos_end_1605_15_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(57);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1224, 1554);
            pos_end_1605_15_2: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1605_15_end: ;
}
void Frames::event_func_3610()
{
    // event 1606_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1606_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (71))) goto event_1606_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1606_15_end: ;
}
void Frames::event_func_3611()
{
    // event 1607_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1607_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (72))) goto event_1607_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1607_15_end: ;
}
void Frames::event_func_3612()
{
    // event 1608_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1608_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1608_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1608_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 71);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1608_15_end: ;
}
void Frames::event_func_3613()
{
    // event 1609_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1609_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1609_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (70))) goto event_1609_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (72))) goto event_1609_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (71))) goto event_1609_15_end;
        media.stop_channel(20-1);
    }
    event_1609_15_end: ;
}
void Frames::event_func_3614()
{
    // event 1610_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1610_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1610_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (70))) goto event_1610_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (72))) goto event_1610_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1610_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1610_15_end: ;
}
void Frames::event_func_3615()
{
    // event 1611_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1611_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (46))) goto event_1611_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1500))) goto event_1611_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 6);
    }
    event_1611_15_end: ;
}
void Frames::event_func_3616()
{
    // event 1612_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1612_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (71))) goto event_1612_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (72))) goto event_1612_15_end;
        if (!((media.get_channel_position(-1 +20)) > (4200))) goto event_1612_15_end;
        if (!((media.get_channel_position(-1 +20)) < (4750))) goto event_1612_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1612_15_end: ;
}
void Frames::event_func_3617()
{
    // event 1613_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1613_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (71))) goto event_1613_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (72))) goto event_1613_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (4750))) goto event_1613_15_end;
        if (!((media.get_channel_position(-1 +20)) < (7400))) goto event_1613_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 9);
    }
    event_1613_15_end: ;
}
void Frames::event_func_3618()
{
    // event 1614_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1614_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (71))) goto event_1614_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (72))) goto event_1614_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (7400))) goto event_1614_15_end;
        if (!((media.get_channel_position(-1 +20)) < (8250))) goto event_1614_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1614_15_end: ;
}
void Frames::event_func_3619()
{
    // event 1615_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1615_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (71))) goto event_1615_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (72))) goto event_1615_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (8250))) goto event_1615_15_end;
        if (!((media.get_channel_position(-1 +20)) < (9550))) goto event_1615_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 12);
    }
    event_1615_15_end: ;
}
void Frames::event_func_3620()
{
    // event 1616_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1616_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (71))) goto event_1616_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (72))) goto event_1616_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (9550))) goto event_1616_15_end;
        if (!((media.get_channel_position(-1 +20)) < (10250))) goto event_1616_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1616_15_end: ;
}
void Frames::event_func_3621()
{
    // event 1617_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1617_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (71))) goto event_1617_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (72))) goto event_1617_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (10250))) goto event_1617_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 12);
    }
    event_1617_15_end: ;
}
void Frames::event_func_3622()
{
    // event 1618_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1618_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1618_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (72))) goto event_1618_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1618_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_08_11_ogg_114, 19-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1618_15_end: ;
}
void Frames::event_func_3623()
{
    // event 1619_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1619_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1619_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1619_15_end: ;
}
void Frames::event_func_3624()
{
    // event 1620_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1620_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1620_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (10))) goto event_1620_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1620_15_end: ;
}
void Frames::event_func_3625()
{
    // event 1621_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1621_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (2))) goto event_1621_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (3))) goto event_1621_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(7)) < (40))) goto event_1621_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3+(global_values->get_int(3)/MathHelper()/5)%MathHelper()%3);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(7, 1);
    }
    event_1621_15_end: ;
}
void Frames::event_func_3626()
{
    // event 1622_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1622_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1622_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (73))) goto event_1622_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (77))) goto event_1622_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (74))) goto event_1622_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1622_15_end;
        media.stop_channel(20-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1622_15_end: ;
}
void Frames::event_func_3627()
{
    // event 1623_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1623_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1623_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (74))) goto event_1623_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1623_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
    }
    event_1623_15_end: ;
}
void Frames::event_func_3628()
{
    // event 1624_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1624_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1624_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (73))) goto event_1624_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (77))) goto event_1624_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1624_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1624_15_end: ;
}
void Frames::event_func_3629()
{
    // event 1625_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1625_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (74))) goto event_1625_15_end;
        if (once_condition_1625_15) goto event_1625_15_end;
        once_condition_1625_15 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1625_15_end: ;
}
void Frames::event_func_3630()
{
    // event 1626_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1626_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (76))) goto event_1626_15_end;
        if (once_condition_1626_15) goto event_1626_15_end;
        once_condition_1626_15 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1626_15_end: ;
}
void Frames::event_func_3631()
{
    // event 1627_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1627_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (76))) goto event_1627_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1600))) goto event_1627_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 18);
    }
    event_1627_15_end: ;
}
void Frames::event_func_3632()
{
    // event 1628_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1628_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1628_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (77))) goto event_1628_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1628_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1628_15_end: ;
}
void Frames::event_func_3633()
{
    // event 1629_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1629_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1629_15_end;
        if (once_condition_1629_15) goto event_1629_15_end;
        once_condition_1629_15 = true;
        ((Active*)get_instance(objecttent_497_instances))->alterables->flags.enable(2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_112+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1629_15_end: ;
}
void Frames::event_func_3634()
{
    // event 1630_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1630_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1630_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1630_15_end: ;
}
void Frames::event_func_3635()
{
    // event 1631_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1631_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1631_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1631_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1631_15_end: ;
}
void Frames::event_func_3636()
{
    // event 1632_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1632_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1632_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (78))) goto event_1632_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1632_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1632_15_end: ;
}
void Frames::event_func_3637()
{
    // event 1633_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1633_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (78))) goto event_1633_15_end;
        if (once_condition_1633_15) goto event_1633_15_end;
        once_condition_1633_15 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1633_15_end: ;
}
void Frames::event_func_3638()
{
    // event 1634_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1634_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1634_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (80))) goto event_1634_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1634_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(1512);
            ((Active*)*it)->set_y(1528);
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->force_speed(0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1634_15_end: ;
}
void Frames::event_func_3639()
{
    // event 1635_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1635_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (81))) goto event_1635_15_end;
        if (once_condition_1635_15) goto event_1635_15_end;
        once_condition_1635_15 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1635_15_end: ;
}
void Frames::event_func_3640()
{
    // event 1636_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1636_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1636_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1636_15_end: ;
}
void Frames::event_func_3641()
{
    // event 1637_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1637_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1637_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1637_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1637_15_end: ;
}
void Frames::event_func_3642()
{
    // event 1638_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1638_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1638_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (40))) goto event_1638_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1638_15_end: ;
}
void Frames::event_func_3643()
{
    // event 1639_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1639_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1639_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1639_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1639_15_end: ;
}
void Frames::event_func_3644()
{
    // event 1640_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1640_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (81))) goto event_1640_15_end;
        if (!((media.get_channel_position(-1 +20)) > (950))) goto event_1640_15_end;
        if (once_condition_1640_15) goto event_1640_15_end;
        once_condition_1640_15 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1640_15_end: ;
}
void Frames::event_func_3645()
{
    // event 1641_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1641_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1641_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (81))) goto event_1641_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (86))) goto event_1641_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1641_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1641_15_end: ;
}
void Frames::event_func_3646()
{
    // event 1642_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1642_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (83))) goto event_1642_15_end;
        if (once_condition_1642_15) goto event_1642_15_end;
        once_condition_1642_15 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1642_15_end: ;
}
void Frames::event_func_3647()
{
    // event 1643_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1643_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (84))) goto event_1643_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (86))) goto event_1643_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1643_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(100);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+12, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()));
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-12, ((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+32));
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1643_15_end: ;
}
void Frames::event_func_3648()
{
    // event 1644_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1644_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (84))) goto event_1644_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (86))) goto event_1644_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1644_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1644_15_end: ;
}
void Frames::event_func_3649()
{
    // event 1645_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1645_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (85))) goto event_1645_15_end;
        if (once_condition_1645_15) goto event_1645_15_end;
        once_condition_1645_15 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1645_15_end: ;
}
void Frames::event_func_3650()
{
    // event 1646_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1646_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (86))) goto event_1646_15_end;
        if (once_condition_1646_15) goto event_1646_15_end;
        once_condition_1646_15 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1646_15_end: ;
}
void Frames::event_func_3651()
{
    // event 1647_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1647_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1647_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (86))) goto event_1647_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1647_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1647_15_end: ;
}
void Frames::event_func_3652()
{
    // event 1648_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1648_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (8))) goto event_1648_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (16))) goto event_1648_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1648_15_end: ;
}
void Frames::event_func_3653()
{
    // event 1649_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1649_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1649_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1649_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1649_15_end: ;
}
void Frames::event_func_3654()
{
    // event 1650_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1650_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1650_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1650_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1650_15_end: ;
}
void Frames::event_func_3655()
{
    // event 1651_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1651_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1651_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1651_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1651_15_end: ;
}
void Frames::event_func_3656()
{
    // event 1652_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1652_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1652_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (87))) goto event_1652_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (91))) goto event_1652_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1652_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1652_15_end: ;
}
void Frames::event_func_3657()
{
    // event 1653_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1653_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (88))) goto event_1653_15_end;
        if (once_condition_1653_15) goto event_1653_15_end;
        once_condition_1653_15 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1653_15_end: ;
}
void Frames::event_func_3658()
{
    // event 1654_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1654_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1654_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (91))) goto event_1654_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1654_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->move_back();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1654_15_end: ;
}
void Frames::event_func_3659()
{
    // event 1655_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1655_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1655_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (1))) goto event_1655_15_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_07_21_ogg_115, 21-1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1655_15_end: ;
}
void Frames::event_func_3660()
{
    // event 1656_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1656_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1656_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (20))) goto event_1656_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_08_17_ogg_116, 22-1, 1);
    }
    event_1656_15_end: ;
}
void Frames::event_func_3661()
{
    // event 1657_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1657_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1657_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (50))) goto event_1657_15_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_04_04_ogg_117, 23-1, 1);
    }
    event_1657_15_end: ;
}
void Frames::event_func_3662()
{
    // event 1658_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1658_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1658_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (150))) goto event_1658_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1658_15_end: ;
}
void Frames::event_func_3663()
{
    // event 1659_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1659_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1659_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (92))) goto event_1659_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (96))) goto event_1659_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1659_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1659_15_end: ;
}
void Frames::event_func_3664()
{
    // event 1660_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1660_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (95))) goto event_1660_15_end;
        if (once_condition_1660_15) goto event_1660_15_end;
        once_condition_1660_15 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1660_15_end: ;
}
void Frames::event_func_3665()
{
    // event 1661_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1661_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (95))) goto event_1661_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1400))) goto event_1661_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1661_15_end: ;
}
void Frames::event_func_3666()
{
    // event 1662_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1662_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (96))) goto event_1662_15_end;
        if (once_condition_1662_15) goto event_1662_15_end;
        once_condition_1662_15 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1662_15_end: ;
}
void Frames::event_func_3667()
{
    // event 1663_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1663_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (96))) goto event_1663_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2400))) goto event_1663_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 27);
    }
    event_1663_15_end: ;
}
void Frames::event_func_3668()
{
    // event 1664_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1664_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1664_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (96))) goto event_1664_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (97))) goto event_1664_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (98))) goto event_1664_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1664_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1664_15_end: ;
}
void Frames::event_func_3669()
{
    // event 1665_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1665_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1665_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (10))) goto event_1665_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1665_15_end: ;
}
void Frames::event_func_3670()
{
    // event 1666_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1666_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1666_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1666_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1666_15_end: ;
}
void Frames::event_func_3671()
{
    // event 1667_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1667_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1667_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (40))) goto event_1667_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1667_15_end: ;
}
void Frames::event_func_3672()
{
    // event 1668_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1668_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1668_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (50))) goto event_1668_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1668_15_end: ;
}
void Frames::event_func_3673()
{
    // event 1669_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1669_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1669_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (70))) goto event_1669_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1669_15_end: ;
}
void Frames::event_func_3674()
{
    // event 1670_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1670_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1670_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (110))) goto event_1670_15_end;
        if (!((global_values->get(1)) == (0))) goto event_1670_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1670_15_end: ;
}
void Frames::event_func_3675()
{
    // event 1671_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1671_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1671_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (110))) goto event_1671_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1671_15_end: ;
}
void Frames::event_func_3676()
{
    // event 1672_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1672_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1672_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (130))) goto event_1672_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1672_15_end: ;
}
void Frames::event_func_3677()
{
    // event 1673_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1673_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (13))) goto event_1673_15_end;
        if (!((global_values->get(1)) != (0))) goto event_1673_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 16);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 999);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1673_15_end: ;
}
void Frames::event_func_3678()
{
    // event 1674_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1674_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1674_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (97))) goto event_1674_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1674_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (13))) goto event_1674_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1674_15_end: ;
}
void Frames::event_func_3679()
{
    // event 1675_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1675_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1675_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (5))) goto event_1675_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1675_15_end: ;
}
void Frames::event_func_3680()
{
    // event 1676_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1676_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1676_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (50))) goto event_1676_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1676_15_end: ;
}
void Frames::event_func_3681()
{
    // event 1677_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1677_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1677_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (20))) goto event_1677_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1677_15_end: ;
}
void Frames::event_func_3682()
{
    // event 1678_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1678_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1678_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (50))) goto event_1678_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1678_15_end: ;
}
void Frames::event_func_3683()
{
    // event 1679_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1679_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1679_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (80))) goto event_1679_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1679_15_end: ;
}
void Frames::event_func_3684()
{
    // event 1680_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1680_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1680_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (130))) goto event_1680_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1680_15_end: ;
}
void Frames::event_func_3685()
{
    // event 1681_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1681_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1681_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (210))) goto event_1681_15_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1681_15_end: ;
}
void Frames::event_func_3686()
{
    // event 1682_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1682_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1682_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1682_15_end: ;
}
void Frames::event_func_3687()
{
    // event 1683_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1683_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1683_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1683_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        global_values->set(4, 1);
        next_frame = 83 + 0;    
    
    }
    event_1683_15_end: ;
}
void Frames::event_func_3688()
{
    // event 1684_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1684_15_end;
        if (!((global_values->get(4)) == (14))) goto event_1684_15_end;
        if (once_condition_1684_15) goto event_1684_15_end;
        once_condition_1684_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1 = true;
        }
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
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(objecttent_497_instances))->set_visible(false);
        ((Active*)get_instance(objecttent2_498_instances))->set_visible(false);
        ((Active*)get_instance(objecttententrance_568_instances))->set_visible(false);
        ((Active*)get_instance(objecttentlight_601_instances))->set_visible(false);
        ((Active*)get_instance(npcshellduck_550_instances))->set_visible(false);
        torquerocket_649_instances.clear_selection();
        for (ObjectIterator it(torquerocket_649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1684_15_end: ;
}
void Frames::event_func_3689()
{
    // event 1685_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1685_15_end;
        if (!((endingsparkle_595_instances.size()) < (400))) goto event_1685_15_end;
        endingsparkle_595_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_endingsparkle_595(0, 0), 0);
            endingsparkle_595_instances.add_back();
        }
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, endingsparkle_595_instances.size()*0.5);
            ((Active*)*it)->alterables->values.set(0, endingsparkle_595_instances.size()*37);
            ((Active*)*it)->force_speed(14+(endingsparkle_595_instances.size()%MathHelper()%30));
        }
    }
    event_1685_15_end: ;
}
void Frames::event_func_3690()
{
    // event 1686_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1686_15_end;
        endingsparkle_595_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (128))) { it.deselect(); continue; }
        }
        if (!endingsparkle_595_instances.has_selection()) goto event_1686_15_end;
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1686_15_end: ;
}
void Frames::event_func_3691()
{
    // event 1687_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1687_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_651_instances));
            if (parent == NULL) goto pos_end_1687_15_0;
            ((Active*)get_instance(gongshield_650_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1687_15_0: ;
        }
        ((Active*)get_instance(gongshield_650_instances))->set_direction(((Active*)get_instance(npcgong_651_instances))->get_direction());
    }
    event_1687_15_end: ;
}
void Frames::event_func_3692()
{
    // event 1688_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1688_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1688_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+70);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            if (parent == NULL) goto pos_end_1688_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1688_15_0: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+120);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+170);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(gongshield_650_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_651_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_651_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_651_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+220);
    }
    event_1688_15_end: ;
}
void Frames::event_func_3693()
{
    // event 1689_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1689_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1689_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1689_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
    }
    event_1689_15_end: ;
}
void Frames::event_func_3694()
{
    // event 1690_15
    bool or_result_1690_15 = false;
    bool or_temp_result_1690_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1690_15_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1690_15_0_end;
        or_result_1690_15 = true;
        or_temp_result_1690_15_0 = true;
    }
    or_event_1690_15_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    if (or_temp_result_1690_15_0) {
        npcshellduck_550_instances.save_selection();
    }
    // event 1690_15
    bool or_temp_result_1690_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1690_15_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1690_15_1_end;
        or_result_1690_15 = true;
        or_temp_result_1690_15_1 = true;
        or_event_1690_15_1_end: ;
        if (or_temp_result_1690_15_1) {
            npcshellduck_550_instances.save_selection();
        }
        if (!or_result_1690_15) goto or_final_or_event_1690_15_1_end;
        npcshellduck_550_instances.empty_selection();
        if (or_temp_result_1690_15_0 || or_temp_result_1690_15_1) {
            npcshellduck_550_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*19+1000)*0.05);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*19+280)*0.05);
        }
    }
    or_final_or_event_1690_15_1_end: ;
}
void Frames::event_func_3695()
{
    // event 1691_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1691_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1691_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (120))) goto event_1691_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 99);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1691_15_end: ;
}
