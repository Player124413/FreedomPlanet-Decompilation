#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17113()
{
    // event 1467_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1467_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1467_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1467_76_end: ;
}
void Frames::event_func_17114()
{
    // event 1468_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1468_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (4))) goto event_1468_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(8, ((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(8)-(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(25)*0.1)-((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(10));
        ((Active*)get_instance(torqueship_4029_instances))->set_angle(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.add(9, 1);
    }
    event_1468_76_end: ;
}
void Frames::event_func_17115()
{
    // event 1469_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1469_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (4))) goto event_1469_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(25)) > (4))) goto event_1469_76_end;
        if (!(((Active*)get_instance(torqueship_4029_instances))->test_directions(1))) goto event_1469_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(torqueship_4029_instances));
            if (parent == NULL) goto pos_end_1469_76_0;
            ((Active*)get_instance(torqueshiptail_4030_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1469_76_0: ;
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_visible(true);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(3, -6);
        thrusterflame_4027_instances.clear_selection();
        for (ObjectIterator it(thrusterflame_4027_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(3, 10);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(4, 3);
    }
    event_1469_76_end: ;
}
void Frames::event_func_17116()
{
    // event 1470_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1470_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (4))) goto event_1470_76_end;
        if (((Active*)get_instance(torqueship_4029_instances))->test_directions(1)) goto event_1470_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(4, get_min(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(4)+0.02, 6));
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(3, get_min(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(3)+0.1, 10));
    }
    event_1470_76_end: ;
}
void Frames::event_func_17117()
{
    // event 1471_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1471_76_end;
        if (!(((Active*)get_instance(torqueshiptail_4030_instances))->flags & VISIBLE)) goto event_1471_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_x(((Active*)get_instance(torqueshiptail_4030_instances))->get_x()+((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(3));
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_y(((Active*)get_instance(torqueshiptail_4030_instances))->get_y()+((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4));
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(4, 0.2);
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_angle(((Active*)get_instance(torqueshiptail_4030_instances))->get_angle()-10, 0);
    }
    event_1471_76_end: ;
}
void Frames::event_func_17118()
{
    // event 1472_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1472_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (4))) goto event_1472_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(9)) > (120))) goto event_1472_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(6, 6);
    }
    event_1472_76_end: ;
}
void Frames::event_func_17119()
{
    // event 1473_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1473_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (0))) goto event_1473_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1473_76_end: ;
}
void Frames::event_func_17120()
{
    // event 1474_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1474_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (0))) goto event_1474_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1474_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1474_76_end: ;
}
void Frames::event_func_17121()
{
    // event 1475_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1475_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (6))) goto event_1475_76_end;
        if (not_always_1475_76 > loop_count) {
            not_always_1475_76 = loop_count + 2;
            goto event_1475_76_end;
        }
        not_always_1475_76 = loop_count + 2;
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
            group_pause_1 = false;
    
    }
    event_1475_76_end: ;
}
void Frames::event_func_17122()
{
    // event 1476_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1476_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (6))) goto event_1476_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1476_76_end: ;
}
void Frames::event_func_17123()
{
    // event 1477_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1477_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (6))) goto event_1477_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1477_76_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1 = true;
        }
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(6, 0);
    }
    event_1477_76_end: ;
}
void Frames::event_func_17124()
{
    // event 1478_76
    bool or_result_1478_76 = false;
    bool or_temp_result_1478_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1478_76_0_end;
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (7))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_4030_instances.has_selection()) goto or_event_1478_76_0_end;
        or_result_1478_76 = true;
        or_temp_result_1478_76_0 = true;
    }
    or_event_1478_76_0_end: ;
    torqueshiptail_4030_instances.clear_saved_selection();
    if (or_temp_result_1478_76_0) {
        torqueshiptail_4030_instances.save_selection();
    }
    // event 1478_76
    bool or_temp_result_1478_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1478_76_1_end;
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (13))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_4030_instances.has_selection()) goto or_event_1478_76_1_end;
        or_result_1478_76 = true;
        or_temp_result_1478_76_1 = true;
        or_event_1478_76_1_end: ;
        if (or_temp_result_1478_76_1) {
            torqueshiptail_4030_instances.save_selection();
        }
        if (!or_result_1478_76) goto or_final_or_event_1478_76_1_end;
        torqueshiptail_4030_instances.empty_selection();
        if (or_temp_result_1478_76_0 || or_temp_result_1478_76_1) {
            torqueshiptail_4030_instances.restore_selection();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    or_final_or_event_1478_76_1_end: ;
}
void Frames::event_func_17125()
{
    // event 1479_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1479_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) < (7))) goto event_1479_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1479_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        {
            ((Active*)get_instance(torqueshiptail_4030_instances))->set_global_position(562, 860);
            pos_end_1479_76_0: ;
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_visible(true);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_layer(3-1);
    }
    event_1479_76_end: ;
}
void Frames::event_func_17126()
{
    // event 1480_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1480_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) < (11))) goto event_1480_76_end;
        if (!((objectbike_339_instances.size()) == (0))) goto event_1480_76_end;
        objectbike_339_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectbike_339(767, 1194), 0);
            objectbike_339_instances.add_back();
        }
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1480_76_end: ;
}
void Frames::event_func_17127()
{
    // event 1481_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1481_76_end;
        if (once_condition_1481_76) goto event_1481_76_end;
        once_condition_1481_76 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(640, 1186);
            pos_end_1481_76_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(712, 1193);
            pos_end_1481_76_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_x()+100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 99);
    }
    event_1481_76_end: ;
}
void Frames::event_func_17128()
{
    // event 1482_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1482_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) < (7))) goto event_1482_76_end;
        {
            loop_floorcheck_running = true;
            int times = int(4);
            loop_floorcheck_index = 0;
            while (loop_floorcheck_index < times) {
                loop_floorcheck_76();
                if (!loop_floorcheck_running) break;
                loop_floorcheck_index++;
            }
        }
        // {}
        // {}
    }
    event_1482_76_end: ;
}
void Frames::event_func_17129()
{
    // event 1487_76
    bool or_result_1487_76 = false;
    bool or_temp_result_1487_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1487_76_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1487_76_0_end;
        or_result_1487_76 = true;
        or_temp_result_1487_76_0 = true;
    }
    or_event_1487_76_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1487_76_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1487_76
    bool or_temp_result_1487_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1487_76_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1487_76_1_end;
        or_result_1487_76 = true;
        or_temp_result_1487_76_1 = true;
    }
    or_event_1487_76_1_end: ;
    if (or_temp_result_1487_76_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1487_76
    bool or_temp_result_1487_76_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1487_76_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1487_76_2_end;
        or_result_1487_76 = true;
        or_temp_result_1487_76_2 = true;
        or_event_1487_76_2_end: ;
        if (or_temp_result_1487_76_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1487_76) goto or_final_or_event_1487_76_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1487_76_0 || or_temp_result_1487_76_1 || or_temp_result_1487_76_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1487_76_2_end: ;
}
void Frames::event_func_17130()
{
    // event 1488_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1488_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1488_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (6))) goto event_1488_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1488_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1488_76_end: ;
}
void Frames::event_func_17131()
{
    // event 1489_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1489_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1489_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1489_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1489_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        {
            ((Active*)get_instance(torqueshiptail_4030_instances))->set_global_position(562, 860);
            pos_end_1489_76_0: ;
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_visible(true);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_layer(3-1);
        media.stop_channel(20-1);
    }
    event_1489_76_end: ;
}
void Frames::event_func_17132()
{
    // event 1490_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1490_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) > (0))) goto event_1490_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_x(((Active*)get_instance(torqueshiptail_4030_instances))->get_x()+((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(3));
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_y(((Active*)get_instance(torqueshiptail_4030_instances))->get_y()+((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4));
    }
    event_1490_76_end: ;
}
void Frames::event_func_17133()
{
    // event 1491_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1491_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (1))) goto event_1491_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_angle(((Active*)get_instance(torqueshiptail_4030_instances))->get_angle()-10, 0);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(4, 15);
    }
    event_1491_76_end: ;
}
void Frames::event_func_17134()
{
    // event 1493_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1493_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (2))) goto event_1493_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_angle(((Active*)get_instance(torqueshiptail_4030_instances))->get_angle()-10, 0);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(4, ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4)+0.25);
    }
    event_1493_76_end: ;
}
void Frames::event_func_17135()
{
    // event 1494_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1494_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (2))) goto event_1494_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4)) > (-5))) goto event_1494_76_end;
        if (not_always_1494_76 > loop_count) {
            not_always_1494_76 = loop_count + 2;
            goto event_1494_76_end;
        }
        not_always_1494_76 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(18);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_01_05_ogg_278, 17-1);
    }
    event_1494_76_end: ;
}
void Frames::event_func_17136()
{
    // event 1495_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1495_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (2))) goto event_1495_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4)) <= (-2))) goto event_1495_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4)) > (-5))) goto event_1495_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(2);
        }
    }
    event_1495_76_end: ;
}
void Frames::event_func_17137()
{
    // event 1496_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1496_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (2))) goto event_1496_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4)) > (-2))) goto event_1496_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1496_76_end: ;
}
void Frames::event_func_17138()
{
    // event 1497_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1497_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (2))) goto event_1497_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(4)) > (8))) goto event_1497_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 3);
        ((Active*)get_instance(torqueshiptail_4030_instances))->set_visible(false);
    }
    event_1497_76_end: ;
}
void Frames::event_func_17139()
{
    // event 1498_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1498_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (3))) goto event_1498_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1.8);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1498_76_end: ;
}
void Frames::event_func_17140()
{
    // event 1499_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1499_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (3))) goto event_1499_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1499_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 4);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(torqueship_4029_instances))->set_angle(0, 0);
        {
            ((Active*)get_instance(torqueship_4029_instances))->set_global_position(112, 950);
            pos_end_1499_76_0: ;
        }
    }
    event_1499_76_end: ;
}
void Frames::event_func_17141()
{
    // event 1500_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1500_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1500_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->set_x(((Active*)get_instance(torqueship_4029_instances))->get_x()+30);
        ((Active*)get_instance(torqueship_4029_instances))->set_y(((Active*)get_instance(torqueship_4029_instances))->get_y()+2);
    }
    event_1500_76_end: ;
}
void Frames::event_func_17142()
{
    // event 1501_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1501_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1501_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-250))) goto event_1501_76_end;
        if (not_always_1501_76 > loop_count) {
            not_always_1501_76 = loop_count + 2;
            goto event_1501_76_end;
        }
        not_always_1501_76 = loop_count + 2;
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_1501_76_end: ;
}
void Frames::event_func_17143()
{
    // event 1502_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1502_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1502_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-200))) goto event_1502_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+200))) goto event_1502_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+1, 5));
    }
    event_1502_76_end: ;
}
void Frames::event_func_17144()
{
    // event 1503_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1503_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1503_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+500))) goto event_1503_76_end;
        if (not_always_1503_76 > loop_count) {
            not_always_1503_76 = loop_count + 2;
            goto event_1503_76_end;
        }
        not_always_1503_76 = loop_count + 2;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
    }
    event_1503_76_end: ;
}
void Frames::event_func_17145()
{
    // event 1504_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1504_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1504_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+500))) goto event_1504_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+750))) goto event_1504_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
    }
    event_1504_76_end: ;
}
void Frames::event_func_17146()
{
    // event 1505_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1505_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1505_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+750))) goto event_1505_76_end;
        if (not_always_1505_76 > loop_count) {
            not_always_1505_76 = loop_count + 2;
            goto event_1505_76_end;
        }
        not_always_1505_76 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1505_76_end: ;
}
void Frames::event_func_17147()
{
    // event 1506_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1506_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (4))) goto event_1506_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2000))) goto event_1506_76_end;
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_1506_76_end: ;
}
void Frames::event_func_17148()
{
    // event 1507_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1507_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (5))) goto event_1507_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(2, 1);
    }
    event_1507_76_end: ;
}
void Frames::event_func_17149()
{
    // event 1508_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1508_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (5))) goto event_1508_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(2)) > (100))) goto event_1508_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1.5);
    }
    event_1508_76_end: ;
}
void Frames::event_func_17150()
{
    // event 1509_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1509_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (5))) goto event_1509_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(2)) == (120))) goto event_1509_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(2, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 7);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1509_76_end: ;
}
void Frames::event_func_17151()
{
    // event 1510_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1510_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (5))) goto event_1510_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(2)) > (135))) goto event_1510_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 6);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(2, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1510_76_end: ;
}
void Frames::event_func_17152()
{
    // event 1511_76
    bool or_result_1511_76 = false;
    bool or_temp_result_1511_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1511_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (9))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1511_76_0_end;
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (5))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_4030_instances.has_selection()) goto or_event_1511_76_0_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1511_76_0_end;
        or_result_1511_76 = true;
        or_temp_result_1511_76_0 = true;
    }
    or_event_1511_76_0_end: ;
    dialogarrow_585_instances.clear_saved_selection();
    torqueshiptail_4030_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1511_76_0) {
        dialogarrow_585_instances.save_selection();
        torqueshiptail_4030_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1511_76
    bool or_temp_result_1511_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1511_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (42))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1511_76_1_end;
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (5))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_4030_instances.has_selection()) goto or_event_1511_76_1_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1511_76_1_end;
        or_result_1511_76 = true;
        or_temp_result_1511_76_1 = true;
        or_event_1511_76_1_end: ;
        if (or_temp_result_1511_76_1) {
            dialogarrow_585_instances.save_selection();
            torqueshiptail_4030_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1511_76) goto or_final_or_event_1511_76_1_end;
        torqueshiptail_4030_instances.empty_selection();
        dialogarrow_585_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1511_76_0 || or_temp_result_1511_76_1) {
            dialogarrow_585_instances.restore_selection();
        }
        if (or_temp_result_1511_76_0 || or_temp_result_1511_76_1) {
            torqueshiptail_4030_instances.restore_selection();
        }
        if (or_temp_result_1511_76_0 || or_temp_result_1511_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1511_76_1_end: ;
}
void Frames::event_func_17153()
{
    // event 1512_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1512_76_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1512_76_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1512_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1512_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_1512_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) > (5))) goto event_1512_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1512_76_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 42);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1512_76_end: ;
}
void Frames::event_func_17154()
{
    // event 1513_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1513_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1513_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_1513_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) > (5))) goto event_1513_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1513_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1513_76_end: ;
}
void Frames::event_func_17155()
{
    // event 1514_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1514_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (43))) goto event_1514_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1514_76_end: ;
}
void Frames::event_func_17156()
{
    // event 1515_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1515_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (42))) goto event_1515_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (43))) goto event_1515_76_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1515_76_end;
        if (!((media.get_channel_position(-1 +20)) < (3200))) goto event_1515_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 12);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1515_76_end: ;
}
void Frames::event_func_17157()
{
    // event 1516_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1516_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (42))) goto event_1516_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (43))) goto event_1516_76_end;
        if (!((media.get_channel_position(-1 +20)) >= (3200))) goto event_1516_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 54);
    }
    event_1516_76_end: ;
}
void Frames::event_func_17158()
{
    // event 1517_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1517_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (42))) goto event_1517_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (43))) goto event_1517_76_end;
        if (!((media.get_channel_position(-1 +20)) >= (5700))) goto event_1517_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(25);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1517_76_end: ;
}
void Frames::event_func_17159()
{
    // event 1518_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1518_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (42))) goto event_1518_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (43))) goto event_1518_76_end;
        if (!(!media.is_channel_playing(20-1))) goto event_1518_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1518_76_end: ;
}
void Frames::event_func_17160()
{
    // event 1519_76
    bool or_result_1519_76 = false;
    bool or_temp_result_1519_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1519_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1519_76_0_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1519_76_0_end;
        or_result_1519_76 = true;
        or_temp_result_1519_76_0 = true;
    }
    or_event_1519_76_0_end: ;
    dialogarrow_585_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1519_76_0) {
        dialogarrow_585_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1519_76
    bool or_temp_result_1519_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1519_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (43))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1519_76_1_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1519_76_1_end;
        or_result_1519_76 = true;
        or_temp_result_1519_76_1 = true;
        or_event_1519_76_1_end: ;
        if (or_temp_result_1519_76_1) {
            dialogarrow_585_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1519_76) goto or_final_or_event_1519_76_1_end;
        dialogarrow_585_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1519_76_0 || or_temp_result_1519_76_1) {
            dialogarrow_585_instances.restore_selection();
        }
        if (or_temp_result_1519_76_0 || or_temp_result_1519_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
        }
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 7);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 5);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 100);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        placeholdercharacter_1712_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1519_76_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_76_0: ;
        }
        placeholdercharactertail_4032_instances.clear_selection();
        for (ObjectIterator it(placeholdercharactertail_4032_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1519_76_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_76_1: ;
        }
        SavedSelection extra_dialogbox_583_instances(dialogbox_583_instances);
        // Problem objs: set([(583, 2)])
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
        // {(583, 2): 'extra_dialogbox_583_instances'}
        // {(257, 2): 'playermovementvalues_257_instances', (4033, 2): 'placeholdercharacter_1712_instances', (222, 2): 'guienergy_132_instances', (585, 2): 'dialogarrow_585_instances', (4030, 2): 'torqueshiptail_4030_instances', (19, 2): 'playerinput_19_instances', (221, 2): 'playerothers_131_instances', (4032, 2): 'placeholdercharactertail_4032_instances', (583, 2): 'extra_dialogbox_583_instances'}
        for (SavedIterator it(extra_dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    or_final_or_event_1519_76_1_end: ;
}
void Frames::event_func_17161()
{
    // event 1520_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1520_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (7))) goto event_1520_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+5+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)), 1512));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1520_76_end: ;
}
void Frames::event_func_17162()
{
    // event 1521_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1521_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (7))) goto event_1521_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2212))) goto event_1521_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 712);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1200);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1521_76_end: ;
}
void Frames::event_func_17163()
{
    // event 1522_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1522_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (9))) goto event_1522_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 20);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharactertail_4032_instances))->set_visible(false);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1522_76_end: ;
}
void Frames::event_func_17164()
{
    // event 1523_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1523_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (9))) goto event_1523_76_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+100))) goto event_1523_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 10);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1523_76_end: ;
}
void Frames::event_func_17165()
{
    // event 1524_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1524_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (10))) goto event_1524_76_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1524_76_end: ;
}
void Frames::event_func_17166()
{
    // event 1525_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1525_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1525_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (11))) goto event_1525_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1525_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 11);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1525_76_end: ;
}
void Frames::event_func_17167()
{
    // event 1526_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1526_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (11))) goto event_1526_76_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1526_76_end: ;
}
void Frames::event_func_17168()
{
    // event 1527_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1527_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (11))) goto event_1527_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1527_76_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 12);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_1527_76_end: ;
}
void Frames::event_func_17169()
{
    // event 1528_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1528_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (12))) goto event_1528_76_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_1528_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 990);
    }
    event_1528_76_end: ;
}
void Frames::event_func_17170()
{
    // event 1529_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1529_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (990))) goto event_1529_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_1529_76_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
            ((Active*)*it)->alterables->values.add(1, 20);
        }
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
        }
        character1_235_instances.clear_selection();
        for (ObjectIterator it(character1_235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
        }
        characterselect_242_instances.clear_selection();
        for (ObjectIterator it(characterselect_242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-64);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-64);
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.stop_channel(20-1);
    }
    event_1529_76_end: ;
}
void Frames::event_func_17171()
{
    // event 1530_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1530_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (990))) goto event_1530_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (400))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_1530_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(6, 1);
    }
    event_1530_76_end: ;
}
void Frames::event_func_17172()
{
    // event 1531_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1531_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (991))) goto event_1531_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_1531_76_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20);
            ((Active*)*it)->alterables->values.add(1, 20);
        }
        charname2_239_instances.clear_selection();
        for (ObjectIterator it(charname2_239_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20);
        }
        character2_236_instances.clear_selection();
        for (ObjectIterator it(character2_236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20);
        }
    }
    event_1531_76_end: ;
}
void Frames::event_func_17173()
{
    // event 1532_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1532_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (991))) goto event_1532_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (400))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_1532_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(6, 1);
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
        // {(234, 2): 'characterslot_141_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1532_76_end: ;
}
void Frames::event_func_17174()
{
    // event 1533_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1533_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1533_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1533_76_end: ;
}
void Frames::event_func_17175()
{
    // event 1534_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1534_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1534_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1534_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_1534_76_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1534_76_end: ;
}
void Frames::event_func_17176()
{
    // event 1535_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1535_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1535_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1535_76_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_1535_76_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1535_76_end: ;
}
void Frames::event_func_17177()
{
    // event 1536_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1536_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1536_76_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_1536_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1536_76_end;
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        charname2_239_instances.clear_selection();
        for (ObjectIterator it(charname2_239_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_1536_76_end: ;
}
void Frames::event_func_17178()
{
    // event 1537_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1537_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1537_76_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_1537_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1537_76_end;
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_1537_76_end: ;
}
void Frames::event_func_17179()
{
    // event 1538_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1538_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1538_76_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_1538_76_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1538_76_end: ;
}
void Frames::event_func_17180()
{
    // event 1539_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1539_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (992))) goto event_1539_76_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_1539_76_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25)*0.5);
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25)-0.4, 0));
        }
    }
    event_1539_76_end: ;
}
void Frames::event_func_17181()
{
    // event 1540_76
    bool or_result_1540_76 = false;
    bool or_temp_result_1540_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1540_76_0_end;
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (992))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_4030_instances.has_selection()) goto or_event_1540_76_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1540_76_0_end;
        or_result_1540_76 = true;
        or_temp_result_1540_76_0 = true;
    }
    or_event_1540_76_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    torqueshiptail_4030_instances.clear_saved_selection();
    if (or_temp_result_1540_76_0) {
        playerinput_19_instances.save_selection();
        torqueshiptail_4030_instances.save_selection();
    }
    // event 1540_76
    bool or_temp_result_1540_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1540_76_1_end;
        torqueshiptail_4030_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (992))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_4030_instances.has_selection()) goto or_event_1540_76_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1540_76_1_end;
        or_result_1540_76 = true;
        or_temp_result_1540_76_1 = true;
        or_event_1540_76_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_1540_76_1) {
            torqueshiptail_4030_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1540_76) goto or_final_or_event_1540_76_1_end;
        torqueshiptail_4030_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1540_76_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1540_76_0 || or_temp_result_1540_76_1) {
            torqueshiptail_4030_instances.restore_selection();
        }
        if (or_temp_result_1540_76_1) {
            inputsp1_21_instances.restore_selection();
        }
        for (ObjectIterator it(torqueshiptail_4030_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
    }
    or_final_or_event_1540_76_1_end: ;
}
void Frames::event_func_17182()
{
    // event 1541_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1541_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (993))) goto event_1541_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1541_76_end;
        media.play_id(SOUND_LILAC_YES_220, -1, 1);
        character1_235_instances.clear_selection();
        for (ObjectIterator it(character1_235_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(6, 1);
        global_values->set(1, 0);
    }
    event_1541_76_end: ;
}
void Frames::event_func_17183()
{
    // event 1542_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1542_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (993))) goto event_1542_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1542_76_end;
        media.play_id(SOUND_CAROL_SWEET_2_221, -1, 1);
        character2_236_instances.clear_selection();
        for (ObjectIterator it(character2_236_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(6, 1);
        global_values->set(1, 2);
    }
    event_1542_76_end: ;
}
void Frames::event_func_17184()
{
    // event 1543_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1543_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (994))) goto event_1543_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1543_76_end: ;
}
void Frames::event_func_17185()
{
    // event 1544_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1544_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (994))) goto event_1544_76_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto event_1544_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(6, 1);
    }
    event_1544_76_end: ;
}
void Frames::event_func_17186()
{
    // event 1545_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1545_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (995))) goto event_1545_76_end;
        if (!((global_values->get(1)) != (2))) goto event_1545_76_end;
        if (!((global_values->get(1)) != (3))) goto event_1545_76_end;
        if (not_always_1545_76 > loop_count) {
            not_always_1545_76 = loop_count + 2;
            goto event_1545_76_end;
        }
        not_always_1545_76 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1545_76_end: ;
}
void Frames::event_func_17187()
{
    // event 1546_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1546_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (995))) goto event_1546_76_end;
        if (not_always_1546_76 > loop_count) {
            not_always_1546_76 = loop_count + 2;
            goto event_1546_76_end;
        }
        not_always_1546_76 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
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
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
    }
    event_1546_76_end: ;
}
void Frames::event_func_17188()
{
    // event 1547_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1547_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (995))) goto event_1547_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1547_76_end: ;
}
void Frames::event_func_17189()
{
    // event 1548_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1548_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (995))) goto event_1548_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1548_76_end;
        if (!((global_values->get(1)) != (2))) goto event_1548_76_end;
        if (!((global_values->get(1)) != (3))) goto event_1548_76_end;
        next_frame = 20 + 0;    
    
    }
    event_1548_76_end: ;
}
void Frames::event_func_17190()
{
    // event 1549_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1549_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (995))) goto event_1549_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1549_76_end;
        if (!((global_values->get(1)) >= (2))) goto event_1549_76_end;
        if (!((global_values->get(1)) <= (3))) goto event_1549_76_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1 = true;
        }
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 13);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5544);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 555);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 5760);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 630);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -12);
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3400);
            ((Active*)*it)->alterables->values.set(1, 450);
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        character1_235_instances.clear_selection();
        for (ObjectIterator it(character1_235_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        charname2_239_instances.clear_selection();
        for (ObjectIterator it(charname2_239_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        character2_236_instances.clear_selection();
        for (ObjectIterator it(character2_236_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {}
        // {(236, 2): 'character2_236_instances', (239, 2): 'charname2_239_instances', (235, 2): 'character1_235_instances', (4028, 2): 'levelbackgroundplane2_901_instances', (339, 2): 'objectbike_339_instances', (24, 2): 'levelcardfade2_24_instances', (238, 2): 'charname1_150_instances', (234, 2): 'characterslot_141_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        characterselect_242_instances.clear_selection();
        for (ObjectIterator it(characterselect_242_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_1549_76_end: ;
}
void Frames::event_func_17191()
{
    // event 1550_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1550_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (13))) goto event_1550_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1550_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 4);
        }
    }
    event_1550_76_end: ;
}
void Frames::event_func_17192()
{
    // event 1551_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1551_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) >= (13))) goto event_1551_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) < (18))) goto event_1551_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)));
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, 15-(((Active*)*it)->alterables->values.get(6)*5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1551_76_end: ;
}
void Frames::event_func_17193()
{
    // event 1552_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1552_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) >= (13))) goto event_1552_76_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-240))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1552_76_end;
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_PLANE_FLYBY_102, -1, 1);
    }
    event_1552_76_end: ;
}
void Frames::event_func_17194()
{
    // event 1553_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1553_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) >= (13))) goto event_1553_76_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-240))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1553_76_end;
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(5), 3));
    }
    event_1553_76_end: ;
}
void Frames::event_func_17195()
{
    // event 1554_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1554_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (13))) goto event_1554_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(levelbackgroundplane2_901_instances, default_active_instance))->get_x()))) goto event_1554_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 14);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
    }
    event_1554_76_end: ;
}
void Frames::event_func_17196()
{
    // event 1555_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1555_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (14))) goto event_1555_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1555_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1555_76_end: ;
}
void Frames::event_func_17197()
{
    // event 1556_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1556_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (15))) goto event_1556_76_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(2, 1);
    }
    event_1556_76_end: ;
}
void Frames::event_func_17198()
{
    // event 1557_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1557_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (15))) goto event_1557_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(2)) > (60))) goto event_1557_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_1557_76_0; single_instance_1557_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1557_76_0 == NULL)
                    single_instance_1557_76_0 = new_obj;
            }
        }
        if (single_instance_1557_76_0 == NULL) {
            single_instance_1557_76_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1557_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1557_76_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1557_76_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1557_76_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 16);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1557_76_end: ;
}
void Frames::event_func_17199()
{
    // event 1558_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1558_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (16))) goto event_1558_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()+100))) goto event_1558_76_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1558_76_end: ;
}
void Frames::event_func_17200()
{
    // event 1559_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1559_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (16))) goto event_1559_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()+100))) goto event_1559_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1559_76_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 17);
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
        // {(462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 12);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1559_76_end: ;
}
void Frames::event_func_17201()
{
    // event 1560_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1560_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1560_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (12))) goto event_1560_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1560_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 18);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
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
        // {}
        // {}
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1560_76_end: ;
}
void Frames::event_func_17202()
{
    // event 1561_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1561_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) > (14))) goto event_1561_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) < (18))) goto event_1561_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.add(10, 1);
    }
    event_1561_76_end: ;
}
void Frames::event_func_17203()
{
    // event 1562_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1562_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) > (14))) goto event_1562_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(10)) > (30))) goto event_1562_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) < (18))) goto event_1562_76_end;
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(10, 10-randrange_event(50));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
        media.play_id(SOUND_COMMON_EXPLODE4_99, 2-1);
    }
    event_1562_76_end: ;
}
void Frames::event_func_17204()
{
    // event 1563_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1563_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (18))) goto event_1563_76_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1563_76_end: ;
}
void Frames::event_func_17205()
{
    // event 1564_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1564_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (18))) goto event_1564_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1564_76_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 19);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2500_279);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1564_76_end: ;
}
void Frames::event_func_17206()
{
    // event 1565_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1565_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (19))) goto event_1565_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (3))) goto event_1565_76_end;
        if (once_condition_1565_76) goto event_1565_76_end;
        once_condition_1565_76 = true;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(6, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(5, 2);
        FrameObject * single_instance_1565_76_0; single_instance_1565_76_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1565_76_0 == NULL)
                    single_instance_1565_76_0 = new_obj;
            }
        }
        if (single_instance_1565_76_0 == NULL) {
            single_instance_1565_76_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1565_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1565_76_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_1565_76_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 10));
    }
    event_1565_76_end: ;
}
void Frames::event_func_17207()
{
    // event 1566_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1566_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (19))) goto event_1566_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)), 5200));
    }
    event_1566_76_end: ;
}
void Frames::event_func_17208()
{
    // event 1567_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1567_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (19))) goto event_1567_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5800))) goto event_1567_76_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.set(6, 20);
    }
    event_1567_76_end: ;
}
void Frames::event_func_17209()
{
    // event 1568_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1568_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (20))) goto event_1568_76_end;
        if (not_always_1568_76 > loop_count) {
            not_always_1568_76 = loop_count + 2;
            goto event_1568_76_end;
        }
        not_always_1568_76 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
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
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1568_76_end: ;
}
void Frames::event_func_17210()
{
    // event 1569_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1569_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (20))) goto event_1569_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1569_76_end: ;
}
void Frames::event_func_17211()
{
    // event 1570_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1570_76_end;
        if (!((((Active*)get_instance(torqueshiptail_4030_instances))->alterables->values.get(6)) == (20))) goto event_1570_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1570_76_end;
        next_frame = 20 + 0;    
    
    }
    event_1570_76_end: ;
}
void Frames::event_func_17212()
{
    // event 1571_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1)) goto event_1571_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1571_76_end;
        if (not_always_1571_76 > loop_count) {
            not_always_1571_76 = loop_count + 2;
            goto event_1571_76_end;
        }
        not_always_1571_76 = loop_count + 2;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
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
    }
    event_1571_76_end: ;
}
