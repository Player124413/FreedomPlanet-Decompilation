#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_camera_mode2_13(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_13(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_13(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_13(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_13(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_13(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_13(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_13(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_13(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_13(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_13();
}
void Frames::loop_wrapper_play_music_6_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_13();
}
void Frames::loop_wrapper_play_music_7_13(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_13();
}
void Frames::loop_wrapper_process_call_resume_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_process_call_unqueue_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_13(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_13(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_1453()
{
    // event 1425_13
    {
        if (!(group_main_engine_1)) goto event_1425_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) == (1))) goto event_1425_13_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1425_13_end: ;
}
void Frames::col_0_13()
{
    event_func_1453();
}
void Frames::event_func_1454()
{
    // event 1178_13
    {
        if (!(group_main_engine_1)) goto event_1178_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1178_13_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        spread_value(((Active*)col_instance_2), 8, 1);
    }
    event_1178_13_end: ;
}
void Frames::event_func_1455()
{
    // event 1179_13
    {
        if (!(group_main_engine_1)) goto event_1179_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1179_13_end;
        {
            loop_itm_running = true;
            int times = int(2);
            loop_itm_index = 0;
            while (loop_itm_index < times) {
                loop_itm_13();
                if (!loop_itm_running) break;
                loop_itm_index++;
            }
        }
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_1179_13_end: ;
}
void Frames::col_1_13()
{
    event_func_1454();
    event_func_1455();
}
void Frames::event_func_1456()
{
    // event 1439_13
    {
        if (!(group_main_engine_1)) goto event_1439_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) > (3))) goto event_1439_13_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1439_13_0; single_instance_1439_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1439_13_0 == NULL)
                single_instance_1439_13_0 = new_obj;
        }
    }
    event_1439_13_end: ;
}
void Frames::col_2_13()
{
    event_func_1456();
}
void Frames::event_func_1457()
{
    // event 789_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_789_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (2))) goto event_789_13_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 3);
        FrameObject * single_instance_789_13_0; single_instance_789_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_789_13_0 == NULL)
                single_instance_789_13_0 = new_obj;
        }
    }
    event_789_13_end: ;
}
void Frames::col_3_13()
{
    event_func_1457();
}
void Frames::event_func_1458()
{
    // event 1417_13
    {
        if (!(group_main_engine_1)) goto event_1417_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) != (1))) goto event_1417_13_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1417_13_end;
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1417_13_end: ;
}
void Frames::event_func_1459()
{
    // event 1418_13
    {
        if (!(group_main_engine_1)) goto event_1418_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) != (1))) goto event_1418_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(10)) <= (0))) goto event_1418_13_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1418_13_0; single_instance_1418_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_thunderspark_356(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1418_13_0 == NULL)
                single_instance_1418_13_0 = new_obj;
        }
    }
    event_1418_13_end: ;
}
void Frames::event_func_1460()
{
    // event 1419_13
    {
        if (!(group_main_engine_1)) goto event_1419_13_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(10)) > (0))) goto event_1419_13_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1419_13_end: ;
}
void Frames::col_4_13()
{
    event_func_1458();
    event_func_1459();
    event_func_1460();
    event_func_1453();
}
void Frames::event_func_1461()
{
    // event 1238_13
    {
        if (!(group_main_engine_1)) goto event_1238_13_end;
        if (!((((Active*)col_instance_1)->get_frame()) == (9))) goto event_1238_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1238_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
    }
    event_1238_13_end: ;
}
void Frames::col_5_13()
{
    event_func_1461();
}
void Frames::event_func_1462()
{
    // event 1078_13
    {
        if (!(group_main_engine_1)) goto event_1078_13_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1078_13_end;
        if (((Active*)col_instance_2)->is_near_border(-50)) goto event_1078_13_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {}
    }
    event_1078_13_end: ;
}
void Frames::col_6_13()
{
    event_func_1462();
}
void Frames::event_func_1463()
{
    // event 1084_13
    {
        if (!(group_main_engine_1)) goto event_1084_13_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(0))) goto event_1084_13_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_2))->advance_movement(-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(7, 0.5);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(6, 8);
    }
    event_1084_13_end: ;
}
void Frames::col_8_13()
{
    event_func_1463();
}
void Frames::event_func_1464()
{
    // event 1437_13
    {
        if (!(group_main_engine_1)) goto event_1437_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (3))) goto event_1437_13_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1437_13_0; single_instance_1437_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1437_13_0 == NULL)
                single_instance_1437_13_0 = new_obj;
        }
    }
    event_1437_13_end: ;
}
void Frames::col_11_13()
{
    event_func_1464();
}
void Frames::event_func_1465()
{
    // event 1417_13
    {
        if (!(group_main_engine_1)) goto event_1417_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) != (1))) goto event_1417_13_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(1))) goto event_1417_13_end;
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1417_13_end: ;
}
void Frames::event_func_1466()
{
    // event 1418_13
    {
        if (!(group_main_engine_1)) goto event_1418_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) != (1))) goto event_1418_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(10)) <= (0))) goto event_1418_13_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1418_13_0; single_instance_1418_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_thunderspark_356(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1418_13_0 == NULL)
                single_instance_1418_13_0 = new_obj;
        }
    }
    event_1418_13_end: ;
}
void Frames::event_func_1467()
{
    // event 1419_13
    {
        if (!(group_main_engine_1)) goto event_1419_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(10)) > (0))) goto event_1419_13_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(3);
    }
    event_1419_13_end: ;
}
void Frames::event_func_1468()
{
    // event 1425_13
    {
        if (!(group_main_engine_1)) goto event_1425_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (1))) goto event_1425_13_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1425_13_end: ;
}
void Frames::col_12_13()
{
    event_func_1465();
    event_func_1466();
    event_func_1467();
    event_func_1468();
}
void Frames::event_func_1469()
{
    // event 789_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_789_13_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (2))) goto event_789_13_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 3);
        FrameObject * single_instance_789_13_0; single_instance_789_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_789_13_0 == NULL)
                single_instance_789_13_0 = new_obj;
        }
    }
    event_789_13_end: ;
}
void Frames::col_13_13()
{
    event_func_1469();
}
void Frames::event_func_1470()
{
    // event 1083_13
    {
        if (!(group_main_engine_1)) goto event_1083_13_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(0))) goto event_1083_13_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->advance_movement(-1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(7, 0.5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(6, 8);
    }
    event_1083_13_end: ;
}
void Frames::col_14_13()
{
    event_func_1470();
}
void Frames::test_collisions_13()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_1471()
{
    // event 4_13
    {
        if (!(group_main_engine_1)) goto event_4_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (0))) goto event_4_13_end;
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_4_13_end: ;
}
void Frames::event_func_1472()
{
    // event 35_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_35_13_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_35_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (1))) goto event_35_13_end;
        if (once_condition_35_13) goto event_35_13_end;
        once_condition_35_13 = true;
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(120, 252, 64));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(40, 184, 0));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(24, 148, 56));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(0, 124, 80));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(0, 64, 48));
    }
    event_35_13_end: ;
}
void Frames::event_func_1473()
{
    // event 36_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_36_13_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_36_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (2))) goto event_36_13_end;
        if (once_condition_36_13) goto event_36_13_end;
        once_condition_36_13 = true;
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(248, 132, 248));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(248, 32, 244));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(200, 0, 180));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(144, 0, 104));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 64));
    }
    event_36_13_end: ;
}
void Frames::event_func_1474()
{
    // event 37_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_37_13_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_37_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (3))) goto event_37_13_end;
        if (once_condition_37_13) goto event_37_13_end;
        once_condition_37_13 = true;
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(248, 200, 40));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(248, 152, 0));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(200, 80, 0));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(160, 0, 32));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 40));
    }
    event_37_13_end: ;
}
void Frames::event_func_1475()
{
    // event 38_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_38_13_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_38_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (4))) goto event_38_13_end;
        if (once_condition_38_13) goto event_38_13_end;
        once_condition_38_13 = true;
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(160, 160, 128));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(100, 100, 80));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(72, 72, 72));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(32, 32, 64));
        ((Active*)get_instance(playerskinsash_435_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(8, 8, 32));
    }
    event_38_13_end: ;
}
void Frames::event_func_1476()
{
    // event 39_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_39_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_39_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_39_13_end;
        if (not_always_39_13 > loop_count) {
            not_always_39_13 = loop_count + 2;
            goto event_39_13_end;
        }
        not_always_39_13 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_39_13_end: ;
}
void Frames::event_func_1477()
{
    // event 40_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_40_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_40_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_40_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_40_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_40_13_end;
        if (not_always_40_13 > loop_count) {
            not_always_40_13 = loop_count + 2;
            goto event_40_13_end;
        }
        not_always_40_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0334);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_40_13_end: ;
}
void Frames::event_func_1478()
{
    // event 41_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_41_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_41_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_41_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_41_13_end;
        if (not_always_41_13 > loop_count) {
            not_always_41_13 = loop_count + 2;
            goto event_41_13_end;
        }
        not_always_41_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0334);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_41_13_end: ;
}
void Frames::event_func_1479()
{
    // event 42_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_42_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_42_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_42_13_end;
        if (not_always_42_13 > loop_count) {
            not_always_42_13 = loop_count + 2;
            goto event_42_13_end;
        }
        not_always_42_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.056875);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0217);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_42_13_end: ;
}
void Frames::event_func_1480()
{
    // event 43_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_43_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_43_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_43_13_end;
        if (not_always_43_13 > loop_count) {
            not_always_43_13 = loop_count + 2;
            goto event_43_13_end;
        }
        not_always_43_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.056875);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0217);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_43_13_end: ;
}
void Frames::event_func_1481()
{
    // event 44_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_44_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_44_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_44_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_44_13_end;
        if (not_always_44_13 > loop_count) {
            not_always_44_13 = loop_count + 2;
            goto event_44_13_end;
        }
        not_always_44_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(8, 0.25);
    }
    event_44_13_end: ;
}
void Frames::event_func_1482()
{
    // event 45_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_45_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_45_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_45_13_end;
        if (not_always_45_13 > loop_count) {
            not_always_45_13 = loop_count + 2;
            goto event_45_13_end;
        }
        not_always_45_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(8, 0.15);
    }
    event_45_13_end: ;
}
void Frames::event_func_1483()
{
    // event 46_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_46_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_46_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_46_13_end;
        if (not_always_46_13 > loop_count) {
            not_always_46_13 = loop_count + 2;
            goto event_46_13_end;
        }
        not_always_46_13 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_46_13_end: ;
}
void Frames::event_func_1484()
{
    // event 47_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_47_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_47_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (1))) goto event_47_13_end;
        if (once_condition_47_13) goto event_47_13_end;
        once_condition_47_13 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
        }
    }
    event_47_13_end: ;
}
void Frames::event_func_1485()
{
    // event 48_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_48_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_48_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (2))) goto event_48_13_end;
        if (once_condition_48_13) goto event_48_13_end;
        once_condition_48_13 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
        }
    }
    event_48_13_end: ;
}
void Frames::event_func_1486()
{
    // event 49_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_49_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_49_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (3))) goto event_49_13_end;
        if (once_condition_49_13) goto event_49_13_end;
        once_condition_49_13 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
        }
    }
    event_49_13_end: ;
}
void Frames::event_func_1487()
{
    // event 50_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_50_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_50_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (4))) goto event_50_13_end;
        if (once_condition_50_13) goto event_50_13_end;
        once_condition_50_13 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
        }
    }
    event_50_13_end: ;
}
void Frames::event_func_1488()
{
    // event 51_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_51_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_51_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_51_13_end;
        if (!((playerskinmilla_463_instances.size()) > (0))) goto event_51_13_end;
        if (not_always_51_13 > loop_count) {
            not_always_51_13 = loop_count + 2;
            goto event_51_13_end;
        }
        not_always_51_13 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_51_13_end: ;
}
void Frames::event_func_1489()
{
    // event 52_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_52_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_52_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_52_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_52_13_end;
        if (not_always_52_13 > loop_count) {
            not_always_52_13 = loop_count + 2;
            goto event_52_13_end;
        }
        not_always_52_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0334);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_52_13_end: ;
}
void Frames::event_func_1490()
{
    // event 53_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_53_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_53_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_53_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_53_13_end;
        if (not_always_53_13 > loop_count) {
            not_always_53_13 = loop_count + 2;
            goto event_53_13_end;
        }
        not_always_53_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0334);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_53_13_end: ;
}
void Frames::event_func_1491()
{
    // event 54_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_54_13_end;
        if (!((playerskincarolbike_399_instances.size()) > (0))) goto event_54_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 23)) == (1))) goto event_54_13_end;
        if (once_condition_54_13) goto event_54_13_end;
        once_condition_54_13 = true;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(248, 248, 0));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(216, 216, 0));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(160, 160, 0));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(100, 100, 0));
        }
    }
    event_54_13_end: ;
}
void Frames::event_func_1492()
{
    // event 55_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_55_13_end;
        if (!((playerskincarolbike_399_instances.size()) > (0))) goto event_55_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 23)) == (2))) goto event_55_13_end;
        if (once_condition_55_13) goto event_55_13_end;
        once_condition_55_13 = true;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(248, 176, 248));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(168, 36, 168));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(100, 0, 100));
        }
    }
    event_55_13_end: ;
}
void Frames::event_func_1493()
{
    // event 56_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_56_13_end;
        if (!((playerskincarolbike_399_instances.size()) > (0))) goto event_56_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 23)) == (3))) goto event_56_13_end;
        if (once_condition_56_13) goto event_56_13_end;
        once_condition_56_13 = true;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 128, 96), make_color_int(0, 200, 240));
            ((Active*)*it)->replace_color(make_color_int(248, 0, 0), make_color_int(0, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(176, 0, 0), make_color_int(0, 0, 248));
            ((Active*)*it)->replace_color(make_color_int(120, 0, 40), make_color_int(0, 0, 128));
        }
    }
    event_56_13_end: ;
}
void Frames::event_func_1494()
{
    // event 57_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_57_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_57_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_57_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(2)) != (8))) goto event_57_13_end;
        if (not_always_57_13 > loop_count) {
            not_always_57_13 = loop_count + 2;
            goto event_57_13_end;
        }
        not_always_57_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 8);
    }
    event_57_13_end: ;
}
void Frames::event_func_1495()
{
    // event 58_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_58_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_58_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_58_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(2)) != (10))) goto event_58_13_end;
        if (not_always_58_13 > loop_count) {
            not_always_58_13 = loop_count + 2;
            goto event_58_13_end;
        }
        not_always_58_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 10);
    }
    event_58_13_end: ;
}
void Frames::event_func_1496()
{
    // event 59_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_59_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_59_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_59_13_end;
        if (not_always_59_13 > loop_count) {
            not_always_59_13 = loop_count + 2;
            goto event_59_13_end;
        }
        not_always_59_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(8, 0.3);
    }
    event_59_13_end: ;
}
void Frames::event_func_1497()
{
    // event 60_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_60_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_60_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(4)) != (0.074))) goto event_60_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.00575);
    }
    event_60_13_end: ;
}
void Frames::event_func_1498()
{
    // event 61_13
    bool or_result_61_13 = false;
    bool or_temp_result_61_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_61_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_61_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_61_13_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_61_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_61_13_0_end;
        or_result_61_13 = true;
        or_temp_result_61_13_0 = true;
    }
    or_event_61_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_61_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 61_13
    bool or_temp_result_61_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_61_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_61_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_61_13_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_61_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_61_13_1_end;
        or_result_61_13 = true;
        or_temp_result_61_13_1 = true;
        or_event_61_13_1_end: ;
        if (or_temp_result_61_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_61_13) goto or_final_or_event_61_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_61_13_0 || or_temp_result_61_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_61_13_0 || or_temp_result_61_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_61_13_0 || or_temp_result_61_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0.06);
        }
    }
    or_final_or_event_61_13_1_end: ;
}
void Frames::event_func_1499()
{
    // event 62_13
    bool or_result_62_13 = false;
    bool or_temp_result_62_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_62_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_62_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_62_13_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_62_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_62_13_0_end;
        or_result_62_13 = true;
        or_temp_result_62_13_0 = true;
    }
    or_event_62_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_62_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 62_13
    bool or_temp_result_62_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_62_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_62_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_62_13_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_62_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_62_13_1_end;
        or_result_62_13 = true;
        or_temp_result_62_13_1 = true;
        or_event_62_13_1_end: ;
        if (or_temp_result_62_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_62_13) goto or_final_or_event_62_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_62_13_0 || or_temp_result_62_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_62_13_0 || or_temp_result_62_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_62_13_0 || or_temp_result_62_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0.06+((Active*)get_single(playerinput_19_instances, it.current_index, default_active_instance))->alterables->values.get(13)*0.3);
        }
    }
    or_final_or_event_62_13_1_end: ;
}
void Frames::event_func_1500()
{
    // event 63_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_63_13_end;
        if (!((playerskinmilla_463_instances.size()) > (0))) goto event_63_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (1))) goto event_63_13_end;
        if (once_condition_63_13) goto event_63_13_end;
        once_condition_63_13 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 196, 72), make_color_int(248, 140, 72));
            ((Active*)*it)->replace_color(make_color_int(248, 120, 40), make_color_int(248, 48, 40));
            ((Active*)*it)->replace_color(make_color_int(192, 84, 0), make_color_int(192, 16, 0));
            ((Active*)*it)->replace_color(make_color_int(112, 28, 0), make_color_int(112, 0, 8));
        }
    }
    event_63_13_end: ;
}
void Frames::event_func_1501()
{
    // event 64_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_64_13_end;
        if (!((playerskinmilla_463_instances.size()) > (0))) goto event_64_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (2))) goto event_64_13_end;
        if (once_condition_64_13) goto event_64_13_end;
        once_condition_64_13 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 196, 72), make_color_int(72, 252, 224));
            ((Active*)*it)->replace_color(make_color_int(248, 120, 40), make_color_int(40, 172, 248));
            ((Active*)*it)->replace_color(make_color_int(192, 84, 0), make_color_int(0, 112, 192));
            ((Active*)*it)->replace_color(make_color_int(112, 28, 0), make_color_int(0, 80, 112));
        }
    }
    event_64_13_end: ;
}
void Frames::event_func_1502()
{
    // event 65_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_65_13_end;
        if (!((playerskinmilla_463_instances.size()) > (0))) goto event_65_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (3))) goto event_65_13_end;
        if (once_condition_65_13) goto event_65_13_end;
        once_condition_65_13 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 196, 72), make_color_int(248, 188, 184));
            ((Active*)*it)->replace_color(make_color_int(248, 120, 40), make_color_int(248, 40, 232));
            ((Active*)*it)->replace_color(make_color_int(192, 84, 0), make_color_int(192, 0, 168));
            ((Active*)*it)->replace_color(make_color_int(112, 28, 0), make_color_int(104, 0, 112));
        }
    }
    event_65_13_end: ;
}
void Frames::event_func_1503()
{
    // event 66_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_66_13_end;
        if (!((playerskinmilla_463_instances.size()) > (0))) goto event_66_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (4))) goto event_66_13_end;
        if (once_condition_66_13) goto event_66_13_end;
        once_condition_66_13 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(248, 196, 72), make_color_int(160, 140, 88));
            ((Active*)*it)->replace_color(make_color_int(248, 120, 40), make_color_int(96, 72, 56));
            ((Active*)*it)->replace_color(make_color_int(192, 84, 0), make_color_int(48, 28, 16));
            ((Active*)*it)->replace_color(make_color_int(112, 28, 0), make_color_int(24, 12, 8));
        }
    }
    event_66_13_end: ;
}
void Frames::event_func_1504()
{
    // event 67_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_67_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_67_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_67_13_end;
        if (not_always_67_13 > loop_count) {
            not_always_67_13 = loop_count + 2;
            goto event_67_13_end;
        }
        not_always_67_13 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_67_13_end: ;
}
void Frames::event_func_1505()
{
    // event 68_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_68_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_68_13_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_68_13_end;
        if (not_always_68_13 > loop_count) {
            not_always_68_13 = loop_count + 2;
            goto event_68_13_end;
        }
        not_always_68_13 = loop_count + 2;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_68_13_end: ;
}
void Frames::event_func_1506()
{
    // event 69_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_69_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_69_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_69_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_69_13_end;
        if (not_always_69_13 > loop_count) {
            not_always_69_13 = loop_count + 2;
            goto event_69_13_end;
        }
        not_always_69_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 4.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(4, -170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(6, 170);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(7, 4);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(8, 0.5);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(11, 0.01);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(13, 12);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(14, 0.0334);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(15, 0.2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(16, 0.035);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(17, 0.25);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(18, 0.7);
    }
    event_69_13_end: ;
}
void Frames::event_func_1507()
{
    // event 70_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1 && group_main_engine_global_methods_player_player_movement_initial_movement_1)) goto event_70_13_end;
        if (not_always_70_13 > loop_count) {
            not_always_70_13 = loop_count + 2;
            goto event_70_13_end;
        }
        not_always_70_13 = loop_count + 2;
            group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    
    }
    event_70_13_end: ;
}
void Frames::event_func_1508()
{
    // event 138_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_138_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*10000)/MathHelper()/10000);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*10000)/MathHelper()/10000);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)*10000)/MathHelper()/10000);
    }
    event_138_13_end: ;
}
void Frames::event_func_1509()
{
    // event 139_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_139_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(3)))) goto event_139_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(3));
    }
    event_139_13_end: ;
}
void Frames::event_func_1510()
{
    // event 140_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_140_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(3)))) goto event_140_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(3));
    }
    event_140_13_end: ;
}
void Frames::event_func_1511()
{
    // event 141_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_141_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(7)))) goto event_141_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(7));
    }
    event_141_13_end: ;
}
void Frames::event_func_1512()
{
    // event 142_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_142_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(10, 0);
    }
    event_142_13_end: ;
}
void Frames::event_func_1513()
{
    // event 143_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_143_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(15)) == (0))) goto event_143_13_end;
        qualifier_10.clear_selection();
        for (QualifierIterator it(qualifier_10); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        // icache destruction
        sbloop2_2335_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        for (QualifierIterator it(qualifier_11); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_143_13_end: ;
}
