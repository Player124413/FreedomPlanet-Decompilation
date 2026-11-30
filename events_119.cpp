#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_explode4_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_39(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_39(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_play_music_6_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_39(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_9699()
{
    // event 1582_39
    {
        if (!(group_main_engine_1)) goto event_1582_39_end;
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemybuoybullet_2450_instances.has_selection()) goto event_1582_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        if (!check_overlap(enemybuoybullet_2450_instances, enemybuoybuoy_2543_instances)) goto event_1582_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1582_39_end;
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->set_y(-99);
        }
    }
    event_1582_39_end: ;
}
void Frames::event_func_9700()
{
    // event 1584_39
    {
        if (!(group_main_engine_1)) goto event_1584_39_end;
        if (((Active*)foreach_instance_buoy)->is_near_border(-40)) goto event_1584_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        if (!check_overlap(((Active*)foreach_instance_buoy), enemybuoybuoy_2543_instances)) goto event_1584_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1584_39_end;
        ((Active*)((Active*)foreach_instance_buoy))->destroy();
        ((Active*)((Active*)foreach_instance_buoy))->set_y(-99);
    }
    event_1584_39_end: ;
}
void Frames::foreach_buoy_39()
{
    event_func_9699();
    event_func_9700();
}
void Frames::event_func_9701()
{
    // event 1492_39
    {
        if (!(group_main_engine_1)) goto event_1492_39_end;
        if (((Active*)foreach_instance_mfloor)->is_near_border(-50)) goto event_1492_39_end;
        if (!((((Active*)foreach_instance_mfloor)->alterables->values.get(3)) > (2))) goto event_1492_39_end;
        if (!((((Active*)foreach_instance_mfloor)->alterables->values.get(3)) < (6))) goto event_1492_39_end;
        if (!(test_obstacle(((Active*)foreach_instance_mfloor)->get_x(), ((Active*)foreach_instance_mfloor)->get_box_index(3)-1))) goto event_1492_39_end;
        ((Active*)((Active*)foreach_instance_mfloor))->set_y(((Active*)foreach_instance_mfloor)->get_y()-1);
        ((Active*)((Active*)foreach_instance_mfloor))->alterables->values.set(7, 0);
    }
    event_1492_39_end: ;
}
void Frames::foreach_mfloor_39()
{
    event_func_9701();
}
void Frames::event_func_9702()
{
    // event 1608_39
    {
        if (!(group_main_engine_1)) goto event_1608_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1608_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1608_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1608_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1608_39_0; single_instance_1608_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1608_39_0 == NULL)
                single_instance_1608_39_0 = new_obj;
        }
    }
    event_1608_39_end: ;
}
void Frames::col_1_39()
{
    event_func_9702();
}
void Frames::event_func_9703()
{
    // event 1489_39
    {
        if (!(group_main_engine_1)) goto event_1489_39_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (4))) goto event_1489_39_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(6, 0-((Active*)col_instance_2)->alterables->values.get(6));
    }
    event_1489_39_end: ;
}
void Frames::col_3_39()
{
    event_func_9703();
}
void Frames::event_func_9704()
{
    // event 1561_39
    {
        if (!(group_main_engine_1)) goto event_1561_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1561_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1561_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1561_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        FrameObject * single_instance_1561_39_0; single_instance_1561_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1561_39_0 == NULL)
                single_instance_1561_39_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
    }
    event_1561_39_end: ;
}
void Frames::col_6_39()
{
    event_func_9704();
}
void Frames::event_func_9705()
{
    // event 1559_39
    {
        if (!(group_main_engine_1)) goto event_1559_39_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1559_39_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1559_39_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
    }
    event_1559_39_end: ;
}
void Frames::col_7_39()
{
    event_func_9705();
}
void Frames::event_func_9706()
{
    // event 1465_39
    {
        if (!(group_main_engine_1)) goto event_1465_39_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(18)) == (1))) goto event_1465_39_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1465_39_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, ((Active*)col_instance_2)->alterables->values.get(16)*1.5);
    }
    event_1465_39_end: ;
}
void Frames::col_8_39()
{
    event_func_9706();
}
void Frames::event_func_9707()
{
    // event 1558_39
    {
        if (!(group_main_engine_1)) goto event_1558_39_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1558_39_end;
        FrameObject * single_instance_1558_39_0; single_instance_1558_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1558_39_0 == NULL)
                single_instance_1558_39_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
    }
    event_1558_39_end: ;
}
void Frames::col_18_39()
{
    event_func_9707();
}
void Frames::event_func_9708()
{
    // event 1532_39
    {
        if (!(group_main_engine_1)) goto event_1532_39_end;
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_1532_39_end: ;
}
void Frames::col_21_39()
{
    event_func_9708();
}
void Frames::test_collisions_39()
{
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2453_instances, 1, 1, (EventFunction)&Frames::col_1_39);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 536870912, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2449_instances, 2, 1, (EventFunction)&Frames::col_6_39);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2449_instances, 1, 2, (EventFunction)&Frames::col_7_39);
    test_collisions(enemyplantturretus_2490_instances, jcslidingplatform_2539_instances, 1, 1, (EventFunction)&Frames::col_8_39);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 134217728, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 4, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 8, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2449_instances, 1, 4, (EventFunction)&Frames::col_18_39);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = effectfallingleaf_2448_instances.begin(); it1 != effectfallingleaf_2448_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_21_39();
    }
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
}
void Frames::event_func_9709()
{
    // event 537_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_537_39_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_537_39_end;
        FrameObject * single_instance_537_39_0; single_instance_537_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_537_39_0 == NULL)
                    single_instance_537_39_0 = new_obj;
            }
        }
        if (single_instance_537_39_0 == NULL) {
            single_instance_537_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_537_39_0->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_537_39_end: ;
}
void Frames::event_func_9710()
{
    // event 554_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_39_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_554_39_end;
        FrameObject * single_instance_554_39_0; single_instance_554_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_554_39_0 == NULL)
                    single_instance_554_39_0 = new_obj;
            }
        }
        if (single_instance_554_39_0 == NULL) {
            single_instance_554_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_554_39_0->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_554_39_end: ;
}
void Frames::event_func_9711()
{
    // event 688_39
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_688_39_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_688_39_end;
        FrameObject * single_instance_688_39_0; single_instance_688_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_688_39_0 == NULL)
                    single_instance_688_39_0 = new_obj;
            }
        }
        if (single_instance_688_39_0 == NULL) {
            single_instance_688_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_688_39_0->destroy();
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
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_688_39_end: ;
}
void Frames::event_func_9712()
{
    // event 1426_39
    {
        if (!(group_main_engine_1)) goto event_1426_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (((Active*)get_instance(player_406_instances))->get_y()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (((Active*)get_instance(player_406_instances))->get_y()+300))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1426_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1426_39_end: ;
}
void Frames::event_func_9713()
{
    // event 1427_39
    {
        if (!(group_main_engine_1)) goto event_1427_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1427_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1427_39_end: ;
}
void Frames::event_func_9714()
{
    // event 1428_39
    {
        if (!(group_main_engine_1)) goto event_1428_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (110))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1428_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 10);
            ((Active*)*it)->alterables->values.set(6, sin_deg(((Active*)*it)->alterables->values.get(7))*96);
        }
    }
    event_1428_39_end: ;
}
void Frames::event_func_9715()
{
    // event 1429_39
    {
        if (!(group_main_engine_1)) goto event_1429_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (110))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1429_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_1429_39_end: ;
}
void Frames::event_func_9716()
{
    // event 1430_39
    {
        if (!(group_main_engine_1)) goto event_1430_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
        }
    }
    event_1430_39_end: ;
}
void Frames::event_func_9717()
{
    // event 1431_39
    {
        if (!(group_main_engine_1)) goto event_1431_39_end;
        gimmickleafplatform1_2484_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index));
            if (parent == NULL) goto pos_end_1431_39_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1431_39_0: ;
        }
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
        }
        gimmickleafplatform2_2485_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index));
            if (parent == NULL) goto pos_end_1431_39_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1431_39_1: ;
        }
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index, default_active_instance))->alterables->values.get(0)-((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
        }
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(gimmickleafplatformback_2483_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1431_39_end: ;
}
void Frames::event_func_9718()
{
    // event 1432_39
    {
        if (!(group_main_engine_1)) goto event_1432_39_end;
        gimmickleafplatform1_2484_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform1_2484_instances.has_selection()) goto event_1432_39_end;
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1432_39_end: ;
}
void Frames::event_func_9719()
{
    // event 1433_39
    {
        if (!(group_main_engine_1)) goto event_1433_39_end;
        gimmickleafplatform2_2485_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform2_2485_instances.has_selection()) goto event_1433_39_end;
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1433_39_end: ;
}
void Frames::event_func_9720()
{
    // event 1434_39
    {
        if (!(group_main_engine_1)) goto event_1434_39_end;
        gimmickleafplatform1_2484_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform1_2484_instances.has_selection()) goto event_1434_39_end;
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1434_39_end: ;
}
void Frames::event_func_9721()
{
    // event 1435_39
    {
        if (!(group_main_engine_1)) goto event_1435_39_end;
        gimmickleafplatform2_2485_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatform2_2485_instances.has_selection()) goto event_1435_39_end;
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1435_39_end: ;
}
void Frames::event_func_9722()
{
    // event 1436_39
    {
        if (!(group_main_engine_1)) goto event_1436_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1436_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(1, -128);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1436_39_end: ;
}
void Frames::event_func_9723()
{
    // event 1437_39
    {
        if (!(group_main_engine_1)) goto event_1437_39_end;
        jcwaterstream1_2541_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream1_2541_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream2_2538_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream2_2538_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream3_2535_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream3_2535_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        ((Active*)get_instance(jcwaterstream4_2534_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        jcwaterstream5_2537_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream5_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream6_2536_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream6_2536_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream7_2487_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream7_2487_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream8_2486_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream8_2486_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1437_39_end: ;
}
void Frames::event_func_9724()
{
    // event 1438_39
    bool or_result_1438_39 = false;
    bool or_temp_result_1438_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1438_39_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1438_39_0_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream3_2535_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream3_2535_instances)) goto or_event_1438_39_0_end;
        or_result_1438_39 = true;
        or_temp_result_1438_39_0 = true;
    }
    or_event_1438_39_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    jcwaterstream3_2535_instances.clear_saved_selection();
    if (or_temp_result_1438_39_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        jcwaterstream3_2535_instances.save_selection();
    }
    // event 1438_39
    bool or_temp_result_1438_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1438_39_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1438_39_1_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream1_2541_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream1_2541_instances)) goto or_event_1438_39_1_end;
        or_result_1438_39 = true;
        or_temp_result_1438_39_1 = true;
    }
    or_event_1438_39_1_end: ;
    jcwaterstream1_2541_instances.clear_saved_selection();
    if (or_temp_result_1438_39_1) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        jcwaterstream1_2541_instances.save_selection();
    }
    // event 1438_39
    bool or_temp_result_1438_39_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1438_39_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1438_39_2_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream6_2536_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream6_2536_instances)) goto or_event_1438_39_2_end;
        or_result_1438_39 = true;
        or_temp_result_1438_39_2 = true;
        or_event_1438_39_2_end: ;
        jcwaterstream6_2536_instances.clear_saved_selection();
        if (or_temp_result_1438_39_2) {
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            jcwaterstream6_2536_instances.save_selection();
        }
        if (!or_result_1438_39) goto or_final_or_event_1438_39_2_end;
        jcwaterstream1_2541_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        jcwaterstream3_2535_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        jcwaterstream6_2536_instances.empty_selection();
        if (or_temp_result_1438_39_0 || or_temp_result_1438_39_1 || or_temp_result_1438_39_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1438_39_0 || or_temp_result_1438_39_1 || or_temp_result_1438_39_2) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1438_39_1) {
            jcwaterstream1_2541_instances.restore_selection();
        }
        if (or_temp_result_1438_39_2) {
            jcwaterstream6_2536_instances.restore_selection();
        }
        if (or_temp_result_1438_39_0) {
            jcwaterstream3_2535_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, -1);
        }
    }
    or_final_or_event_1438_39_2_end: ;
}
void Frames::event_func_9725()
{
    // event 1439_39
    bool or_result_1439_39 = false;
    bool or_temp_result_1439_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_39_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_39_0_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream2_2538_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream2_2538_instances)) goto or_event_1439_39_0_end;
        or_result_1439_39 = true;
        or_temp_result_1439_39_0 = true;
    }
    or_event_1439_39_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    jcwaterstream2_2538_instances.clear_saved_selection();
    if (or_temp_result_1439_39_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        jcwaterstream2_2538_instances.save_selection();
    }
    // event 1439_39
    bool or_temp_result_1439_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_39_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_39_1_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream4_2534_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream4_2534_instances)) goto or_event_1439_39_1_end;
        or_result_1439_39 = true;
        or_temp_result_1439_39_1 = true;
    }
    or_event_1439_39_1_end: ;
    jcwaterstream4_2534_instances.clear_saved_selection();
    if (or_temp_result_1439_39_1) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        jcwaterstream4_2534_instances.save_selection();
    }
    // event 1439_39
    bool or_temp_result_1439_39_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_39_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_39_2_end;
        playersensorbottombig_414_instances.clear_selection();
        jcwaterstream5_2537_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcwaterstream5_2537_instances)) goto or_event_1439_39_2_end;
        or_result_1439_39 = true;
        or_temp_result_1439_39_2 = true;
        or_event_1439_39_2_end: ;
        jcwaterstream5_2537_instances.clear_saved_selection();
        if (or_temp_result_1439_39_2) {
            playermovementvalues_257_instances.save_selection();
            jcwaterstream5_2537_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1439_39) goto or_final_or_event_1439_39_2_end;
        playermovementvalues_257_instances.empty_selection();
        jcwaterstream5_2537_instances.empty_selection();
        jcwaterstream2_2538_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        jcwaterstream4_2534_instances.empty_selection();
        if (or_temp_result_1439_39_0 || or_temp_result_1439_39_1 || or_temp_result_1439_39_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1439_39_2) {
            jcwaterstream5_2537_instances.restore_selection();
        }
        if (or_temp_result_1439_39_1) {
            jcwaterstream4_2534_instances.restore_selection();
        }
        if (or_temp_result_1439_39_0 || or_temp_result_1439_39_1 || or_temp_result_1439_39_2) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1439_39_0) {
            jcwaterstream2_2538_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 1);
        }
    }
    or_final_or_event_1439_39_2_end: ;
}
void Frames::event_func_9726()
{
    // event 1440_39
    {
        if (!(group_main_engine_1)) goto event_1440_39_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_26.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1440_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1440_39_end;
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1440_39_end;
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswaterhit_672_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + -6, parent->y + 12), parent->layer);
                effectswaterhit_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 6, parent->y + 12), parent->layer);
                effectswaterhit_672_instances.add_back();
            }
        }
        media.play_id(SOUND_SPLISH_2_208, -1, 1);
    }
    event_1440_39_end: ;
}
void Frames::event_func_9727()
{
    // event 1441_39
    {
        if (!(group_main_engine_1)) goto event_1441_39_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1441_39_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1441_39_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1441_39_end;
        FrameObject * single_instance_1441_39_0; single_instance_1441_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playersensorbottombig_414_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1441_39_0 == NULL)
                    single_instance_1441_39_0 = new_obj;
            }
        }
        if (single_instance_1441_39_0 == NULL) {
            single_instance_1441_39_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1441_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1441_39_0))->set_x(((Active*)single_instance_1441_39_0)->get_x()-7+randrange_event(15));
    }
    event_1441_39_end: ;
}
void Frames::event_func_9728()
{
    // event 1442_39
    {
        if (!(group_main_engine_1)) goto event_1442_39_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1442_39_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1442_39_end;
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1442_39_end: ;
}
void Frames::event_func_9729()
{
    // event 1443_39
    {
        if (!(group_main_engine_1)) goto event_1443_39_end;
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1443_39_end: ;
}
void Frames::event_func_9730()
{
    // event 1444_39
    {
        if (!(group_main_engine_1)) goto event_1444_39_end;
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2547_instances.has_selection()) goto event_1444_39_end;
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1444_39_end: ;
}
void Frames::event_func_9731()
{
    // event 1445_39
    {
        if (!(group_main_engine_1)) goto event_1445_39_end;
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2547_instances.has_selection()) goto event_1445_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1445_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1445_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1445_39_end;
        if (not_always_1445_39 > loop_count) {
            not_always_1445_39 = loop_count + 2;
            goto event_1445_39_end;
        }
        not_always_1445_39 = loop_count + 2;
        FrameObject * single_instance_1445_39_0; single_instance_1445_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1445_39_0 == NULL)
                    single_instance_1445_39_0 = new_obj;
            }
        }
        if (single_instance_1445_39_0 == NULL) {
            single_instance_1445_39_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1445_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1445_39_0))->move_back();
        ((Active*)((Active*)single_instance_1445_39_0))->alterables->values.set(0, ((Active*)single_instance_1445_39_0)->get_x());
        ((Active*)((Active*)single_instance_1445_39_0))->alterables->values.set(1, ((Active*)single_instance_1445_39_0)->get_y());
        ((Active*)((Active*)single_instance_1445_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_1445_39_0))->alterables->values.sub(3, 1);
        ((Active*)((Active*)single_instance_1445_39_0))->alterables->values.set(5, 2);
    }
    event_1445_39_end: ;
}
void Frames::event_func_9732()
{
    // event 1446_39
    {
        if (!(group_main_engine_1)) goto event_1446_39_end;
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2547_instances.has_selection()) goto event_1446_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1446_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1446_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1446_39_end;
        if (not_always_1446_39 > loop_count) {
            not_always_1446_39 = loop_count + 2;
            goto event_1446_39_end;
        }
        not_always_1446_39 = loop_count + 2;
        FrameObject * single_instance_1446_39_0; single_instance_1446_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1446_39_0 == NULL)
                    single_instance_1446_39_0 = new_obj;
            }
        }
        if (single_instance_1446_39_0 == NULL) {
            single_instance_1446_39_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1446_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1446_39_0))->move_back();
        ((Active*)((Active*)single_instance_1446_39_0))->alterables->values.set(0, ((Active*)single_instance_1446_39_0)->get_x());
        ((Active*)((Active*)single_instance_1446_39_0))->alterables->values.set(1, ((Active*)single_instance_1446_39_0)->get_y());
        ((Active*)((Active*)single_instance_1446_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.85);
        ((Active*)((Active*)single_instance_1446_39_0))->alterables->values.sub(3, 0.5);
        ((Active*)((Active*)single_instance_1446_39_0))->alterables->values.set(5, -2);
    }
    event_1446_39_end: ;
}
void Frames::event_func_9733()
{
    // event 1447_39
    {
        if (!(group_main_engine_1)) goto event_1447_39_end;
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2547_instances.has_selection()) goto event_1447_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1447_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1447_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1447_39_end;
        if (not_always_1447_39 > loop_count) {
            not_always_1447_39 = loop_count + 2;
            goto event_1447_39_end;
        }
        not_always_1447_39 = loop_count + 2;
        FrameObject * single_instance_1447_39_0; single_instance_1447_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1447_39_0 == NULL)
                    single_instance_1447_39_0 = new_obj;
            }
        }
        if (single_instance_1447_39_0 == NULL) {
            single_instance_1447_39_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1447_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1447_39_0))->move_back();
        ((Active*)((Active*)single_instance_1447_39_0))->alterables->values.set(0, ((Active*)single_instance_1447_39_0)->get_x());
        ((Active*)((Active*)single_instance_1447_39_0))->alterables->values.set(1, ((Active*)single_instance_1447_39_0)->get_y());
        ((Active*)((Active*)single_instance_1447_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.9);
        ((Active*)((Active*)single_instance_1447_39_0))->alterables->values.sub(3, 1.5);
        ((Active*)((Active*)single_instance_1447_39_0))->alterables->values.set(5, -2);
    }
    event_1447_39_end: ;
}
void Frames::event_func_9734()
{
    // event 1448_39
    {
        if (!(group_main_engine_1)) goto event_1448_39_end;
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickseedspawner_2547_instances.has_selection()) goto event_1448_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (97))) goto event_1448_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1448_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1448_39_end;
        if (not_always_1448_39 > loop_count) {
            not_always_1448_39 = loop_count + 2;
            goto event_1448_39_end;
        }
        not_always_1448_39 = loop_count + 2;
        FrameObject * single_instance_1448_39_0; single_instance_1448_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2452(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1448_39_0 == NULL)
                    single_instance_1448_39_0 = new_obj;
            }
        }
        if (single_instance_1448_39_0 == NULL) {
            single_instance_1448_39_0 = add_object(create_gimmickflyingseed_2452(0, 0), 0);
            single_instance_1448_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1448_39_0))->move_back();
        ((Active*)((Active*)single_instance_1448_39_0))->alterables->values.set(0, ((Active*)single_instance_1448_39_0)->get_x());
        ((Active*)((Active*)single_instance_1448_39_0))->alterables->values.set(1, ((Active*)single_instance_1448_39_0)->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 97);
        ((Active*)((Active*)single_instance_1448_39_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1448_39_0))->alterables->flags.enable(1);
    }
    event_1448_39_end: ;
}
void Frames::event_func_9735()
{
    // event 1449_39
    {
        if (!(group_main_engine_1)) goto event_1449_39_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1449_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (97))) goto event_1449_39_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1449_39_end: ;
}
void Frames::event_func_9736()
{
    // event 1450_39
    {
        if (!(group_main_engine_1)) goto event_1450_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*0.03);
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1450_39_end: ;
}
void Frames::event_func_9737()
{
    // event 1451_39
    {
        if (!(group_main_engine_1)) goto event_1451_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (3))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1451_39_end;
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.05);
        }
    }
    event_1451_39_end: ;
}
void Frames::event_func_9738()
{
    // event 1452_39
    {
        if (!(group_main_engine_1)) goto event_1452_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (-3))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1452_39_end;
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.05);
        }
    }
    event_1452_39_end: ;
}
void Frames::event_func_9739()
{
    // event 1453_39
    {
        if (!(group_main_engine_1)) goto event_1453_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*0.995);
        }
    }
    event_1453_39_end: ;
}
void Frames::event_func_9740()
{
    // event 1454_39
    {
        if (!(group_main_engine_1)) goto event_1454_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1454_39_end;
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 0.1);
        }
    }
    event_1454_39_end: ;
}
void Frames::event_func_9741()
{
    // event 1455_39
    {
        if (!(group_main_engine_1)) goto event_1455_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1455_39_end;
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 0.1);
        }
    }
    event_1455_39_end: ;
}
void Frames::event_func_9742()
{
    // event 1456_39
    {
        if (!(group_main_engine_1)) goto event_1456_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (97))) goto event_1456_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1456_39_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(9);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(9);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickflyingseed_2452_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(gimmickflyingseed_2452_instances, default_active_instance))->alterables->values.get(4))*40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickflyingseed_2452_instances, default_active_instance))->get_y()+cos_deg(((Active*)get_single(gimmickflyingseed_2452_instances, default_active_instance))->alterables->values.get(4))*40);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, (((Active*)get_single(gimmickflyingseed_2452_instances, default_active_instance))->alterables->values.get(4)+360)%MathHelper()%360);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        SavedSelection extra_gimmickflyingseed_2452_instances(gimmickflyingseed_2452_instances);
        SavedSelection extra_playerskinmilla_463_instances(playerskinmilla_463_instances);
        // Problem objs: set([(2452, 2), (463, 2)])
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
        // {(2452, 2): 'extra_gimmickflyingseed_2452_instances', (463, 2): 'extra_playerskinmilla_463_instances'}
        // {(399, 2): 'playerskincarolbike_399_instances', (463, 2): 'extra_playerskinmilla_463_instances', (2452, 2): 'extra_gimmickflyingseed_2452_instances', (467, 2): 'playerskintorque_467_instances', (436, 2): 'playerskinspade_436_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, (((Active*)get_single(extra_gimmickflyingseed_2452_instances, default_active_instance))->alterables->values.get(4)+360)%MathHelper()%360);
        for (SavedIterator it(extra_gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 4));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_single(extra_gimmickflyingseed_2452_instances, default_active_instance))->alterables->values.get(2));
        for (SavedIterator it(extra_playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1456_39_end: ;
}
void Frames::event_func_9743()
{
    // event 1457_39
    bool or_result_1457_39 = false;
    bool or_temp_result_1457_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1457_39_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1457_39_0_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto or_event_1457_39_0_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_1457_39_0_end;
        or_result_1457_39 = true;
        or_temp_result_1457_39_0 = true;
    }
    or_event_1457_39_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    gimmickflyingseed_2452_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1457_39_0) {
        playermovementvalues_257_instances.save_selection();
        gimmickflyingseed_2452_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1457_39
    bool or_temp_result_1457_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1457_39_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1457_39_1_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto or_event_1457_39_1_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1457_39_1_end;
        or_result_1457_39 = true;
        or_temp_result_1457_39_1 = true;
    }
    or_event_1457_39_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1457_39_1) {
        playermovementvalues_257_instances.save_selection();
        gimmickflyingseed_2452_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1457_39
    bool or_temp_result_1457_39_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1457_39_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1457_39_2_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto or_event_1457_39_2_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_1457_39_2_end;
        or_result_1457_39 = true;
        or_temp_result_1457_39_2 = true;
    }
    or_event_1457_39_2_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    if (or_temp_result_1457_39_2) {
        playermovementvalues_257_instances.save_selection();
        gimmickflyingseed_2452_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
    }
    // event 1457_39
    bool or_temp_result_1457_39_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1457_39_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1457_39_3_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto or_event_1457_39_3_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1457_39_3_end;
        or_result_1457_39 = true;
        or_temp_result_1457_39_3 = true;
    }
    or_event_1457_39_3_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1457_39_3) {
        playermovementvalues_257_instances.save_selection();
        gimmickflyingseed_2452_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1457_39
    bool or_temp_result_1457_39_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1457_39_4_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1457_39_4_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1457_39_4_end;
        or_result_1457_39 = true;
        or_temp_result_1457_39_4 = true;
    }
    or_event_1457_39_4_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1457_39_4) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1457_39
    bool or_temp_result_1457_39_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1457_39_5_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (97))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1457_39_5_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto or_event_1457_39_5_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto or_event_1457_39_5_end;
        or_result_1457_39 = true;
        or_temp_result_1457_39_5 = true;
        or_event_1457_39_5_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1457_39_5) {
            gimmickflyingseed_2452_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            qualifier_8.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1457_39) goto or_final_or_event_1457_39_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        qualifier_8.empty_selection();
        gimmickflyingseed_2452_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1457_39_0 || or_temp_result_1457_39_1 || or_temp_result_1457_39_2 || or_temp_result_1457_39_3 || or_temp_result_1457_39_4 || or_temp_result_1457_39_5) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1457_39_5) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1457_39_0 || or_temp_result_1457_39_1 || or_temp_result_1457_39_2 || or_temp_result_1457_39_3 || or_temp_result_1457_39_5) {
            gimmickflyingseed_2452_instances.restore_selection();
        }
        if (or_temp_result_1457_39_3 || or_temp_result_1457_39_5) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1457_39_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1457_39_2) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1457_39_4) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1457_39_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
        }
    }
    or_final_or_event_1457_39_5_end: ;
}
void Frames::event_func_9744()
{
    // event 1458_39
    {
        if (!(group_main_engine_1)) goto event_1458_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (97))) goto event_1458_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1458_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1458_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1458_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4.5);
    }
    event_1458_39_end: ;
}
void Frames::event_func_9745()
{
    // event 1459_39
    {
        if (!(group_main_engine_1)) goto event_1459_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (97))) goto event_1459_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1459_39_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (0))) goto event_1459_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1459_39_end: ;
}
void Frames::event_func_9746()
{
    // event 1460_39
    {
        if (!(group_main_engine_1)) goto event_1460_39_end;
        gimmickflyingseed_2452_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-80))) { it.deselect(); continue; }
        }
        if (!gimmickflyingseed_2452_instances.has_selection()) goto event_1460_39_end;
        for (ObjectIterator it(gimmickflyingseed_2452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1460_39_end: ;
}
void Frames::event_func_9747()
{
    // event 1461_39
    {
        if (!(group_main_engine_1)) goto event_1461_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1461_39_end;
        playersensorbottombig_414_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcslidingplatform_2539_instances)) goto event_1461_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1461_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->get_x()+150);
        }
        media.play_id(SOUND_COMMON_COLLAPSE_428, -1, 1);
    }
    event_1461_39_end: ;
}
void Frames::event_func_9748()
{
    // event 1462_39
    {
        if (!(group_main_engine_1)) goto event_1462_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) < (10))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1462_39_end;
        FrameObject * single_instance_1462_39_0; single_instance_1462_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(jcslidingplatform_2539_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1462_39_0 == NULL)
                    single_instance_1462_39_0 = new_obj;
            }
        }
        if (single_instance_1462_39_0 == NULL) {
            single_instance_1462_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1462_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1462_39_0))->set_y(((Active*)single_instance_1462_39_0)->get_y()+((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->alterables->values.get(20)*15);
        ((Active*)((Active*)single_instance_1462_39_0))->set_x(((Active*)single_instance_1462_39_0)->get_x()+((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->alterables->values.get(20)*15);
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(20, 1);
        }
        ((Active*)((Active*)single_instance_1462_39_0))->set_angle(randrange_event(360), 0);
    }
    event_1462_39_end: ;
}
