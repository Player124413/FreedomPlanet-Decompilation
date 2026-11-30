#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_uppercut3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_46();
}
void Frames::loop_wrapper_play_music_0_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_46();
}
void Frames::loop_wrapper_process_call_lock_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_46();
}
void Frames::loop_wrapper_play_music_3_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_46();
}
void Frames::loop_wrapper_play_music_4_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_46();
}
void Frames::loop_wrapper_play_music_5_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_69();
}
void Frames::loop_wrapper_play_music_6_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_68();
}
void Frames::loop_wrapper_sound_go0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_46();
}
void Frames::loop_wrapper_process_call_me_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_46();
}
void Frames::loop_wrapper_play_music_7_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_69();
}
void Frames::loop_wrapper_sound_explode3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_46();
}
void Frames::event_func_15031()
{
    // event 1444_69
    {
        if (!(group_main_engine_1)) goto event_1444_69_end;
        if (!((((Active*)foreach_instance_f)->alterables->values.get(0)) >= (55))) goto event_1444_69_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1444_69_end;
        FrameObject * single_instance_1444_69_0; single_instance_1444_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust01_349(((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0), ((Active*)foreach_instance_f)->layer);
            if (single_instance_1444_69_0 == NULL)
                single_instance_1444_69_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1444_69_0))->set_direction(get_direction_int(((Active*)single_instance_1444_69_0)->x, ((Active*)single_instance_1444_69_0)->y, ((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0));
        ((Active*)((Active*)single_instance_1444_69_0))->get_movement()->set_speed(80);
        ((Active*)((Active*)single_instance_1444_69_0))->force_speed(100);
    }
    event_1444_69_end: ;
}
void Frames::foreach_f_69()
{
    event_func_15031();
}
void Frames::event_func_15032()
{
    // event 1746_69
    {
        if (!(group_main_engine_1)) goto event_1746_69_end;
        if (!((((Active*)foreach_instance_x)->alterables->values.get(7)) == (10))) goto event_1746_69_end;
        if (!((((Active*)foreach_instance_x)->alterables->values.get(8)%MathHelper()%7) == (1))) goto event_1746_69_end;
        FrameObject * single_instance_1746_69_0; single_instance_1746_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_x)->x + 0, ((Active*)foreach_instance_x)->y + 0), ((Active*)foreach_instance_x)->layer);
            if (single_instance_1746_69_0 == NULL)
                single_instance_1746_69_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1746_69_0))->set_x(((Active*)single_instance_1746_69_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1746_69_0))->set_y(((Active*)single_instance_1746_69_0)->get_y()-20+randrange_event(41));
    }
    event_1746_69_end: ;
}
void Frames::foreach_x_69()
{
    event_func_15032();
}
void Frames::event_func_15033()
{
    // event 1632_69
    {
        if (!(group_main_engine_1)) goto event_1632_69_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -4+randrange_event(9));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -2);
    }
    event_1632_69_end: ;
}
void Frames::col_5_69()
{
    event_func_15033();
}
void Frames::event_func_15034()
{
    // event 1696_69
    {
        if (!(group_main_engine_1)) goto event_1696_69_end;
        FrameObject * single_instance_1696_69_0; single_instance_1696_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1696_69_0 == NULL)
                single_instance_1696_69_0 = new_obj;
        }
        FrameObject * single_instance_1696_69_1; single_instance_1696_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1696_69_1 == NULL)
                single_instance_1696_69_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1696_69_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1696_69_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1696_69_0))->move_back();
        ((Active*)((Active*)single_instance_1696_69_1))->alterables->values.set(1, ((Active*)get_instance(hazardorbitbeamscan_3785_instances, default_active_instance))->alterables->values.get(4));
    }
    event_1696_69_end: ;
}
void Frames::col_17_69()
{
    event_func_15034();
}
void Frames::event_func_15035()
{
    // event 1435_69
    {
        if (!(group_main_engine_1)) goto event_1435_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1435_69_end;
        media.play_id(SOUND_BOOSTGATE_381, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 30));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 30);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1435_69_end: ;
}
void Frames::event_func_15036()
{
    // event 1436_69
    {
        if (!(group_main_engine_1)) goto event_1436_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1436_69_end;
        media.play_id(SOUND_BOOSTGATE_381, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -15);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 30));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 30);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_1436_69_end: ;
}
void Frames::col_19_69()
{
    event_func_15035();
    event_func_15036();
}
void Frames::event_func_15037()
{
    // event 1708_69
    {
        if (!(group_main_engine_1)) goto event_1708_69_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1708_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1708_69_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1708_69_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1708_69_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 60);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
    }
    event_1708_69_end: ;
}
void Frames::col_25_69()
{
    event_func_15037();
}
void Frames::event_func_15038()
{
    // event 1635_69
    {
        if (!(group_main_engine_1)) goto event_1635_69_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1635_69_end;
        FrameObject * single_instance_1635_69_0; single_instance_1635_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1635_69_0 == NULL)
                single_instance_1635_69_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1635_69_end: ;
}
void Frames::col_32_69()
{
    event_func_8884();
    event_func_8885();
    event_func_15038();
}
void Frames::test_collisions_69()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemydnalaser_2361_instances, 1, 1, (EventFunction)&Frames::col_9_37);
    test_collisions(enemyrotorbladespikes_2329_instances, enemyseeker_2773_instances, 1, 1, (EventFunction)&Frames::col_29_36);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(enemyrotorbladespikes_2329_instances, hazardspikesup_575_instances, 2, 1, (EventFunction)&Frames::col_5_69);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 134217728, 1, (EventFunction)&Frames::col_18_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1321_instances, 1, 1, (EventFunction)&Frames::col_8_40);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(enemylimiter_367_instances, enemypounder_3559_instances, 1, 1, (EventFunction)&Frames::col_13_65);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 2, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 536870912, 1, (EventFunction)&Frames::col_17_69);
    test_collisions(hazardshockwave_1648_instances, enemyseeker_2773_instances, 2, 2, (EventFunction)&Frames::col_23_65);
    test_collisions(player_406_instances, gimmickspeedbooster_3778_instances, 1, 1, (EventFunction)&Frames::col_19_69);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 2, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1321_instances, 8, 2, (EventFunction)&Frames::col_22_40);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(hazardshockwave_1648_instances, enemyelitemask_2636_instances, 4, 2, (EventFunction)&Frames::col_23_65);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1321_instances, 4, 4, (EventFunction)&Frames::col_25_69);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 16, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 32, 4, (EventFunction)&Frames::col_10_44);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 64, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2330_instances, 4, 1, (EventFunction)&Frames::col_32_69);
    ObjectList::iterator it1, it2;
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_20();
    }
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
    for (it1 = enemyhomingbullet_2693_instances.begin(); it1 != enemyhomingbullet_2693_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_24_44();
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
void Frames::event_func_15039()
{
    // event 533_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_533_69_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_533_69_end: ;
}
void Frames::event_func_15040()
{
    // event 543_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_543_69_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_543_69_end;
        FrameObject * single_instance_543_69_0; single_instance_543_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_543_69_0 == NULL)
                    single_instance_543_69_0 = new_obj;
            }
        }
        if (single_instance_543_69_0 == NULL) {
            single_instance_543_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_543_69_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_543_69_end: ;
}
void Frames::event_func_15041()
{
    // event 560_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_560_69_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_560_69_end;
        FrameObject * single_instance_560_69_0; single_instance_560_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_560_69_0 == NULL)
                    single_instance_560_69_0 = new_obj;
            }
        }
        if (single_instance_560_69_0 == NULL) {
            single_instance_560_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_560_69_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_560_69_end: ;
}
void Frames::event_func_15042()
{
    // event 694_69
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_694_69_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_694_69_end;
        FrameObject * single_instance_694_69_0; single_instance_694_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_694_69_0 == NULL)
                    single_instance_694_69_0 = new_obj;
            }
        }
        if (single_instance_694_69_0 == NULL) {
            single_instance_694_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_694_69_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_694_69_end: ;
}
void Frames::event_func_15043()
{
    // event 1425_69
    {
        if (!(group_main_engine_1)) goto event_1425_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1425_69_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0))*20);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0))*-20);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 15));
        ((Active*)get_instance(objecttransporterwave_3554_instances))->move_front();
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1425_69_0;
            ((Active*)get_instance(objecttransporterwave_3554_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1425_69_0: ;
        }
        ((Active*)get_instance(objecttransporterwave_3554_instances))->set_angle(((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.get(0), 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        FrameObject * single_instance_1425_69_1; single_instance_1425_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objecttransporterwave_3554_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1425_69_1 == NULL)
                    single_instance_1425_69_1 = new_obj;
            }
        }
        if (single_instance_1425_69_1 == NULL) {
            single_instance_1425_69_1 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1425_69_1->destroy();
        }
        ((Active*)((Active*)single_instance_1425_69_1))->set_direction(28);
        ((Active*)((Active*)single_instance_1425_69_1))->set_angle(((Active*)get_instance(objecttransporterwave_3554_instances))->get_angle(), 0);
    }
    event_1425_69_end: ;
}
void Frames::event_func_15044()
{
    // event 1434_69
    {
        if (!(group_main_engine_1)) goto event_1434_69_end;
        gimmickspeedboosterfront_3793_instances.clear_selection();
        for (ObjectIterator it(gimmickspeedboosterfront_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%5);
        }
        gimmickspeedbooster_3778_instances.clear_selection();
        for (ObjectIterator it(gimmickspeedbooster_3778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%4);
        }
    }
    event_1434_69_end: ;
}
void Frames::event_func_15045()
{
    // event 1437_69
    {
        if (!(group_main_engine_1)) goto event_1437_69_end;
        gimmickspeedbooster_3778_instances.clear_selection();
        for (ObjectIterator it(gimmickspeedbooster_3778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickspeedbooster_3778_instances.has_selection()) goto event_1437_69_end;
        for (ObjectIterator it(gimmickspeedbooster_3778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        FrameObject * single_instance_1437_69_0; single_instance_1437_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1437_69_0 == NULL)
                    single_instance_1437_69_0 = new_obj;
            }
        }
        if (single_instance_1437_69_0 == NULL) {
            single_instance_1437_69_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1437_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1437_69_0))->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8-1);
        ((Active*)((Active*)single_instance_1437_69_0))->set_angle(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14), 0);
    }
    event_1437_69_end: ;
}
void Frames::event_func_15046()
{
    // event 1439_69
    {
        if (!(group_main_engine_1)) goto event_1439_69_end;
        hazardorbitbeam_3784_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get_int(3)+cos_deg(((Active*)*it)->alterables->values.get_int(5))*240);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get_int(4)-sin_deg(((Active*)*it)->alterables->values.get_int(5))*240);
        }
        hazardorbitbeambase_3773_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeambase_3773_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardorbitbeam_3784_instances, it.current_index));
            if (parent == NULL) goto pos_end_1439_69_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1439_69_0: ;
        }
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get_int(5)+180, 0);
        }
        for (ObjectIterator it(hazardorbitbeambase_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_single(hazardorbitbeam_3784_instances, it.current_index, default_active_instance))->alterables->values.get_int(8));
        }
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (global_values->get_int(3)*0.3)%MathHelper()%8);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1439_69_end: ;
}
void Frames::event_func_15047()
{
    // event 1440_69
    {
        if (!(group_main_engine_1)) goto event_1440_69_end;
        hazardorbitbeam_3784_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get_int(5)+359)%MathHelper()%360);
        }
        hazardorbitbeamscan_3785_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardorbitbeam_3784_instances, it.current_index));
            if (parent == NULL) goto pos_end_1440_69_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1440_69_0: ;
        }
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardorbitbeam_3784_instances, it.current_index, default_active_instance))->alterables->values.get_int(5)+180, 0);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardorbitbeam_3784_instances, it.current_index, default_active_instance))->alterables->values.get_int(7));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1440_69_end: ;
}
void Frames::event_func_15048()
{
    // event 1441_69
    {
        if (!(group_main_engine_1)) goto event_1441_69_end;
        hazardorbitbeam_3784_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (55))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!hazardorbitbeam_3784_instances.has_selection()) goto event_1441_69_end;
        if (not_always_1441_69 > loop_count) {
            not_always_1441_69 = loop_count + 2;
            goto event_1441_69_end;
        }
        not_always_1441_69 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
    }
    event_1441_69_end: ;
}
void Frames::event_func_15049()
{
    // event 1442_69
    {
        if (!(group_main_engine_1)) goto event_1442_69_end;
        hazardorbitbeamscan_3785_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (55))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeamscan_3785_instances.has_selection()) goto event_1442_69_end;
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 1));
        }
    }
    event_1442_69_end: ;
}
void Frames::event_func_15050()
{
    // event 1443_69
    {
        if (!(group_main_engine_1)) goto event_1443_69_end;
        hazardorbitbeamscan_3785_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (55))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeamscan_3785_instances.has_selection()) goto event_1443_69_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1443_69_end;
        {
            SavedSelection extra_hazardorbitbeamscan_3785_instances(hazardorbitbeamscan_3785_instances);
            for (SavedIterator it(extra_hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
                foreach_instance_f = ((Active*)*it);
                foreach_f_69();
            }
        }
    }
    event_1443_69_end: ;
}
void Frames::event_func_15051()
{
    // event 1445_69
    {
        if (!(group_main_engine_1)) goto event_1445_69_end;
        hazardorbitbeamscan_3785_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardorbitbeamscan_3785_instances, playercharactersensor_400_instances)) goto event_1445_69_end;
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (55))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeamscan_3785_instances.has_selection()) goto event_1445_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1445_69_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1445_69_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1445_69_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1445_69_end: ;
}
void Frames::event_func_15052()
{
    // event 1446_69
    {
        if (!(group_main_engine_1)) goto event_1446_69_end;
        hazardorbitbeam_3784_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!hazardorbitbeam_3784_instances.has_selection()) goto event_1446_69_end;
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 100);
        }
    }
    event_1446_69_end: ;
}
void Frames::event_func_15053()
{
    // event 1543_69
    {
        if (!(group_main_engine_1)) goto event_1543_69_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1543_69_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1543_69_0; single_instance_1543_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1543_69_0 == NULL)
                    single_instance_1543_69_0 = new_obj;
            }
        }
        if (single_instance_1543_69_0 == NULL) {
            single_instance_1543_69_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1543_69_0->destroy();
        }
        FrameObject * single_instance_1543_69_1; single_instance_1543_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1543_69_1 == NULL)
                    single_instance_1543_69_1 = new_obj;
            }
        }
        if (single_instance_1543_69_1 == NULL) {
            single_instance_1543_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1543_69_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1543_69_end: ;
}
void Frames::event_func_15054()
{
    // event 1584_69
    {
        if (!(group_main_engine_1)) goto event_1584_69_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1584_69_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_19)) goto event_1584_69_end;
        FrameObject * single_instance_1584_69_0; single_instance_1584_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1584_69_0 == NULL)
                    single_instance_1584_69_0 = new_obj;
            }
        }
        if (single_instance_1584_69_0 == NULL) {
            single_instance_1584_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1584_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1584_69_0))->set_direction(2);
        FrameObject * single_instance_1584_69_1; single_instance_1584_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1584_69_1 == NULL)
                    single_instance_1584_69_1 = new_obj;
            }
        }
        if (single_instance_1584_69_1 == NULL) {
            single_instance_1584_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1584_69_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1584_69_2; single_instance_1584_69_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1584_69_2 == NULL)
                    single_instance_1584_69_2 = new_obj;
            }
        }
        if (single_instance_1584_69_2 == NULL) {
            single_instance_1584_69_2 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1584_69_2->destroy();
        }
        FrameObject * single_instance_1584_69_3; single_instance_1584_69_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1584_69_3 == NULL)
                    single_instance_1584_69_3 = new_obj;
            }
        }
        if (single_instance_1584_69_3 == NULL) {
            single_instance_1584_69_3 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1584_69_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1584_69_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1584_69_2))->move_back();
        ((Active*)((Active*)single_instance_1584_69_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (2773, 2): 'enemyseeker_2773_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1584_69_end: ;
}
void Frames::event_func_15055()
{
    // event 1585_69
    bool or_result_1585_69 = false;
    bool or_temp_result_1585_69_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1585_69_0_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1585_69_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_7)) goto or_event_1585_69_0_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1585_69_0_end;
        or_result_1585_69 = true;
        or_temp_result_1585_69_0 = true;
    }
    or_event_1585_69_0_end: ;
    enemyseeker_2773_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1585_69_0) {
        enemyseeker_2773_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1585_69
    bool or_temp_result_1585_69_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1585_69_1_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1585_69_1_end;
        or_result_1585_69 = true;
        or_temp_result_1585_69_1 = true;
        or_event_1585_69_1_end: ;
        if (or_temp_result_1585_69_1) {
            enemyseeker_2773_instances.save_selection();
        }
        if (!or_result_1585_69) goto or_final_or_event_1585_69_1_end;
        enemyseeker_2773_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1585_69_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1585_69_0 || or_temp_result_1585_69_1) {
            enemyseeker_2773_instances.restore_selection();
        }
        FrameObject * single_instance_1585_69_0; single_instance_1585_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1585_69_0 == NULL)
                    single_instance_1585_69_0 = new_obj;
            }
        }
        if (single_instance_1585_69_0 == NULL) {
            single_instance_1585_69_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1585_69_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2773_instances(enemyseeker_2773_instances);
        // Problem objs: set([(2773, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2773, 2): 'extra_enemyseeker_2773_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (2773, 2): 'extra_enemyseeker_2773_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1585_69_1_end: ;
}
void Frames::event_func_15056()
{
    // event 1613_69
    bool or_result_1613_69 = false;
    bool or_temp_result_1613_69_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1613_69_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1613_69_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_7)) goto or_event_1613_69_0_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1613_69_0_end;
        or_result_1613_69 = true;
        or_temp_result_1613_69_0 = true;
    }
    or_event_1613_69_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1613_69_0) {
        qualifier_7.save_selection();
        enemytankbot_2946_instances.save_selection();
    }
    // event 1613_69
    bool or_temp_result_1613_69_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1613_69_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1613_69_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_8)) goto or_event_1613_69_1_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1613_69_1_end;
        or_result_1613_69 = true;
        or_temp_result_1613_69_1 = true;
    }
    or_event_1613_69_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1613_69_1) {
        enemytankbot_2946_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1613_69
    bool or_temp_result_1613_69_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1613_69_2_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1613_69_2_end;
        or_result_1613_69 = true;
        or_temp_result_1613_69_2 = true;
        or_event_1613_69_2_end: ;
        if (or_temp_result_1613_69_2) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1613_69) goto or_final_or_event_1613_69_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1613_69_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1613_69_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1613_69_0 || or_temp_result_1613_69_1 || or_temp_result_1613_69_2) {
            enemytankbot_2946_instances.restore_selection();
        }
        FrameObject * single_instance_1613_69_0; single_instance_1613_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1613_69_0 == NULL)
                    single_instance_1613_69_0 = new_obj;
            }
        }
        if (single_instance_1613_69_0 == NULL) {
            single_instance_1613_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1613_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1613_69_0))->set_direction(2);
        FrameObject * single_instance_1613_69_1; single_instance_1613_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1613_69_1 == NULL)
                    single_instance_1613_69_1 = new_obj;
            }
        }
        if (single_instance_1613_69_1 == NULL) {
            single_instance_1613_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1613_69_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (2946, 2): 'enemytankbot_2946_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1613_69_2_end: ;
}
void Frames::event_func_15057()
{
    // event 1655_69
    {
        if (!(group_main_engine_1)) goto event_1655_69_end;
        enemydnacannon_2389_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2389_instances.has_selection()) goto event_1655_69_end;
        FrameObject * single_instance_1655_69_0; single_instance_1655_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2389_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_69_0 == NULL)
                    single_instance_1655_69_0 = new_obj;
            }
        }
        if (single_instance_1655_69_0 == NULL) {
            single_instance_1655_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1655_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1655_69_0))->set_direction(2);
        FrameObject * single_instance_1655_69_1; single_instance_1655_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2389_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_69_1 == NULL)
                    single_instance_1655_69_1 = new_obj;
            }
        }
        if (single_instance_1655_69_1 == NULL) {
            single_instance_1655_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1655_69_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2389, 2): 'enemydnacannon_2389_instances'}
    }
    event_1655_69_end: ;
}
void Frames::event_func_15058()
{
    // event 1690_69
    {
        if (!(group_main_engine_1)) goto event_1690_69_end;
        enemypounder_3559_instances.clear_selection();
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (8))) { it.deselect(); continue; }
        }
        if (!enemypounder_3559_instances.has_selection()) goto event_1690_69_end;
        FrameObject * single_instance_1690_69_0; single_instance_1690_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3559_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1690_69_0 == NULL)
                    single_instance_1690_69_0 = new_obj;
            }
        }
        if (single_instance_1690_69_0 == NULL) {
            single_instance_1690_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1690_69_0->destroy();
        }
        FrameObject * single_instance_1690_69_1; single_instance_1690_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypounder_3559_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1690_69_1 == NULL)
                    single_instance_1690_69_1 = new_obj;
            }
        }
        if (single_instance_1690_69_1 == NULL) {
            single_instance_1690_69_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1690_69_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemypounder_3559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3559, 2): 'enemypounder_3559_instances'}
    }
    event_1690_69_end: ;
}
void Frames::event_func_15059()
{
    // event 1716_69
    {
        if (!(group_main_engine_1)) goto event_1716_69_end;
        enemygatlinggun2_3792_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        enemygatlinggunbarrel_3791_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index));
            if (parent == NULL) goto pos_end_1716_69_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1716_69_0: ;
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        enemygatlinggunleft_3775_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(11))*-16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(11))*-16);
        }
        enemygatlinggunright_3774_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(6)+sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(11))*16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(6)+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(11))*16);
        }
        enemygatlingguntable_3744_instances.clear_selection();
        for (ObjectIterator it(enemygatlingguntable_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->flags.get(1));
        }
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->flags.get(2));
        }
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1716_69_end: ;
}
void Frames::event_func_15060()
{
    // event 1717_69
    {
        if (!(group_main_engine_1)) goto event_1717_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1717_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1717_69_end: ;
}
void Frames::event_func_15061()
{
    // event 1718_69
    {
        if (!(group_main_engine_1)) goto event_1718_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1718_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1718_69_end: ;
}
void Frames::event_func_15062()
{
    // event 1719_69
    {
        if (!(group_main_engine_1)) goto event_1719_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-400))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1719_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(15));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, -24);
            ((Active*)*it)->alterables->values.set(6, -24);
            ((Active*)*it)->alterables->values.set(9, -64);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1719_69_end: ;
}
void Frames::event_func_15063()
{
    // event 1720_69
    {
        if (!(group_main_engine_1)) goto event_1720_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1720_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 4);
        }
    }
    event_1720_69_end: ;
}
void Frames::event_func_15064()
{
    // event 1721_69
    {
        if (!(group_main_engine_1)) goto event_1721_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (64))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1721_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 64);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        media.play_id(SOUND_LOAD_WEAPON_256, -1, 1);
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1721_69_end: ;
}
void Frames::event_func_15065()
{
    // event 1722_69
    {
        if (!(group_main_engine_1)) goto event_1722_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1722_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-cos_deg(((Active*)*it)->alterables->values.get(3))*8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(3))*8);
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->alterables->values.sub(9, 8);
        }
    }
    event_1722_69_end: ;
}
void Frames::event_func_15066()
{
    // event 1723_69
    {
        if (!(group_main_engine_1)) goto event_1723_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (16))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1723_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1723_69_end: ;
}
void Frames::event_func_15067()
{
    // event 1724_69
    {
        if (!(group_main_engine_1)) goto event_1724_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1724_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 10);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1724_69_end: ;
}
void Frames::event_func_15068()
{
    // event 1725_69
    {
        if (!(group_main_engine_1)) goto event_1725_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (18))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1725_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1725_69_end: ;
}
void Frames::event_func_15069()
{
    // event 1726_69
    {
        if (!(group_main_engine_1)) goto event_1726_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1726_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
            ((Active*)*it)->alterables->values.add(5, 4);
            ((Active*)*it)->alterables->values.add(6, 4);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1726_69_end: ;
}
void Frames::event_func_15070()
{
    // event 1727_69
    {
        if (!(group_main_engine_1)) goto event_1727_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (6))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1727_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1727_69_end: ;
}
void Frames::event_func_15071()
{
    // event 1728_69
    {
        if (!(group_main_engine_1)) goto event_1728_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1728_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+1)%MathHelper()%10);
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+6, 0));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+6, 0));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+3, 12));
            ((Active*)*it)->alterables->values.set(11, (((Active*)*it)->alterables->values.get(11)+20)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+get_max(get_min(((((get_angle_int(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(12), ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(13))-180)-((Active*)*it)->alterables->values.get(3)+540)%MathHelper()%360)-180), 2), -1*2));
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(13, ((Active*)get_instance(player_406_instances))->get_y());
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+1)%MathHelper()%200);
        }
    }
    event_1728_69_end: ;
}
void Frames::event_func_15072()
{
    // event 1729_69
    {
        if (!(group_main_engine_1)) goto event_1729_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (360))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1729_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 360);
        }
    }
    event_1729_69_end: ;
}
void Frames::event_func_15073()
{
    // event 1730_69
    {
        if (!(group_main_engine_1)) goto event_1730_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (120))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1730_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -24);
            ((Active*)*it)->alterables->values.set(4, 6);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1730_69_end: ;
}
void Frames::event_func_15074()
{
    // event 1731_69
    {
        if (!(group_main_engine_1)) goto event_1731_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (120))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1731_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -24);
            ((Active*)*it)->alterables->values.set(4, 6);
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1731_69_end: ;
}
void Frames::event_func_15075()
{
    // event 1732_69
    {
        if (!(group_main_engine_1)) goto event_1732_69_end;
        enemygatlinggunleft_3775_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3775_instances.has_selection()) goto event_1732_69_end;
        FrameObject * single_instance_1732_69_0; single_instance_1732_69_0 = pick_random(enemygatlinggunleft_3775_instances);
        if (single_instance_1732_69_0 == NULL) goto event_1732_69_end;
        FrameObject * single_instance_1732_69_1; single_instance_1732_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2633(((Active*)single_instance_1732_69_0)->get_action_x() - ((Active*)single_instance_1732_69_0)->layer->off_x + 0, ((Active*)single_instance_1732_69_0)->get_action_y() - ((Active*)single_instance_1732_69_0)->layer->off_y + 0), ((Active*)single_instance_1732_69_0)->layer);
            if (single_instance_1732_69_1 == NULL)
                single_instance_1732_69_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1732_69_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1732_69_1))->alterables->values.set(1, 0-((Active*)single_instance_1732_69_0)->get_angle());
        ((Active*)((Active*)single_instance_1732_69_1))->set_direction(4);
        ((Active*)single_instance_1732_69_1)->move_back(((Active*)single_instance_1732_69_0));
        ((Active*)((Active*)single_instance_1732_69_0))->alterables->flags.enable(1);
        media.play_id(SOUND_SERP_MEGALASER_378, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1732_69_1))->set_angle(((Active*)single_instance_1732_69_0)->get_angle(), 0);
    }
    event_1732_69_end: ;
}
void Frames::event_func_15076()
{
    // event 1733_69
    {
        if (!(group_main_engine_1)) goto event_1733_69_end;
        enemygatlinggunleft_3775_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3775_instances.has_selection()) goto event_1733_69_end;
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1733_69_end: ;
}
void Frames::event_func_15077()
{
    // event 1734_69
    {
        if (!(group_main_engine_1)) goto event_1734_69_end;
        enemygatlinggunright_3774_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3774_instances.has_selection()) goto event_1734_69_end;
        FrameObject * single_instance_1734_69_0; single_instance_1734_69_0 = pick_random(enemygatlinggunright_3774_instances);
        if (single_instance_1734_69_0 == NULL) goto event_1734_69_end;
        FrameObject * single_instance_1734_69_1; single_instance_1734_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2633(((Active*)single_instance_1734_69_0)->get_action_x() - ((Active*)single_instance_1734_69_0)->layer->off_x + 0, ((Active*)single_instance_1734_69_0)->get_action_y() - ((Active*)single_instance_1734_69_0)->layer->off_y + 0), ((Active*)single_instance_1734_69_0)->layer);
            if (single_instance_1734_69_1 == NULL)
                single_instance_1734_69_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1734_69_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1734_69_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1734_69_1))->alterables->values.set(1, 0-((Active*)single_instance_1734_69_0)->get_angle());
        ((Active*)((Active*)single_instance_1734_69_1))->set_direction(4);
        ((Active*)single_instance_1734_69_1)->move_back(((Active*)single_instance_1734_69_0));
        media.play_id(SOUND_SERP_MEGALASER_378, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1734_69_1))->set_angle(((Active*)single_instance_1734_69_0)->get_angle(), 0);
    }
    event_1734_69_end: ;
}
void Frames::event_func_15078()
{
    // event 1735_69
    {
        if (!(group_main_engine_1)) goto event_1735_69_end;
        enemygatlinggunright_3774_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3774_instances.has_selection()) goto event_1735_69_end;
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1735_69_end: ;
}
void Frames::event_func_15079()
{
    // event 1736_69
    {
        if (!(group_main_engine_1)) goto event_1736_69_end;
        enemygatlinggun2_3792_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun2_3792_instances.has_selection()) goto event_1736_69_end;
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_min(((Active*)*it)->alterables->values.get(1), 1));
        }
    }
    event_1736_69_end: ;
}
void Frames::event_func_15080()
{
    // event 1737_69
    {
        if (!(group_main_engine_1)) goto event_1737_69_end;
        enemygatlinggunbarrel_3791_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunbarrel_3791_instances.has_selection()) goto event_1737_69_end;
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_min(((Active*)*it)->alterables->values.get(1), 1));
        }
    }
    event_1737_69_end: ;
}
void Frames::event_func_15081()
{
    // event 1738_69
    {
        if (!(group_main_engine_1)) goto event_1738_69_end;
        enemytrooperlaser_2633_instances.clear_selection();
        enemygatlinggun_3790_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, enemygatlinggun_3790_instances)) goto event_1738_69_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (5))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1738_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1738_69_end;
        FrameObject * single_instance_1738_69_0; single_instance_1738_69_0 = pick_random(enemygatlinggun_3790_instances);
        if (single_instance_1738_69_0 == NULL) goto event_1738_69_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1738_69_1; single_instance_1738_69_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_69_1 == NULL)
                    single_instance_1738_69_1 = new_obj;
            }
        }
        if (single_instance_1738_69_1 == NULL) {
            single_instance_1738_69_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1738_69_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1738_69_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1738_69_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1738_69_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1738_69_0))->alterables->values.sub(0, 3);
        {
            ((Active*)single_instance_1738_69_0)->set_shader(Render::INVERT);
        }
    }
    event_1738_69_end: ;
}
void Frames::event_func_15082()
{
    // event 1739_69
    {
        if (!(group_main_engine_1)) goto event_1739_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1739_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 10);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1739_69_end: ;
}
void Frames::event_func_15083()
{
    // event 1740_69
    {
        if (!(group_main_engine_1)) goto event_1740_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1740_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1740_69_end: ;
}
void Frames::event_func_15084()
{
    // event 1741_69
    {
        if (!(group_main_engine_1)) goto event_1741_69_end;
        enemygatlinggun2_3792_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun2_3792_instances.has_selection()) goto event_1741_69_end;
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1741_69_end: ;
}
void Frames::event_func_15085()
{
    // event 1742_69
    {
        if (!(group_main_engine_1)) goto event_1742_69_end;
        enemygatlinggunbarrel_3791_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunbarrel_3791_instances.has_selection()) goto event_1742_69_end;
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1742_69_end: ;
}
void Frames::event_func_15086()
{
    // event 1743_69
    {
        if (!(group_main_engine_1)) goto event_1743_69_end;
        enemygatlinggunleft_3775_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3775_instances.has_selection()) goto event_1743_69_end;
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1743_69_end: ;
}
void Frames::event_func_15087()
{
    // event 1744_69
    {
        if (!(group_main_engine_1)) goto event_1744_69_end;
        enemygatlinggunright_3774_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3774_instances.has_selection()) goto event_1744_69_end;
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, it.current_index, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1744_69_end: ;
}
void Frames::event_func_15088()
{
    // event 1745_69
    {
        if (!(group_main_engine_1)) goto event_1745_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1745_69_end;
        if (!((((Active*)get_single(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(8)%MathHelper()%7) == (1))) goto event_1745_69_end;
        {
            if (loops == NULL) goto dynamic_1745_69_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1745_69_0_end;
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
        dynamic_1745_69_0_end: ;
        // {}
        // {(3790, 2): 'enemygatlinggun_3790_instances'}
        {
            SavedSelection extra_enemygatlinggun_3790_instances(enemygatlinggun_3790_instances);
            for (SavedIterator it(extra_enemygatlinggun_3790_instances); !it.end(); ++it) {
                foreach_instance_x = ((Active*)*it);
                foreach_x_69();
            }
        }
    }
    event_1745_69_end: ;
}
void Frames::event_func_15089()
{
    // event 1747_69
    {
        if (!(group_main_engine_1)) goto event_1747_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1747_69_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 11);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1747_69_0; single_instance_1747_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygatlinggun_3790_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1747_69_0 == NULL)
                    single_instance_1747_69_0 = new_obj;
            }
        }
        if (single_instance_1747_69_0 == NULL) {
            single_instance_1747_69_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1747_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1747_69_0))->set_direction(3);
        {
            loop_gd_running = true;
            int times = int(4);
            loop_gd_index = 0;
            while (loop_gd_index < times) {
                loop_gd_69();
                if (!loop_gd_running) break;
                loop_gd_index++;
            }
        }
        // {}
        // {(3790, 2): 'enemygatlinggun_3790_instances'}
    }
    event_1747_69_end: ;
}
void Frames::event_func_15090()
{
    // event 1749_69
    {
        if (!(group_main_engine_1)) goto event_1749_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1749_69_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1749_69_end;
        FrameObject * single_instance_1749_69_0; single_instance_1749_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygatlinggun_3790_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1749_69_0 == NULL)
                    single_instance_1749_69_0 = new_obj;
            }
        }
        if (single_instance_1749_69_0 == NULL) {
            single_instance_1749_69_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1749_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1749_69_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1749_69_end: ;
}
void Frames::event_func_15091()
{
    // event 1750_69
    {
        if (!(group_main_engine_1)) goto event_1750_69_end;
        enemygatlinggun2_3792_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun2_3792_instances.has_selection()) goto event_1750_69_end;
        for (ObjectIterator it(enemygatlinggun2_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1750_69_end: ;
}
void Frames::event_func_15092()
{
    // event 1751_69
    {
        if (!(group_main_engine_1)) goto event_1751_69_end;
        enemygatlinggunbarrel_3791_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunbarrel_3791_instances.has_selection()) goto event_1751_69_end;
        for (ObjectIterator it(enemygatlinggunbarrel_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1751_69_end: ;
}
void Frames::event_func_15093()
{
    // event 1752_69
    {
        if (!(group_main_engine_1)) goto event_1752_69_end;
        enemygatlinggunleft_3775_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunleft_3775_instances.has_selection()) goto event_1752_69_end;
        for (ObjectIterator it(enemygatlinggunleft_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1752_69_end: ;
}
void Frames::event_func_15094()
{
    // event 1753_69
    {
        if (!(group_main_engine_1)) goto event_1753_69_end;
        enemygatlinggunright_3774_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (11))) { it.deselect(); continue; }
        }
        if (!enemygatlinggunright_3774_instances.has_selection()) goto event_1753_69_end;
        for (ObjectIterator it(enemygatlinggunright_3774_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1753_69_end: ;
}
void Frames::event_func_15095()
{
    // event 1757_69
    {
        if (!(group_main_engine_1)) goto event_1757_69_end;
        fdlooplayer02_3781_instances.clear_selection();
        for (ObjectIterator it(fdlooplayer02_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%4);
        }
        fdlooplayer12_3776_instances.clear_selection();
        for (ObjectIterator it(fdlooplayer12_3776_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%4);
        }
    }
    event_1757_69_end: ;
}
void Frames::event_func_15096()
{
    // event 1758_69
    {
        if (!(group_main_engine_1)) goto event_1758_69_end;
        if (!(((Active*)get_instance(labdoorback_3640_instances))->alterables->flags.is_off(2))) goto event_1758_69_end;
        ((Active*)get_instance(labdoorback_3640_instances))->alterables->values.set(0, get_max(((Active*)get_instance(labdoorback_3640_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1758_69_end: ;
}
void Frames::event_func_15097()
{
    // event 1759_69
    {
        if (!(group_main_engine_1)) goto event_1759_69_end;
        if (!((((Active*)get_instance(labdoorback_3640_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) goto event_1759_69_end;
        if (!((((Active*)get_instance(labdoorback_3640_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) goto event_1759_69_end;
        if (!((((Active*)get_instance(labdoorback_3640_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) goto event_1759_69_end;
        if (!((((Active*)get_instance(labdoorback_3640_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) goto event_1759_69_end;
        ((Active*)get_instance(labdoorback_3640_instances))->alterables->flags.enable(2);
    }
    event_1759_69_end: ;
}
void Frames::event_func_15098()
{
    // event 1760_69
    {
        if (!(group_main_engine_1)) goto event_1760_69_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorback_3640_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorback_3640_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorback_3640_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorback_3640_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1760_69_end;
        ((Active*)get_instance(labdoorback_3640_instances))->alterables->flags.enable(2);
    }
    event_1760_69_end: ;
}
void Frames::event_func_15099()
{
    // event 1761_69
    {
        if (!(group_main_engine_1)) goto event_1761_69_end;
        if (!(((Active*)get_instance(labdoorback_3640_instances))->alterables->flags.is_on(2))) goto event_1761_69_end;
        ((Active*)get_instance(labdoorback_3640_instances))->alterables->values.set(0, get_min(((Active*)get_instance(labdoorback_3640_instances))->alterables->values.get(0)+0.5, 10));
    }
    event_1761_69_end: ;
}
void Frames::event_func_15100()
{
    // event 1762_69
    {
        if (!(group_main_engine_1)) goto event_1762_69_end;
        if (!(((Active*)get_instance(labdoorback_3640_instances))->alterables->flags.is_on(2))) goto event_1762_69_end;
        if (!((((Active*)get_instance(labdoorback_3640_instances))->alterables->values.get(0)) >= (10))) goto event_1762_69_end;
        ((Active*)get_instance(labdoorback_3640_instances))->alterables->flags.disable(2);
    }
    event_1762_69_end: ;
}
void Frames::event_func_15101()
{
    // event 1763_69
    {
        if (!(group_main_engine_1)) goto event_1763_69_end;
        if (!(((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.is_off(2))) goto event_1763_69_end;
        ((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.set(0, get_max(((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1763_69_end: ;
}
void Frames::event_func_15102()
{
    // event 1764_69
    {
        if (!(group_main_engine_1)) goto event_1764_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) goto event_1764_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) goto event_1764_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) goto event_1764_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) goto event_1764_69_end;
        ((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.enable(2);
    }
    event_1764_69_end: ;
}
