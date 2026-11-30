#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_explode5_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_35(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_35(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_35(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_35(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_35(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_35(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_35(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_35(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_35(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_35(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_35(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_35(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_35();
}
void Frames::loop_wrapper_play_music_5_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_play_music_6_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_35();
}
void Frames::loop_wrapper_sound_go0_35(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_35(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_explode3_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_35(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_35(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_35(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_8492()
{
    // event 1801_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1801_35_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1801_35_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1801_35_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(((Active*)col_instance_2)->get_movement()->get_speed()+10);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
    }
    event_1801_35_end: ;
}
void Frames::col_1_35()
{
    event_func_8492();
}
void Frames::event_func_8493()
{
    // event 1627_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1627_35_end;
        FrameObject * single_instance_1627_35_0; single_instance_1627_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1627_35_0 == NULL)
                single_instance_1627_35_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1627_35_0))->force_frame(9);
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1627_35_end: ;
}
void Frames::col_4_35()
{
    event_func_8493();
}
void Frames::test_collisions_35()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, bossbolt_2179_instances, 1, 1, (EventFunction)&Frames::col_1_35);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, gimmickcannonbullet_2175_instances, 536870912, 1, (EventFunction)&Frames::col_4_35);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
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
void Frames::event_func_8494()
{
    // event 1746_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1746_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) != (4))) goto event_1746_35_end;
        ((Active*)((Active*)foreach_instance_wings2))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x()+cos_deg(((Active*)foreach_instance_wings2)->alterables->values.get(1)-((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*(((Active*)foreach_instance_wings2)->alterables->values.get(0))*40+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*32);
        ((Active*)((Active*)foreach_instance_wings2))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_y()+sin_deg(((Active*)foreach_instance_wings2)->alterables->values.get(1)-((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*(((Active*)foreach_instance_wings2)->alterables->values.get(0))*40+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*-32);
    }
    event_1746_35_end: ;
}
void Frames::foreach_wings2_35()
{
    event_func_8494();
}
void Frames::event_func_8495()
{
    // event 1745_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1745_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) != (4))) goto event_1745_35_end;
        ((Active*)((Active*)foreach_instance_wings1))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x()+cos_deg(((Active*)foreach_instance_wings1)->alterables->values.get(1)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*(((Active*)foreach_instance_wings1)->alterables->values.get(0))*-40+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*-32);
        ((Active*)((Active*)foreach_instance_wings1))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_y()+sin_deg(((Active*)foreach_instance_wings1)->alterables->values.get(1)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*(((Active*)foreach_instance_wings1)->alterables->values.get(0))*40+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*32);
    }
    event_1745_35_end: ;
}
void Frames::foreach_wings1_35()
{
    event_func_8495();
}
void Frames::event_func_8496()
{
    // event 250_35
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_250_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_250_35_end;
        if (not_always_250_35 > loop_count) {
            not_always_250_35 = loop_count + 2;
            goto event_250_35_end;
        }
        not_always_250_35 = loop_count + 2;
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = true;
        }
        ((Active*)get_instance(guitimer_581_instances))->set_direction(2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Active*)get_instance(guiweaponslot_472_instances))->set_visible(true);
        guiweaponslot_472_instances.clear_selection();
        spread_value(guiweaponslot_472_instances, 0, 0);
        ((Active*)get_instance(guiweaponslot_472_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)get_instance(guiweaponslot_472_instances))->alterables->values.get(0)));
    }
    event_250_35_end: ;
}
void Frames::event_func_8497()
{
    // event 900_35
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_900_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_900_35_end;
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        ((Active*)get_instance(guiweaponslot_472_instances))->set_visible(true);
        guiweaponslot_472_instances.clear_selection();
        spread_value(guiweaponslot_472_instances, 0, 0);
        ((Active*)get_instance(guiweaponslot_472_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)get_instance(guiweaponslot_472_instances))->alterables->values.get(0)));
        ((Active*)get_instance(guiweaponslot_472_instances))->set_y(((Active*)get_instance(guitimer_581_instances))->get_action_y());
        ((Active*)get_instance(guiweaponslot_472_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_action_x()+((Active*)get_instance(guiweaponslot_472_instances))->alterables->values.get(0)*36);
    }
    event_900_35_end: ;
}
void Frames::event_func_8498()
{
    // event 903_35
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_903_35_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_903_35_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_903_35_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_903_35_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_903_35_1_end: ;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
            ((Active*)*it)->alterables->flags.disable(3);
        }
        ((Active*)get_instance(guiweaponslot_472_instances))->set_y(((Active*)get_instance(guitimer_581_instances))->get_action_y());
        ((Active*)get_instance(guiweaponslot_472_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_action_x()+((Active*)get_instance(guiweaponslot_472_instances))->alterables->values.get(0)*36);
    }
    event_903_35_end: ;
}
void Frames::event_func_8499()
{
    // event 1411_35
    {
        if (!(group_main_engine_1)) goto event_1411_35_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (1))) goto event_1411_35_end;
        if (not_always_1411_35 > loop_count) {
            not_always_1411_35 = loop_count + 2;
            goto event_1411_35_end;
        }
        not_always_1411_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 180);
    }
    event_1411_35_end: ;
}
void Frames::event_func_8500()
{
    // event 1412_35
    {
        if (!(group_main_engine_1)) goto event_1412_35_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (2))) goto event_1412_35_end;
        if (not_always_1412_35 > loop_count) {
            not_always_1412_35 = loop_count + 2;
            goto event_1412_35_end;
        }
        not_always_1412_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 180);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
    }
    event_1412_35_end: ;
}
void Frames::event_func_8501()
{
    // event 1413_35
    {
        if (!(group_main_engine_1)) goto event_1413_35_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (3))) goto event_1413_35_end;
        if (not_always_1413_35 > loop_count) {
            not_always_1413_35 = loop_count + 2;
            goto event_1413_35_end;
        }
        not_always_1413_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
    }
    event_1413_35_end: ;
}
void Frames::event_func_8502()
{
    // event 1414_35
    {
        if (!(group_main_engine_1)) goto event_1414_35_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (4))) goto event_1414_35_end;
        if (not_always_1414_35 > loop_count) {
            not_always_1414_35 = loop_count + 2;
            goto event_1414_35_end;
        }
        not_always_1414_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
    }
    event_1414_35_end: ;
}
void Frames::event_func_8503()
{
    // event 1415_35
    {
        if (!(group_main_engine_1)) goto event_1415_35_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (5))) goto event_1415_35_end;
        if (not_always_1415_35 > loop_count) {
            not_always_1415_35 = loop_count + 2;
            goto event_1415_35_end;
        }
        not_always_1415_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
    }
    event_1415_35_end: ;
}
void Frames::event_func_8504()
{
    // event 1416_35
    {
        if (!(group_main_engine_1)) goto event_1416_35_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (6))) goto event_1416_35_end;
        if (not_always_1416_35 > loop_count) {
            not_always_1416_35 = loop_count + 2;
            goto event_1416_35_end;
        }
        not_always_1416_35 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 270);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
    }
    event_1416_35_end: ;
}
void Frames::event_func_8505()
{
    // event 1432_35
    {
        if (!(group_main_engine_1)) goto event_1432_35_end;
        switchplatformmask_2192_instances.clear_selection();
        for (ObjectIterator it(switchplatformmask_2192_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(switchplatform_2225_instances, it.current_index));
            if (parent == NULL) goto pos_end_1432_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1432_35_0: ;
        }
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1432_35_end: ;
}
void Frames::event_func_8506()
{
    // event 1433_35
    {
        if (!(group_main_engine_1)) goto event_1433_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1433_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1433_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1433_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (30))) goto event_1433_35_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1433_35_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1433_35_end: ;
}
void Frames::event_func_8507()
{
    // event 1434_35
    {
        if (!(group_main_engine_1)) goto event_1434_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1434_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1434_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1434_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (330))) goto event_1434_35_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1434_35_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1434_35_end: ;
}
void Frames::event_func_8508()
{
    // event 1435_35
    {
        if (!(group_main_engine_1)) goto event_1435_35_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto event_1435_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1435_35_end;
        media.stop_sample(SOUND_DRAG2_62);
    }
    event_1435_35_end: ;
}
void Frames::event_func_8509()
{
    // event 1436_35
    {
        if (!(group_main_engine_1)) goto event_1436_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1436_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1436_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1436_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (30))) goto event_1436_35_end;
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.5, 24));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 1);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2225, 2): 'switchplatform_2225_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1436_35_end: ;
}
void Frames::event_func_8510()
{
    // event 1437_35
    {
        if (!(group_main_engine_1)) goto event_1437_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1437_35_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1437_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1437_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (330))) goto event_1437_35_end;
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.5, 24));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 1);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2225, 2): 'switchplatform_2225_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1437_35_end: ;
}
void Frames::event_func_8511()
{
    // event 1438_35
    {
        if (!(group_main_engine_1)) goto event_1438_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1438_35_end;
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1438_35_end: ;
}
void Frames::event_func_8512()
{
    // event 1461_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1461_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1461_35_end;
        if (once_condition_1461_35) goto event_1461_35_end;
        once_condition_1461_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_milla_yay_ogg_160, 28-1);
    }
    event_1461_35_end: ;
}
void Frames::event_func_8513()
{
    // event 1462_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1462_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1462_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1462_35_end;
        if (once_condition_1462_35) goto event_1462_35_end;
        once_condition_1462_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_milla_superdog_ogg_161, 28-1);
    }
    event_1462_35_end: ;
}
void Frames::event_func_8514()
{
    // event 1477_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1477_35_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1477_35_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_frame_transition_boss_1) {
            group_main_engine_level_specific_methods_frame_transition_boss_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1477_35_end: ;
}
void Frames::event_func_8515()
{
    // event 1478_35
    {
        if (!(group_main_engine_1)) goto event_1478_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1478_35_end;
        if (not_always_1478_35 > loop_count) {
            not_always_1478_35 = loop_count + 2;
            goto event_1478_35_end;
        }
        not_always_1478_35 = loop_count + 2;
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
    event_1478_35_end: ;
}
void Frames::event_func_8516()
{
    // event 1479_35
    {
        if (!(group_main_engine_1)) goto event_1479_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1479_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1479_35_end: ;
}
void Frames::event_func_8517()
{
    // event 1480_35
    {
        if (!(group_main_engine_1)) goto event_1480_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1480_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1480_35_end;
        global_values->set(4, -1);
        next_frame = 36 + 0;    
    
    }
    event_1480_35_end: ;
}
void Frames::event_func_8518()
{
    // event 1481_35
    {
        if (!(group_main_engine_1)) goto event_1481_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1481_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1481_35_end;
        global_values->set(4, -1);
        next_frame = 37 + 0;    
    
    }
    event_1481_35_end: ;
}
void Frames::event_func_8519()
{
    // event 1482_35
    {
        if (!(group_main_engine_1)) goto event_1482_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (1))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1482_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1482_35_end;
        global_values->set(4, -1);
        next_frame = 38 + 0;    
    
    }
    event_1482_35_end: ;
}
void Frames::event_func_8520()
{
    // event 1483_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_1)) goto event_1483_35_end;
        if (not_always_1483_35 > loop_count) {
            not_always_1483_35 = loop_count + 2;
            goto event_1483_35_end;
        }
        not_always_1483_35 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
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
    }
    event_1483_35_end: ;
}
void Frames::event_func_8521()
{
    // event 1484_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_1)) goto event_1484_35_end;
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
    event_1484_35_end: ;
}
void Frames::event_func_8522()
{
    // event 1485_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_1)) goto event_1485_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1485_35_end;
        next_frame = 8 + 0;    
    
    }
    event_1485_35_end: ;
}
void Frames::event_func_8523()
{
    // event 1492_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1492_35_end;
        if (not_always_1492_35 > loop_count) {
            not_always_1492_35 = loop_count + 2;
            goto event_1492_35_end;
        }
        not_always_1492_35 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, -40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-400);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1492_35_end: ;
}
void Frames::event_func_8524()
{
    // event 1493_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1493_35_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1493_35_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
    }
    event_1493_35_end: ;
}
void Frames::event_func_8525()
{
    // event 1496_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1496_35_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1496_35_end;
        FrameObject * single_instance_1496_35_0; single_instance_1496_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1496_35_0 == NULL)
                    single_instance_1496_35_0 = new_obj;
            }
        }
        if (single_instance_1496_35_0 == NULL) {
            single_instance_1496_35_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1496_35_0->destroy();
        }
    }
    event_1496_35_end: ;
}
void Frames::event_func_8526()
{
    // event 1497_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1497_35_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1497_35_end;
        FrameObject * single_instance_1497_35_0; single_instance_1497_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1497_35_0 == NULL)
                    single_instance_1497_35_0 = new_obj;
            }
        }
        if (single_instance_1497_35_0 == NULL) {
            single_instance_1497_35_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1497_35_0->destroy();
        }
    }
    event_1497_35_end: ;
}
void Frames::event_func_8527()
{
    // event 1498_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1498_35_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1498_35_end;
        FrameObject * single_instance_1498_35_0; single_instance_1498_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1498_35_0 == NULL)
                    single_instance_1498_35_0 = new_obj;
            }
        }
        if (single_instance_1498_35_0 == NULL) {
            single_instance_1498_35_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1498_35_0->destroy();
        }
    }
    event_1498_35_end: ;
}
void Frames::event_func_8528()
{
    // event 1499_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1499_35_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1499_35_end;
        FrameObject * single_instance_1499_35_0; single_instance_1499_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1499_35_0 == NULL)
                    single_instance_1499_35_0 = new_obj;
            }
        }
        if (single_instance_1499_35_0 == NULL) {
            single_instance_1499_35_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1499_35_0->destroy();
        }
    }
    event_1499_35_end: ;
}
void Frames::event_func_8529()
{
    // event 1500_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1500_35_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1500_35_end;
        FrameObject * single_instance_1500_35_0; single_instance_1500_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1500_35_0 == NULL)
                    single_instance_1500_35_0 = new_obj;
            }
        }
        if (single_instance_1500_35_0 == NULL) {
            single_instance_1500_35_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1500_35_0->destroy();
        }
    }
    event_1500_35_end: ;
}
void Frames::event_func_8530()
{
    // event 1501_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1501_35_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1501_35_end;
        FrameObject * single_instance_1501_35_0; single_instance_1501_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1501_35_0 == NULL)
                    single_instance_1501_35_0 = new_obj;
            }
        }
        if (single_instance_1501_35_0 == NULL) {
            single_instance_1501_35_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1501_35_0->destroy();
        }
    }
    event_1501_35_end: ;
}
void Frames::event_func_8531()
{
    // event 1502_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1502_35_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1502_35_end;
        FrameObject * single_instance_1502_35_0; single_instance_1502_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1502_35_0 == NULL)
                    single_instance_1502_35_0 = new_obj;
            }
        }
        if (single_instance_1502_35_0 == NULL) {
            single_instance_1502_35_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1502_35_0->destroy();
        }
    }
    event_1502_35_end: ;
}
void Frames::event_func_8532()
{
    // event 1503_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1503_35_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1503_35_end;
        FrameObject * single_instance_1503_35_0; single_instance_1503_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1503_35_0 == NULL)
                    single_instance_1503_35_0 = new_obj;
            }
        }
        if (single_instance_1503_35_0 == NULL) {
            single_instance_1503_35_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1503_35_0->destroy();
        }
    }
    event_1503_35_end: ;
}
void Frames::event_func_8533()
{
    // event 1504_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1504_35_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1504_35_end;
        FrameObject * single_instance_1504_35_0; single_instance_1504_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1504_35_0 == NULL)
                    single_instance_1504_35_0 = new_obj;
            }
        }
        if (single_instance_1504_35_0 == NULL) {
            single_instance_1504_35_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1504_35_0->destroy();
        }
    }
    event_1504_35_end: ;
}
void Frames::event_func_8534()
{
    // event 1505_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1505_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1505_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1505_35_end: ;
}
void Frames::event_func_8535()
{
    // event 1506_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1506_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1506_35_end;
        if (not_always_1506_35 > loop_count) {
            not_always_1506_35 = loop_count + 2;
            goto event_1506_35_end;
        }
        not_always_1506_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1506_35_end: ;
}
void Frames::event_func_8536()
{
    // event 1507_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1507_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1507_35_end;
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
                loop_voice_35();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1507_35_end: ;
}
void Frames::event_func_8537()
{
    // event 1508_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1508_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1508_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1508_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1508_35_end: ;
}
void Frames::event_func_8538()
{
    // event 1509_35
    bool or_result_1509_35 = false;
    bool or_temp_result_1509_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1509_35_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1509_35_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1509_35_0_end;
        if (not_always_1509_35 > loop_count) {
            not_always_1509_35 = loop_count + 2;
            goto or_event_1509_35_0_end;
        }
        not_always_1509_35 = loop_count + 2;
        or_result_1509_35 = true;
        or_temp_result_1509_35_0 = true;
    }
    or_event_1509_35_0_end: ;
    // event 1509_35
    bool or_temp_result_1509_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1509_35_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1509_35_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1509_35_1_end;
        if (not_always_1509_35 > loop_count) {
            not_always_1509_35 = loop_count + 2;
            goto or_event_1509_35_1_end;
        }
        not_always_1509_35 = loop_count + 2;
        or_result_1509_35 = true;
        or_temp_result_1509_35_1 = true;
        or_event_1509_35_1_end: ;
        if (!or_result_1509_35) goto or_final_or_event_1509_35_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1509_35_1_end: ;
}
void Frames::event_func_8539()
{
    // event 1510_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1510_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1510_35_end;
        if (not_always_1510_35 > loop_count) {
            not_always_1510_35 = loop_count + 2;
            goto event_1510_35_end;
        }
        not_always_1510_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1510_35_end: ;
}
void Frames::event_func_8540()
{
    // event 1511_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1511_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1511_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1511_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1511_35_end: ;
}
void Frames::event_func_8541()
{
    // event 1512_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1512_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1512_35_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1512_35_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1512_35_end: ;
}
void Frames::event_func_8542()
{
    // event 1513_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1513_35_end;
        if (!((global_values->get(27)) == (0))) goto event_1513_35_end;
        if (not_always_1513_35 > loop_count) {
            not_always_1513_35 = loop_count + 2;
            goto event_1513_35_end;
        }
        not_always_1513_35 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1513_35_end: ;
}
void Frames::event_func_8543()
{
    // event 1517_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1517_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1517_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1517_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1517_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1517_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1517_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1517_35_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1517_35_end: ;
}
void Frames::event_func_8544()
{
    // event 1518_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1518_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1518_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1518_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1518_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1518_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1518_35_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1518_35_end: ;
}
void Frames::event_func_8545()
{
    // event 1519_35
    bool or_result_1519_35 = false;
    bool or_temp_result_1519_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1519_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1519_35_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1519_35_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1519_35_0_end;
        or_result_1519_35 = true;
        or_temp_result_1519_35_0 = true;
    }
    or_event_1519_35_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1519_35_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1519_35
    bool or_temp_result_1519_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1519_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1519_35_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1519_35_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1519_35_1_end;
        or_result_1519_35 = true;
        or_temp_result_1519_35_1 = true;
        or_event_1519_35_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1519_35_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1519_35) goto or_final_or_event_1519_35_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1519_35_0 || or_temp_result_1519_35_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1519_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1519_35_1_end: ;
}
