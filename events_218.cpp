#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17213()
{
    // event 1572_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1)) goto event_1572_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1572_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5580);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1700);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(5633);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->get_y());
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1572_76_end: ;
}
void Frames::event_func_17214()
{
    // event 1573_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1)) goto event_1573_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1573_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1573_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 30);
            group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_rescue_torque_1) {
            group_main_engine_level_specific_methods_cutscenes_rescue_torque_1 = true;
        }
    }
    event_1573_76_end: ;
}
void Frames::event_func_17215()
{
    // event 1574_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1574_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1574_76_end;
        if (once_condition_1574_76) goto event_1574_76_end;
        once_condition_1574_76 = true;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(6);
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(3);
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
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
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1574_76_end: ;
}
void Frames::event_func_17216()
{
    // event 1575_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1575_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1575_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 4360);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1700);
    }
    event_1575_76_end: ;
}
void Frames::event_func_17217()
{
    // event 1576_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1576_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1576_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1576_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 13);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1576_76_end: ;
}
void Frames::event_func_17218()
{
    // event 1577_76
    bool or_result_1577_76 = false;
    bool or_temp_result_1577_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1577_76_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1577_76_0_end;
        or_result_1577_76 = true;
        or_temp_result_1577_76_0 = true;
    }
    or_event_1577_76_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1577_76_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1577_76
    bool or_temp_result_1577_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1577_76_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1577_76_1_end;
        or_result_1577_76 = true;
        or_temp_result_1577_76_1 = true;
    }
    or_event_1577_76_1_end: ;
    if (or_temp_result_1577_76_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1577_76
    bool or_temp_result_1577_76_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1577_76_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1577_76_2_end;
        or_result_1577_76 = true;
        or_temp_result_1577_76_2 = true;
        or_event_1577_76_2_end: ;
        if (or_temp_result_1577_76_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1577_76) goto or_final_or_event_1577_76_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1577_76_0 || or_temp_result_1577_76_1 || or_temp_result_1577_76_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1577_76_2_end: ;
}
void Frames::event_func_17219()
{
    // event 1578_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1578_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1578_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (16))) goto event_1578_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1578_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1578_76_end: ;
}
void Frames::event_func_17220()
{
    // event 1579_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1579_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1579_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1579_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1579_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(7);
        FrameObject * single_instance_1579_76_0; single_instance_1579_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1579_76_0 == NULL)
                    single_instance_1579_76_0 = new_obj;
            }
        }
        if (single_instance_1579_76_0 == NULL) {
            single_instance_1579_76_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1579_76_0->destroy();
        }
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->restore_speed();
        ((Active*)get_instance(npcshellduck_550_instances))->restore_frame();
        media.play_id(SOUND_MILLA_BARRIER_2_422, -1, 1);
    }
    event_1579_76_end: ;
}
void Frames::event_func_17221()
{
    // event 1580_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1580_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1580_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1580_76_end: ;
}
void Frames::event_func_17222()
{
    // event 1581_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1581_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1581_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1581_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1581_76_end: ;
}
void Frames::event_func_17223()
{
    // event 1582_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1582_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1582_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1582_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1582_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        effectshade_373_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectshade_373(3905, 1692), 0);
            effectshade_373_instances.add_back();
        }
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-40);
        }
        media.stop_channel(20-1);
    }
    event_1582_76_end: ;
}
void Frames::event_func_17224()
{
    // event 1583_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1583_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1583_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1583_76_end: ;
}
void Frames::event_func_17225()
{
    // event 1584_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1584_76_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1584_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1584_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (50))) goto event_1584_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (75))) goto event_1584_76_end;
        FrameObject * single_instance_1584_76_0; single_instance_1584_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -256, parent->y + -78), parent->layer);
                if (single_instance_1584_76_0 == NULL)
                    single_instance_1584_76_0 = new_obj;
            }
        }
        if (single_instance_1584_76_0 == NULL) {
            single_instance_1584_76_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1584_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1584_76_0))->force_frame(31+randrange_event(5));
        ((Active*)((Active*)single_instance_1584_76_0))->set_direction(pick_random(3, 28, 29, 30));
        ((Active*)((Active*)single_instance_1584_76_0))->set_y(((Active*)single_instance_1584_76_0)->get_y()-100+randrange_event(100));
        ((Active*)((Active*)single_instance_1584_76_0))->get_movement()->set_speed(80);
        ((Active*)((Active*)single_instance_1584_76_0))->set_x(frame_left()-40);
    }
    event_1584_76_end: ;
}
void Frames::event_func_17226()
{
    // event 1586_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1586_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (4))) goto event_1586_76_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1586_76_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1586_76_end: ;
}
void Frames::event_func_17227()
{
    // event 1588_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1588_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1588_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1588_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(0);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(16);
    }
    event_1588_76_end: ;
}
void Frames::event_func_17228()
{
    // event 1589_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1589_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1589_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (150))) goto event_1589_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
    }
    event_1589_76_end: ;
}
void Frames::event_func_17229()
{
    // event 1590_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1590_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1590_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (18))) goto event_1590_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1590_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(31);
    }
    event_1590_76_end: ;
}
void Frames::event_func_17230()
{
    // event 1591_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1591_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1591_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1591_76_end;
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, -1);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1591_76_end: ;
}
void Frames::event_func_17231()
{
    // event 1592_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1592_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1592_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(get_max(1.0-((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)*0.04, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)*5, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1592_76_0;
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1592_76_0: ;
        }
    }
    event_1592_76_end: ;
}
void Frames::event_func_17232()
{
    // event 1593_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1593_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1593_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) >= (25))) goto event_1593_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 2);
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(-128, 0);
            pos_end_1593_76_0: ;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(4, 0);
    }
    event_1593_76_end: ;
}
void Frames::event_func_17233()
{
    // event 1594_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1594_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1594_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(6);
    }
    event_1594_76_end: ;
}
void Frames::event_func_17234()
{
    // event 1595_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1595_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1595_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (1))) goto event_1595_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(1))) goto event_1595_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(1);
        FrameObject * single_instance_1595_76_0; single_instance_1595_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1595_76_0 == NULL)
                    single_instance_1595_76_0 = new_obj;
            }
        }
        if (single_instance_1595_76_0 == NULL) {
            single_instance_1595_76_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1595_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1595_76_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1595_76_0))->alterables->values.set(0, 16);
        ((Active*)((Active*)single_instance_1595_76_0))->alterables->values.set(1, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)-1)*-90+3+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)*-3*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5));
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, 1);
    }
    event_1595_76_end: ;
}
void Frames::event_func_17235()
{
    // event 1596_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1596_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1596_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) != (1))) goto event_1596_76_end;
        if (not_always_1596_76 > loop_count) {
            not_always_1596_76 = loop_count + 2;
            goto event_1596_76_end;
        }
        not_always_1596_76 = loop_count + 2;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(1);
    }
    event_1596_76_end: ;
}
void Frames::event_func_17236()
{
    // event 1597_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1597_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1597_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)) >= (3))) goto event_1597_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (4))) goto event_1597_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(8, 1);
    }
    event_1597_76_end: ;
}
void Frames::event_func_17237()
{
    // event 1598_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1598_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1598_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(8)) > (0))) goto event_1598_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1598_76_end: ;
}
void Frames::event_func_17238()
{
    // event 1599_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1599_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (6))) goto event_1599_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (8))) goto event_1599_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(npcshellduck_550_instances))->get_x()-80)*0.05);
    }
    event_1599_76_end: ;
}
void Frames::event_func_17239()
{
    // event 1601_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1601_76_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->alterables->flags.is_on(1))) goto event_1601_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcshellduck_550_instances))->set_y(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(3));
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(2, ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(4));
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(3, ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(5, get_min(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(5)+0.2, 15));
    }
    event_1601_76_end: ;
}
void Frames::event_func_17240()
{
    // event 1603_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1603_76_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (4736))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-4))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto event_1603_76_end;
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4)*0.5);
        }
    }
    event_1603_76_end: ;
}
void Frames::event_func_17241()
{
    // event 1607_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1607_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(4)) < (0))) goto event_1607_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(8)) >= (1))) goto event_1607_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (6))) goto event_1607_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (7))) goto event_1607_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 9);
    }
    event_1607_76_end: ;
}
void Frames::event_func_17242()
{
    // event 1608_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1608_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1608_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(npcserpentine_997_instances))->get_x())*0.05);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
    }
    event_1608_76_end: ;
}
void Frames::event_func_17243()
{
    // event 1609_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1609_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1609_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_x()-5))) goto event_1609_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(5, -6);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x());
    }
    event_1609_76_end: ;
}
void Frames::event_func_17244()
{
    // event 1610_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1610_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1610_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(3))) goto event_1610_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_1610_76_end: ;
}
void Frames::event_func_17245()
{
    // event 1611_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1611_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1611_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(shieldserpentine_1993_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1611_76_0;
            ((Active*)get_instance(shieldserpentine_1993_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1611_76_0: ;
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1611_76_end: ;
}
void Frames::event_func_17246()
{
    // event 1612_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1612_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->animation_finished == 12)) goto event_1612_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(1))) goto event_1612_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(13);
    }
    event_1612_76_end: ;
}
void Frames::event_func_17247()
{
    // event 1613_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1613_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(13))) goto event_1613_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (5))) goto event_1613_76_end;
        if (not_always_1613_76 > loop_count) {
            not_always_1613_76 = loop_count + 2;
            goto event_1613_76_end;
        }
        not_always_1613_76 = loop_count + 2;
        FrameObject * single_instance_1613_76_0; single_instance_1613_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1613_76_0 == NULL)
                    single_instance_1613_76_0 = new_obj;
            }
        }
        if (single_instance_1613_76_0 == NULL) {
            single_instance_1613_76_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1613_76_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1613_76_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1613_76_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, 1);
    }
    event_1613_76_end: ;
}
void Frames::event_func_17248()
{
    // event 1614_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1614_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(13))) goto event_1614_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (8))) goto event_1614_76_end;
        if (not_always_1614_76 > loop_count) {
            not_always_1614_76 = loop_count + 2;
            goto event_1614_76_end;
        }
        not_always_1614_76 = loop_count + 2;
        FrameObject * single_instance_1614_76_0; single_instance_1614_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1614_76_0 == NULL)
                    single_instance_1614_76_0 = new_obj;
            }
        }
        if (single_instance_1614_76_0 == NULL) {
            single_instance_1614_76_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1614_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1614_76_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1614_76_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_1614_76_end: ;
}
void Frames::event_func_17249()
{
    // event 1615_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1615_76_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_1615_76_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1615_76_end: ;
}
void Frames::event_func_17250()
{
    // event 1617_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1617_76_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_1617_76_end;
        FrameObject * single_instance_1617_76_0; single_instance_1617_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2448(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1617_76_0 == NULL)
                    single_instance_1617_76_0 = new_obj;
            }
        }
        if (single_instance_1617_76_0 == NULL) {
            single_instance_1617_76_0 = add_object(create_effectfallingleaf_2448(0, 0), 0);
            single_instance_1617_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1617_76_0))->set_y(frame_top()-randrange_event(20));
        ((Active*)((Active*)single_instance_1617_76_0))->set_x(((Active*)single_instance_1617_76_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1617_76_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1617_76_0))->get_movement()->set_speed(20+randrange_event(20));
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1617_76_end: ;
}
void Frames::event_func_17251()
{
    // event 1618_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1618_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1618_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->is_animation_finished(13))) goto event_1618_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(4);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(shieldserpentine_1993_instances))->set_visible(false);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_997_instances))->restore_speed();
    }
    event_1618_76_end: ;
}
void Frames::event_func_17252()
{
    // event 1619_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1619_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1619_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_997_instances))->get_x()-150);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(3, ((Active*)get_instance(npcserpentine_997_instances))->get_y()-300);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->flags.disable(1);
    }
    event_1619_76_end: ;
}
void Frames::event_func_17253()
{
    // event 1620_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1620_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1620_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (55))) goto event_1620_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1620_76_end: ;
}
void Frames::event_func_17254()
{
    // event 1621_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1621_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1621_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (19))) goto event_1621_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1621_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            if (parent == NULL) goto pos_end_1621_76_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 80, parent->get_y() + -300);
            pos_end_1621_76_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 1);
        media.play_id(SOUND_SCENE_LEAVES_433, -1, 1);
    }
    event_1621_76_end: ;
}
void Frames::event_func_17255()
{
    // event 1622_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1622_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1622_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->set_y(get_min(((Active*)get_instance(npcshellduck_550_instances))->get_y()+12, ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(6)));
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+12, ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(6)));
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->force_speed(0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1622_76_end: ;
}
void Frames::event_func_17256()
{
    // event 1623_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1623_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1623_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_y()) >= (((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(6)))) goto event_1623_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(1);
    }
    event_1623_76_end: ;
}
void Frames::event_func_17257()
{
    // event 1624_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1624_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1624_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_y()) >= (((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(6)))) goto event_1624_76_end;
        if (not_always_1624_76 > loop_count) {
            not_always_1624_76 = loop_count + 2;
            goto event_1624_76_end;
        }
        not_always_1624_76 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 1);
    }
    event_1624_76_end: ;
}
void Frames::event_func_17258()
{
    // event 1625_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1625_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1625_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1625_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1625_76_end: ;
}
void Frames::event_func_17259()
{
    // event 1626_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1626_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1626_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1626_76_end;
        if (not_always_1626_76 > loop_count) {
            not_always_1626_76 = loop_count + 2;
            goto event_1626_76_end;
        }
        not_always_1626_76 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 1);
    }
    event_1626_76_end: ;
}
void Frames::event_func_17260()
{
    // event 1627_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1627_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1627_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1627_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(0);
    }
    event_1627_76_end: ;
}
void Frames::event_func_17261()
{
    // event 1628_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1628_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1628_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (20))) goto event_1628_76_end;
        effectfallingleaf_2448_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2448(parent->x + 0, parent->y + 0), parent->layer);
                effectfallingleaf_2448_instances.add_back();
            }
        }
        // select single: false true true
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2448(parent->x + 0, parent->y + 0), parent->layer);
                effectfallingleaf_2448_instances.add_back();
            }
        }
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-randrange_event(20));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-30+randrange_event(61));
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
    }
    event_1628_76_end: ;
}
void Frames::event_func_17262()
{
    // event 1629_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1629_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1629_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (70))) goto event_1629_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1629_76_end: ;
}
void Frames::event_func_17263()
{
    // event 1630_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1630_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1630_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (20))) goto event_1630_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1630_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1630_76_end: ;
}
void Frames::event_func_17264()
{
    // event 1631_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1631_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1631_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1631_76_end: ;
}
void Frames::event_func_17265()
{
    // event 1632_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1632_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1632_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (35))) goto event_1632_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1632_76_end: ;
}
void Frames::event_func_17266()
{
    // event 1633_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1633_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1633_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1633_76_end: ;
}
void Frames::event_func_17267()
{
    // event 1634_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1634_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1634_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_550_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1634_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1634_76_end: ;
}
void Frames::event_func_17268()
{
    // event 1635_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1635_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1635_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (21))) goto event_1635_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (24))) goto event_1635_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1635_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1635_76_end: ;
}
void Frames::event_func_17269()
{
    // event 1636_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1636_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (24))) goto event_1636_76_end;
        if (once_condition_1636_76) goto event_1636_76_end;
        once_condition_1636_76 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1636_76_end: ;
}
void Frames::event_func_17270()
{
    // event 1637_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1637_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1637_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (24))) goto event_1637_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1637_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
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
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_SERP_WHATTHE_259, -1, 1);
    }
    event_1637_76_end: ;
}
void Frames::event_func_17271()
{
    // event 1638_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1638_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1638_76_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1638_76_end: ;
}
void Frames::event_func_17272()
{
    // event 1639_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1639_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1639_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcserpentine_997_instances))->get_x()+500))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1639_76_end;
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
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
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(5723);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(5740);
        ((Active*)get_instance(npcshellduck_550_instances))->set_y(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(6));
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1639_76_end: ;
}
void Frames::event_func_17273()
{
    // event 1640_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1640_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1640_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1640_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(2);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1640_76_0;
            ((Active*)get_instance(npcshellduck_550_instances))->set_global_position(parent->get_x() + -24, parent->get_y() + 0);
            pos_end_1640_76_0: ;
        }
    }
    event_1640_76_end: ;
}
void Frames::event_func_17274()
{
    // event 1641_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1641_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1641_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (10))) goto event_1641_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(12);
    }
    event_1641_76_end: ;
}
void Frames::event_func_17275()
{
    // event 1642_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1642_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1642_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1642_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(7);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(2);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
    }
    event_1642_76_end: ;
}
void Frames::event_func_17276()
{
    // event 1643_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1643_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(7))) goto event_1643_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (2))) goto event_1643_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)) == (0))) goto event_1643_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, -6);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(9, ((Active*)get_instance(npcserpentine_997_instances))->get_y());
    }
    event_1643_76_end: ;
}
void Frames::event_func_17277()
{
    // event 1644_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1644_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(7))) goto event_1644_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) >= (2))) goto event_1644_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(get_min(((Active*)get_instance(npcserpentine_997_instances))->get_y()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3), ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(3, 0.25);
    }
    event_1644_76_end: ;
}
void Frames::event_func_17278()
{
    // event 1645_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1645_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(7))) goto event_1645_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) >= (2))) goto event_1645_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)) > (0))) goto event_1645_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)))) goto event_1645_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->set_angle(270, 0);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->set_direction(2);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(1);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->alterables->values.set(0, 270);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->set_visible(true);
    }
    event_1645_76_end: ;
}
void Frames::event_func_17279()
{
    // event 1646_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1646_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1646_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (40))) goto event_1646_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
    }
    event_1646_76_end: ;
}
void Frames::event_func_17280()
{
    // event 1647_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1647_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1647_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1647_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (95))) goto event_1647_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(npcserpentine_997_instances))->get_x())*0.05);
    }
    event_1647_76_end: ;
}
void Frames::event_func_17281()
{
    // event 1648_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1648_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1648_76_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1648_76_0;
            ((Active*)get_instance(bossserpentinearm_1988_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1648_76_0: ;
        }
    }
    event_1648_76_end: ;
}
void Frames::event_func_17282()
{
    // event 1649_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1649_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1649_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1649_76_end;
        ((Active*)get_instance(bossserpentinearm_1988_instances))->set_angle(((Active*)get_instance(bossserpentinearm_1988_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossserpentinearm_1988_instances))->alterables->values.get(0)+10, 360));
    }
    event_1649_76_end: ;
}
void Frames::event_func_17283()
{
    // event 1650_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1650_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1650_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (95))) goto event_1650_76_end;
        FrameObject * single_instance_1650_76_0; single_instance_1650_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossserpentinearm_1988_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2247(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1650_76_0 == NULL)
                    single_instance_1650_76_0 = new_obj;
            }
        }
        if (single_instance_1650_76_0 == NULL) {
            single_instance_1650_76_0 = add_object(create_bossmissile_2247(0, 0), 0);
            single_instance_1650_76_0->destroy();
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        ((Active*)((Active*)single_instance_1650_76_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(14);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->set_direction(3);
        ((Active*)((Active*)single_instance_1650_76_0))->alterables->values.set(0, ((Active*)single_instance_1650_76_0)->get_x());
        ((Active*)((Active*)single_instance_1650_76_0))->alterables->values.set(1, ((Active*)single_instance_1650_76_0)->get_y());
    }
    event_1650_76_end: ;
}
void Frames::event_func_17284()
{
    // event 1651_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1651_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1651_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) >= (95))) goto event_1651_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_instance(bossmissile_2148_instances, default_active_instance))->get_x())*0.1, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-global_values->get(16)*0.5-50));
    }
    event_1651_76_end: ;
}
void Frames::event_func_17285()
{
    // event 1652_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1652_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1652_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 16));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1652_76_end: ;
}
void Frames::event_func_17286()
{
    // event 1653_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1653_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1653_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1653_76_end: ;
}
void Frames::event_func_17287()
{
    // event 1654_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1654_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->animation_finished == 14)) goto event_1654_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        ((Active*)get_instance(bossserpentinearm_1988_instances))->set_visible(false);
    }
    event_1654_76_end: ;
}
void Frames::event_func_17288()
{
    // event 1655_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1655_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1655_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1655_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1655_76_end: ;
}
void Frames::event_func_17289()
{
    // event 1656_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1656_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (20))) goto event_1656_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1656_76_end: ;
}
void Frames::event_func_17290()
{
    // event 1657_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1657_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (20))) goto event_1657_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1657_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1657_76_end: ;
}
void Frames::event_func_17291()
{
    // event 1658_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1658_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (20))) goto event_1658_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (160))) goto event_1658_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(4);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 10);
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+600);
    }
    event_1658_76_end: ;
}
void Frames::event_func_17292()
{
    // event 1659_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1659_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (20))) goto event_1659_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (21))) goto event_1659_76_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1659_76_end;
        FrameObject * single_instance_1659_76_0; single_instance_1659_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(active_100_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_76_0 == NULL)
                    single_instance_1659_76_0 = new_obj;
            }
        }
        if (single_instance_1659_76_0 == NULL) {
            single_instance_1659_76_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1659_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1659_76_0))->set_x(((Active*)single_instance_1659_76_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1659_76_0))->set_direction(pick_random(3, 7, 8, 9));
    }
    event_1659_76_end: ;
}
void Frames::event_func_17293()
{
    // event 1660_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1660_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1660_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
    }
    event_1660_76_end: ;
}
void Frames::event_func_17294()
{
    // event 1661_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1661_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1661_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(npcshellduck_550_instances))->get_x()-100))) goto event_1661_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1661_76_end: ;
}
void Frames::event_func_17295()
{
    // event 1662_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1662_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (22))) goto event_1662_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) > (0))) goto event_1662_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)-0.5, 0));
    }
    event_1662_76_end: ;
}
void Frames::event_func_17296()
{
    // event 1663_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1663_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (22))) goto event_1663_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) <= (0))) goto event_1663_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(11);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1663_76_end: ;
}
void Frames::event_func_17297()
{
    // event 1664_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1664_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (23))) goto event_1664_76_end;
        if (((Active*)get_instance(npcserpentine_997_instances))->test_animation(11)) goto event_1664_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(28);
    }
    event_1664_76_end: ;
}
void Frames::event_func_17298()
{
    // event 1665_76
    bool or_result_1665_76 = false;
    bool or_temp_result_1665_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1665_76_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1665_76_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1665_76_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1750))) goto or_event_1665_76_0_end;
        or_result_1665_76 = true;
        or_temp_result_1665_76_0 = true;
    }
    or_event_1665_76_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    if (or_temp_result_1665_76_0) {
        npcshellduck_550_instances.save_selection();
    }
    // event 1665_76
    bool or_temp_result_1665_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1665_76_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1665_76_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1665_76_1_end;
        or_result_1665_76 = true;
        or_temp_result_1665_76_1 = true;
        or_event_1665_76_1_end: ;
        if (or_temp_result_1665_76_1) {
            npcshellduck_550_instances.save_selection();
        }
        if (!or_result_1665_76) goto or_final_or_event_1665_76_1_end;
        npcshellduck_550_instances.empty_selection();
        if (or_temp_result_1665_76_0 || or_temp_result_1665_76_1) {
            npcshellduck_550_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1665_76_1_end: ;
}
void Frames::event_func_17299()
{
    // event 1666_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1666_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1666_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (25))) goto event_1666_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1666_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(16);
    }
    event_1666_76_end: ;
}
void Frames::event_func_17300()
{
    // event 1667_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1667_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (25))) goto event_1667_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) >= (4))) goto event_1667_76_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, -10);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        FrameObject * single_instance_1667_76_0; single_instance_1667_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1667_76_0 == NULL)
                    single_instance_1667_76_0 = new_obj;
            }
        }
        if (single_instance_1667_76_0 == NULL) {
            single_instance_1667_76_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1667_76_0->destroy();
        }
    }
    event_1667_76_end: ;
}
void Frames::event_func_17301()
{
    // event 1668_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1668_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (26))) goto event_1668_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1668_76_end: ;
}
void Frames::event_func_17302()
{
    // event 1669_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1669_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (26))) goto event_1669_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1669_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) <= (110))) goto event_1669_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1669_76_end: ;
}
void Frames::event_func_17303()
{
    // event 1670_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1670_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (26))) goto event_1670_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (110))) goto event_1670_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1670_76_end: ;
}
void Frames::event_func_17304()
{
    // event 1671_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1671_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (26))) goto event_1671_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (140))) goto event_1671_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
    }
    event_1671_76_end: ;
}
void Frames::event_func_17305()
{
    // event 1672_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1672_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1672_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (26))) goto event_1672_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1672_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_layer(4-1);
    }
    event_1672_76_end: ;
}
void Frames::event_func_17306()
{
    // event 1673_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1673_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (28))) goto event_1673_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->restore_frame();
    }
    event_1673_76_end: ;
}
void Frames::event_func_17307()
{
    // event 1674_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1674_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (28))) goto event_1674_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1674_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1674_76_end: ;
}
void Frames::event_func_17308()
{
    // event 1675_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1675_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1675_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (27))) goto event_1675_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (29))) goto event_1675_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1675_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1675_76_end: ;
}
void Frames::event_func_17309()
{
    // event 1676_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1676_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1676_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1676_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1676_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1676_76_end: ;
}
void Frames::event_func_17310()
{
    // event 1677_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1677_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (30))) goto event_1677_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1677_76_0;
            ((Active*)get_instance(placeholdercharacter_1712_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1677_76_0: ;
        }
        ((Active*)get_instance(placeholdercharactertail_4032_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1677_76_1;
            ((Active*)get_instance(placeholdercharactertail_4032_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1677_76_1: ;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-600);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 30);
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
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1677_76_end: ;
}
void Frames::event_func_17311()
{
    // event 1678_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1678_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (31))) goto event_1678_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(1, 0.1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1678_76_end: ;
}
void Frames::event_func_17312()
{
    // event 1679_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1679_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (31))) goto event_1679_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (6))) goto event_1679_76_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(17);
        ((Active*)get_instance(placeholdercharactertail_4032_instances))->set_direction(17);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2, ((Active*)get_instance(npcshellduck_550_instances))->get_x()-120));
    }
    event_1679_76_end: ;
}
