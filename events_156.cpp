#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_dig0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_55(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_55(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_55(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_55(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_55(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_55(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_55(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_55(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_55(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_55(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_55();
}
void Frames::loop_wrapper_play_music_5_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_play_music_6_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_sound_go0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_55(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_sound_explode3_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_55(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_12356()
{
    // event 1810_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1810_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1810_55_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1810_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) < (6))) goto event_1810_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        FrameObject * single_instance_1810_55_0; single_instance_1810_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectplasmaburst_3172(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1810_55_0 == NULL)
                single_instance_1810_55_0 = new_obj;
        }
    }
    event_1810_55_end: ;
}
void Frames::col_1_55()
{
    event_func_12356();
}
void Frames::event_func_12357()
{
    // event 1483_55
    {
        if (!(group_main_engine_1)) goto event_1483_55_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (0))) goto event_1483_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1483_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, 1);
        media.play_id(SOUND_COMMON_BOOSTRING_326, -1, 1);
    }
    event_1483_55_end: ;
}
void Frames::col_21_55()
{
    event_func_12357();
}
void Frames::event_func_12358()
{
    // event 1809_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1809_55_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (1))) goto event_1809_55_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1809_55_0; single_instance_1809_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectplasmaburst_3172(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1809_55_0 == NULL)
                single_instance_1809_55_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1809_55_end: ;
}
void Frames::col_23_55()
{
    event_func_12358();
}
void Frames::test_collisions_55()
{
    test_collisions(qualifier_19, enemyobelisklaser_3127_instances, 2147483648, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(player_406_instances, bossholodragonflame_3171_instances, 1, 1, (EventFunction)&Frames::col_1_55);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(gimmickbowarrow_3104_instances, breakableplrock_3112_instances, 1, 1, (EventFunction)&Frames::col_17_51);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_3088_instances, 1, 1, (EventFunction)&Frames::col_13_50);
    test_collisions(playercharactersensor_400_instances, enemyobelisklaser_3127_instances, 1, 2, (EventFunction)&Frames::col_4_53);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableplrock_3112_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_20, gimmickbowarrow_3104_instances, 67108864, 2, (EventFunction)&Frames::col_16_51);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 134217728, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_7, effectsdebris_336_instances, 33554432, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playersensorleftbig_408_instances, breakableplrock_3112_instances, 1, 4, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 8388608, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, hazardgiantsword_3168_instances, 67108864, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(player_406_instances, objecttimegate_3090_instances, 4, 1, (EventFunction)&Frames::col_21_55);
    ObjectList::iterator it1, it2;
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
    for (it1 = bossholodragonflame_3171_instances.begin(); it1 != bossholodragonflame_3171_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_23_55();
    }
}
void Frames::event_func_12359()
{
    // event 11_55
    {
        if (!(group_main_engine_1)) goto event_11_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (99))) goto event_11_55_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(7)) > (0))) goto event_11_55_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(7)) < (4))) goto event_11_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(11));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(11)*-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        ((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, ((Active*)get_instance(gimmickbowarrow_3104_instances))->alterables->values.get(9));
    }
    event_11_55_end: ;
}
void Frames::event_func_12360()
{
    // event 400_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_400_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_400_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_400_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_400_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_400_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_400_55_end: ;
}
void Frames::event_func_12361()
{
    // event 434_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_434_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_434_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_434_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_434_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_434_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_434_55_end: ;
}
void Frames::event_func_12362()
{
    // event 445_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_445_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_445_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_445_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_445_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_445_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_445_55_end: ;
}
void Frames::event_func_12363()
{
    // event 462_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_462_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_462_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_462_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_462_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_462_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_462_55_end: ;
}
void Frames::event_func_12364()
{
    // event 505_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_505_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_505_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_505_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_505_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_505_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_505_55_end: ;
}
void Frames::event_func_12365()
{
    // event 531_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_531_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_531_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_531_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_531_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_531_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_531_55_end: ;
}
void Frames::event_func_12366()
{
    // event 821_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_821_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_821_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_821_55_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(8+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_821_55_end: ;
}
void Frames::event_func_12367()
{
    // event 828_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_828_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_828_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            if (parent == NULL) goto pos_end_828_55_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_828_55_0: ;
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_828_55_end: ;
}
void Frames::event_func_12368()
{
    // event 829_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_829_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_829_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_829_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_829_55_end: ;
}
void Frames::event_func_12369()
{
    // event 830_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_830_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_830_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_830_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-15);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-15);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_830_55_end: ;
}
void Frames::event_func_12370()
{
    // event 831_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_831_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_831_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_831_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_MILLA_BLOCKSUMMON_417, -1, 1);
        media.stop_sample(SOUND_MILLA_BLOCKCHARGE_424);
    }
    event_831_55_end: ;
}
void Frames::event_func_12371()
{
    // event 833_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_833_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_833_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_833_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_833_55_end: ;
}
void Frames::event_func_12372()
{
    // event 834_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_834_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_834_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-15);
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-15);
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*3));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*3));
        }
    }
    event_834_55_end: ;
}
void Frames::event_func_12373()
{
    // event 835_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_835_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_835_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_835_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_835_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_MILLA_BARRIERSUPER_2_423, -1, 1);
    }
    event_835_55_end: ;
}
void Frames::event_func_12374()
{
    // event 836_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_836_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_836_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_836_55_end: ;
}
void Frames::event_func_12375()
{
    // event 837_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_837_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_837_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_837_55_end: ;
}
void Frames::event_func_12376()
{
    // event 840_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_840_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_840_55_end;
        if (not_always_840_55 > loop_count) {
            not_always_840_55 = loop_count + 2;
            goto event_840_55_end;
        }
        not_always_840_55 = loop_count + 2;
        media.play_id(SOUND_MILLA_BLOCKBREAK_418, -1, 1);
    }
    event_840_55_end: ;
}
void Frames::event_func_12377()
{
    // event 841_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_841_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_841_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_841_55_end;
        FrameObject * single_instance_841_55_0; single_instance_841_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerreflect_464_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_841_55_0 == NULL)
                    single_instance_841_55_0 = new_obj;
            }
        }
        if (single_instance_841_55_0 == NULL) {
            single_instance_841_55_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_841_55_0->destroy();
        }
        ((Active*)((Active*)single_instance_841_55_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_841_55_0))->set_x(((Active*)single_instance_841_55_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_841_55_0))->set_y(((Active*)single_instance_841_55_0)->get_y()-10+randrange_event(21));
    }
    event_841_55_end: ;
}
void Frames::event_func_12378()
{
    // event 842_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_842_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_842_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(9);
        }
    }
    event_842_55_end: ;
}
void Frames::event_func_12379()
{
    // event 843_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_843_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_843_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_843_55_end: ;
}
void Frames::event_func_12380()
{
    // event 844_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_844_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(2)) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_844_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_844_55_end: ;
}
void Frames::event_func_12381()
{
    // event 845_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_845_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_845_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (31))) goto event_845_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_845_55_end: ;
}
void Frames::event_func_12382()
{
    // event 846_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_846_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_846_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_846_55_end: ;
}
void Frames::event_func_12383()
{
    // event 847_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_847_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_847_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 6);
        }
    }
    event_847_55_end: ;
}
void Frames::event_func_12384()
{
    // event 848_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_848_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_848_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
            ((Active*)*it)->alterables->values.add(5, 0.5);
        }
    }
    event_848_55_end: ;
}
void Frames::event_func_12385()
{
    // event 849_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_849_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_849_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_849_55_end: ;
}
void Frames::event_func_12386()
{
    // event 850_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_850_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_850_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_850_55_end: ;
}
void Frames::event_func_12387()
{
    // event 851_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_851_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (10))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_851_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_851_55_end: ;
}
void Frames::event_func_12388()
{
    // event 852_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_852_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_852_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 4);
        }
    }
    event_852_55_end: ;
}
void Frames::event_func_12389()
{
    // event 854_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_854_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_854_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_854_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_854_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*5));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*5));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_854_55_end: ;
}
void Frames::event_func_12390()
{
    // event 902_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_902_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (6))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_902_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->force_animation(11);
        }
        media.play_id(SOUND_MILLA_BARRIER_2_422, -1, 1);
    }
    event_902_55_end: ;
}
void Frames::event_func_12391()
{
    // event 907_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_907_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_907_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_907_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_907_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4);
        }
    }
    event_907_55_end: ;
}
void Frames::event_func_12392()
{
    // event 908_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_908_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_908_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_908_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_908_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4);
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        }
    }
    event_908_55_end: ;
}
void Frames::event_func_12393()
{
    // event 909_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_909_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_909_55_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 20);
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle());
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_909_55_end: ;
}
void Frames::event_func_12394()
{
    // event 910_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_910_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_910_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(2)) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_910_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        }
        media.play_id(SOUND_MILLA_SHOT_2_420, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_910_55_end: ;
}
void Frames::event_func_12395()
{
    // event 911_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_911_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_911_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_911_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_911_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+5, 5));
    }
    event_911_55_end: ;
}
void Frames::event_func_12396()
{
    // event 912_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_912_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_912_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_912_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_912_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_912_55_end: ;
}
void Frames::event_func_12397()
{
    // event 913_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_913_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_913_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_913_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        }
        media.play_id(SOUND_MILLA_SHOTSUPER_421, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-7);
    }
    event_913_55_end: ;
}
void Frames::event_func_12398()
{
    // event 914_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_914_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_914_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*40);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_914_55_end: ;
}
void Frames::event_func_12399()
{
    // event 915_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_915_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_915_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_915_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_915_55_end: ;
}
void Frames::event_func_12400()
{
    // event 916_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_916_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_916_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_916_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_916_55_end: ;
}
void Frames::event_func_12401()
{
    // event 1235_55
    {
        if (!(group_main_engine_1)) goto event_1235_55_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1235_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1235_55_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1235_55_end;
        FrameObject * single_instance_1235_55_0; single_instance_1235_55_0 = pick_random(qualifier_19);
        if (single_instance_1235_55_0 == NULL) goto event_1235_55_end;
        ((Active*)((Active*)single_instance_1235_55_0))->alterables->flags.enable(6);
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
    }
    event_1235_55_end: ;
}
void Frames::event_func_12402()
{
    // event 1236_55
    {
        if (!(group_main_engine_1)) goto event_1236_55_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1236_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1236_55_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1236_55_end;
        FrameObject * single_instance_1236_55_0; single_instance_1236_55_0 = pick_random(qualifier_19);
        if (single_instance_1236_55_0 == NULL) goto event_1236_55_end;
        ((Active*)((Active*)single_instance_1236_55_0))->alterables->flags.enable(6);
    }
    event_1236_55_end: ;
}
void Frames::event_func_12403()
{
    // event 1362_55
    {
        if (!(group_main_engine_1)) goto event_1362_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1362_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1362_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1362_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1362_55_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1362_55_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1362_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1362_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1362_55_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1362_55_end: ;
}
void Frames::event_func_12404()
{
    // event 1401_55
    {
        if (!(group_main_engine_1)) goto event_1401_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1401_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1401_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1401_55_end;
        FrameObject * single_instance_1401_55_0; single_instance_1401_55_0 = pick_random(qualifier_20);
        if (single_instance_1401_55_0 == NULL) goto event_1401_55_end;
        ((Active*)((Active*)single_instance_1401_55_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1401_55_0))->alterables->values.set(23, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(23)*0.75);
        ((Active*)((Active*)single_instance_1401_55_0))->alterables->values.set(24, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(24)*0.75);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1401_55_0))->alterables->values.sub(0, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1401_55_0)->set_shader(Render::INVERT);
        }
    }
    event_1401_55_end: ;
}
void Frames::event_func_12405()
{
    // event 1402_55
    {
        if (!(group_main_engine_1)) goto event_1402_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1402_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1402_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1402_55_end;
        FrameObject * single_instance_1402_55_0; single_instance_1402_55_0 = pick_random(qualifier_20);
        if (single_instance_1402_55_0 == NULL) goto event_1402_55_end;
        ((Active*)((Active*)single_instance_1402_55_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1402_55_end: ;
}
void Frames::event_func_12406()
{
    // event 1403_55
    {
        if (!(group_main_engine_1)) goto event_1403_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1403_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1403_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1403_55_end;
        FrameObject * single_instance_1403_55_0; single_instance_1403_55_0 = pick_random(qualifier_20);
        if (single_instance_1403_55_0 == NULL) goto event_1403_55_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1403_55_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1403_55_0))->alterables->values.set(23, cos_deg(((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(2))*5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1403_55_0))->alterables->values.set(24, sin_deg(((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(2))*-5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1403_55_0))->alterables->values.sub(0, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1403_55_0)->set_shader(Render::INVERT);
        }
    }
    event_1403_55_end: ;
}
void Frames::event_func_12407()
{
    // event 1404_55
    {
        if (!(group_main_engine_1)) goto event_1404_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1404_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1404_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1404_55_end;
        FrameObject * single_instance_1404_55_0; single_instance_1404_55_0 = pick_random(qualifier_20);
        if (single_instance_1404_55_0 == NULL) goto event_1404_55_end;
        ((Active*)((Active*)single_instance_1404_55_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1404_55_end: ;
}
void Frames::event_func_12408()
{
    // event 1454_55
    {
        if (!(group_main_engine_1)) goto event_1454_55_end;
        objectcyclonetop_3088_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_3088_instances.has_selection()) goto event_1454_55_end;
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8), 2));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -1));
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)+1, 100));
    }
    event_1454_55_end: ;
}
