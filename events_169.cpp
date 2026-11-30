#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_explode8_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_60(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_60(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_60(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_60(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_59();
}
void Frames::loop_wrapper_sound_attack1_60(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_60(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_60(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_60(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_60(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_59();
}
void Frames::loop_wrapper_play_music_6_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_60(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::col_4_60()
{
    event_func_7217();
    event_func_7217();
}
void Frames::col_11_60()
{
    event_func_4759();
    event_func_4759();
}
void Frames::col_22_60()
{
    event_func_7220();
    event_func_7220();
}
void Frames::col_23_60()
{
    event_func_4491();
    event_func_4491();
}
void Frames::col_27_60()
{
    event_func_4493();
    event_func_4493();
}
void Frames::test_collisions_60()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, minibosstreddbomb_1139_instances, 1073741824, 1, (EventFunction)&Frames::col_2_22);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_4_60);
    test_collisions(player_406_instances, bossmissile_2148_instances, 1, 1, (EventFunction)&Frames::col_10_36);
    test_collisions(qualifier_8, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(playerreflect_464_instances, bossmissile_2148_instances, 2, 2, (EventFunction)&Frames::col_7_36);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 2, (EventFunction)&Frames::col_11_60);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1225_instances, 8, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(qualifier_7, enemyrock_674_instances, 16777216, 2, (EventFunction)&Frames::col_0_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(playerreflect_464_instances, enemyrock_674_instances, 8, 4, (EventFunction)&Frames::col_18_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 16, 4, (EventFunction)&Frames::col_19_25);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 4, (EventFunction)&Frames::col_22_60);
    test_collisions(qualifier_7, enemypellet_881_instances, 1048576, 8, (EventFunction)&Frames::col_23_60);
    test_collisions(bossmissile_2148_instances, bosschopper_2341_instances, 4, 1, (EventFunction)&Frames::col_25_36);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 524288, 4, (EventFunction)&Frames::col_6_13);
    ObjectList::iterator it1, it2;
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_60();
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
    for (it1 = minibosstreddbomb_1139_instances.begin(); it1 != minibosstreddbomb_1139_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_29_22();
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
}
void Frames::event_func_13330()
{
    // event 2_60
    {
        if (!(group_main_engine_1)) goto event_2_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbgbarmask_3391_instances.has_selection()) goto event_2_60_end;
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2), 0-((Active*)*it)->alterables->values.get(4)));
        }
    }
    event_2_60_end: ;
}
void Frames::event_func_13331()
{
    // event 3_60
    {
        if (!(group_main_engine_1)) goto event_3_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbgbarmask_3391_instances.has_selection()) goto event_3_60_end;
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2), ((Active*)*it)->alterables->values.get(4)));
        }
    }
    event_3_60_end: ;
}
void Frames::event_func_13332()
{
    // event 4_60
    {
        if (!(group_main_engine_1)) goto event_4_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0-((Active*)get_single(gimmickbgbarmask_3391_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!gimmickbgbarmask_3391_instances.has_selection()) goto event_4_60_end;
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_4_60_end: ;
}
void Frames::event_func_13333()
{
    // event 5_60
    {
        if (!(group_main_engine_1)) goto event_5_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(gimmickbgbarmask_3391_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!gimmickbgbarmask_3391_instances.has_selection()) goto event_5_60_end;
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_5_60_end: ;
}
void Frames::event_func_13334()
{
    // event 6_60
    {
        if (!(group_main_engine_1)) goto event_6_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (40))) { it.deselect(); continue; }
        }
        if (!gimmickbgbarmask_3391_instances.has_selection()) goto event_6_60_end;
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_6_60_end: ;
}
void Frames::event_func_13335()
{
    // event 7_60
    {
        if (!(group_main_engine_1)) goto event_7_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
        gimmickbgbar_3390_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbar_3390_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickbgbarmask_3391_instances, it.current_index));
            if (parent == NULL) goto pos_end_7_60_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_7_60_0: ;
        }
    }
    event_7_60_end: ;
}
void Frames::event_func_13336()
{
    // event 8_60
    {
        if (!(group_main_engine_1)) goto event_8_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbgbarmask_3391_instances.has_selection()) goto event_8_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_8_60_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbgbarmask_3391_instances, default_active_instance))->get_y());
    }
    event_8_60_end: ;
}
void Frames::event_func_13337()
{
    // event 544_60
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_60_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_544_60_end;
        FrameObject * single_instance_544_60_0; single_instance_544_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_544_60_0 == NULL)
                    single_instance_544_60_0 = new_obj;
            }
        }
        if (single_instance_544_60_0 == NULL) {
            single_instance_544_60_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_544_60_0->destroy();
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
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_544_60_end: ;
}
void Frames::event_func_13338()
{
    // event 561_60
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_561_60_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_561_60_end;
        FrameObject * single_instance_561_60_0; single_instance_561_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_561_60_0 == NULL)
                    single_instance_561_60_0 = new_obj;
            }
        }
        if (single_instance_561_60_0 == NULL) {
            single_instance_561_60_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_561_60_0->destroy();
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
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_561_60_end: ;
}
void Frames::event_func_13339()
{
    // event 695_60
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_695_60_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_695_60_end;
        FrameObject * single_instance_695_60_0; single_instance_695_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_695_60_0 == NULL)
                    single_instance_695_60_0 = new_obj;
            }
        }
        if (single_instance_695_60_0 == NULL) {
            single_instance_695_60_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_695_60_0->destroy();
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
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_695_60_end: ;
}
void Frames::event_func_13340()
{
    // event 1429_60
    {
        if (!(group_main_engine_1)) goto event_1429_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1429_60_end;
        if (once_condition_1429_60) goto event_1429_60_end;
        once_condition_1429_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 45);
        }
    }
    event_1429_60_end: ;
}
void Frames::event_func_13341()
{
    // event 1430_60
    {
        if (!(group_main_engine_1)) goto event_1430_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1430_60_end;
        if (once_condition_1430_60) goto event_1430_60_end;
        once_condition_1430_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 45);
        }
    }
    event_1430_60_end: ;
}
void Frames::event_func_13342()
{
    // event 1431_60
    {
        if (!(group_main_engine_1)) goto event_1431_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1431_60_end;
        if (once_condition_1431_60) goto event_1431_60_end;
        once_condition_1431_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 45);
        }
    }
    event_1431_60_end: ;
}
void Frames::event_func_13343()
{
    // event 1432_60
    {
        if (!(group_main_engine_1)) goto event_1432_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (75))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1432_60_end;
        if (once_condition_1432_60) goto event_1432_60_end;
        once_condition_1432_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1432_60_end: ;
}
void Frames::event_func_13344()
{
    // event 1433_60
    {
        if (!(group_main_engine_1)) goto event_1433_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (76))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1433_60_end;
        if (once_condition_1433_60) goto event_1433_60_end;
        once_condition_1433_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1433_60_end: ;
}
void Frames::event_func_13345()
{
    // event 1434_60
    {
        if (!(group_main_engine_1)) goto event_1434_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (77))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (80))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1434_60_end;
        if (once_condition_1434_60) goto event_1434_60_end;
        once_condition_1434_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 45);
        }
    }
    event_1434_60_end: ;
}
void Frames::event_func_13346()
{
    // event 1435_60
    {
        if (!(group_main_engine_1)) goto event_1435_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (81))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1435_60_end;
        if (once_condition_1435_60) goto event_1435_60_end;
        once_condition_1435_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1435_60_end: ;
}
void Frames::event_func_13347()
{
    // event 1436_60
    {
        if (!(group_main_engine_1)) goto event_1436_60_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (82))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1436_60_end;
        if (once_condition_1436_60) goto event_1436_60_end;
        once_condition_1436_60 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1436_60_end: ;
}
void Frames::event_func_13348()
{
    // event 1473_60
    {
        if (!(group_main_engine_1)) goto event_1473_60_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1473_60_end;
        if (not_always_1473_60 > loop_count) {
            not_always_1473_60 = loop_count + 2;
            goto event_1473_60_end;
        }
        not_always_1473_60 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1473_60_end: ;
}
void Frames::event_func_13349()
{
    // event 1476_60
    {
        if (!(group_main_engine_1)) goto event_1476_60_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1476_60_end;
        if (not_always_1476_60 > loop_count) {
            not_always_1476_60 = loop_count + 2;
            goto event_1476_60_end;
        }
        not_always_1476_60 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1476_60_end: ;
}
void Frames::event_func_13350()
{
    // event 1479_60
    {
        if (!(group_main_engine_1)) goto event_1479_60_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1479_60_end;
        if (not_always_1479_60 > loop_count) {
            not_always_1479_60 = loop_count + 2;
            goto event_1479_60_end;
        }
        not_always_1479_60 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1479_60_end: ;
}
void Frames::event_func_13351()
{
    // event 1480_60
    {
        if (!(group_main_engine_1)) goto event_1480_60_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1480_60_end;
        if (not_always_1480_60 > loop_count) {
            not_always_1480_60 = loop_count + 2;
            goto event_1480_60_end;
        }
        not_always_1480_60 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1480_60_end: ;
}
void Frames::event_func_13352()
{
    // event 1482_60
    {
        if (!(group_main_engine_1)) goto event_1482_60_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1482_60_end;
        if (not_always_1482_60 > loop_count) {
            not_always_1482_60 = loop_count + 2;
            goto event_1482_60_end;
        }
        not_always_1482_60 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1482_60_end: ;
}
void Frames::event_func_13353()
{
    // event 1577_60
    bool or_result_1577_60 = false;
    bool or_temp_result_1577_60_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1577_60_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1577_60_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1577_60_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1577_60_0_end;
        or_result_1577_60 = true;
        or_temp_result_1577_60_0 = true;
    }
    or_event_1577_60_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1577_60_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1577_60
    bool or_temp_result_1577_60_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1577_60_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1577_60_1_end;
        or_result_1577_60 = true;
        or_temp_result_1577_60_1 = true;
        or_event_1577_60_1_end: ;
        if (or_temp_result_1577_60_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1577_60) goto or_final_or_event_1577_60_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1577_60_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1577_60_0 || or_temp_result_1577_60_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1577_60_0; single_instance_1577_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1577_60_0 == NULL)
                    single_instance_1577_60_0 = new_obj;
            }
        }
        if (single_instance_1577_60_0 == NULL) {
            single_instance_1577_60_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1577_60_0->destroy();
        }
        FrameObject * single_instance_1577_60_1; single_instance_1577_60_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1577_60_1 == NULL)
                    single_instance_1577_60_1 = new_obj;
            }
        }
        if (single_instance_1577_60_1 == NULL) {
            single_instance_1577_60_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1577_60_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1577_60_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1577_60_1_end: ;
}
void Frames::event_func_13354()
{
    // event 1602_60
    bool or_result_1602_60 = false;
    bool or_temp_result_1602_60_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_60_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1602_60_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1602_60_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1602_60_0_end;
        or_result_1602_60 = true;
        or_temp_result_1602_60_0 = true;
    }
    or_event_1602_60_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1602_60_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1602_60
    bool or_temp_result_1602_60_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_60_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1602_60_1_end;
        or_result_1602_60 = true;
        or_temp_result_1602_60_1 = true;
        or_event_1602_60_1_end: ;
        if (or_temp_result_1602_60_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1602_60) goto or_final_or_event_1602_60_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1602_60_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1602_60_0 || or_temp_result_1602_60_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1602_60_0; single_instance_1602_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_60_0 == NULL)
                    single_instance_1602_60_0 = new_obj;
            }
        }
        if (single_instance_1602_60_0 == NULL) {
            single_instance_1602_60_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1602_60_0->destroy();
        }
        FrameObject * single_instance_1602_60_1; single_instance_1602_60_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_60_1 == NULL)
                    single_instance_1602_60_1 = new_obj;
            }
        }
        if (single_instance_1602_60_1 == NULL) {
            single_instance_1602_60_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1602_60_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2546_instances(enemymeteorroller_2546_instances);
        // Problem objs: set([(2546, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2546, 2): 'extra_enemymeteorroller_2546_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2546, 2): 'extra_enemymeteorroller_2546_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1602_60_1_end: ;
}
void Frames::event_func_13355()
{
    // event 1640_60
    bool or_result_1640_60 = false;
    bool or_temp_result_1640_60_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1640_60_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1640_60_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1640_60_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1640_60_0_end;
        or_result_1640_60 = true;
        or_temp_result_1640_60_0 = true;
    }
    or_event_1640_60_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1640_60_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1640_60
    bool or_temp_result_1640_60_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1640_60_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1640_60_1_end;
        or_result_1640_60 = true;
        or_temp_result_1640_60_1 = true;
        or_event_1640_60_1_end: ;
        if (or_temp_result_1640_60_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1640_60) goto or_final_or_event_1640_60_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1640_60_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1640_60_0 || or_temp_result_1640_60_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        FrameObject * single_instance_1640_60_0; single_instance_1640_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1640_60_0 == NULL)
                    single_instance_1640_60_0 = new_obj;
            }
        }
        if (single_instance_1640_60_0 == NULL) {
            single_instance_1640_60_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1640_60_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (2886, 2): 'enemysaucerdebris_2886_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1640_60_1_end: ;
}
void Frames::event_func_13356()
{
    // event 1660_60
    bool or_result_1660_60 = false;
    bool or_temp_result_1660_60_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_60_0_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1660_60_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypelletizer_2429_instances, qualifier_7)) goto or_event_1660_60_0_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1660_60_0_end;
        or_result_1660_60 = true;
        or_temp_result_1660_60_0 = true;
    }
    or_event_1660_60_0_end: ;
    qualifier_7.clear_saved_selection();
    enemypelletizer_2429_instances.clear_saved_selection();
    if (or_temp_result_1660_60_0) {
        enemypelletizer_2429_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1660_60
    bool or_temp_result_1660_60_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_60_1_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1660_60_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemypelletizer_2429_instances, qualifier_8)) goto or_event_1660_60_1_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1660_60_1_end;
        or_result_1660_60 = true;
        or_temp_result_1660_60_1 = true;
    }
    or_event_1660_60_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1660_60_1) {
        enemypelletizer_2429_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1660_60
    bool or_temp_result_1660_60_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_60_2_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1660_60_2_end;
        or_result_1660_60 = true;
        or_temp_result_1660_60_2 = true;
        or_event_1660_60_2_end: ;
        if (or_temp_result_1660_60_2) {
            enemypelletizer_2429_instances.save_selection();
        }
        if (!or_result_1660_60) goto or_final_or_event_1660_60_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemypelletizer_2429_instances.empty_selection();
        if (or_temp_result_1660_60_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1660_60_0 || or_temp_result_1660_60_1 || or_temp_result_1660_60_2) {
            enemypelletizer_2429_instances.restore_selection();
        }
        if (or_temp_result_1660_60_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1660_60_0; single_instance_1660_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_60_0 == NULL)
                    single_instance_1660_60_0 = new_obj;
            }
        }
        if (single_instance_1660_60_0 == NULL) {
            single_instance_1660_60_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1660_60_0->destroy();
        }
        FrameObject * single_instance_1660_60_1; single_instance_1660_60_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_60_1 == NULL)
                    single_instance_1660_60_1 = new_obj;
            }
        }
        if (single_instance_1660_60_1 == NULL) {
            single_instance_1660_60_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1660_60_1->destroy();
        }
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_60();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (2429, 2): 'enemypelletizer_2429_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1660_60_2_end: ;
}
void Frames::event_func_13357()
{
    // event 1693_60
    {
        if (!(group_main_engine_1)) goto event_1693_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (0))) goto event_1693_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1693_60_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1693_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(true);
    }
    event_1693_60_end: ;
}
void Frames::event_func_13358()
{
    // event 1694_60
    {
        if (!(group_main_engine_1)) goto event_1694_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (1))) goto event_1694_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_x(((Active*)get_instance(brevonmechbackground_2638_instances))->get_x()+3);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_y(((Active*)get_instance(brevonmechbackground_2638_instances))->get_y()-2);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
    }
    event_1694_60_end: ;
}
void Frames::event_func_13359()
{
    // event 1695_60
    {
        if (!(group_main_engine_1)) goto event_1695_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (1))) goto event_1695_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (100))) goto event_1695_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(1, 0);
        FrameObject * single_instance_1695_60_0; single_instance_1695_60_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackground_2638_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectplasmaburst_3172(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1695_60_0 == NULL)
                    single_instance_1695_60_0 = new_obj;
            }
        }
        if (single_instance_1695_60_0 == NULL) {
            single_instance_1695_60_0 = add_object(create_effectplasmaburst_3172(0, 0), 0);
            single_instance_1695_60_0->destroy();
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
    }
    event_1695_60_end: ;
}
void Frames::event_func_13360()
{
    // event 1696_60
    {
        if (!(group_main_engine_1)) goto event_1696_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (2))) goto event_1696_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_x(((Active*)get_instance(brevonmechbackground_2638_instances))->get_x()+20);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
    }
    event_1696_60_end: ;
}
void Frames::event_func_13361()
{
    // event 1697_60
    {
        if (!(group_main_engine_1)) goto event_1697_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (2))) goto event_1697_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (60))) goto event_1697_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(false);
    }
    event_1697_60_end: ;
}
void Frames::event_func_13362()
{
    // event 1698_60
    {
        if (!(group_main_engine_1)) goto event_1698_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (12000))) goto event_1698_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) < (10))) goto event_1698_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->set_visible(false);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(0, 10);
        media.play_id(SOUND_ABSOLUTION_CHARGE_344, -1, 1);
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.set(1, 0);
    }
    event_1698_60_end: ;
}
void Frames::event_func_13363()
{
    // event 1699_60
    {
        if (!(group_main_engine_1)) goto event_1699_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (10))) goto event_1699_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) < (140))) goto event_1699_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
    }
    event_1699_60_end: ;
}
void Frames::event_func_13364()
{
    // event 1700_60
    {
        if (!(group_main_engine_1)) goto event_1700_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(0)) == (10))) goto event_1700_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)) > (30))) goto event_1700_60_end;
        if (!((((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)%MathHelper()%20) == (0))) goto event_1700_60_end;
        ((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.add(1, 1);
        brevonmechlaser_3379_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonmechlaser_3379(0, 0), 3);
            brevonmechlaser_3379_instances.add_back();
        }
        effectbrevonmechwarning_3380_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonmechwarning_3380(0, 0), 4);
            effectbrevonmechwarning_3380_instances.add_back();
        }
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-150);
            ((Active*)*it)->set_x(12000+((Active*)get_instance(brevonmechbackground_2638_instances))->alterables->values.get(1)*10);
            ((Active*)*it)->alterables->values.set(4, 210);
        }
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1700_60_end: ;
}
void Frames::event_func_13365()
{
    // event 1701_60
    {
        if (!(group_main_engine_1)) goto event_1701_60_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20));
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_y(), frame_top()+20));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    event_1701_60_end: ;
}
void Frames::event_func_13366()
{
    // event 1702_60
    {
        if (!(group_main_engine_1)) goto event_1702_60_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_top()))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1702_60_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1702_60_end: ;
}
void Frames::event_func_13367()
{
    // event 1703_60
    {
        if (!(group_main_engine_1)) goto event_1703_60_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1703_60_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1703_60_end: ;
}
void Frames::event_func_13368()
{
    // event 1704_60
    {
        if (!(group_main_engine_1)) goto event_1704_60_end;
        if (!((effectbrevonmechwarning_3380_instances.size()) > (brevonmechlaser_3379_instances.size()))) goto event_1704_60_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        FrameObject * single_instance_1704_60_0; single_instance_1704_60_0 = pick_random(effectbrevonmechwarning_3380_instances);
        if (single_instance_1704_60_0 == NULL) goto event_1704_60_end;
        ((Active*)((Active*)single_instance_1704_60_0))->destroy();
    }
    event_1704_60_end: ;
}
void Frames::event_func_13369()
{
    // event 1705_60
    {
        if (!(group_main_engine_1)) goto event_1705_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1705_60_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1705_60_end: ;
}
void Frames::event_func_13370()
{
    // event 1706_60
    {
        if (!(group_main_engine_1)) goto event_1706_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1706_60_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.01);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+3, 100));
        }
    }
    event_1706_60_end: ;
}
void Frames::event_func_13371()
{
    // event 1707_60
    {
        if (!(group_main_engine_1)) goto event_1707_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1336))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1707_60_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1707_60_end: ;
}
void Frames::event_func_13372()
{
    // event 1708_60
    {
        if (!(group_main_engine_1)) goto event_1708_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1336))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1708_60_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1708_60_end: ;
}
void Frames::event_func_13373()
{
    // event 1709_60
    {
        if (!(group_main_engine_1)) goto event_1709_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1709_60_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1709_60_end: ;
}
void Frames::event_func_13374()
{
    // event 1710_60
    {
        if (!(group_main_engine_1)) goto event_1710_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechlaser_3379_instances, playercharactersensor_400_instances)) goto event_1710_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1710_60_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1710_60_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, cos_deg(((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(6, sin_deg(((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(1)*-1);
    }
    event_1710_60_end: ;
}
void Frames::event_func_13375()
{
    // event 1711_60
    {
        if (!(group_main_engine_1)) goto event_1711_60_end;
        brevonmechlaser_3379_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(brevonmechlaser_3379_instances, qualifier_20)) goto event_1711_60_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1711_60_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1711_60_end: ;
}
void Frames::event_func_13376()
{
    // event 1712_60
    {
        if (!(group_main_engine_1)) goto event_1712_60_end;
        if (!((global_values->get(4)) < (2))) goto event_1712_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6040))) goto event_1712_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6200))) goto event_1712_60_end;
        global_values->set(4, 2);
        global_values->set(5, 6150);
        global_values->set(6, 96);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1712_60_end: ;
}
void Frames::event_func_13377()
{
    // event 1778_60
    {
        if (!(group_main_engine_1)) goto event_1778_60_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (2200))) goto event_1778_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1778_60_end;
        if (!((global_values->get(4)) < (2))) goto event_1778_60_end;
        if (once_condition_1778_60) goto event_1778_60_end;
        once_condition_1778_60 = true;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_chopper_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = true;
        }
    }
    event_1778_60_end: ;
}
void Frames::event_func_13378()
{
    // event 1779_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1779_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1779_60_end;
        if (once_condition_1779_60) goto event_1779_60_end;
        once_condition_1779_60 = true;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, frame_left()-200);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(6, 6);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->flags.enable(8);
        }
    }
    event_1779_60_end: ;
}
void Frames::event_func_13379()
{
    // event 1807_60
    bool or_result_1807_60 = false;
    bool or_temp_result_1807_60_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1807_60_0_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1807_60_0_end;
        or_result_1807_60 = true;
        or_temp_result_1807_60_0 = true;
    }
    or_event_1807_60_0_end: ;
    bosschopper_2341_instances.clear_saved_selection();
    if (or_temp_result_1807_60_0) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1807_60
    bool or_temp_result_1807_60_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1807_60_1_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1807_60_1_end;
        if (!(test_obstacle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_x(), ((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_box_index(3)+32))) goto or_event_1807_60_1_end;
        or_result_1807_60 = true;
        or_temp_result_1807_60_1 = true;
        or_event_1807_60_1_end: ;
        if (or_temp_result_1807_60_1) {
            bosschopper_2341_instances.save_selection();
        }
        if (!or_result_1807_60) goto or_final_or_event_1807_60_1_end;
        bosschopper_2341_instances.clear_selection();
        if (or_temp_result_1807_60_0 || or_temp_result_1807_60_1) {
            bosschopper_2341_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 3);
        }
    }
    or_final_or_event_1807_60_1_end: ;
}
void Frames::event_func_13380()
{
    // event 1808_60
    bool or_result_1808_60 = false;
    bool or_temp_result_1808_60_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1808_60_0_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1808_60_0_end;
        or_result_1808_60 = true;
        or_temp_result_1808_60_0 = true;
    }
    or_event_1808_60_0_end: ;
    bosschopper_2341_instances.clear_saved_selection();
    if (or_temp_result_1808_60_0) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1808_60
    bool or_temp_result_1808_60_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1808_60_1_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1808_60_1_end;
        or_result_1808_60 = true;
        or_temp_result_1808_60_1 = true;
    }
    or_event_1808_60_1_end: ;
    if (or_temp_result_1808_60_1) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1808_60
    bool or_temp_result_1808_60_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1808_60_2_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (60))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1808_60_2_end;
        or_result_1808_60 = true;
        or_temp_result_1808_60_2 = true;
    }
    or_event_1808_60_2_end: ;
    if (or_temp_result_1808_60_2) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1808_60
    bool or_temp_result_1808_60_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1808_60_3_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1808_60_3_end;
        or_result_1808_60 = true;
        or_temp_result_1808_60_3 = true;
    }
    or_event_1808_60_3_end: ;
    if (or_temp_result_1808_60_3) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1808_60
    bool or_temp_result_1808_60_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1808_60_4_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (100))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1808_60_4_end;
        or_result_1808_60 = true;
        or_temp_result_1808_60_4 = true;
        or_event_1808_60_4_end: ;
        if (or_temp_result_1808_60_4) {
            bosschopper_2341_instances.save_selection();
        }
        if (!or_result_1808_60) goto or_final_or_event_1808_60_4_end;
        bosschopper_2341_instances.empty_selection();
        if (or_temp_result_1808_60_0 || or_temp_result_1808_60_1 || or_temp_result_1808_60_2 || or_temp_result_1808_60_3 || or_temp_result_1808_60_4) {
            bosschopper_2341_instances.restore_selection();
        }
        FrameObject * single_instance_1808_60_0; single_instance_1808_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschopper_2341_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1139(parent->x + 0, parent->y + 24), parent->layer);
                if (single_instance_1808_60_0 == NULL)
                    single_instance_1808_60_0 = new_obj;
            }
        }
        if (single_instance_1808_60_0 == NULL) {
            single_instance_1808_60_0 = add_object(create_minibosstreddbomb_1139(0, 0), 0);
            single_instance_1808_60_0->destroy();
        }
        ((Active*)((Active*)single_instance_1808_60_0))->move_back();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    or_final_or_event_1808_60_4_end: ;
}
void Frames::event_func_13381()
{
    // event 1813_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1813_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1813_60_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1813_60_end: ;
}
void Frames::event_func_13382()
{
    // event 1823_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1823_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1823_60_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(-7, get_min(((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(12)*0.3, 12)));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, -7));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1823_60_end: ;
}
void Frames::event_func_13383()
{
    // event 1824_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1824_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (50))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1824_60_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1824_60_end: ;
}
void Frames::event_func_13384()
{
    // event 1825_60
    bool or_result_1825_60 = false;
    bool or_temp_result_1825_60_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1825_60_0_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1825_60_0_end;
        or_result_1825_60 = true;
        or_temp_result_1825_60_0 = true;
    }
    or_event_1825_60_0_end: ;
    bosschopper_2341_instances.clear_saved_selection();
    if (or_temp_result_1825_60_0) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1825_60
    bool or_temp_result_1825_60_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1825_60_1_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (120))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1825_60_1_end;
        or_result_1825_60 = true;
        or_temp_result_1825_60_1 = true;
        or_event_1825_60_1_end: ;
        if (or_temp_result_1825_60_1) {
            bosschopper_2341_instances.save_selection();
        }
        if (!or_result_1825_60) goto or_final_or_event_1825_60_1_end;
        bosschopper_2341_instances.empty_selection();
        if (or_temp_result_1825_60_0 || or_temp_result_1825_60_1) {
            bosschopper_2341_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    or_final_or_event_1825_60_1_end: ;
}
void Frames::event_func_13385()
{
    // event 1826_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1826_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (120))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1826_60_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(9);
        }
    }
    event_1826_60_end: ;
}
void Frames::event_func_13386()
{
    // event 1827_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1827_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(9))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1827_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1827_60_end;
        if (once_condition_1827_60) goto event_1827_60_end;
        once_condition_1827_60 = true;
        media.play(str_data_voices_eng_li_lilac_awesome_ogg_212, 29-1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 22)), 2, 22);
    }
    event_1827_60_end: ;
}
