#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_0_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_play_music_6_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_sound_go0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_process_call_unqueue_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_11610()
{
    // event 1757_47
    {
        if (!(group_main_engine_1)) goto event_1757_47_end;
        if (!((((Active*)get_instance(lockeddoorseal_2797_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1757_47_end;
        ((Active*)get_instance(lockeddoorseal_2797_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1757_47_end: ;
}
void Frames::event_func_11611()
{
    // event 1758_47
    {
        if (!(group_main_engine_1)) goto event_1758_47_end;
        if (!((((Active*)get_instance(lockeddoorback_2730_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1758_47_end;
        ((Active*)get_instance(lockeddoorback_2730_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1758_47_end: ;
}
void Frames::event_func_11612()
{
    // event 1759_47
    {
        if (!(group_main_engine_1)) goto event_1759_47_end;
        if (!((((Active*)get_instance(lockeddoorfront_2796_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1759_47_end;
        ((Active*)get_instance(lockeddoorfront_2796_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1759_47_end: ;
}
void Frames::event_func_11613()
{
    // event 1760_47
    {
        if (!(group_main_engine_1)) goto event_1760_47_end;
        if (!((((Active*)get_instance(lockeddoorbarrier_2792_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1760_47_end;
        ((Active*)get_instance(lockeddoorbarrier_2792_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1760_47_end: ;
}
void Frames::foreach_door_47()
{
    event_func_11610();
    event_func_11611();
    event_func_11612();
    event_func_11613();
}
void Frames::event_func_11614()
{
    // event 1656_47
    {
        if (!(group_main_engine_1)) goto event_1656_47_end;
        enemysaucerlimiter_2940_instances.clear_selection();
        for (ObjectIterator it(enemysaucerlimiter_2940_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)foreach_instance_saucer)->alterables->values.get(4)-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)foreach_instance_saucer)->alterables->values.get(4)+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)foreach_instance_saucer)->alterables->values.get(5)-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)foreach_instance_saucer)->alterables->values.get(5)+40))) { it.deselect(); continue; }
        }
        if (!enemysaucerlimiter_2940_instances.has_selection()) goto event_1656_47_end;
        ((Active*)((Active*)foreach_instance_saucer))->alterables->flags.enable(2);
    }
    event_1656_47_end: ;
}
void Frames::foreach_saucer_47()
{
    event_func_11614();
}
void Frames::event_func_11615()
{
    // event 1684_47
    {
        if (!(group_main_engine_1)) goto event_1684_47_end;
        ((Active*)((Active*)col_instance_1))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1684_47_end: ;
}
void Frames::col_34_47()
{
    event_func_11615();
}
void Frames::test_collisions_47()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2695_instances, 1, 1, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 268435456, 1, (EventFunction)&Frames::col_18_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 2, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 4, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 8, 1, (EventFunction)&Frames::col_11_21);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 16, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 2, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2695_instances, 8, 2, (EventFunction)&Frames::col_9_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 16, 4, (EventFunction)&Frames::col_19_25);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2696_instances, 32, 1, (EventFunction)&Frames::col_16_44);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 64, 2, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 128, 4, (EventFunction)&Frames::col_10_44);
    test_collisions(qualifier_20, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2697_instances, 32, 1, (EventFunction)&Frames::col_4_44);
    test_collisions(playersensorbottombig_414_instances, hazardfloortrap_2873_instances, 1, 1, (EventFunction)&Frames::col_26_46);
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
    for (it1 = gimmickfireball_1220_instances.begin(); it1 != gimmickfireball_1220_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_47();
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
    for (it1 = enemypushuplaser_2695_instances.begin(); it1 != enemypushuplaser_2695_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_26_44();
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
    for (it1 = enemypushupdebris_2694_instances.begin(); it1 != enemypushupdebris_2694_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
}
void Frames::event_func_11616()
{
    // event 335_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_335_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_335_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_335_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_335_47_end: ;
}
void Frames::event_func_11617()
{
    // event 341_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_341_47_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_341_47_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_341_47_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (9))) goto event_341_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_341_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-3))) goto event_341_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_341_47_end: ;
}
void Frames::event_func_11618()
{
    // event 391_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_391_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_391_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_391_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_391_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_391_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_391_47_end: ;
}
void Frames::event_func_11619()
{
    // event 392_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_392_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_392_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_392_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_392_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_392_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_392_47_end: ;
}
void Frames::event_func_11620()
{
    // event 393_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_393_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_393_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_393_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_393_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_393_47_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (0.2))) goto event_393_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_393_47_end: ;
}
void Frames::event_func_11621()
{
    // event 394_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_394_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_394_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_394_47_end: ;
}
void Frames::event_func_11622()
{
    // event 405_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_405_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_405_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_405_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_405_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_405_47_end: ;
}
void Frames::event_func_11623()
{
    // event 418_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_418_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_418_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_418_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_418_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_418_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_418_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_418_47_end: ;
}
void Frames::event_func_11624()
{
    // event 438_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_438_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_438_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_438_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_438_47_end: ;
}
void Frames::event_func_11625()
{
    // event 450_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_450_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_450_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_450_47_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) != (1))) goto event_450_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_450_47_end: ;
}
void Frames::event_func_11626()
{
    // event 470_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_470_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_470_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_470_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_470_47_end: ;
}
void Frames::event_func_11627()
{
    // event 545_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_47_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_47_end;
        FrameObject * single_instance_545_47_0; single_instance_545_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_47_0 == NULL)
                    single_instance_545_47_0 = new_obj;
            }
        }
        if (single_instance_545_47_0 == NULL) {
            single_instance_545_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_47_0->destroy();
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
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_47_end: ;
}
void Frames::event_func_11628()
{
    // event 562_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_47_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_47_end;
        FrameObject * single_instance_562_47_0; single_instance_562_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_47_0 == NULL)
                    single_instance_562_47_0 = new_obj;
            }
        }
        if (single_instance_562_47_0 == NULL) {
            single_instance_562_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_47_0->destroy();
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
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_47_end: ;
}
void Frames::event_func_11629()
{
    // event 613_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_613_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_613_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_613_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_613_47_end: ;
}
void Frames::event_func_11630()
{
    // event 616_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_616_47_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_616_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_616_47_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_616_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
        {
            if (loops == NULL) goto dynamic_616_47_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_616_47_0_end;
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
        dynamic_616_47_0_end: ;
        // {}
        // {}
    }
    event_616_47_end: ;
}
void Frames::event_func_11631()
{
    // event 617_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_617_47_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_617_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_617_47_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_617_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -2));
        {
            if (loops == NULL) goto dynamic_617_47_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_617_47_0_end;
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
        dynamic_617_47_0_end: ;
        // {}
        // {}
    }
    event_617_47_end: ;
}
void Frames::event_func_11632()
{
    // event 631_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_631_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_631_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_631_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0)*0.7)-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_631_47_end: ;
}
void Frames::event_func_11633()
{
    // event 655_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_655_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_655_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_655_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_655_47_end: ;
}
void Frames::event_func_11634()
{
    // event 699_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_47_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_47_end;
        FrameObject * single_instance_699_47_0; single_instance_699_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_47_0 == NULL)
                    single_instance_699_47_0 = new_obj;
            }
        }
        if (single_instance_699_47_0 == NULL) {
            single_instance_699_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_47_0->destroy();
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
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_47_end: ;
}
void Frames::event_func_11635()
{
    // event 732_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_732_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_732_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_732_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_732_47_end: ;
}
void Frames::event_func_11636()
{
    // event 745_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_745_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_745_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_745_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_745_47_end: ;
}
void Frames::event_func_11637()
{
    // event 773_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_773_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_773_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(20)) == (1))) goto event_773_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        media.play_id(SOUND_CAROL_WALLJUMP_2_117, -1, 1);
    }
    event_773_47_end: ;
}
void Frames::event_func_11638()
{
    // event 876_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_876_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_876_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_876_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_876_47_end: ;
}
void Frames::event_func_11639()
{
    // event 888_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_888_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_888_47_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_888_47_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_888_47_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_888_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_888_47_end: ;
}
void Frames::event_func_11640()
{
    // event 1173_47
    {
        if (!(group_main_engine_1)) goto event_1173_47_end;
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_1173_47_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectfuel_545_instances)) goto event_1173_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1173_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1173_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1173_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 30));
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        FrameObject * single_instance_1173_47_0; single_instance_1173_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1173_47_0 == NULL)
                    single_instance_1173_47_0 = new_obj;
            }
        }
        if (single_instance_1173_47_0 == NULL) {
            single_instance_1173_47_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1173_47_0->destroy();
        }
        global_values->set(1, 3);
        SavedSelection extra_playerskincarolbike_399_instances(playerskincarolbike_399_instances);
        // Problem objs: set([(399, 2)])
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {(399, 2): 'extra_playerskincarolbike_399_instances'}
        // {(545, 2): 'objectfuel_545_instances', (339, 2): 'objectbike_339_instances', (406, 2): 'player_406_instances', (399, 2): 'extra_playerskincarolbike_399_instances'}
        for (SavedIterator it(extra_playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1173_47_end: ;
}
void Frames::event_func_11641()
{
    // event 1434_47
    {
        if (!(group_main_engine_1)) goto event_1434_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1434_47_end;
        if (not_always_1434_47 > loop_count) {
            not_always_1434_47 = loop_count + 2;
            goto event_1434_47_end;
        }
        not_always_1434_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1434_47_end: ;
}
void Frames::event_func_11642()
{
    // event 1435_47
    {
        if (!(group_main_engine_1)) goto event_1435_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1435_47_end;
        if (not_always_1435_47 > loop_count) {
            not_always_1435_47 = loop_count + 2;
            goto event_1435_47_end;
        }
        not_always_1435_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1435_47_end: ;
}
void Frames::event_func_11643()
{
    // event 1438_47
    {
        if (!(group_main_engine_1)) goto event_1438_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1438_47_end;
        if (not_always_1438_47 > loop_count) {
            not_always_1438_47 = loop_count + 2;
            goto event_1438_47_end;
        }
        not_always_1438_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1438_47_end: ;
}
void Frames::event_func_11644()
{
    // event 1439_47
    {
        if (!(group_main_engine_1)) goto event_1439_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1439_47_end;
        if (not_always_1439_47 > loop_count) {
            not_always_1439_47 = loop_count + 2;
            goto event_1439_47_end;
        }
        not_always_1439_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1439_47_end: ;
}
void Frames::event_func_11645()
{
    // event 1440_47
    {
        if (!(group_main_engine_1)) goto event_1440_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1440_47_end;
        if (not_always_1440_47 > loop_count) {
            not_always_1440_47 = loop_count + 2;
            goto event_1440_47_end;
        }
        not_always_1440_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1440_47_end: ;
}
void Frames::event_func_11646()
{
    // event 1441_47
    {
        if (!(group_main_engine_1)) goto event_1441_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1441_47_end;
        if (not_always_1441_47 > loop_count) {
            not_always_1441_47 = loop_count + 2;
            goto event_1441_47_end;
        }
        not_always_1441_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1441_47_end: ;
}
void Frames::event_func_11647()
{
    // event 1442_47
    {
        if (!(group_main_engine_1)) goto event_1442_47_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1442_47_end;
        if (not_always_1442_47 > loop_count) {
            not_always_1442_47 = loop_count + 2;
            goto event_1442_47_end;
        }
        not_always_1442_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1442_47_end: ;
}
void Frames::event_func_11648()
{
    // event 1443_47
    {
        if (!(group_main_engine_1)) goto event_1443_47_end;
        ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.set(10, ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(12));
        ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.set(11, ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(13));
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformtop2_2927_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1443_47_end: ;
}
void Frames::event_func_11649()
{
    // event 1444_47
    {
        if (!(group_main_engine_1)) goto event_1444_47_end;
        ((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->alterables->values.set(1, 180-(global_values->get_int(3)*2)%MathHelper()%360);
        ((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->alterables->values.set(1, 180-(global_values->get_int(3)*2)%MathHelper()%360);
        gimmickcrankplatformbase2_2898_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformbase2_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270+(global_values->get_int(3)*2)%MathHelper()%360);
        }
        gimmickcrankplatformarm2_2899_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformarm2_2899_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270+(global_values->get_int(3)*2)%MathHelper()%360);
        }
        ((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->alterables->values.set(0, 90+sin_deg(((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->alterables->values.get(1))*45);
        ((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->alterables->values.set(0, 180+cos_deg(((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->alterables->values.get(1))*-45);
        for (ObjectIterator it(gimmickcrankplatformbase2_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90+sin_deg(((Active*)*it)->alterables->values.get(1))*45);
        }
        for (ObjectIterator it(gimmickcrankplatformarm2_2899_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(((Active*)*it)->alterables->values.get(1))*45);
        }
        ((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->set_angle(((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->alterables->values.get(0), 0);
        {
            FrameObject * parent = ((Active*)get_instance(gimmickcrankplatformbase1_2901_instances));
            if (parent == NULL) goto pos_end_1444_47_0;
            ((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1444_47_0: ;
        }
        ((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->set_angle(((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->alterables->values.get(0), 0);
        {
            FrameObject * parent = ((Active*)get_instance(gimmickcrankplatformbase1_2901_instances));
            if (parent == NULL) goto pos_end_1444_47_1;
            ((Active*)get_instance(gimmickcrankplatformmid1_2900_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1444_47_1: ;
        }
        ((Active*)get_instance(gimmickcrankplatformmid1_2900_instances))->alterables->values.set(0, get_abs(sqrt((((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->get_action_x()-((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->get_x())*MathHelper()*2+(((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->get_action_y()-((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->get_y())*MathHelper()*2)));
        ((Active*)get_instance(gimmickcrankplatformmid1_2900_instances))->set_x_scale(((Active*)get_instance(gimmickcrankplatformmid1_2900_instances))->alterables->values.get(0)*0.1);
        ((Active*)get_instance(gimmickcrankplatformmid1_2900_instances))->set_angle(0-atan2_deg(((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->get_action_y()-((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->get_y(), ((Active*)get_instance(gimmickcrankplatformarm1_2902_instances))->get_action_x()-((Active*)get_instance(gimmickcrankplatformbase1_2901_instances))->get_x()), 0);
        for (ObjectIterator it(gimmickcrankplatformbase2_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(gimmickcrankplatformarm2_2899_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickcrankplatformbase2_2898_instances, it.current_index));
            if (parent == NULL) goto pos_end_1444_47_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1444_47_2: ;
        }
        for (ObjectIterator it(gimmickcrankplatformarm2_2899_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        gimmickcrankplatformmid2_2897_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformmid2_2897_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickcrankplatformbase2_2898_instances, it.current_index));
            if (parent == NULL) goto pos_end_1444_47_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1444_47_3: ;
        }
        for (ObjectIterator it(gimmickcrankplatformmid2_2897_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_abs(sqrt((((Active*)get_single(gimmickcrankplatformarm2_2899_instances, it.current_index, default_active_instance))->get_action_x()-((Active*)get_single(gimmickcrankplatformbase2_2898_instances, it.current_index, default_active_instance))->get_x())*MathHelper()*2+(((Active*)get_single(gimmickcrankplatformarm2_2899_instances, it.current_index, default_active_instance))->get_action_y()-((Active*)get_single(gimmickcrankplatformbase2_2898_instances, it.current_index, default_active_instance))->get_y())*MathHelper()*2)));
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_single(gimmickcrankplatformarm2_2899_instances, it.current_index, default_active_instance))->get_action_y()-((Active*)get_single(gimmickcrankplatformbase2_2898_instances, it.current_index, default_active_instance))->get_y(), ((Active*)get_single(gimmickcrankplatformarm2_2899_instances, it.current_index, default_active_instance))->get_action_x()-((Active*)get_single(gimmickcrankplatformbase2_2898_instances, it.current_index, default_active_instance))->get_x()), 0);
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmickcrankplatformarm1_2902_instances));
            if (parent == NULL) goto pos_end_1444_47_4;
            ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -32);
            pos_end_1444_47_4: ;
        }
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformtop2_2927_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickcrankplatformarm2_2899_instances, it.current_index));
            if (parent == NULL) goto pos_end_1444_47_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -32);
            pos_end_1444_47_5: ;
        }
        ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.set(12, ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->get_x());
        ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.set(13, ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->get_y());
        for (ObjectIterator it(gimmickcrankplatformtop2_2927_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->get_y());
        }
    }
    event_1444_47_end: ;
}
void Frames::event_func_11650()
{
    // event 1445_47
    {
        if (!(group_main_engine_1)) goto event_1445_47_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+1);
        ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.set(14, get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(12))-get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(10)));
        ((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.set(15, get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(13))-get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(11)));
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformtop2_2927_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_floor(((Active*)*it)->alterables->values.get(12))-get_floor(((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->alterables->values.set(15, get_floor(((Active*)*it)->alterables->values.get(13))-get_floor(((Active*)*it)->alterables->values.get(11)));
        }
    }
    event_1445_47_end: ;
}
void Frames::event_func_11651()
{
    // event 1446_47
    {
        if (!(group_main_engine_1)) goto event_1446_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1446_47_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrankplatformtop1_2926_instances)) goto event_1446_47_end;
        if (!(((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->flags.is_off(6))) goto event_1446_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(gimmickcrankplatformtop1_2926_instances))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_1446_47_end: ;
}
void Frames::event_func_11652()
{
    // event 1447_47
    {
        if (!(group_main_engine_1)) goto event_1447_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1447_47_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrankplatformtop2_2927_instances)) goto event_1447_47_end;
        for (ObjectIterator it(gimmickcrankplatformtop2_2927_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!gimmickcrankplatformtop2_2927_instances.has_selection()) goto event_1447_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(gimmickcrankplatformtop2_2927_instances, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_single(gimmickcrankplatformtop2_2927_instances, default_active_instance))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_1447_47_end: ;
}
void Frames::event_func_11653()
{
    // event 1454_47
    {
        if (!(group_main_engine_1)) goto event_1454_47_end;
        qualifier_31.clear_selection();
        for (QualifierIterator it(qualifier_31); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)/MathHelper()/2.0)%MathHelper()%8);
            ((Active*)*it)->force_frame(get_abs(int_round(((Active*)*it)->alterables->values.get(1))));
        }
    }
    event_1454_47_end: ;
}
void Frames::event_func_11654()
{
    // event 1455_47
    bool or_result_1455_47 = false;
    bool or_temp_result_1455_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_47_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto or_event_1455_47_0_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto or_event_1455_47_0_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto or_event_1455_47_0_end;
        for (QualifierIterator it(qualifier_31); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_31.has_selection()) goto or_event_1455_47_0_end;
        or_result_1455_47 = true;
        or_temp_result_1455_47_0 = true;
    }
    or_event_1455_47_0_end: ;
    qualifier_31.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1455_47_0) {
        qualifier_31.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1455_47
    bool or_temp_result_1455_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_47_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto or_event_1455_47_1_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto or_event_1455_47_1_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto or_event_1455_47_1_end;
        for (QualifierIterator it(qualifier_31); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_31.has_selection()) goto or_event_1455_47_1_end;
        or_result_1455_47 = true;
        or_temp_result_1455_47_1 = true;
        or_event_1455_47_1_end: ;
        if (or_temp_result_1455_47_1) {
            qualifier_31.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1455_47) goto or_final_or_event_1455_47_1_end;
        qualifier_31.clear_selection();
        playersensorbottombig_414_instances.clear_selection();
        if (or_temp_result_1455_47_0 || or_temp_result_1455_47_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1455_47_0 || or_temp_result_1455_47_1) {
            qualifier_31.restore_selection();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2945, 2): 'gimmickconveyorbeltright3_2945_instances', (32815, 2): 'qualifier_31', (414, 2): 'playersensorbottombig_414_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances'}
    }
    or_final_or_event_1455_47_1_end: ;
}
void Frames::event_func_11655()
{
    // event 1479_47
    {
        if (!(group_main_engine_1)) goto event_1479_47_end;
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
        }
        waterfallback_1140_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1140_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%5);
        }
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((global_values->get_int(3)+5)/MathHelper()/10)%MathHelper()%5);
        }
        waterfallfront4_1186_instances.clear_selection();
        for (ObjectIterator it(waterfallfront4_1186_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
    }
    event_1479_47_end: ;
}
void Frames::event_func_11656()
{
    // event 1480_47
    {
        if (!(group_main_engine_1)) goto event_1480_47_end;
        tubebubblespawner_2890_instances.clear_selection();
        for (ObjectIterator it(tubebubblespawner_2890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (8))) { it.deselect(); continue; }
        }
        if (!tubebubblespawner_2890_instances.has_selection()) goto event_1480_47_end;
        FrameObject * single_instance_1480_47_0; single_instance_1480_47_0 = pick_random(tubebubblespawner_2890_instances);
        if (single_instance_1480_47_0 == NULL) goto event_1480_47_end;
        FrameObject * single_instance_1480_47_1; single_instance_1480_47_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_tubebubble_2887(((Active*)single_instance_1480_47_0)->x + 0, ((Active*)single_instance_1480_47_0)->y + 0), ((Active*)single_instance_1480_47_0)->layer);
            if (single_instance_1480_47_1 == NULL)
                single_instance_1480_47_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1480_47_1))->alterables->values.set(1, ((Active*)single_instance_1480_47_1)->get_y());
        ((Active*)((Active*)single_instance_1480_47_1))->alterables->values.set(2, ((Active*)single_instance_1480_47_1)->get_x());
        ((Active*)((Active*)single_instance_1480_47_1))->alterables->values.set(3, ((Active*)single_instance_1480_47_1)->get_y()-((Active*)single_instance_1480_47_0)->alterables->values.get(0)*23);
        ((Active*)((Active*)single_instance_1480_47_1))->set_x(((Active*)single_instance_1480_47_1)->alterables->values.get(2)-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1480_47_1))->force_frame(randrange_event(4));
        ((Active*)((Active*)single_instance_1480_47_1))->alterables->values.set(0, randrange_event(50)*-0.1-3);
        ((Active*)((Active*)single_instance_1480_47_0))->alterables->values.add(0, 1);
    }
    event_1480_47_end: ;
}
void Frames::event_func_11657()
{
    // event 1481_47
    {
        if (!(group_main_engine_1)) goto event_1481_47_end;
        tubebubble_2887_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1481_47_end: ;
}
void Frames::event_func_11658()
{
    // event 1482_47
    {
        if (!(group_main_engine_1)) goto event_1482_47_end;
        tubebubble_2887_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(tubebubble_2887_instances, default_active_instance))->alterables->values.get(1)-192))) { it.deselect(); continue; }
        }
        if (!tubebubble_2887_instances.has_selection()) goto event_1482_47_end;
        FrameObject * single_instance_1482_47_0; single_instance_1482_47_0 = pick_random(tubebubble_2887_instances);
        if (single_instance_1482_47_0 == NULL) goto event_1482_47_end;
        ((Active*)((Active*)single_instance_1482_47_0))->alterables->values.set(3, ((Active*)single_instance_1482_47_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1482_47_0))->set_x(((Active*)single_instance_1482_47_0)->alterables->values.get(2)-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1482_47_0))->force_frame(randrange_event(4));
        ((Active*)((Active*)single_instance_1482_47_0))->alterables->values.set(0, randrange_event(50)*-0.1-3);
    }
    event_1482_47_end: ;
}
void Frames::event_func_11659()
{
    // event 1579_47
    {
        if (!(group_main_engine_1)) goto event_1579_47_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1579_47_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1579_47_0; single_instance_1579_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1579_47_0 == NULL)
                    single_instance_1579_47_0 = new_obj;
            }
        }
        if (single_instance_1579_47_0 == NULL) {
            single_instance_1579_47_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1579_47_0->destroy();
        }
        FrameObject * single_instance_1579_47_1; single_instance_1579_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1579_47_1 == NULL)
                    single_instance_1579_47_1 = new_obj;
            }
        }
        if (single_instance_1579_47_1 == NULL) {
            single_instance_1579_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1579_47_1->destroy();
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
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1579_47_end: ;
}
void Frames::event_func_11660()
{
    // event 1611_47
    {
        if (!(group_main_engine_1)) goto event_1611_47_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1611_47_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_19)) goto event_1611_47_end;
        FrameObject * single_instance_1611_47_0; single_instance_1611_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1611_47_0 == NULL)
                    single_instance_1611_47_0 = new_obj;
            }
        }
        if (single_instance_1611_47_0 == NULL) {
            single_instance_1611_47_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1611_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1611_47_0))->set_direction(2);
        FrameObject * single_instance_1611_47_1; single_instance_1611_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1611_47_1 == NULL)
                    single_instance_1611_47_1 = new_obj;
            }
        }
        if (single_instance_1611_47_1 == NULL) {
            single_instance_1611_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1611_47_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1611_47_2; single_instance_1611_47_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1611_47_2 == NULL)
                    single_instance_1611_47_2 = new_obj;
            }
        }
        if (single_instance_1611_47_2 == NULL) {
            single_instance_1611_47_2 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1611_47_2->destroy();
        }
        FrameObject * single_instance_1611_47_3; single_instance_1611_47_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1611_47_3 == NULL)
                    single_instance_1611_47_3 = new_obj;
            }
        }
        if (single_instance_1611_47_3 == NULL) {
            single_instance_1611_47_3 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1611_47_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1611_47_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1611_47_2))->move_back();
        ((Active*)((Active*)single_instance_1611_47_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (2773, 2): 'enemyseeker_2773_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1611_47_end: ;
}
void Frames::event_func_11661()
{
    // event 1612_47
    bool or_result_1612_47 = false;
    bool or_temp_result_1612_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_47_0_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1612_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_7)) goto or_event_1612_47_0_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1612_47_0_end;
        or_result_1612_47 = true;
        or_temp_result_1612_47_0 = true;
    }
    or_event_1612_47_0_end: ;
    enemyseeker_2773_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1612_47_0) {
        enemyseeker_2773_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1612_47
    bool or_temp_result_1612_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_47_1_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1612_47_1_end;
        or_result_1612_47 = true;
        or_temp_result_1612_47_1 = true;
        or_event_1612_47_1_end: ;
        if (or_temp_result_1612_47_1) {
            enemyseeker_2773_instances.save_selection();
        }
        if (!or_result_1612_47) goto or_final_or_event_1612_47_1_end;
        enemyseeker_2773_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1612_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1612_47_0 || or_temp_result_1612_47_1) {
            enemyseeker_2773_instances.restore_selection();
        }
        FrameObject * single_instance_1612_47_0; single_instance_1612_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_47_0 == NULL)
                    single_instance_1612_47_0 = new_obj;
            }
        }
        if (single_instance_1612_47_0 == NULL) {
            single_instance_1612_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1612_47_0->destroy();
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
                loop_spawndebris_47();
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
    or_final_or_event_1612_47_1_end: ;
}
void Frames::event_func_11662()
{
    // event 1653_47
    {
        if (!(group_main_engine_1)) goto event_1653_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1653_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.1, 3));
        }
    }
    event_1653_47_end: ;
}
void Frames::event_func_11663()
{
    // event 1654_47
    {
        if (!(group_main_engine_1)) goto event_1654_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1654_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, -3));
        }
    }
    event_1654_47_end: ;
}
void Frames::event_func_11664()
{
    // event 1655_47
    {
        if (!(group_main_engine_1)) goto event_1655_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        {
            SavedSelection extra_enemysaucer_2937_instances(enemysaucer_2937_instances);
            for (SavedIterator it(extra_enemysaucer_2937_instances); !it.end(); ++it) {
                foreach_instance_saucer = ((Active*)*it);
                foreach_saucer_47();
            }
        }
    }
    event_1655_47_end: ;
}
void Frames::event_func_11665()
{
    // event 1657_47
    {
        if (!(group_main_engine_1)) goto event_1657_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1657_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1657_47_end: ;
}
void Frames::event_func_11666()
{
    // event 1658_47
    {
        if (!(group_main_engine_1)) goto event_1658_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1658_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1658_47_end: ;
}
void Frames::event_func_11667()
{
    // event 1659_47
    {
        if (!(group_main_engine_1)) goto event_1659_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+90+((Active*)*it)->alterables->values.get(6)*1.4)%MathHelper()%90);
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(3)*2)*10);
        }
    }
    event_1659_47_end: ;
}
void Frames::event_func_11668()
{
    // event 1660_47
    {
        if (!(group_main_engine_1)) goto event_1660_47_end;
        enemysaucerleg1_2936_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg1_2936_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->get_x()-sin_deg(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemysaucerleg2_2938_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(3)-90)*((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemysaucerleg3_2939_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg3_2939_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemysaucerleg4_2935_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2)*-20);
        }
        for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2)*-20);
        }
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        for (ObjectIterator it(enemysaucerleg1_2936_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg3_2939_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg1_2936_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(24)-2);
        }
        for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(24)+1);
        }
        for (ObjectIterator it(enemysaucerleg3_2939_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(23)+4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(24)-1);
        }
        for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(23)+2);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2937_instances, it.current_index, default_active_instance))->alterables->values.get(24)+2);
        }
        {
            ObjectIterator other_it(enemysaucer_2937_instances);
            for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1660_47_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1660_47_0_end: ;
        {
            ObjectIterator other_it(enemysaucer_2937_instances);
            for (ObjectIterator it(enemysaucerleg1_2936_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1660_47_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1660_47_1_end: ;
        {
            ObjectIterator other_it(enemysaucer_2937_instances);
            for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1660_47_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1660_47_2_end: ;
        {
            ObjectIterator other_it(enemysaucer_2937_instances);
            for (ObjectIterator it(enemysaucerleg3_2939_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1660_47_3_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1660_47_3_end: ;
    }
    event_1660_47_end: ;
}
void Frames::event_func_11669()
{
    // event 1661_47
    {
        if (!(group_main_engine_1)) goto event_1661_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (180))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1661_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1661_47_end: ;
}
void Frames::event_func_11670()
{
    // event 1662_47
    {
        if (!(group_main_engine_1)) goto event_1662_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1662_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1662_47_end: ;
}
void Frames::event_func_11671()
{
    // event 1663_47
    {
        if (!(group_main_engine_1)) goto event_1663_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (40))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1663_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1663_47_0; single_instance_1663_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2937_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1220(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1663_47_0 == NULL)
                    single_instance_1663_47_0 = new_obj;
            }
        }
        if (single_instance_1663_47_0 == NULL) {
            single_instance_1663_47_0 = add_object(create_gimmickfireball_1220(0, 0), 0);
            single_instance_1663_47_0->destroy();
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1663_47_end: ;
}
void Frames::event_func_11672()
{
    // event 1664_47
    {
        if (!(group_main_engine_1)) goto event_1664_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (55))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1664_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1664_47_0; single_instance_1664_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2937_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1220(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1664_47_0 == NULL)
                    single_instance_1664_47_0 = new_obj;
            }
        }
        if (single_instance_1664_47_0 == NULL) {
            single_instance_1664_47_0 = add_object(create_gimmickfireball_1220(0, 0), 0);
            single_instance_1664_47_0->destroy();
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1664_47_end: ;
}
void Frames::event_func_11673()
{
    // event 1665_47
    {
        if (!(group_main_engine_1)) goto event_1665_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (70))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1665_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1665_47_0; single_instance_1665_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2937_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1220(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1665_47_0 == NULL)
                    single_instance_1665_47_0 = new_obj;
            }
        }
        if (single_instance_1665_47_0 == NULL) {
            single_instance_1665_47_0 = add_object(create_gimmickfireball_1220(0, 0), 0);
            single_instance_1665_47_0->destroy();
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1665_47_end: ;
}
void Frames::event_func_11674()
{
    // event 1666_47
    {
        if (!(group_main_engine_1)) goto event_1666_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (85))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1666_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1666_47_0; single_instance_1666_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2937_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1220(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1666_47_0 == NULL)
                    single_instance_1666_47_0 = new_obj;
            }
        }
        if (single_instance_1666_47_0 == NULL) {
            single_instance_1666_47_0 = add_object(create_gimmickfireball_1220(0, 0), 0);
            single_instance_1666_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1666_47_end: ;
}
void Frames::event_func_11675()
{
    // event 1667_47
    {
        if (!(group_main_engine_1)) goto event_1667_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (90))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1667_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1667_47_end: ;
}
void Frames::event_func_11676()
{
    // event 1668_47
    {
        if (!(group_main_engine_1)) goto event_1668_47_end;
        enemysaucerleg1_2936_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg1_2936_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg1_2936_instances.has_selection()) goto event_1668_47_end;
        for (ObjectIterator it(enemysaucerleg1_2936_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1668_47_0; single_instance_1668_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg1_2936_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2886(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1668_47_0 == NULL)
                    single_instance_1668_47_0 = new_obj;
            }
        }
        if (single_instance_1668_47_0 == NULL) {
            single_instance_1668_47_0 = add_object(create_enemysaucerdebris_2886(0, 0), 0);
            single_instance_1668_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1668_47_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1668_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg1_2936_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1668_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg1_2936_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1668_47_end: ;
}
void Frames::event_func_11677()
{
    // event 1669_47
    {
        if (!(group_main_engine_1)) goto event_1669_47_end;
        enemysaucerleg2_2938_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg2_2938_instances.has_selection()) goto event_1669_47_end;
        FrameObject * single_instance_1669_47_0; single_instance_1669_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg2_2938_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2886(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1669_47_0 == NULL)
                    single_instance_1669_47_0 = new_obj;
            }
        }
        if (single_instance_1669_47_0 == NULL) {
            single_instance_1669_47_0 = add_object(create_enemysaucerdebris_2886(0, 0), 0);
            single_instance_1669_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1669_47_0))->force_frame(2);
        for (ObjectIterator it(enemysaucerleg2_2938_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1669_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg2_2938_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1669_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg2_2938_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1669_47_end: ;
}
void Frames::event_func_11678()
{
    // event 1670_47
    {
        if (!(group_main_engine_1)) goto event_1670_47_end;
        enemysaucerleg3_2939_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg3_2939_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg3_2939_instances.has_selection()) goto event_1670_47_end;
        FrameObject * single_instance_1670_47_0; single_instance_1670_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg3_2939_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2886(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1670_47_0 == NULL)
                    single_instance_1670_47_0 = new_obj;
            }
        }
        if (single_instance_1670_47_0 == NULL) {
            single_instance_1670_47_0 = add_object(create_enemysaucerdebris_2886(0, 0), 0);
            single_instance_1670_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucerleg3_2939_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1670_47_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1670_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg3_2939_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1670_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg3_2939_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1670_47_end: ;
}
void Frames::event_func_11679()
{
    // event 1671_47
    {
        if (!(group_main_engine_1)) goto event_1671_47_end;
        enemysaucerleg4_2935_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg4_2935_instances.has_selection()) goto event_1671_47_end;
        FrameObject * single_instance_1671_47_0; single_instance_1671_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg4_2935_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2886(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1671_47_0 == NULL)
                    single_instance_1671_47_0 = new_obj;
            }
        }
        if (single_instance_1671_47_0 == NULL) {
            single_instance_1671_47_0 = add_object(create_enemysaucerdebris_2886(0, 0), 0);
            single_instance_1671_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucerleg4_2935_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1671_47_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1671_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg4_2935_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1671_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg4_2935_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1671_47_end: ;
}
void Frames::event_func_11680()
{
    // event 1672_47
    {
        if (!(group_main_engine_1)) goto event_1672_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2937_instances.has_selection()) goto event_1672_47_end;
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1672_47_0; single_instance_1672_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2937_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2886(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1672_47_0 == NULL)
                    single_instance_1672_47_0 = new_obj;
            }
        }
        if (single_instance_1672_47_0 == NULL) {
            single_instance_1672_47_0 = add_object(create_enemysaucerdebris_2886(0, 0), 0);
            single_instance_1672_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1672_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucer_2937_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1672_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucer_2937_instances, default_active_instance))->alterables->values.get(24));
        media.stop_sample(SOUND_COMMON_STRIKE_23);
    }
    event_1672_47_end: ;
}
void Frames::event_func_11681()
{
    // event 1673_47
    {
        if (!(group_main_engine_1)) goto event_1673_47_end;
        if (!((enemysaucerleg1_2936_instances.size()) > (enemysaucer_2937_instances.size()))) goto event_1673_47_end;
        enemysaucerleg1_2936_instances.clear_selection();
        FrameObject * single_instance_1673_47_0; single_instance_1673_47_0 = pick_random(enemysaucerleg1_2936_instances);
        if (single_instance_1673_47_0 == NULL) goto event_1673_47_end;
        ((Active*)((Active*)single_instance_1673_47_0))->destroy();
    }
    event_1673_47_end: ;
}
void Frames::event_func_11682()
{
    // event 1674_47
    {
        if (!(group_main_engine_1)) goto event_1674_47_end;
        if (!((enemysaucerleg2_2938_instances.size()) > (enemysaucer_2937_instances.size()))) goto event_1674_47_end;
        enemysaucerleg2_2938_instances.clear_selection();
        FrameObject * single_instance_1674_47_0; single_instance_1674_47_0 = pick_random(enemysaucerleg2_2938_instances);
        if (single_instance_1674_47_0 == NULL) goto event_1674_47_end;
        ((Active*)((Active*)single_instance_1674_47_0))->destroy();
    }
    event_1674_47_end: ;
}
void Frames::event_func_11683()
{
    // event 1675_47
    {
        if (!(group_main_engine_1)) goto event_1675_47_end;
        if (!((enemysaucerleg3_2939_instances.size()) > (enemysaucer_2937_instances.size()))) goto event_1675_47_end;
        enemysaucerleg3_2939_instances.clear_selection();
        FrameObject * single_instance_1675_47_0; single_instance_1675_47_0 = pick_random(enemysaucerleg3_2939_instances);
        if (single_instance_1675_47_0 == NULL) goto event_1675_47_end;
        ((Active*)((Active*)single_instance_1675_47_0))->destroy();
    }
    event_1675_47_end: ;
}
void Frames::event_func_11684()
{
    // event 1676_47
    {
        if (!(group_main_engine_1)) goto event_1676_47_end;
        if (!((enemysaucerleg4_2935_instances.size()) > (enemysaucer_2937_instances.size()))) goto event_1676_47_end;
        enemysaucerleg4_2935_instances.clear_selection();
        FrameObject * single_instance_1676_47_0; single_instance_1676_47_0 = pick_random(enemysaucerleg4_2935_instances);
        if (single_instance_1676_47_0 == NULL) goto event_1676_47_end;
        ((Active*)((Active*)single_instance_1676_47_0))->destroy();
    }
    event_1676_47_end: ;
}
void Frames::event_func_11685()
{
    // event 1677_47
    bool or_result_1677_47 = false;
    bool or_temp_result_1677_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_47_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1677_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1677_47_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1677_47_0_end;
        or_result_1677_47 = true;
        or_temp_result_1677_47_0 = true;
    }
    or_event_1677_47_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1677_47_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1677_47
    bool or_temp_result_1677_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_47_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1677_47_1_end;
        or_result_1677_47 = true;
        or_temp_result_1677_47_1 = true;
        or_event_1677_47_1_end: ;
        if (or_temp_result_1677_47_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1677_47) goto or_final_or_event_1677_47_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1677_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1677_47_0 || or_temp_result_1677_47_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1677_47_0; single_instance_1677_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_47_0 == NULL)
                    single_instance_1677_47_0 = new_obj;
            }
        }
        if (single_instance_1677_47_0 == NULL) {
            single_instance_1677_47_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1677_47_0->destroy();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
        }
        FrameObject * single_instance_1677_47_1; single_instance_1677_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_47_1 == NULL)
                    single_instance_1677_47_1 = new_obj;
            }
        }
        if (single_instance_1677_47_1 == NULL) {
            single_instance_1677_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1677_47_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1677_47_1_end: ;
}
void Frames::event_func_11686()
{
    // event 1678_47
    bool or_result_1678_47 = false;
    bool or_temp_result_1678_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1678_47_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1678_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1678_47_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1678_47_0_end;
        or_result_1678_47 = true;
        or_temp_result_1678_47_0 = true;
    }
    or_event_1678_47_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1678_47_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1678_47
    bool or_temp_result_1678_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1678_47_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1678_47_1_end;
        or_result_1678_47 = true;
        or_temp_result_1678_47_1 = true;
        or_event_1678_47_1_end: ;
        if (or_temp_result_1678_47_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1678_47) goto or_final_or_event_1678_47_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1678_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1678_47_0 || or_temp_result_1678_47_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        FrameObject * single_instance_1678_47_0; single_instance_1678_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1678_47_0 == NULL)
                    single_instance_1678_47_0 = new_obj;
            }
        }
        if (single_instance_1678_47_0 == NULL) {
            single_instance_1678_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1678_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (2886, 2): 'enemysaucerdebris_2886_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1678_47_1_end: ;
}
void Frames::event_func_11687()
{
    // event 1680_47
    {
        if (!(group_main_engine_1)) goto event_1680_47_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto event_1680_47_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1680_47_end: ;
}
void Frames::event_func_11688()
{
    // event 1681_47
    {
        if (!(group_main_engine_1)) goto event_1681_47_end;
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1220_instances.has_selection()) goto event_1681_47_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1681_47_end: ;
}
void Frames::event_func_11689()
{
    // event 1687_47
    {
        if (!(group_main_engine_1)) goto event_1687_47_end;
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (-32))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1220_instances.has_selection()) goto event_1687_47_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1687_47_end: ;
}
void Frames::event_func_11690()
{
    // event 1691_47
    {
        if (!(group_main_engine_1)) goto event_1691_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1691_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1691_47_end: ;
}
void Frames::event_func_11691()
{
    // event 1692_47
    {
        if (!(group_main_engine_1)) goto event_1692_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1692_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1692_47_end: ;
}
