#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_fadein_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_play_music_6_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_sound_go0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_16(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_sound_explode3_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_16(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_16(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_16(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_3847()
{
    // event 1600_16
    {
        if (!(group_main_engine_1)) goto event_1600_16_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) > (10))) goto event_1600_16_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1600_16_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_1600_16_end: ;
}
void Frames::col_0_16()
{
    event_func_3847();
}
void Frames::event_func_3848()
{
    // event 1601_16
    {
        if (!(group_main_engine_1)) goto event_1601_16_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1601_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1601_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1601_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_1601_16_end: ;
}
void Frames::col_1_16()
{
    event_func_3848();
}
void Frames::event_func_3849()
{
    // event 1606_16
    {
        if (!(group_main_engine_1)) goto event_1606_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1606_16_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1606_16_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_2))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1606_16_end: ;
}
void Frames::col_2_16()
{
    event_func_3849();
}
void Frames::event_func_3850()
{
    // event 1417_16
    {
        if (!(group_main_engine_1)) goto event_1417_16_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto event_1417_16_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), -10), 10));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1417_16_end: ;
}
void Frames::col_6_16()
{
    event_func_3850();
}
void Frames::event_func_3851()
{
    // event 1487_16
    {
        if (!(group_main_engine_1)) goto event_1487_16_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1487_16_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 50);
    }
    event_1487_16_end: ;
}
void Frames::event_func_3852()
{
    // event 1488_16
    {
        if (!(group_main_engine_1)) goto event_1488_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1488_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1488_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 999);
    }
    event_1488_16_end: ;
}
void Frames::col_13_16()
{
    event_func_3851();
    event_func_3852();
}
void Frames::event_func_3853()
{
    // event 1417_16
    {
        if (!(group_main_engine_1)) goto event_1417_16_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto event_1417_16_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), -10), 10));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1417_16_end: ;
}
void Frames::col_16_16()
{
    event_func_3853();
}
void Frames::event_func_3854()
{
    // event 1599_16
    {
        if (!(group_main_engine_1)) goto event_1599_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (10))) goto event_1599_16_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_1599_16_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->advance_movement(+1);
        ((Active*)((Active*)col_instance_1))->set_scale(1);
    }
    event_1599_16_end: ;
}
void Frames::col_20_16()
{
    event_func_3854();
}
void Frames::event_func_3855()
{
    // event 1596_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1596_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) == (8))) goto event_1596_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(24)) > (0))) goto event_1596_16_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(7, 9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1596_16_end: ;
}
void Frames::col_21_16()
{
    event_func_3855();
}
void Frames::event_func_3856()
{
    // event 1605_16
    {
        if (!(group_main_engine_1)) goto event_1605_16_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1605_16_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1605_16_end: ;
}
void Frames::col_22_16()
{
    event_func_3856();
}
void Frames::test_collisions_16()
{
    test_collisions(qualifier_7, enemyrock_674_instances, 2147483648, 1, (EventFunction)&Frames::col_0_16);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 2, (EventFunction)&Frames::col_1_16);
    test_collisions(playerreflect_464_instances, minibossacid_675_instances, 1, 1, (EventFunction)&Frames::col_2_16);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_760_instances, 1, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_669_instances, 2, 1, (EventFunction)&Frames::col_13_16);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_760_instances, 1, 2, (EventFunction)&Frames::col_16_16);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemyrock_674_instances.begin(); it1 != enemyrock_674_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_20_16();
    }
    for (it1 = minibossironworm_692_instances.begin(); it1 != minibossironworm_692_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_21_16();
    }
    for (it1 = minibossacid_675_instances.begin(); it1 != minibossacid_675_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_16();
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
}
void Frames::event_func_3857()
{
    // event 194_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_194_16_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_16();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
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
        // {}
    }
    event_194_16_end: ;
}
void Frames::event_func_3858()
{
    // event 499_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_499_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_499_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_499_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4.5);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_499_16_end: ;
}
void Frames::event_func_3859()
{
    // event 500_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_500_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_500_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (0))) goto event_500_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_500_16_end: ;
}
void Frames::event_func_3860()
{
    // event 519_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_519_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_519_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_519_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances))->get_frame());
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
    }
    event_519_16_end: ;
}
void Frames::event_func_3861()
{
    // event 520_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_520_16_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_520_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_520_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_520_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_520_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_520_16_end: ;
}
void Frames::event_func_3862()
{
    // event 522_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_522_16_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(14)) > (7))) goto event_522_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_522_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()-36);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(7, 24);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_522_16_end: ;
}
void Frames::event_func_3863()
{
    // event 523_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_523_16_end;
        if (test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24))) goto event_523_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_523_16_end: ;
}
void Frames::event_func_3864()
{
    // event 524_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_524_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_524_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_524_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_524_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_524_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_524_16_end: ;
}
void Frames::event_func_3865()
{
    // event 528_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_528_16_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_528_16_end: ;
}
void Frames::event_func_3866()
{
    // event 1257_16
    {
        if (!(group_main_engine_1)) goto event_1257_16_end;
        qualifier_20.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(qualifier_20, monitorbomb_580_instances)) goto event_1257_16_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1257_16_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    event_1257_16_end: ;
}
void Frames::event_func_3867()
{
    // event 1323_16
    {
        if (!(group_main_engine_1)) goto event_1323_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1323_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1323_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1323_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1323_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+15))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_1323_16_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1323_16_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1323_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
    }
    event_1323_16_end: ;
}
void Frames::event_func_3868()
{
    // event 1324_16
    {
        if (!(group_main_engine_1)) goto event_1324_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1324_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1324_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1324_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1324_16_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1324_16_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1324_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1324_16_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1324_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1324_16_end: ;
}
void Frames::event_func_3869()
{
    // event 1326_16
    {
        if (!(group_main_engine_1)) goto event_1326_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1326_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1326_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1326_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1326_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_1326_16_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1326_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (4))) goto event_1326_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1326_16_end: ;
}
void Frames::event_func_3870()
{
    // event 1327_16
    {
        if (!(group_main_engine_1)) goto event_1327_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1327_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1327_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1327_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1327_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_1327_16_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1327_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (-4))) goto event_1327_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_1327_16_end: ;
}
void Frames::event_func_3871()
{
    // event 1403_16
    {
        if (!(group_main_engine_1)) goto event_1403_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1403_16_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1403_16_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1403_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(15));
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
        // {(1761, 2): 'gimmickdragontunnel1_1761_instances', (1889, 2): 'levelferriswheel1_1889_instances', (414, 2): 'playersensorbottombig_414_instances', (845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (1890, 2): 'levelferriswheel2_1890_instances', (789, 2): 'levelcrusher1_789_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (753, 2): 'gimmickhangingmovingbar2_753_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (1372, 2): 'gimmickhangingmovingbar2_753_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (846, 2): 'levelaxelplatform2_671_instances', (987, 2): 'levelmovingplatform2_987_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (1025, 2): 'mastergroupsa_401_instances', (1297, 2): 'gimmickhangingmovingbar_1297_instances', (1763, 2): 'gimmickdragontunnel2_1763_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (2772, 2): 'levellift_2772_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (1118, 2): 'levelgeyserplate_1118_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3232, 2): 'gimmickhangingmovingbar_1297_instances', (401, 2): 'mastergroupsa_401_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (1892, 2): 'levelferriswheel4_1892_instances', (2322, 2): 'levelsbplatform3_2322_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (3444, 2): 'levelcrankferris_3444_instances', (2843, 2): 'levelspinplatform_2843_instances', (3714, 2): 'objectbiglift_3714_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1891, 2): 'levelferriswheel3_1891_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2539, 2): 'jcslidingplatform_2539_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1392, 2): 'gimmickhangingmovingbar_1297_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2433, 2): 'gimmicksbbar_2433_instances', (1522, 2): 'gimmickelevator2_1522_instances', (671, 2): 'levelaxelplatform2_671_instances', (32788, 2): 'qualifier_13', (2841, 2): 'levelfireplatform1_2771_instances', (3980, 2): 'levelmovingplatform1_3980_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_1403_16_end: ;
}
void Frames::event_func_3872()
{
    // event 1405_16
    {
        if (!(group_main_engine_1)) goto event_1405_16_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1405_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_23, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+28);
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
    }
    event_1405_16_end: ;
}
void Frames::event_func_3873()
{
    // event 1406_16
    {
        if (!(group_main_engine_1)) goto event_1406_16_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1406_16_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_12, default_active_instance))->get_y()+28+get_floor(((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18)));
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
        // {(845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (3508, 2): 'active_3508_instances', (789, 2): 'levelcrusher1_789_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (846, 2): 'levelaxelplatform2_671_instances', (1025, 2): 'mastergroupsa_401_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (401, 2): 'mastergroupsa_401_instances', (540, 2): 'levelfloatingplatform_540_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (986, 2): 'levelvalleyplatform1_986_instances', (32787, 2): 'qualifier_12', (987, 2): 'levelmovingplatform2_987_instances', (455, 2): 'redspringupright_455_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (1126, 2): 'spinninglogmask_1126_instances', (671, 2): 'levelaxelplatform2_671_instances', (2841, 2): 'levelfireplatform1_2771_instances'}
    }
    event_1406_16_end: ;
}
void Frames::event_func_3874()
{
    // event 1409_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1409_16_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1409_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1409_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1409_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1409_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1409_16_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1409_16_end: ;
}
void Frames::event_func_3875()
{
    // event 1410_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1410_16_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1410_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1410_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1410_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1410_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (412, 2): 'playersensortopbig_412_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
    }
    event_1410_16_end: ;
}
void Frames::event_func_3876()
{
    // event 1411_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1411_16_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1411_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1411_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1411_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1411_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (412, 2): 'playersensortopbig_412_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1411_16_end: ;
}
void Frames::event_func_3877()
{
    // event 1412_16
    {
        if (!(group_main_engine_1)) goto event_1412_16_end;
        playersensorbottombig_414_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jellyspring_756_instances)) goto event_1412_16_end;
        for (ObjectIterator it(jellyspring_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 40));
            ((Active*)*it)->set_x_scale(1+(((Active*)*it)->alterables->values.get(0)*0.01));
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(0)*0.02));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1412_16_end: ;
}
void Frames::event_func_3878()
{
    // event 1413_16
    {
        if (!(group_main_engine_1)) goto event_1413_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_756_instances)) goto event_1413_16_end;
        jellyspring_756_instances.clear_selection();
        for (ObjectIterator it(jellyspring_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!jellyspring_756_instances.has_selection()) goto event_1413_16_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -9-(((Active*)get_single(jellyspring_756_instances, default_active_instance))->alterables->values.get(0)*0.1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(jellyspring_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_BOUNCE_212, -1, 1);
        media.stop_sample(SOUND_COMMON_JUMP_8);
    }
    event_1413_16_end: ;
}
void Frames::event_func_3879()
{
    // event 1414_16
    {
        if (!(group_main_engine_1)) goto event_1414_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_756_instances)) goto event_1414_16_end;
        jellyspring_756_instances.clear_selection();
        for (ObjectIterator it(jellyspring_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!jellyspring_756_instances.has_selection()) goto event_1414_16_end;
        for (ObjectIterator it(jellyspring_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-2, 0));
            ((Active*)*it)->set_x_scale(1+(((Active*)*it)->alterables->values.get(0)*0.01));
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(0)*0.02));
        }
    }
    event_1414_16_end: ;
}
void Frames::event_func_3880()
{
    // event 1415_16
    {
        if (!(group_main_engine_1)) goto event_1415_16_end;
        breakableaquabrick_760_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1415_16_end: ;
}
void Frames::event_func_3881()
{
    // event 1416_16
    bool or_result_1416_16 = false;
    bool or_temp_result_1416_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1416_16_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1416_16_0_end;
        or_result_1416_16 = true;
        or_temp_result_1416_16_0 = true;
    }
    or_event_1416_16_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1416_16_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1416_16
    bool or_temp_result_1416_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1416_16_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1416_16_1_end;
        or_result_1416_16 = true;
        or_temp_result_1416_16_1 = true;
    }
    or_event_1416_16_1_end: ;
    if (or_temp_result_1416_16_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1416_16
    bool or_temp_result_1416_16_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1416_16_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1416_16_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1416_16_2_end;
        or_result_1416_16 = true;
        or_temp_result_1416_16_2 = true;
        or_event_1416_16_2_end: ;
        if (or_temp_result_1416_16_2) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1416_16) goto or_final_or_event_1416_16_2_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1416_16_0 || or_temp_result_1416_16_1 || or_temp_result_1416_16_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakableaquabrick_760_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1416_16_2_end: ;
}
void Frames::event_func_3882()
{
    // event 1418_16
    bool or_result_1418_16 = false;
    bool or_temp_result_1418_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1418_16_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1418_16_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1418_16_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableaquabrick_760_instances)) goto or_event_1418_16_0_end;
        or_result_1418_16 = true;
        or_temp_result_1418_16_0 = true;
    }
    or_event_1418_16_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    breakableaquabrick_760_instances.clear_saved_selection();
    if (or_temp_result_1418_16_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        breakableaquabrick_760_instances.save_selection();
    }
    // event 1418_16
    bool or_temp_result_1418_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1418_16_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1418_16_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1418_16_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableaquabrick_760_instances)) goto or_event_1418_16_1_end;
        or_result_1418_16 = true;
        or_temp_result_1418_16_1 = true;
    }
    or_event_1418_16_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1418_16_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakableaquabrick_760_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1418_16
    bool or_temp_result_1418_16_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1418_16_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableaquabrick_760_instances)) goto or_event_1418_16_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1418_16_2_end;
        or_result_1418_16 = true;
        or_temp_result_1418_16_2 = true;
    }
    or_event_1418_16_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1418_16_2) {
        playermovementvalues_257_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
        breakableaquabrick_760_instances.save_selection();
    }
    // event 1418_16
    bool or_temp_result_1418_16_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1418_16_3_end;
        playerreflect_464_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableaquabrick_760_instances)) goto or_event_1418_16_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1418_16_3_end;
        or_result_1418_16 = true;
        or_temp_result_1418_16_3 = true;
    }
    or_event_1418_16_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1418_16_3) {
        playerreflect_464_instances.save_selection();
        breakableaquabrick_760_instances.save_selection();
    }
    // event 1418_16
    bool or_temp_result_1418_16_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1418_16_4_end;
        playerreflect_464_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableaquabrick_760_instances)) goto or_event_1418_16_4_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1418_16_4_end;
        or_result_1418_16 = true;
        or_temp_result_1418_16_4 = true;
        or_event_1418_16_4_end: ;
        if (or_temp_result_1418_16_4) {
            playerreflect_464_instances.save_selection();
            breakableaquabrick_760_instances.save_selection();
        }
        if (!or_result_1418_16) goto or_final_or_event_1418_16_4_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        breakableaquabrick_760_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1418_16_0 || or_temp_result_1418_16_1 || or_temp_result_1418_16_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1418_16_0 || or_temp_result_1418_16_1 || or_temp_result_1418_16_2 || or_temp_result_1418_16_3 || or_temp_result_1418_16_4) {
            breakableaquabrick_760_instances.restore_selection();
        }
        if (or_temp_result_1418_16_3 || or_temp_result_1418_16_4) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1418_16_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1418_16_0 || or_temp_result_1418_16_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1418_16_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1418_16_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1418_16_4_end: ;
}
void Frames::event_func_3883()
{
    // event 1419_16
    bool or_result_1419_16 = false;
    bool or_temp_result_1419_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1419_16_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1419_16_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1419_16_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableaquabrick_760_instances)) goto or_event_1419_16_0_end;
        or_result_1419_16 = true;
        or_temp_result_1419_16_0 = true;
    }
    or_event_1419_16_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    breakableaquabrick_760_instances.clear_saved_selection();
    if (or_temp_result_1419_16_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakableaquabrick_760_instances.save_selection();
    }
    // event 1419_16
    bool or_temp_result_1419_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1419_16_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1419_16_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1419_16_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableaquabrick_760_instances)) goto or_event_1419_16_1_end;
        or_result_1419_16 = true;
        or_temp_result_1419_16_1 = true;
        or_event_1419_16_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1419_16_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            breakableaquabrick_760_instances.save_selection();
        }
        if (!or_result_1419_16) goto or_final_or_event_1419_16_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        breakableaquabrick_760_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1419_16_0 || or_temp_result_1419_16_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1419_16_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1419_16_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1419_16_0 || or_temp_result_1419_16_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1419_16_0 || or_temp_result_1419_16_1) {
            breakableaquabrick_760_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1419_16_1_end: ;
}
void Frames::event_func_3884()
{
    // event 1420_16
    {
        if (!(group_main_engine_1)) goto event_1420_16_end;
        monitoricon_348_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakableaquabrick_760_instances)) goto event_1420_16_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1420_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1420_16_end: ;
}
void Frames::event_func_3885()
{
    // event 1421_16
    {
        if (!(group_main_engine_1)) goto event_1421_16_end;
        breakableaquabrick_760_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakableaquabrick_760_instances.has_selection()) goto event_1421_16_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableaquabrick_760_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableaquabrickpiece_668_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableaquabrick_760_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 8, parent->y + 8), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 24, parent->y + 8), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 8, parent->y + 24), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 24, parent->y + 24), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableaquabrickpiece_668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableaquabrick_760_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableaquabrick_760_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        // select single: false true true
        for (ObjectIterator p_it(breakableaquabrick_760_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 8, parent->y + 40), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 24, parent->y + 40), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 8, parent->y + 56), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_668(parent->x + 24, parent->y + 56), parent->layer);
                breakableaquabrickpiece_668_instances.add_back();
            }
        }
    }
    event_1421_16_end: ;
}
void Frames::event_func_3886()
{
    // event 1422_16
    {
        if (!(group_main_engine_1)) goto event_1422_16_end;
        breakableaquabrickpiece_668_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrickpiece_668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1422_16_end: ;
}
void Frames::event_func_3887()
{
    // event 1423_16
    {
        if (!(group_main_engine_1)) goto event_1423_16_end;
        breakableaquabrickpiece_668_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrickpiece_668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakableaquabrickpiece_668_instances.has_selection()) goto event_1423_16_end;
        for (ObjectIterator it(breakableaquabrickpiece_668_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1423_16_end: ;
}
void Frames::event_func_3888()
{
    // event 1424_16
    {
        if (!(group_main_engine_1)) goto event_1424_16_end;
        playersensorbottombig_414_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, collapsingplatform_762_instances)) goto event_1424_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(2)) == (0))) goto event_1424_16_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) > (((Active*)get_instance(collapsingplatform_762_instances))->get_x()+50))) goto event_1424_16_end;
        ((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.set(2, 1);
        FrameObject * single_instance_1424_16_0; single_instance_1424_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingplatform_762_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -48), parent->layer);
                if (single_instance_1424_16_0 == NULL)
                    single_instance_1424_16_0 = new_obj;
            }
        }
        if (single_instance_1424_16_0 == NULL) {
            single_instance_1424_16_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1424_16_0->destroy();
        }
    }
    event_1424_16_end: ;
}
void Frames::event_func_3889()
{
    // event 1425_16
    {
        if (!(group_main_engine_1)) goto event_1425_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(0)) < (-2))) goto event_1425_16_end;
        if (not_always_1425_16 > loop_count) {
            not_always_1425_16 = loop_count + 2;
            goto event_1425_16_end;
        }
        not_always_1425_16 = loop_count + 2;
        FrameObject * single_instance_1425_16_0; single_instance_1425_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingplatform_762_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -64), parent->layer);
                if (single_instance_1425_16_0 == NULL)
                    single_instance_1425_16_0 = new_obj;
            }
        }
        if (single_instance_1425_16_0 == NULL) {
            single_instance_1425_16_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1425_16_0->destroy();
        }
    }
    event_1425_16_end: ;
}
void Frames::event_func_3890()
{
    // event 1426_16
    {
        if (!(group_main_engine_1)) goto event_1426_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(0)) < (-5))) goto event_1426_16_end;
        if (not_always_1426_16 > loop_count) {
            not_always_1426_16 = loop_count + 2;
            goto event_1426_16_end;
        }
        not_always_1426_16 = loop_count + 2;
        FrameObject * single_instance_1426_16_0; single_instance_1426_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingplatform_762_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1426_16_0 == NULL)
                    single_instance_1426_16_0 = new_obj;
            }
        }
        if (single_instance_1426_16_0 == NULL) {
            single_instance_1426_16_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1426_16_0->destroy();
        }
    }
    event_1426_16_end: ;
}
void Frames::event_func_3891()
{
    // event 1427_16
    {
        if (!(group_main_engine_1)) goto event_1427_16_end;
        playersensorbottombig_414_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, collapsingplatform_762_instances)) goto event_1427_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(2)) == (1))) goto event_1427_16_end;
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
        // {(414, 2): 'playersensorbottombig_414_instances', (762, 2): 'collapsingplatform_762_instances'}
    }
    event_1427_16_end: ;
}
void Frames::event_func_3892()
{
    // event 1428_16
    {
        if (!(group_main_engine_1)) goto event_1428_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(2)) == (1))) goto event_1428_16_end;
        ((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.set(1, get_min(((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(1)+0.02, 12));
        ((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.set(0, get_max(((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(0)-((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(1), -40));
        ((Active*)get_instance(collapsingplatform_762_instances))->set_angle(((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(0), 0);
    }
    event_1428_16_end: ;
}
void Frames::event_func_3893()
{
    // event 1429_16
    {
        if (!(group_main_engine_1)) goto event_1429_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(2)) == (1))) goto event_1429_16_end;
        if (!((((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.get(0)) <= (-40))) goto event_1429_16_end;
        ((Active*)get_instance(collapsingplatform_762_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1429_16_end: ;
}
void Frames::event_func_3894()
{
    // event 1430_16
    {
        if (!(group_main_engine_1)) goto event_1430_16_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1430_16_end;
        FrameObject * single_instance_1430_16_0; single_instance_1430_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(axelplatformmaker1_763_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelaxelplatform1_670(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1430_16_0 == NULL)
                    single_instance_1430_16_0 = new_obj;
            }
        }
        if (single_instance_1430_16_0 == NULL) {
            single_instance_1430_16_0 = add_object(create_levelaxelplatform1_670(0, 0), 0);
            single_instance_1430_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1430_16_0))->alterables->values.set(8, ((Active*)single_instance_1430_16_0)->get_x());
        ((Active*)((Active*)single_instance_1430_16_0))->alterables->values.set(9, ((Active*)single_instance_1430_16_0)->get_y());
        FrameObject * single_instance_1430_16_1; single_instance_1430_16_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(axelplatformmaker2_764_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelaxelplatform2_671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1430_16_1 == NULL)
                    single_instance_1430_16_1 = new_obj;
            }
        }
        if (single_instance_1430_16_1 == NULL) {
            single_instance_1430_16_1 = add_object(create_levelaxelplatform2_671(0, 0), 0);
            single_instance_1430_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_1430_16_1))->alterables->values.set(8, ((Active*)single_instance_1430_16_1)->get_x());
        ((Active*)((Active*)single_instance_1430_16_1))->alterables->values.set(9, ((Active*)single_instance_1430_16_1)->get_y());
        ((Active*)((Active*)single_instance_1430_16_0))->move_back();
        ((Active*)((Active*)single_instance_1430_16_1))->move_back();
    }
    event_1430_16_end: ;
}
void Frames::event_func_3895()
{
    // event 1431_16
    {
        if (!(group_main_engine_1)) goto event_1431_16_end;
        levelaxelplatform1_670_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        levelaxelplatform2_671_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -2);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(sin_deg(((Active*)*it)->alterables->values.get(0))*15)+10);
        }
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(sin_deg(((Active*)*it)->alterables->values.get(0))*15)+10);
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1431_16_end: ;
}
void Frames::event_func_3896()
{
    // event 1432_16
    {
        if (!(group_main_engine_1)) goto event_1432_16_end;
        levelaxelplatform1_670_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (height))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform1_670_instances.has_selection()) goto event_1432_16_end;
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1432_16_end: ;
}
void Frames::event_func_3897()
{
    // event 1433_16
    {
        if (!(group_main_engine_1)) goto event_1433_16_end;
        levelaxelplatform2_671_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (0))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform2_671_instances.has_selection()) goto event_1433_16_end;
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1433_16_end: ;
}
void Frames::event_func_3898()
{
    // event 1434_16
    {
        if (!(group_main_engine_1)) goto event_1434_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1434_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1434_16_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1434_16_end;
        levelaxelplatform1_670_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1434_16_end: ;
}
void Frames::event_func_3899()
{
    // event 1435_16
    {
        if (!(group_main_engine_1)) goto event_1435_16_end;
        levelaxelplatform1_670_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(axelplatformmaker1_763_instances))->get_y()+160))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform1_670_instances.has_selection()) goto event_1435_16_end;
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1435_16_end: ;
}
void Frames::event_func_3900()
{
    // event 1436_16
    {
        if (!(group_main_engine_1)) goto event_1436_16_end;
        levelaxelplatform1_670_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform1_670_instances.has_selection()) goto event_1436_16_end;
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1436_16_end: ;
}
void Frames::event_func_3901()
{
    // event 1437_16
    {
        if (!(group_main_engine_1)) goto event_1437_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1437_16_end;
        playersensorbottombig_414_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelaxelplatform2_671_instances)) goto event_1437_16_end;
        if (!(test_obstacle(((Active*)get_instance(playersensortopbig_412_instances))->get_x(), ((Active*)get_instance(playersensortopbig_412_instances))->get_y()-32))) goto event_1437_16_end;
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1437_16_end: ;
}
void Frames::event_func_3902()
{
    // event 1438_16
    {
        if (!(group_main_engine_1)) goto event_1438_16_end;
        levelaxelplatform2_671_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform2_671_instances.has_selection()) goto event_1438_16_end;
        for (ObjectIterator it(levelaxelplatform2_671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1438_16_end: ;
}
void Frames::event_func_3903()
{
    // event 1440_16
    {
        if (!(group_main_engine_1)) goto event_1440_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchpressureplate_769_instances)) goto event_1440_16_end;
        minibossironworm_692_instances.clear_selection();
        if (!check_not_overlap(minibossironworm_692_instances, switchpressureplate_769_instances)) goto event_1440_16_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1440_16_end: ;
}
void Frames::event_func_3904()
{
    // event 1441_16
    {
        if (!(group_main_engine_1)) goto event_1441_16_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_769_instances)) goto event_1441_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1441_16_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1441_16_end: ;
}
void Frames::event_func_3905()
{
    // event 1442_16
    {
        if (!(group_main_engine_1)) goto event_1442_16_end;
        minibossironworm_692_instances.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(minibossironworm_692_instances, switchpressureplate_769_instances)) goto event_1442_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1442_16_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1442_16_end: ;
}
void Frames::event_func_3906()
{
    // event 1443_16
    {
        if (!(group_main_engine_1)) goto event_1443_16_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1443_16_end;
        if (not_always_1443_16 > loop_count) {
            not_always_1443_16 = loop_count + 2;
            goto event_1443_16_end;
        }
        not_always_1443_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1443_16_end: ;
}
void Frames::event_func_3907()
{
    // event 1444_16
    bool or_result_1444_16 = false;
    bool or_temp_result_1444_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1444_16_0_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto or_event_1444_16_0_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto or_event_1444_16_0_end;
        or_result_1444_16 = true;
        or_temp_result_1444_16_0 = true;
    }
    or_event_1444_16_0_end: ;
    switchpressureplate_769_instances.clear_saved_selection();
    switchdoor_752_instances.clear_saved_selection();
    if (or_temp_result_1444_16_0) {
        switchpressureplate_769_instances.save_selection();
        switchdoor_752_instances.save_selection();
    }
    // event 1444_16
    bool or_temp_result_1444_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1444_16_1_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto or_event_1444_16_1_end;
        or_result_1444_16 = true;
        or_temp_result_1444_16_1 = true;
        or_event_1444_16_1_end: ;
        if (or_temp_result_1444_16_1) {
            switchdoor_752_instances.save_selection();
        }
        if (!or_result_1444_16) goto or_final_or_event_1444_16_1_end;
        switchpressureplate_769_instances.empty_selection();
        switchdoor_752_instances.empty_selection();
        if (or_temp_result_1444_16_0) {
            switchpressureplate_769_instances.restore_selection();
        }
        if (or_temp_result_1444_16_0 || or_temp_result_1444_16_1) {
            switchdoor_752_instances.restore_selection();
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 4);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(1)-1-1);
        }
    }
    or_final_or_event_1444_16_1_end: ;
}
void Frames::event_func_3908()
{
    // event 1445_16
    {
        if (!(group_main_engine_1)) goto event_1445_16_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1445_16_end;
        if (!((((Active*)get_instance(switchdoor2_771_instances))->alterables->values.get(2)) < (128))) goto event_1445_16_end;
        ((Active*)get_instance(switchdoor2_771_instances))->set_y(((Active*)get_instance(switchdoor2_771_instances))->get_y()+4);
        ((Active*)get_instance(switchdoor2_771_instances))->alterables->values.add(2, 4);
        ((Active*)get_instance(switchdoor2_771_instances))->set_layer(((Active*)get_instance(switchdoor2_771_instances))->alterables->values.get(1)-1-1);
        ((Active*)get_instance(switchdoor2_771_instances))->move_back();
    }
    event_1445_16_end: ;
}
void Frames::event_func_3909()
{
    // event 1446_16
    {
        if (!(group_main_engine_1)) goto event_1446_16_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1446_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchpressureplate_769_instances)) goto event_1446_16_end;
        minibossironworm_692_instances.clear_selection();
        if (!check_not_overlap(minibossironworm_692_instances, switchpressureplate_769_instances)) goto event_1446_16_end;
        if (!((((Active*)get_instance(switchdoor2_771_instances))->alterables->values.get(2)) > (0))) goto event_1446_16_end;
        ((Active*)get_instance(switchdoor2_771_instances))->set_y(((Active*)get_instance(switchdoor2_771_instances))->get_y()-4);
        ((Active*)get_instance(switchdoor2_771_instances))->alterables->values.sub(2, 4);
    }
    event_1446_16_end: ;
}
void Frames::event_func_3910()
{
    // event 1447_16
    {
        if (!(group_main_engine_1)) goto event_1447_16_end;
        if (!((((Active*)get_instance(switchdoor2_771_instances))->alterables->values.get(2)) <= (0))) goto event_1447_16_end;
        if (not_always_1447_16 > loop_count) {
            not_always_1447_16 = loop_count + 2;
            goto event_1447_16_end;
        }
        not_always_1447_16 = loop_count + 2;
        ((Active*)get_instance(switchdoor2_771_instances))->set_layer(((Active*)get_instance(switchdoor2_771_instances))->alterables->values.get(1)-1);
    }
    event_1447_16_end: ;
}
void Frames::event_func_3911()
{
    // event 1453_16
    {
        if (!(group_main_engine_1)) goto event_1453_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1453_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+1)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1453_16_end: ;
}
void Frames::event_func_3912()
{
    // event 1454_16
    {
        if (!(group_main_engine_1)) goto event_1454_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (120))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1454_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1454_16_end: ;
}
void Frames::event_func_3913()
{
    // event 1455_16
    {
        if (!(group_main_engine_1)) goto event_1455_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1455_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1455_16_end: ;
}
void Frames::event_func_3914()
{
    // event 1456_16
    {
        if (!(group_main_engine_1)) goto event_1456_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1456_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        spread_value(enemyfirefly_759_instances, 7, 0);
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)*it)->alterables->values.get(7)*50)*80);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(7)*30);
        }
    }
    event_1456_16_end: ;
}
void Frames::event_func_3915()
{
    // event 1457_16
    {
        if (!(group_main_engine_1)) goto event_1457_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1457_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(4))*16);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
    }
    event_1457_16_end: ;
}
void Frames::event_func_3916()
{
    // event 1458_16
    {
        if (!(group_main_engine_1)) goto event_1458_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1458_16_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1458_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1458_16_end: ;
}
void Frames::event_func_3917()
{
    // event 1459_16
    {
        if (!(group_main_engine_1)) goto event_1459_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyfirefly_759_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1459_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1459_16_end: ;
}
void Frames::event_func_3918()
{
    // event 1460_16
    {
        if (!(group_main_engine_1)) goto event_1460_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1460_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(4))*16);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
    }
    event_1460_16_end: ;
}
void Frames::event_func_3919()
{
    // event 1461_16
    {
        if (!(group_main_engine_1)) goto event_1461_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1461_16_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1461_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1461_16_end: ;
}
