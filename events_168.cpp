#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_1_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_59();
}
void Frames::loop_wrapper_play_music_6_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_59()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, minibosstreddbomb_1139_instances, 1073741824, 1, (EventFunction)&Frames::col_2_22);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1225_instances, 8, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(qualifier_7, enemyrock_674_instances, 16777216, 2, (EventFunction)&Frames::col_0_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 2, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(playerreflect_464_instances, enemyrock_674_instances, 4, 4, (EventFunction)&Frames::col_18_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 8, 4, (EventFunction)&Frames::col_19_25);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 16, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 1048576, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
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
void Frames::event_func_13268()
{
    // event 537_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_537_59_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_537_59_end;
        FrameObject * single_instance_537_59_0; single_instance_537_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_537_59_0 == NULL)
                    single_instance_537_59_0 = new_obj;
            }
        }
        if (single_instance_537_59_0 == NULL) {
            single_instance_537_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_537_59_0->destroy();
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
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_537_59_end: ;
}
void Frames::event_func_13269()
{
    // event 554_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_59_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_554_59_end;
        FrameObject * single_instance_554_59_0; single_instance_554_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_554_59_0 == NULL)
                    single_instance_554_59_0 = new_obj;
            }
        }
        if (single_instance_554_59_0 == NULL) {
            single_instance_554_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_554_59_0->destroy();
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
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_554_59_end: ;
}
void Frames::event_func_13270()
{
    // event 688_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_688_59_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_688_59_end;
        FrameObject * single_instance_688_59_0; single_instance_688_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_688_59_0 == NULL)
                    single_instance_688_59_0 = new_obj;
            }
        }
        if (single_instance_688_59_0 == NULL) {
            single_instance_688_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_688_59_0->destroy();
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
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_688_59_end: ;
}
void Frames::event_func_13271()
{
    // event 1408_59
    {
        if (!(group_main_engine_1)) goto event_1408_59_end;
        gimmicksnowspiremask_3372_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2)-90, 0);
        }
        bgsolarpanel_3335_instances.clear_selection();
        for (ObjectIterator it(bgsolarpanel_3335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1408_59_end: ;
}
void Frames::event_func_13272()
{
    // event 1409_59
    {
        if (!(group_main_engine_1)) goto event_1409_59_end;
        gimmicksnowspiremask_3372_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-200))) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3372_instances.has_selection()) goto event_1409_59_end;
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1409_59_end: ;
}
void Frames::event_func_13273()
{
    // event 1410_59
    {
        if (!(group_main_engine_1)) goto event_1410_59_end;
        gimmicksnowspiremask_3372_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(gimmicksnowspiremask_3372_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3372_instances.has_selection()) goto event_1410_59_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1410_59_end: ;
}
void Frames::event_func_13274()
{
    // event 1411_59
    {
        if (!(group_main_engine_1)) goto event_1411_59_end;
        gimmicksnowspiremask_3372_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(gimmicksnowspiremask_3372_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3372_instances.has_selection()) goto event_1411_59_end;
        if (!(!media.is_sample_playing(SOUND_RUMBLEDEEP_110))) goto event_1411_59_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1411_59_end: ;
}
void Frames::event_func_13275()
{
    // event 1412_59
    {
        if (!(group_main_engine_1)) goto event_1412_59_end;
        gimmicksnowspiremask_3372_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(gimmicksnowspiremask_3372_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3372_instances.has_selection()) goto event_1412_59_end;
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1.5);
        }
    }
    event_1412_59_end: ;
}
void Frames::event_func_13276()
{
    // event 1413_59
    {
        if (!(group_main_engine_1)) goto event_1413_59_end;
        gimmicksnowspire_3334_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspire_3334_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmicksnowspiremask_3372_instances, it.current_index));
            if (parent == NULL) goto pos_end_1413_59_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1413_59_0: ;
        }
        for (ObjectIterator it(gimmicksnowspire_3334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicksnowspiremask_3372_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1413_59_end: ;
}
void Frames::event_func_13277()
{
    // event 1415_59
    {
        if (!(group_main_engine_1)) goto event_1415_59_end;
        if (!((((Active*)get_instance(objectteleblock_3327_instances, default_active_instance))->layer->index+1) >= (((Active*)get_instance(objectteleblockmask_3371_instances, default_active_instance))->layer->index+1-1))) goto event_1415_59_end;
        objectteleblock_3327_instances.clear_selection();
        for (ObjectIterator it(objectteleblock_3327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->layer->index+1-1-1);
        }
    }
    event_1415_59_end: ;
}
void Frames::event_func_13278()
{
    // event 1416_59
    {
        if (!(group_main_engine_1)) goto event_1416_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1416_59_end;
        if (once_condition_1416_59) goto event_1416_59_end;
        once_condition_1416_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -15);
        }
    }
    event_1416_59_end: ;
}
void Frames::event_func_13279()
{
    // event 1417_59
    {
        if (!(group_main_engine_1)) goto event_1417_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1417_59_end;
        if (once_condition_1417_59) goto event_1417_59_end;
        once_condition_1417_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -30);
        }
    }
    event_1417_59_end: ;
}
void Frames::event_func_13280()
{
    // event 1418_59
    {
        if (!(group_main_engine_1)) goto event_1418_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (6))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1418_59_end;
        if (once_condition_1418_59) goto event_1418_59_end;
        once_condition_1418_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45);
        }
    }
    event_1418_59_end: ;
}
void Frames::event_func_13281()
{
    // event 1419_59
    {
        if (!(group_main_engine_1)) goto event_1419_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1419_59_end;
        if (once_condition_1419_59) goto event_1419_59_end;
        once_condition_1419_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -30);
        }
    }
    event_1419_59_end: ;
}
void Frames::event_func_13282()
{
    // event 1420_59
    {
        if (!(group_main_engine_1)) goto event_1420_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1420_59_end;
        if (once_condition_1420_59) goto event_1420_59_end;
        once_condition_1420_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -15);
        }
    }
    event_1420_59_end: ;
}
void Frames::event_func_13283()
{
    // event 1421_59
    {
        if (!(group_main_engine_1)) goto event_1421_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (30))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1421_59_end;
        if (once_condition_1421_59) goto event_1421_59_end;
        once_condition_1421_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1421_59_end: ;
}
void Frames::event_func_13284()
{
    // event 1422_59
    {
        if (!(group_main_engine_1)) goto event_1422_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (31))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1422_59_end;
        if (once_condition_1422_59) goto event_1422_59_end;
        once_condition_1422_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1422_59_end: ;
}
void Frames::event_func_13285()
{
    // event 1423_59
    {
        if (!(group_main_engine_1)) goto event_1423_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (35))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1423_59_end;
        if (once_condition_1423_59) goto event_1423_59_end;
        once_condition_1423_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 45);
        }
    }
    event_1423_59_end: ;
}
void Frames::event_func_13286()
{
    // event 1424_59
    {
        if (!(group_main_engine_1)) goto event_1424_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (36))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1424_59_end;
        if (once_condition_1424_59) goto event_1424_59_end;
        once_condition_1424_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1424_59_end: ;
}
void Frames::event_func_13287()
{
    // event 1425_59
    {
        if (!(group_main_engine_1)) goto event_1425_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (37))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1425_59_end;
        if (once_condition_1425_59) goto event_1425_59_end;
        once_condition_1425_59 = true;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1425_59_end: ;
}
void Frames::event_func_13288()
{
    // event 1426_59
    {
        if (!(group_main_engine_1)) goto event_1426_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1426_59_end: ;
}
void Frames::event_func_13289()
{
    // event 1427_59
    {
        if (!(group_main_engine_1)) goto event_1427_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+150))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1427_59_end;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
    }
    event_1427_59_end: ;
}
void Frames::event_func_13290()
{
    // event 1428_59
    {
        if (!(group_main_engine_1)) goto event_1428_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1428_59_end;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 20);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%360);
        }
    }
    event_1428_59_end: ;
}
void Frames::event_func_13291()
{
    // event 1429_59
    {
        if (!(group_main_engine_1)) goto event_1429_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (320))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1429_59_end;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(2, 20);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1429_59_end: ;
}
void Frames::event_func_13292()
{
    // event 1430_59
    {
        if (!(group_main_engine_1)) goto event_1430_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3371_instances.has_selection()) goto event_1430_59_end;
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectteleblockmask_3371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + -24, parent->y + -24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 24, parent->y + -24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 24, parent->y + 24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + -24, parent->y + 24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1430_59_end: ;
}
void Frames::event_func_13293()
{
    // event 1431_59
    {
        if (!(group_main_engine_1)) goto event_1431_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        objectteleblock_3327_instances.clear_selection();
        for (ObjectIterator it(objectteleblock_3327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(3)*10*(((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(2)*0.0025), 0);
            ((Active*)*it)->set_x(((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(objectteleblockmask_3371_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        }
    }
    event_1431_59_end: ;
}
void Frames::event_func_13294()
{
    // event 1432_59
    {
        if (!(group_main_engine_1)) goto event_1432_59_end;
        objectteleblock_3327_instances.clear_selection();
        for (ObjectIterator it(objectteleblock_3327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (320))) { it.deselect(); continue; }
        }
        if (!objectteleblock_3327_instances.has_selection()) goto event_1432_59_end;
        for (ObjectIterator it(objectteleblock_3327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1432_59_end: ;
}
void Frames::event_func_13295()
{
    // event 1433_59
    {
        if (!(group_main_engine_1)) goto event_1433_59_end;
        player_406_instances.clear_selection();
        gimmickspiralslidestart_3373_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickspiralslidestart_3373_instances)) goto event_1433_59_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) >= (((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->get_y()))) goto event_1433_59_end;
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickspiralslidestart_3373_instances.has_selection()) goto event_1433_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1433_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1433_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1433_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (-3))) goto event_1433_59_end;
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 96);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.7, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*0.7));
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1433_59_end: ;
}
void Frames::event_func_13296()
{
    // event 1434_59
    {
        if (!(group_main_engine_1)) goto event_1434_59_end;
        gimmickspiralslidestart_3373_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickspiralslidestart_3373_instances.has_selection()) goto event_1434_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (96))) goto event_1434_59_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->alterables->values.get(1)*2.5)*24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->get_y()+((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->alterables->values.get(1));
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->alterables->values.get(3)*1.2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->alterables->values.get(3)*5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 10));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, default_active_instance))->alterables->values.get(3)*5);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3373_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
    }
    event_1434_59_end: ;
}
void Frames::event_func_13297()
{
    // event 1435_59
    {
        if (!(group_main_engine_1)) goto event_1435_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (96))) goto event_1435_59_end;
        player_406_instances.clear_selection();
        gimmickspiralslideend_3374_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickspiralslideend_3374_instances)) goto event_1435_59_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) >= (((Active*)get_single(gimmickspiralslideend_3374_instances, default_active_instance))->get_y()))) goto event_1435_59_end;
        gimmickspiralslidestart_3373_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickspiralslideend_3374_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_1435_59_end: ;
}
void Frames::event_func_13298()
{
    // event 1436_59
    {
        if (!(group_main_engine_1)) goto event_1436_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (96))) goto event_1436_59_end;
        ((Counter*)get_instance(slidecheck_3375_instances))->add(1);
    }
    event_1436_59_end: ;
}
void Frames::event_func_13299()
{
    // event 1437_59
    {
        if (!(group_main_engine_1)) goto event_1437_59_end;
        gimmickspiralslidestart_3373_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickspiralslidestart_3373_instances.has_selection()) goto event_1437_59_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->flags.enable(14);
        ((Counter*)get_instance(slidecheck_3375_instances))->set(0);
    }
    event_1437_59_end: ;
}
void Frames::event_func_13300()
{
    // event 1438_59
    {
        if (!(group_main_engine_1)) goto event_1438_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (96))) goto event_1438_59_end;
        if (!((((Counter*)get_instance(slidecheck_3375_instances))->value) > (3))) goto event_1438_59_end;
        gimmickspiralslidestart_3373_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_1438_59_end: ;
}
void Frames::event_func_13301()
{
    // event 1440_59
    {
        if (!(group_main_engine_1)) goto event_1440_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(5))*128);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-cos_deg(((Active*)*it)->alterables->values.get(5))*128);
        }
    }
    event_1440_59_end: ;
}
void Frames::event_func_13302()
{
    // event 1441_59
    {
        if (!(group_main_engine_1)) goto event_1441_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1441_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1441_59_end: ;
}
void Frames::event_func_13303()
{
    // event 1442_59
    {
        if (!(group_main_engine_1)) goto event_1442_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1442_59_end;
        if (!((((Active*)get_single(gimmicksnakedrill_3336_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%2) == (1))) goto event_1442_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.sub(5, (9-((Active*)*it)->alterables->values.get(6))*40+180);
        }
    }
    event_1442_59_end: ;
}
void Frames::event_func_13304()
{
    // event 1443_59
    {
        if (!(group_main_engine_1)) goto event_1443_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1443_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 3);
            ((Active*)*it)->set_angle(180-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1443_59_end: ;
}
void Frames::event_func_13305()
{
    // event 1444_59
    {
        if (!(group_main_engine_1)) goto event_1444_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1444_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->set_angle(180-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1444_59_end: ;
}
void Frames::event_func_13306()
{
    // event 1445_59
    {
        if (!(group_main_engine_1)) goto event_1445_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1445_59_end;
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1445_59_end: ;
}
void Frames::event_func_13307()
{
    // event 1446_59
    {
        if (!(group_main_engine_1)) goto event_1446_59_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1446_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1446_59_end;
        FrameObject * single_instance_1446_59_0; single_instance_1446_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmicksnakedrill_3336_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1446_59_0 == NULL)
                    single_instance_1446_59_0 = new_obj;
            }
        }
        if (single_instance_1446_59_0 == NULL) {
            single_instance_1446_59_0 = add_object(create_enemyrock_1222(0, 0), 0);
            single_instance_1446_59_0->destroy();
        }
        ((Active*)((Active*)single_instance_1446_59_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1446_59_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1446_59_0))->get_movement()->set_speed(((Active*)single_instance_1446_59_0)->get_movement()->get_speed()-10+randrange_event(20));
        ((Active*)((Active*)single_instance_1446_59_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1446_59_0))->set_y(((Active*)get_single(gimmicksnakedrill_3336_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_1446_59_0))->set_x(((Active*)get_single(gimmicksnakedrill_3336_instances, default_active_instance))->alterables->values.get(3)-128-32+randrange_event(65));
        ((Active*)((Active*)single_instance_1446_59_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1446_59_end: ;
}
void Frames::event_func_13308()
{
    // event 1447_59
    {
        if (!(group_main_engine_1)) goto event_1447_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1447_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1447_59_end: ;
}
void Frames::event_func_13309()
{
    // event 1448_59
    {
        if (!(group_main_engine_1)) goto event_1448_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1448_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1448_59_end: ;
}
void Frames::event_func_13310()
{
    // event 1449_59
    {
        if (!(group_main_engine_1)) goto event_1449_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1449_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1449_59_end: ;
}
void Frames::event_func_13311()
{
    // event 1450_59
    {
        if (!(group_main_engine_1)) goto event_1450_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1450_59_end;
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1450_59_end: ;
}
void Frames::event_func_13312()
{
    // event 1451_59
    {
        if (!(group_main_engine_1)) goto event_1451_59_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1451_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1451_59_end;
        FrameObject * single_instance_1451_59_0; single_instance_1451_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmicksnakedrill_3336_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1451_59_0 == NULL)
                    single_instance_1451_59_0 = new_obj;
            }
        }
        if (single_instance_1451_59_0 == NULL) {
            single_instance_1451_59_0 = add_object(create_enemyrock_1222(0, 0), 0);
            single_instance_1451_59_0->destroy();
        }
        ((Active*)((Active*)single_instance_1451_59_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1451_59_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1451_59_0))->get_movement()->set_speed(((Active*)single_instance_1451_59_0)->get_movement()->get_speed()-10+randrange_event(20));
        ((Active*)((Active*)single_instance_1451_59_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1451_59_0))->set_y(((Active*)get_single(gimmicksnakedrill_3336_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_1451_59_0))->set_x(((Active*)get_single(gimmicksnakedrill_3336_instances, default_active_instance))->alterables->values.get(3)+128-32+randrange_event(65));
        ((Active*)((Active*)single_instance_1451_59_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1451_59_end: ;
}
void Frames::event_func_13313()
{
    // event 1452_59
    {
        if (!(group_main_engine_1)) goto event_1452_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (540))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3336_instances.has_selection()) goto event_1452_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1452_59_end: ;
}
void Frames::event_func_13314()
{
    // event 1546_59
    bool or_result_1546_59 = false;
    bool or_temp_result_1546_59_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1546_59_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1546_59_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1546_59_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1546_59_0_end;
        or_result_1546_59 = true;
        or_temp_result_1546_59_0 = true;
    }
    or_event_1546_59_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1546_59_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1546_59
    bool or_temp_result_1546_59_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1546_59_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1546_59_1_end;
        or_result_1546_59 = true;
        or_temp_result_1546_59_1 = true;
        or_event_1546_59_1_end: ;
        if (or_temp_result_1546_59_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1546_59) goto or_final_or_event_1546_59_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1546_59_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1546_59_0 || or_temp_result_1546_59_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1546_59_0; single_instance_1546_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1546_59_0 == NULL)
                    single_instance_1546_59_0 = new_obj;
            }
        }
        if (single_instance_1546_59_0 == NULL) {
            single_instance_1546_59_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1546_59_0->destroy();
        }
        FrameObject * single_instance_1546_59_1; single_instance_1546_59_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1546_59_1 == NULL)
                    single_instance_1546_59_1 = new_obj;
            }
        }
        if (single_instance_1546_59_1 == NULL) {
            single_instance_1546_59_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1546_59_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1546_59_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1546_59_1_end: ;
}
void Frames::event_func_13315()
{
    // event 1571_59
    bool or_result_1571_59 = false;
    bool or_temp_result_1571_59_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_59_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1571_59_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1571_59_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1571_59_0_end;
        or_result_1571_59 = true;
        or_temp_result_1571_59_0 = true;
    }
    or_event_1571_59_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1571_59_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1571_59
    bool or_temp_result_1571_59_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_59_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1571_59_1_end;
        or_result_1571_59 = true;
        or_temp_result_1571_59_1 = true;
        or_event_1571_59_1_end: ;
        if (or_temp_result_1571_59_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1571_59) goto or_final_or_event_1571_59_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1571_59_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1571_59_0 || or_temp_result_1571_59_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1571_59_0; single_instance_1571_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1571_59_0 == NULL)
                    single_instance_1571_59_0 = new_obj;
            }
        }
        if (single_instance_1571_59_0 == NULL) {
            single_instance_1571_59_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1571_59_0->destroy();
        }
        FrameObject * single_instance_1571_59_1; single_instance_1571_59_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1571_59_1 == NULL)
                    single_instance_1571_59_1 = new_obj;
            }
        }
        if (single_instance_1571_59_1 == NULL) {
            single_instance_1571_59_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1571_59_1->destroy();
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
                loop_spawndebris_59();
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
    or_final_or_event_1571_59_1_end: ;
}
void Frames::event_func_13316()
{
    // event 1609_59
    bool or_result_1609_59 = false;
    bool or_temp_result_1609_59_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1609_59_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1609_59_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1609_59_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1609_59_0_end;
        or_result_1609_59 = true;
        or_temp_result_1609_59_0 = true;
    }
    or_event_1609_59_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1609_59_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1609_59
    bool or_temp_result_1609_59_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1609_59_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1609_59_1_end;
        or_result_1609_59 = true;
        or_temp_result_1609_59_1 = true;
        or_event_1609_59_1_end: ;
        if (or_temp_result_1609_59_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1609_59) goto or_final_or_event_1609_59_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1609_59_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1609_59_0 || or_temp_result_1609_59_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        FrameObject * single_instance_1609_59_0; single_instance_1609_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1609_59_0 == NULL)
                    single_instance_1609_59_0 = new_obj;
            }
        }
        if (single_instance_1609_59_0 == NULL) {
            single_instance_1609_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1609_59_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (2886, 2): 'enemysaucerdebris_2886_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1609_59_1_end: ;
}
void Frames::event_func_13317()
{
    // event 1630_59
    {
        if (!(group_main_engine_1)) goto event_1630_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1630_59_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1630_59_end: ;
}
void Frames::event_func_13318()
{
    // event 1640_59
    {
        if (!(group_main_engine_1)) goto event_1640_59_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1640_59_end;
        SavedSelection extra_objectdigspot_751_instances(objectdigspot_751_instances);
        // Problem objs: set([(751, 2)])
        {
            loop_dig_crystals_running = true;
            int times = int(5);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {(751, 2): 'extra_objectdigspot_751_instances'}
        // {(751, 2): 'extra_objectdigspot_751_instances'}
        for (SavedIterator it(extra_objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (SavedIterator p_it(extra_objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1640_59_end: ;
}
void Frames::event_func_13319()
{
    // event 1643_59
    {
        if (!(group_main_engine_1)) goto event_1643_59_end;
        if (!((global_values->get(4)) < (2))) goto event_1643_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4438))) goto event_1643_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4538))) goto event_1643_59_end;
        global_values->set(4, 2);
        global_values->set(5, 4438);
        global_values->set(6, 900);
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
    event_1643_59_end: ;
}
void Frames::event_func_13320()
{
    // event 1644_59
    {
        if (!(group_main_engine_1)) goto event_1644_59_end;
        if (!((global_values->get(4)) < (3))) goto event_1644_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (9400))) goto event_1644_59_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (9500))) goto event_1644_59_end;
        global_values->set(4, 3);
        global_values->set(5, 9458);
        global_values->set(6, 620);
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
    event_1644_59_end: ;
}
void Frames::event_func_13321()
{
    // event 1915_59
    {
        if (!(group_pause_1)) goto event_1915_59_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1915_59_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1915_59_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1915_59_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1915_59_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        customtile19_3957_instances.clear_selection();
        layer0loop3_1981_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        pushableblock1_548_instances.clear_selection();
        bossgate_2003_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        levelthcollapsingplatform_3289_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        bossdoor_3316_instances.clear_selection();
        tbpipeloop2_2929_instances.clear_selection();
        pllayer01_3083_instances.clear_selection();
        gimmickconveyorbeltleft3_2951_instances.clear_selection();
        levelelectriccrusher_3680_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        scrollingfloor_2146_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        customtile25_3963_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        layer0loop4_2070_instances.clear_selection();
        fdrotatingbarrier_3713_instances.clear_selection();
        gimmickdrillplatform_1627_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        objectbiglift_3714_instances.clear_selection();
        layer0block_1997_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        levelhideoutplatform1_3282_instances.clear_selection();
        hazardspikesup2_4050_instances.clear_selection();
        largecolumn_1985_instances.clear_selection();
        sbloop7_2399_instances.clear_selection();
        bossclawbase_1517_instances.clear_selection();
        gimmickchainwalldown_2417_instances.clear_selection();
        gimmickrotatingpipebase_821_instances.clear_selection();
        customtile27_3965_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        gimmickconveyorbeltleft2_2950_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        gimmicklanternbridge7_1857_instances.clear_selection();
        active_1520_instances.clear_selection();
        levellayer02_1362_instances.clear_selection();
        customtile3_3941_instances.clear_selection();
        active3_2397_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        levelscrollingplatform1_2787_instances.clear_selection();
        pllayer02_3084_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        sbloop2_2335_instances.clear_selection();
        objectswitchblock1_3464_instances.clear_selection();
        tbpipeloop5_2930_instances.clear_selection();
        hazardfloortrap_2873_instances.clear_selection();
        gimmickconveyorbeltleft_2949_instances.clear_selection();
        levelballtunnel1_1157_instances.clear_selection();
        rmalternatepath2_1503_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        lightstonedoor1_1709_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        gimmicklanternbridge1_1851_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        jcloop3_2573_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        hazardspikesright2_4051_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        bosscrystalspire_2418_instances.clear_selection();
        airlock4_3594_instances.clear_selection();
        customtile15_3953_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        fdlooplayer02_3781_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        gimmickmovingpillar2_1532_instances.clear_selection();
        gimmicklanternbridge6_1856_instances.clear_selection();
        fdlooplayer04_3787_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        customtile16_3954_instances.clear_selection();
        customtile24_3962_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        levelcrusher1_849_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        jcloop1_2570_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        levelminetrackswitch_1537_instances.clear_selection();
        fdlooplayer03_3779_instances.clear_selection();
        digspothole_1310_instances.clear_selection();
        lightstonedoor2_1710_instances.clear_selection();
        bgloop2_3456_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        layer0loop_1866_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        tbpipeloop9_2948_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyextractorbase_1300_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1915_59_end: ;
}
void Frames::event_func_13322()
{
    // event 1916_59
    bool or_result_1916_59 = false;
    bool or_temp_result_1916_59_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1916_59_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1916_59_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1916_59_0_end;
        or_result_1916_59 = true;
        or_temp_result_1916_59_0 = true;
    }
    or_event_1916_59_0_end: ;
    // event 1916_59
    bool or_temp_result_1916_59_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1916_59_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1916_59_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1916_59_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1916_59_1_end;
        or_result_1916_59 = true;
        or_temp_result_1916_59_1 = true;
        or_event_1916_59_1_end: ;
        if (!or_result_1916_59) goto or_final_or_event_1916_59_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        customtile19_3957_instances.clear_selection();
        layer0loop3_1981_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        pushableblock1_548_instances.clear_selection();
        bossgate_2003_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        levelthcollapsingplatform_3289_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        bossdoor_3316_instances.clear_selection();
        tbpipeloop2_2929_instances.clear_selection();
        pllayer01_3083_instances.clear_selection();
        gimmickconveyorbeltleft3_2951_instances.clear_selection();
        levelelectriccrusher_3680_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        scrollingfloor_2146_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        customtile25_3963_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        layer0loop4_2070_instances.clear_selection();
        fdrotatingbarrier_3713_instances.clear_selection();
        gimmickdrillplatform_1627_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        objectbiglift_3714_instances.clear_selection();
        layer0block_1997_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        levelhideoutplatform1_3282_instances.clear_selection();
        hazardspikesup2_4050_instances.clear_selection();
        largecolumn_1985_instances.clear_selection();
        sbloop7_2399_instances.clear_selection();
        bossclawbase_1517_instances.clear_selection();
        gimmickchainwalldown_2417_instances.clear_selection();
        gimmickrotatingpipebase_821_instances.clear_selection();
        customtile27_3965_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        gimmickconveyorbeltleft2_2950_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        gimmicklanternbridge7_1857_instances.clear_selection();
        active_1520_instances.clear_selection();
        levellayer02_1362_instances.clear_selection();
        customtile3_3941_instances.clear_selection();
        active3_2397_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        levelscrollingplatform1_2787_instances.clear_selection();
        pllayer02_3084_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        sbloop2_2335_instances.clear_selection();
        objectswitchblock1_3464_instances.clear_selection();
        tbpipeloop5_2930_instances.clear_selection();
        hazardfloortrap_2873_instances.clear_selection();
        gimmickconveyorbeltleft_2949_instances.clear_selection();
        levelballtunnel1_1157_instances.clear_selection();
        rmalternatepath2_1503_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        lightstonedoor1_1709_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        gimmicklanternbridge1_1851_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        jcloop3_2573_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        hazardspikesright2_4051_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        bosscrystalspire_2418_instances.clear_selection();
        airlock4_3594_instances.clear_selection();
        customtile15_3953_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        fdlooplayer02_3781_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        gimmickmovingpillar2_1532_instances.clear_selection();
        gimmicklanternbridge6_1856_instances.clear_selection();
        fdlooplayer04_3787_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        customtile16_3954_instances.clear_selection();
        customtile24_3962_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        levelcrusher1_849_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        jcloop1_2570_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        levelminetrackswitch_1537_instances.clear_selection();
        fdlooplayer03_3779_instances.clear_selection();
        digspothole_1310_instances.clear_selection();
        lightstonedoor2_1710_instances.clear_selection();
        bgloop2_3456_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        layer0loop_1866_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        tbpipeloop9_2948_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyextractorbase_1300_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1916_59_1_end: ;
}
void Frames::handle_frame_60_events()
{
    test_collisions_59();
    event_func_1769();
    event_func_1802();
    event_func_1819();
    event_func_1856();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1957();
    event_func_1987();
    event_func_1988();
    event_func_1989();
    event_func_2081();
    event_func_2254();
    event_func_2294();
    event_func_2395();
    event_func_2399();
    event_func_4041();
    event_func_5506();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1472();
    event_func_1473();
    event_func_1474();
    event_func_1475();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
    event_func_1481();
    event_func_1482();
    event_func_1483();
    event_func_1484();
    event_func_1485();
    event_func_1486();
    event_func_1487();
    event_func_1488();
    event_func_1489();
    event_func_1490();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_1494();
    event_func_1495();
    event_func_1496();
    event_func_1497();
    event_func_1498();
    event_func_1499();
    event_func_1500();
    event_func_1501();
    event_func_1502();
    event_func_1503();
    event_func_1504();
    event_func_1505();
    event_func_1506();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1507();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1508();
    event_func_1509();
    event_func_1510();
    event_func_1511();
    event_func_1512();
    event_func_1513();
    event_func_1514();
    event_func_1515();
    event_func_1516();
    event_func_1517();
    event_func_1518();
    event_func_1519();
    event_func_1520();
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_1526();
    event_func_1527();
    event_func_1528();
    event_func_1529();
    event_func_1530();
    event_func_1531();
    event_func_1532();
    event_func_1533();
    event_func_1534();
    event_func_1535();
    event_func_1536();
    event_func_1537();
    event_func_1538();
    event_func_1539();
    event_func_1540();
    event_func_1541();
    event_func_1542();
    event_func_1543();
    event_func_1544();
    event_func_1545();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3857();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_1551();
    event_func_1552();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1553();
    event_func_1554();
    event_func_1555();
    event_func_1556();
    event_func_1557();
    event_func_1558();
    event_func_1559();
    event_func_1560();
    event_func_1561();
    event_func_1562();
    event_func_1563();
    event_func_1564();
    event_func_1565();
    event_func_1566();
    event_func_1567();
    event_func_1568();
    event_func_1569();
    event_func_1570();
    event_func_1571();
    event_func_1572();
    event_func_1573();
    event_func_1574();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_1594();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_1695();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1721();
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1800();
    event_func_1801();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1818();
    event_func_1820();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_1822();
    event_func_1823();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1825();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_1855();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_4149();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_13268();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_13269();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    event_func_1907();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_1925();
    event_func_1926();
    event_func_1927();
    event_func_1928();
    event_func_1929();
    event_func_1930();
    event_func_1931();
    event_func_1932();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1958();
    event_func_1959();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_1961();
    event_func_1962();
    event_func_1963();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_1972();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    event_func_1990();
    event_func_1991();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    event_func_2010();
    event_func_2011();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_13270();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2063();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2064();
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2070();
    event_func_2071();
    event_func_2072();
    event_func_2073();
    event_func_2074();
    event_func_2075();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2082();
    event_func_2083();
    event_func_2084();
    event_func_2085();
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2091();
    event_func_2092();
    event_func_2093();
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2968();
    event_func_2149();
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2969();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2973();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    event_func_2191();
    event_func_2192();
    event_func_2193();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2194();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2210();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    event_func_2217();
    event_func_2218();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
    event_func_2229();
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2253();
    event_func_2255();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_1251();
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    event_func_2324();
    event_func_2325();
    event_func_2326();
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2429();
    event_func_2430();
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    event_func_2437();
    event_func_2427();
    event_func_2438();
    event_func_2429();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    event_func_3050();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_3054();
    event_func_3055();
    event_func_3056();
    event_func_3057();
    event_func_3058();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3066();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2471();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_3067();
    event_func_3866();
    event_func_3068();
    event_func_3069();
    event_func_3070();
    event_func_3071();
    event_func_3072();
    event_func_3073();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_2539();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_2548();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2572();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2576();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3871();
    event_func_3114();
    event_func_3873();
    event_func_4588();
    event_func_4589();
    event_func_13271();
    event_func_13272();
    event_func_13273();
    event_func_13274();
    event_func_13275();
    event_func_13276();
    event_func_13277();
    event_func_13278();
    event_func_13279();
    event_func_13280();
    event_func_13281();
    event_func_13282();
    event_func_13283();
    event_func_13284();
    event_func_13285();
    event_func_13286();
    event_func_13287();
    event_func_13288();
    event_func_13289();
    event_func_13290();
    event_func_13291();
    event_func_13292();
    event_func_13293();
    event_func_13294();
    event_func_13295();
    event_func_13296();
    event_func_13297();
    event_func_13298();
    event_func_13299();
    event_func_13300();
    event_func_13301();
    event_func_13302();
    event_func_13303();
    event_func_13304();
    event_func_13305();
    event_func_13306();
    event_func_13307();
    event_func_13308();
    event_func_13309();
    event_func_13310();
    event_func_13311();
    event_func_13312();
    event_func_13313();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_5582();
    event_func_5583();
    event_func_5584();
    event_func_5585();
    event_func_5586();
    event_func_5587();
    event_func_5588();
    event_func_5589();
    event_func_5590();
    event_func_5591();
    event_func_5592();
    event_func_5593();
    event_func_5594();
    event_func_5595();
    event_func_5596();
    event_func_5597();
    event_func_5598();
    event_func_5599();
    event_func_4039();
    event_func_4040();
    event_func_5600();
    event_func_5601();
    event_func_5602();
    event_func_5603();
    event_func_5604();
    event_func_5605();
    event_func_5606();
    event_func_5607();
    event_func_5608();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7287();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_13314();
    event_func_7302();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    event_func_9766();
    event_func_9767();
    event_func_9768();
    event_func_9769();
    event_func_9770();
    event_func_9771();
    event_func_9772();
    event_func_13315();
    event_func_9693();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9777();
    event_func_9778();
    event_func_9779();
    event_func_9780();
    event_func_9781();
    event_func_9782();
    event_func_11662();
    event_func_11663();
    event_func_11664();
    event_func_11665();
    event_func_11666();
    event_func_11667();
    event_func_11668();
    event_func_11669();
    event_func_11670();
    event_func_11671();
    event_func_11672();
    event_func_11673();
    event_func_11674();
    event_func_11675();
    event_func_11676();
    event_func_11677();
    event_func_11678();
    event_func_11679();
    event_func_11680();
    event_func_11681();
    event_func_11682();
    event_func_11683();
    event_func_11684();
    event_func_11685();
    event_func_13316();
    event_func_11687();
    event_func_11688();
    event_func_5499();
    event_func_5500();
    event_func_11689();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_2620();
    event_func_3135();
    event_func_13317();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_5617();
    event_func_5618();
    event_func_13318();
    event_func_5620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_13319();
    event_func_13320();
    event_func_5062();
    event_func_5063();
    event_func_5064();
    event_func_5065();
    event_func_5068();
    event_func_5069();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5070();
    event_func_5071();
    event_func_5072();
    event_func_5073();
    event_func_5074();
    event_func_5075();
    event_func_5076();
    event_func_5077();
    event_func_5078();
    event_func_5079();
    event_func_5080();
    event_func_5081();
    event_func_5082();
    event_func_5083();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5084();
    event_func_5085();
    event_func_5086();
    event_func_5087();
    event_func_5088();
    event_func_5089();
    event_func_5090();
    event_func_5091();
    event_func_5092();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5093();
    event_func_5094();
    event_func_5095();
    event_func_5096();
    event_func_5097();
    event_func_5098();
    event_func_5099();
    event_func_5100();
    event_func_5101();
    event_func_5102();
    event_func_5103();
    event_func_5104();
    event_func_5105();
    event_func_5106();
    event_func_5107();
    event_func_5108();
    event_func_5109();
    event_func_5110();
    event_func_5111();
    event_func_5112();
    event_func_5113();
    event_func_5114();
    event_func_5115();
    event_func_5116();
    event_func_5117();
    event_func_5118();
    event_func_5119();
    event_func_5120();
    event_func_5121();
    event_func_5122();
    event_func_5123();
    event_func_5124();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_4047();
    event_func_4048();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4094();
    event_func_4095();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13321();
    event_func_13322();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_4114();
    event_func_4115();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    event_func_149();
    event_func_150();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_151();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_152();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    event_func_200();
    event_func_201();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    event_func_220();
    event_func_221();
    group_mac_controls_1_end: ;
    event_func_972();
    event_func_973();
    event_func_974();
    event_func_975();
    event_func_976();
    event_func_222();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_223();
    event_func_3396();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3397();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    event_func_3398();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_60_pre_events()
{
    event_func_2781();
}
void Frames::event_func_13323()
{
    // event 3_59
    {
        if (!(group_main_engine_1)) goto event_3_59_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 91);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 42);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_3_59_end: ;
}
void Frames::event_func_13324()
{
    // event 20_59
    {
        if (!(group_main_engine_1)) goto event_20_59_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, -0.3);
    }
    event_20_59_end: ;
}
void Frames::event_func_13325()
{
    // event 1407_59
    {
        if (!(group_main_engine_1)) goto event_1407_59_end;
        gimmicksnowspiremask_3372_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(gimmicksnowspiremask_3372_instances, 4, 0);
    }
    event_1407_59_end: ;
}
void Frames::event_func_13326()
{
    // event 1414_59
    {
        if (!(group_main_engine_1)) goto event_1414_59_end;
        objectteleblockmask_3371_instances.clear_selection();
        spread_value(objectteleblockmask_3371_instances, 4, 0);
        for (ObjectIterator it(objectteleblockmask_3371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(4)*110)%MathHelper()%360);
        }
        FrameObject * single_instance_1414_59_0; single_instance_1414_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectteleblockmask_3371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectteleblock_3327(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1414_59_0 == NULL)
                    single_instance_1414_59_0 = new_obj;
            }
        }
        if (single_instance_1414_59_0 == NULL) {
            single_instance_1414_59_0 = add_object(create_objectteleblock_3327(0, 0), 0);
            single_instance_1414_59_0->destroy();
        }
    }
    event_1414_59_end: ;
}
void Frames::event_func_13327()
{
    // event 1439_59
    {
        if (!(group_main_engine_1)) goto event_1439_59_end;
        gimmicksnakedrill_3336_instances.clear_selection();
        spread_value(gimmicksnakedrill_3336_instances, 6, 0);
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(6)/MathHelper()/8);
            ((Active*)*it)->alterables->values.set(6, (0-((Active*)*it)->alterables->values.get(6)+gimmicksnakedrill_3336_instances.size()-1)%MathHelper()%8);
            ((Active*)*it)->alterables->values.set(5, 540+((Active*)*it)->alterables->values.get(6)*-20);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1439_59_end: ;
}
void Frames::event_func_13328()
{
    // event 1645_59
    {
        if (!(group_main_engine_1)) goto event_1645_59_end;
        minibosstredd_1168_instances.clear_selection();
        spread_value(minibosstredd_1168_instances, 7, 0);
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)*90);
        }
    }
    event_1645_59_end: ;
}
void Frames::event_func_13329()
{
    // event 1862_59
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1862_59_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
    }
    event_1862_59_end: ;
}
void Frames::on_frame_60_start_events()
{
    event_func_4117();
    event_func_4271();
    event_func_13323();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_13324();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_2808();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_13325();
    event_func_13326();
    event_func_13327();
    event_func_7328();
    event_func_11727();
    event_func_2817();
    event_func_2818();
    event_func_4127();
    event_func_13328();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_13329();
    event_func_4136();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_60_init()
{
    index = 59;
    width = 12816;
    height = 1600;
    virtual_width = 12816;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_60_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydragonfly_992_instances, &minibosstredd_1168_instances, &enemyextractorhead_1301_instances, &enemysuperturretus_1952_instances, &enemymeteorroller_2546_instances, &enemysaucerdebris_2886_instances, &enemysaucer_2937_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objectteleblockmask_3371_instances, &gimmicksnowspiremask_3372_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemydragonfly_992_instances, &minibosstreddright2_1163_instances, &minibosstreddright4_1164_instances, &minibosstreddright6_1165_instances, &minibosstreddright5_1166_instances, &minibosstreddright3_1167_instances, &minibosstredd_1168_instances, &minibosstreddright1_1169_instances, &minibosstreddleft6_1170_instances, &minibosstreddleft4_1171_instances, &minibosstreddleft5_1172_instances, &minibosstreddleft2_1173_instances, &minibosstreddleft3_1174_instances, &minibosstreddleft1_1175_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_4.set(49, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3322(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3324(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3325(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3326(0, 304), 0);
    add_background_object(create_bgsnowdune2_3328(8344, 776), 2);
    add_background_object(create_bgdeadtree_3329(144, 544), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2160, 1280), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2160, 1136), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2312, 1280), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2312, 1200), 2);
    add_background_object(create_bgdeadtree_3329(1704, 1056), 2);
    add_background_object(create_bgdeadtree_3329(2784, 1088), 2);
    add_background_object(create_bgdeadtree_3329(4832, 832), 2);
    add_background_object(create_bgdeadtree_3329(3984, 1136), 2);
    add_background_object(create_bgsolarpanelpipe_3330(864, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3330(864, 1272), 2);
    add_background_object(create_bgsolarpanelpipe_3330(1016, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3330(1016, 1336), 2);
    add_background_object(create_bgsolarpanelpipe_3330(552, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3330(552, 1272), 2);
    add_background_object(create_bgsolarpanelpipe_3330(704, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3330(704, 1336), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3752, 848), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3960, 776), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7032, 752), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7168, 752), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7032, 576), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7168, 576), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7032, 536), 2);
    add_background_object(create_bgsolarpanelpipe_3330(7168, 536), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3752, 728), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3960, 656), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2160, 1064), 2);
    add_background_object(create_bgsolarpanelpipe_3330(2312, 1064), 2);
    add_background_object(create_bgdeadtree_3329(7896, 192), 2);
    add_background_object(create_bgdeadtree_3329(8232, 1104), 2);
    add_background_object(create_bgsnowdune1_3331(6960, 1368), 2);
    add_background_object(create_bgsnowdune2_3328(6408, 472), 2);
    add_background_object(create_bgsnowdune1_3331(7216, 1368), 2);
    add_background_object(create_bgsnowdune2_3328(6584, 1368), 2);
    add_background_object(create_bgsnowdune2_3328(7176, 1080), 2);
    add_background_object(create_bgsnowdune1_3331(6384, 1312), 2);
    add_background_object(create_bgsnowdune1_3331(7736, 736), 2);
    add_background_object(create_bgsnowdune1_3331(7472, 776), 2);
    add_background_object(create_bgsnowdune1_3331(5904, 640), 2);
    add_background_object(create_bgsnowdune2_3328(5320, 864), 2);
    add_background_object(create_bgsnowdune1_3331(4512, 1120), 2);
    add_background_object(create_bgsnowdune1_3331(4112, 1152), 2);
    add_background_object(create_bgsnowdune1_3331(3744, 1192), 2);
    add_background_object(create_bgsnowdune1_3331(3488, 1152), 2);
    add_background_object(create_bgsnowdune1_3331(4176, 832), 2);
    add_background_object(create_bgsnowdune2_3328(1392, 752), 2);
    add_background_object(create_bgsnowdune1_3331(1696, 1368), 2);
    add_background_object(create_bgsnowdune1_3331(1424, 1408), 2);
    add_background_object(create_bgsnowdune1_3331(1056, 1368), 2);
    add_background_object(create_bgsnowdune2_3328(288, 1376), 2);
    add_background_object(create_bgsnowdune2_3328(0, 1120), 2);
    add_background_object(create_bgsnowdune2_3328(7456, 216), 2);
    add_background_object(create_bgsnowdune1_3331(8440, 824), 2);
    add_background_object(create_bgsnowdune2_3328(9080, 688), 2);
    add_background_object(create_bgsnowdune2_3328(6056, 104), 2);
    add_background_object(create_bgdeadtree_3329(6808, 280), 2);
    add_background_object(create_bgsnowmound_3332(9648, 1264), 2);
    add_background_object(create_bgsnowdune2_3328(9528, 1184), 2);
    add_background_object(create_bgsnowdune2_3328(9368, 1128), 2);
    add_background_object(create_bgsnowdune2_3328(9064, 1128), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10304, 816), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10304, 672), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9904, 816), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9904, 736), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10304, 600), 2);
    add_background_object(create_bgsolarpanelpipe_3330(9904, 600), 2);
    add_background_object(create_bgsnowdune1_3331(10080, 1304), 2);
    add_background_object(create_bgdeadtree_3329(9488, 528), 2);
    add_background_object(create_bgdeadtree_3329(9904, 1104), 2);
    add_background_object(create_bgdeadtree_3329(9184, 184), 2);
    add_background_object(create_bgsnowdune2_3328(12312, 344), 2);
    add_background_object(create_bgdeadtree_3329(12208, 328), 2);
    add_background_object(create_bgsnowdune1_3331(12240, 664), 2);
    add_background_object(create_bgdeadtree_3329(4984, 408), 2);
    add_background_object(create_bgdeadtree2_3333(8368, 968), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_gimmicksnowspire_3334(3168, 1072), 2);
    add_object(create_gimmicksnowspire_3334(4528, 1136), 2);
    add_object(create_gimmicksnowspire_3334(4848, 1048), 2);
    add_object(create_gimmicksnowspire_3334(5112, 880), 2);
    add_object(create_gimmicksnowspire_3334(5352, 888), 2);
    add_object(create_gimmicksnowspire_3334(5856, 720), 2);
    add_object(create_bgsolarpanel_3335(2151, 1247), 2);
    add_object(create_bgsolarpanel_3335(2151, 1183), 2);
    add_object(create_bgsolarpanel_3335(2151, 1087), 2);
    add_object(create_bgsolarpanel_3335(2303, 1247), 2);
    add_object(create_bgsolarpanel_3335(2303, 1151), 2);
    add_object(create_bgsolarpanel_3335(2303, 1087), 2);
    add_object(create_bgsolarpanel_3335(855, 1383), 2);
    add_object(create_bgsolarpanel_3335(855, 1319), 2);
    add_object(create_bgsolarpanel_3335(855, 1223), 2);
    add_object(create_bgsolarpanel_3335(1007, 1383), 2);
    add_object(create_bgsolarpanel_3335(1007, 1287), 2);
    add_object(create_bgsolarpanel_3335(1007, 1223), 2);
    add_object(create_bgsolarpanel_3335(543, 1383), 2);
    add_object(create_bgsolarpanel_3335(543, 1319), 2);
    add_object(create_bgsolarpanel_3335(543, 1223), 2);
    add_object(create_bgsolarpanel_3335(695, 1383), 2);
    add_object(create_bgsolarpanel_3335(695, 1287), 2);
    add_object(create_bgsolarpanel_3335(695, 1223), 2);
    add_object(create_bgsolarpanel_3335(3743, 815), 2);
    add_object(create_bgsolarpanel_3335(3743, 751), 2);
    add_object(create_bgsolarpanel_3335(3951, 743), 2);
    add_object(create_bgsolarpanel_3335(3951, 679), 2);
    add_object(create_bgsolarpanel_3335(7023, 719), 2);
    add_object(create_bgsolarpanel_3335(7023, 655), 2);
    add_object(create_bgsolarpanel_3335(7159, 719), 2);
    add_object(create_bgsolarpanel_3335(7159, 655), 2);
    add_object(create_bgsolarpanel_3335(7023, 559), 2);
    add_object(create_bgsolarpanel_3335(7159, 559), 2);
    add_object(create_gimmicksnowspire_3334(8848, 1008), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3336(640, 1448), 2);
    add_object(create_bgsolarpanel_3335(10295, 783), 2);
    add_object(create_bgsolarpanel_3335(10295, 719), 2);
    add_object(create_bgsolarpanel_3335(10295, 623), 2);
    add_object(create_bgsolarpanel_3335(9895, 783), 2);
    add_object(create_bgsolarpanel_3335(9895, 687), 2);
    add_object(create_bgsolarpanel_3335(9895, 623), 2);
    add_object(create_gimmicksnowspire_3334(12040, 608), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgrocks13_3337(9528, 776), 3);
    add_background_object(create_bgrocks13_3337(9464, 776), 3);
    add_background_object(create_bgrocks13_3337(9400, 776), 3);
    add_background_object(create_bgrocks13_3337(9336, 776), 3);
    add_background_object(create_bgrocks1_3338(9336, 648), 3);
    add_background_object(create_bgrocks15_3339(9472, 720), 3);
    add_background_object(create_bgrocks15_3339(9352, 720), 3);
    add_background_object(create_bgrocks13_3337(6528, 1408), 3);
    add_background_object(create_bgrocks13_3337(6592, 1408), 3);
    add_background_object(create_bgrocks1_3338(6400, 1472), 3);
    add_background_object(create_bgrocks11_3340(6272, 1344), 3);
    add_background_object(create_bgrocks15_3339(6464, 1400), 3);
    add_background_object(create_bgrocks15_3339(6544, 1408), 3);
    add_background_object(create_bgrocks14_3341(7360, 960), 3);
    add_background_object(create_bgrocks1_3338(7424, 960), 3);
    add_background_object(create_bgrocks1_3338(7424, 1088), 3);
    add_background_object(create_bgrocks14_3341(7296, 1056), 3);
    add_background_object(create_bgrocks13_3337(7360, 1056), 3);
    add_background_object(create_bgrocks13_3337(7360, 1088), 3);
    add_background_object(create_bgrocks13_3337(7360, 1152), 3);
    add_background_object(create_bgrocks13_3337(7296, 1152), 3);
    add_background_object(create_bgrocks15_3339(7376, 1032), 3);
    add_background_object(create_bgrocks15_3339(7312, 1096), 3);
    add_background_object(create_bgrocks4_3342(6480, 280), 3);
    add_background_object(create_bgrocks2_3343(6608, 312), 3);
    add_background_object(create_bgrocks15_3339(6504, 296), 3);
    add_background_object(create_bgrocks4_3342(6656, 576), 3);
    add_background_object(create_bgrocks7_3344(6784, 608), 3);
    add_background_object(create_bgrocks15_3339(6672, 592), 3);
    add_background_object(create_bgrocks4_3342(4072, 808), 3);
    add_background_object(create_bgrocks2_3343(4200, 840), 3);
    add_background_object(create_bgrocks15_3339(4096, 824), 3);
    add_background_object(create_bgrocks3_3345(3720, 872), 3);
    add_background_object(create_bgrocks5_3346(3848, 840), 3);
    add_background_object(create_bgrocks15_3339(3824, 864), 3);
    add_background_object(create_bgsnow9_3347(4976, 544), 3);
    add_background_object(create_bgrocks13_3337(4992, 528), 3);
    add_background_object(create_bgrocks13_3337(5056, 528), 3);
    add_background_object(create_bgsnowslope2_3348(12360, 576), 3);
    add_background_object(create_bgrocks1_3338(12192, 448), 3);
    add_background_object(create_bgsnow1_3349(12192, 432), 3);
    add_background_object(create_bgsnow1_3349(12320, 432), 3);
    add_background_object(create_bgsnowslope1_3350(12360, 680), 3);
    add_background_object(create_bgrocks13_3337(8064, 320), 3);
    add_background_object(create_bgrocks13_3337(8064, 384), 3);
    add_background_object(create_bgrocks13_3337(8192, 544), 3);
    add_background_object(create_bgrocks13_3337(8256, 640), 3);
    add_background_object(create_bgrocks11_3340(11424, 896), 3);
    add_background_object(create_bgrocks11_3340(10912, 1152), 3);
    add_background_object(create_bgrocks11_3340(11168, 1024), 3);
    add_background_object(create_bgrocks6_3351(10528, 1240), 3);
    add_background_object(create_bgrocks3_3345(10656, 1176), 3);
    add_background_object(create_bgrocks1_3338(10528, 1280), 3);
    add_background_object(create_bgsnowslope1_3350(10312, 1320), 3);
    add_background_object(create_bgrocks11_3340(9856, 872), 3);
    add_background_object(create_bgrocks13_3337(10112, 1000), 3);
    add_background_object(create_bgrocks9_3352(10240, 1128), 3);
    add_background_object(create_bgrocks9_3352(10240, 1000), 3);
    add_background_object(create_bgrocks10_3353(10096, 1000), 3);
    add_background_object(create_bgsnowmound_3332(728, 1440), 3);
    add_background_object(create_bgsnowmound_3332(472, 1440), 3);
    add_background_object(create_bgsnowmound_3332(1200, 1440), 3);
    add_background_object(create_bgsnowmound_3332(944, 1440), 3);
    add_background_object(create_bgsnowmound_3332(10256, 352), 3);
    add_background_object(create_bgsnowmound_3332(10128, 352), 3);
    add_background_object(create_bgsnowmound_3332(10000, 352), 3);
    add_background_object(create_bgsnowmound_3332(9872, 352), 3);
    add_background_object(create_bgrocks13_3337(9632, 1280), 3);
    add_background_object(create_bgrocks13_3337(9696, 1280), 3);
    add_background_object(create_bgsnowmound_3332(9776, 1192), 3);
    add_background_object(create_bgsnowmound_3332(9520, 1192), 3);
    add_background_object(create_bgsnowmound_3332(9392, 1192), 3);
    add_background_object(create_bgsnowmound_3332(9136, 1192), 3);
    add_background_object(create_bgrocks1_3338(9504, 1344), 3);
    add_background_object(create_bgsnow1_3349(9632, 1272), 3);
    add_background_object(create_bgrocks11_3340(9376, 1216), 3);
    add_background_object(create_bgrocks9_3352(9592, 712), 3);
    add_background_object(create_bgsnow8_3354(6168, 192), 3);
    add_background_object(create_bgsnow8_3354(7544, 696), 3);
    add_background_object(create_bgsnow9_3347(7656, 696), 3);
    add_background_object(create_bgrocks13_3337(9272, 776), 3);
    add_background_object(create_bgrocks13_3337(9208, 776), 3);
    add_background_object(create_bgrocks11_3340(8944, 432), 3);
    add_background_object(create_bgrocks9_3352(6528, 1152), 3);
    add_background_object(create_bgsnow11_3355(7360, 944), 3);
    add_background_object(create_bgrocks11_3340(7808, 320), 3);
    add_background_object(create_bgrocks11_3340(7808, 448), 3);
    add_background_object(create_bgsnowslope2_3348(7864, 568), 3);
    add_background_object(create_bgsnowslope1_3350(7864, 752), 3);
    add_background_object(create_bgsnowslope1_3350(6312, 616), 3);
    add_background_object(create_bgsnowslope1_3350(1960, 1384), 3);
    add_background_object(create_bgrocks11_3340(1840, 152), 3);
    add_background_object(create_bgrocks9_3352(256, 1216), 3);
    add_background_object(create_bgrocks1_3338(1648, 1168), 3);
    add_background_object(create_bgrocks9_3352(1904, 1168), 3);
    add_background_object(create_bgrocks5_3346(1520, 1168), 3);
    add_background_object(create_bgrocks8_3356(1776, 1288), 3);
    add_background_object(create_bgrocks3_3345(1392, 1200), 3);
    add_background_object(create_bgrocks1_3338(-128, 664), 3);
    add_background_object(create_bgrocks1_3338(-128, 792), 3);
    add_background_object(create_bgrocks1_3338(128, 792), 3);
    add_background_object(create_bgrocks15_3339(1496, 1192), 3);
    add_background_object(create_bgrocks1_3338(128, 664), 3);
    add_background_object(create_bgsnow1_3349(0, 648), 3);
    add_background_object(create_bgsnow1_3349(128, 648), 3);
    add_background_object(create_bgsnow1_3349(-128, 648), 3);
    add_background_object(create_bgsnow1_3349(256, 648), 3);
    add_background_object(create_bgsnow5_3357(1520, 1160), 3);
    add_background_object(create_bgsnow6_3358(1392, 1192), 3);
    add_background_object(create_bgsnow1_3349(1648, 1160), 3);
    add_background_object(create_bgsnow1_3349(1776, 1160), 3);
    add_background_object(create_bgrock_3359(-416, 768), 3);
    add_background_object(create_bgrocks1_3338(512, 1472), 3);
    add_background_object(create_bgrocks1_3338(0, 1472), 3);
    add_background_object(create_bgrocks1_3338(256, 1472), 3);
    add_background_object(create_bgrocks1_3338(1280, 1472), 3);
    add_background_object(create_bgrocks1_3338(768, 1472), 3);
    add_background_object(create_bgrocks1_3338(1024, 1472), 3);
    add_background_object(create_bgrocks1_3338(1536, 1472), 3);
    add_background_object(create_bgrocks1_3338(1792, 1472), 3);
    add_background_object(create_bgrocks1_3338(2048, 1472), 3);
    add_background_object(create_bgrocks1_3338(2048, 1344), 3);
    add_background_object(create_bgsnow1_3349(2048, 1328), 3);
    add_background_object(create_bgsnow1_3349(2176, 1328), 3);
    add_background_object(create_bgrocks1_3338(2304, 1472), 3);
    add_background_object(create_bgrocks1_3338(2304, 1344), 3);
    add_background_object(create_bgsnow1_3349(2304, 1328), 3);
    add_background_object(create_bgsnow1_3349(2432, 1328), 3);
    add_background_object(create_bgrocks1_3338(0, 1344), 3);
    add_background_object(create_bgrocks1_3338(0, 1216), 3);
    add_background_object(create_bgrocks6_3351(1264, 1264), 3);
    add_background_object(create_bgsnow1_3349(128, 1208), 3);
    add_background_object(create_bgsnowflat_3360(0, 1208), 3);
    add_background_object(create_bgsnow1_3349(256, 1456), 3);
    add_background_object(create_bgsnow1_3349(384, 1456), 3);
    add_background_object(create_bgsnow1_3349(512, 1456), 3);
    add_background_object(create_bgsnow1_3349(640, 1456), 3);
    add_background_object(create_bgsnow1_3349(768, 1456), 3);
    add_background_object(create_bgsnow1_3349(896, 1456), 3);
    add_background_object(create_bgsnow1_3349(1024, 1456), 3);
    add_background_object(create_bgsnow1_3349(1152, 1456), 3);
    add_background_object(create_bgsnow1_3349(1280, 1456), 3);
    add_background_object(create_bgsnow1_3349(1408, 1456), 3);
    add_background_object(create_bgsnow1_3349(1536, 1456), 3);
    add_background_object(create_bgsnow1_3349(1664, 1456), 3);
    add_background_object(create_bgsnow1_3349(1792, 1456), 3);
    add_background_object(create_bgsnow1_3349(1920, 1456), 3);
    add_background_object(create_bgrocks8_3356(1648, 1288), 3);
    add_background_object(create_bgrocks8_3356(1392, 1320), 3);
    add_background_object(create_bgrocks8_3356(1264, 1320), 3);
    add_background_object(create_bgsnow7_3361(1264, 1256), 3);
    add_background_object(create_bgrocks8_3356(256, 912), 3);
    add_background_object(create_bgrocks8_3356(128, 912), 3);
    add_background_object(create_bgrocks8_3356(0, 912), 3);
    add_background_object(create_bgrocks8_3356(-128, 912), 3);
    add_background_object(create_bgrocks8_3356(1520, 1288), 3);
    add_background_object(create_bgsnow8_3354(1904, 1160), 3);
    add_background_object(create_bgsnow9_3347(1248, 1288), 3);
    add_background_object(create_bgsnow8_3354(256, 1208), 3);
    add_background_object(create_bgrocks9_3352(256, 1344), 3);
    add_background_object(create_bgrocks10_3353(2032, 1344), 3);
    add_background_object(create_bgsnow9_3347(2032, 1328), 3);
    add_background_object(create_bgrocks9_3352(384, 664), 3);
    add_background_object(create_bgsnow8_3354(384, 648), 3);
    add_background_object(create_bgrocks1_3338(2560, 1472), 3);
    add_background_object(create_bgrocks1_3338(2560, 1344), 3);
    add_background_object(create_bgsnow1_3349(2560, 1328), 3);
    add_background_object(create_bgsnow1_3349(2688, 1328), 3);
    add_background_object(create_bgrocks1_3338(2816, 1344), 3);
    add_background_object(create_bgrocks1_3338(2816, 1216), 3);
    add_background_object(create_bgsnow1_3349(2816, 1200), 3);
    add_background_object(create_bgsnow1_3349(2944, 1200), 3);
    add_background_object(create_bgrocks10_3353(2800, 1216), 3);
    add_background_object(create_bgsnow9_3347(2800, 1200), 3);
    add_background_object(create_bgrocks1_3338(2816, 1472), 3);
    add_background_object(create_bgrocks1_3338(3072, 1344), 3);
    add_background_object(create_bgrocks1_3338(3072, 1216), 3);
    add_background_object(create_bgsnow1_3349(3072, 1200), 3);
    add_background_object(create_bgsnow1_3349(3200, 1200), 3);
    add_background_object(create_bgrocks1_3338(3072, 1472), 3);
    add_background_object(create_bgrocks1_3338(3328, 1384), 3);
    add_background_object(create_bgrocks1_3338(3328, 1256), 3);
    add_background_object(create_bgsnow1_3349(3328, 1240), 3);
    add_background_object(create_bgsnow1_3349(3456, 1240), 3);
    add_background_object(create_bgsnow8_3354(3328, 1200), 3);
    add_background_object(create_bgrocks1_3338(3584, 1384), 3);
    add_background_object(create_bgrocks1_3338(3584, 1256), 3);
    add_background_object(create_bgsnow1_3349(3584, 1240), 3);
    add_background_object(create_bgsnow1_3349(3712, 1240), 3);
    add_background_object(create_bgrocks1_3338(4096, 1384), 3);
    add_background_object(create_bgrocks1_3338(4096, 1256), 3);
    add_background_object(create_bgsnow1_3349(4096, 1240), 3);
    add_background_object(create_bgsnow1_3349(4224, 1240), 3);
    add_background_object(create_bgrocks1_3338(4352, 1344), 3);
    add_background_object(create_bgrocks1_3338(4352, 1216), 3);
    add_background_object(create_bgsnow1_3349(4352, 1200), 3);
    add_background_object(create_bgsnow1_3349(4480, 1200), 3);
    add_background_object(create_bgrocks1_3338(4352, 1472), 3);
    add_background_object(create_bgsnow9_3347(4336, 1200), 3);
    add_background_object(create_bgrocks1_3338(3840, 1384), 3);
    add_background_object(create_bgrocks1_3338(3840, 1256), 3);
    add_background_object(create_bgsnow1_3349(3840, 1240), 3);
    add_background_object(create_bgsnow1_3349(3968, 1240), 3);
    add_background_object(create_bgrocks3_3345(1840, 24), 3);
    add_background_object(create_bgrocks2_3343(1968, 24), 3);
    add_background_object(create_bgsnow6_3358(1840, 16), 3);
    add_background_object(create_bgsnow3_3362(1968, 16), 3);
    add_background_object(create_bgrocks9_3352(2096, 88), 3);
    add_background_object(create_bgrocks10_3353(1824, 88), 3);
    add_background_object(create_bgsnow8_3354(2096, 80), 3);
    add_background_object(create_bgsnow9_3347(1824, 80), 3);
    add_background_object(create_bgrocks10_3353(1824, 152), 3);
    add_background_object(create_bgrocks9_3352(2096, 152), 3);
    add_background_object(create_bgrocks11_3340(1840, 280), 3);
    add_background_object(create_bgrocks10_3353(1824, 280), 3);
    add_background_object(create_bgrocks9_3352(2096, 280), 3);
    add_background_object(create_bgrocks1_3338(4608, 1216), 3);
    add_background_object(create_bgrocks1_3338(4864, 1088), 3);
    add_background_object(create_bgrocks1_3338(4864, 960), 3);
    add_background_object(create_bgsnow1_3349(4864, 944), 3);
    add_background_object(create_bgsnow1_3349(4992, 944), 3);
    add_background_object(create_bgsnow1_3349(4608, 1200), 3);
    add_background_object(create_bgsnow1_3349(4736, 1200), 3);
    add_background_object(create_bgrocks10_3353(4848, 960), 3);
    add_background_object(create_bgsnow9_3347(4848, 944), 3);
    add_background_object(create_bgrocks1_3338(4608, 1344), 3);
    add_background_object(create_bgrocks1_3338(4864, 1344), 3);
    add_background_object(create_bgrocks10_3353(4848, 1088), 3);
    add_background_object(create_bgrocks1_3338(4864, 1216), 3);
    add_background_object(create_bgrocks1_3338(5120, 1088), 3);
    add_background_object(create_bgrocks1_3338(5120, 960), 3);
    add_background_object(create_bgsnow1_3349(5120, 944), 3);
    add_background_object(create_bgsnow1_3349(5248, 944), 3);
    add_background_object(create_bgrocks1_3338(5120, 1344), 3);
    add_background_object(create_bgrocks1_3338(5120, 1216), 3);
    add_background_object(create_bgrocks1_3338(5376, 1088), 3);
    add_background_object(create_bgrocks1_3338(5376, 960), 3);
    add_background_object(create_bgsnow1_3349(5376, 944), 3);
    add_background_object(create_bgsnow1_3349(5504, 944), 3);
    add_background_object(create_bgrocks1_3338(5376, 1344), 3);
    add_background_object(create_bgrocks1_3338(5376, 1216), 3);
    add_background_object(create_bgrocks1_3338(5632, 960), 3);
    add_background_object(create_bgrocks1_3338(5632, 832), 3);
    add_background_object(create_bgsnow1_3349(5632, 816), 3);
    add_background_object(create_bgsnow1_3349(5760, 816), 3);
    add_background_object(create_bgrocks10_3353(5616, 832), 3);
    add_background_object(create_bgsnow9_3347(5616, 816), 3);
    add_background_object(create_bgrocks1_3338(5632, 1088), 3);
    add_background_object(create_bgrocks1_3338(5888, 832), 3);
    add_background_object(create_bgrocks1_3338(5888, 704), 3);
    add_background_object(create_bgsnow1_3349(5888, 688), 3);
    add_background_object(create_bgsnow1_3349(6016, 688), 3);
    add_background_object(create_bgrocks10_3353(5872, 704), 3);
    add_background_object(create_bgsnow9_3347(5872, 688), 3);
    add_background_object(create_bgrocks1_3338(5888, 960), 3);
    add_background_object(create_bgrocks1_3338(5888, 1088), 3);
    add_background_object(create_bgrocks1_3338(5632, 1216), 3);
    add_background_object(create_bgrocks1_3338(-568, 1088), 3);
    add_background_object(create_bgrocks10_3353(-536, 1120), 3);
    add_background_object(create_bgrocks11_3340(-568, 1136), 3);
    add_background_object(create_bgrocks2_3343(-528, 1120), 3);
    add_background_object(create_bgrocks3_3345(-536, 1128), 3);
    add_background_object(create_bgrocks4_3342(-536, 1136), 3);
    add_background_object(create_bgrocks5_3346(-528, 1136), 3);
    add_background_object(create_bgrocks6_3351(-544, 1120), 3);
    add_background_object(create_bgrocks7_3344(-560, 1112), 3);
    add_background_object(create_bgrocks8_3356(-552, 1128), 3);
    add_background_object(create_bgrocks9_3352(-520, 1112), 3);
    add_background_object(create_bgsnow1_3349(-544, 1136), 3);
    add_background_object(create_bgsnow1_3349(-512, 1136), 3);
    add_background_object(create_bgsnow2_3363(-528, 1144), 3);
    add_background_object(create_bgsnow3_3362(-520, 1128), 3);
    add_background_object(create_bgsnow4_3364(-520, 1136), 3);
    add_background_object(create_bgsnow5_3357(-512, 1136), 3);
    add_background_object(create_bgsnow6_3358(-512, 1120), 3);
    add_background_object(create_bgsnow7_3361(-520, 1128), 3);
    add_background_object(create_bgsnow8_3354(-472, 1136), 3);
    add_background_object(create_bgsnow9_3347(-456, 1144), 3);
    add_background_object(create_bgrocks9_3352(384, 792), 3);
    add_background_object(create_bgrocks1_3338(1384, 856), 3);
    add_background_object(create_bgrocks10_3353(1368, 856), 3);
    add_background_object(create_bgrocks9_3352(1640, 856), 3);
    add_background_object(create_bgrocks8_3356(1384, 976), 3);
    add_background_object(create_bgrocks8_3356(1512, 976), 3);
    add_background_object(create_bgsnow1_3349(1384, 840), 3);
    add_background_object(create_bgsnow8_3354(1640, 840), 3);
    add_background_object(create_bgsnow9_3347(1368, 840), 3);
    add_background_object(create_bgsnow1_3349(1512, 840), 3);
    add_background_object(create_bgrocks1_3338(1736, 816), 3);
    add_background_object(create_bgrocks10_3353(1720, 816), 3);
    add_background_object(create_bgrocks9_3352(1992, 816), 3);
    add_background_object(create_bgrocks1_3338(1736, 688), 3);
    add_background_object(create_bgrocks10_3353(1720, 688), 3);
    add_background_object(create_bgrocks9_3352(1992, 688), 3);
    add_background_object(create_bgrocks8_3356(1864, 936), 3);
    add_background_object(create_bgrocks8_3356(1736, 936), 3);
    add_background_object(create_bgrocks1_3338(1736, 560), 3);
    add_background_object(create_bgrocks9_3352(1992, 560), 3);
    add_background_object(create_bgrocks1_3338(1480, 560), 3);
    add_background_object(create_bgrocks8_3356(1608, 672), 3);
    add_background_object(create_bgrocks8_3356(1480, 672), 3);
    add_background_object(create_bgrocks10_3353(1464, 560), 3);
    add_background_object(create_bgrocks1_3338(1736, 432), 3);
    add_background_object(create_bgrocks9_3352(1992, 432), 3);
    add_background_object(create_bgrocks1_3338(1480, 432), 3);
    add_background_object(create_bgrocks10_3353(1464, 432), 3);
    add_background_object(create_bgrocks1_3338(6144, 832), 3);
    add_background_object(create_bgrocks1_3338(6144, 704), 3);
    add_background_object(create_bgsnow1_3349(6144, 688), 3);
    add_background_object(create_bgsnow1_3349(6272, 688), 3);
    add_background_object(create_bgrocks1_3338(6144, 960), 3);
    add_background_object(create_bgrocks1_3338(6400, 704), 3);
    add_background_object(create_bgrocks1_3338(6400, 576), 3);
    add_background_object(create_bgsnow1_3349(6400, 560), 3);
    add_background_object(create_bgsnow1_3349(6528, 560), 3);
    add_background_object(create_bgrocks1_3338(6400, 832), 3);
    add_background_object(create_bgrocks10_3353(6384, 576), 3);
    add_background_object(create_bgsnow9_3347(6384, 560), 3);
    add_background_object(create_bgsnow6_3358(3720, 864), 3);
    add_background_object(create_bgrocks6_3351(3592, 936), 3);
    add_background_object(create_bgrocks8_3356(3720, 992), 3);
    add_background_object(create_bgrocks8_3356(3592, 992), 3);
    add_background_object(create_bgsnow7_3361(3592, 928), 3);
    add_background_object(create_bgsnow9_3347(3576, 960), 3);
    add_background_object(create_bgsnow5_3357(3848, 832), 3);
    add_background_object(create_bgrocks8_3356(3848, 960), 3);
    add_background_object(create_bgrocks9_3352(3976, 840), 3);
    add_background_object(create_bgsnow8_3354(3976, 832), 3);
    add_background_object(create_bgrocks10_3353(4056, 808), 3);
    add_background_object(create_bgsnow9_3347(4056, 792), 3);
    add_background_object(create_bgsnow2_3363(4072, 792), 3);
    add_background_object(create_bgrocks7_3344(4328, 904), 3);
    add_background_object(create_bgsnow3_3362(4200, 824), 3);
    add_background_object(create_bgrocks8_3356(4072, 920), 3);
    add_background_object(create_bgrocks8_3356(4200, 952), 3);
    add_background_object(create_bgrocks8_3356(4328, 952), 3);
    add_background_object(create_bgsnow4_3364(4328, 888), 3);
    add_background_object(create_bgsnow8_3354(4456, 920), 3);
    add_background_object(create_bgrocks10_3353(6464, 280), 3);
    add_background_object(create_bgsnow9_3347(6464, 264), 3);
    add_background_object(create_bgsnow2_3363(6480, 264), 3);
    add_background_object(create_bgrocks7_3344(6736, 376), 3);
    add_background_object(create_bgsnow3_3362(6608, 296), 3);
    add_background_object(create_bgrocks8_3356(6480, 392), 3);
    add_background_object(create_bgrocks8_3356(6608, 424), 3);
    add_background_object(create_bgrocks8_3356(6736, 424), 3);
    add_background_object(create_bgsnow4_3364(6736, 360), 3);
    add_background_object(create_bgsnow8_3354(6864, 392), 3);
    add_background_object(create_bgsnow2_3363(6656, 560), 3);
    add_background_object(create_bgsnow4_3364(6784, 592), 3);
    add_background_object(create_bgrocks9_3352(6656, 704), 3);
    add_background_object(create_bgsnow8_3354(6912, 624), 3);
    add_background_object(create_bgrocks9_3352(6656, 832), 3);
    add_background_object(create_bgrocks8_3356(6784, 664), 3);
    add_background_object(create_bgrocks8_3356(6656, 696), 3);
    add_background_object(create_bgrocks1_3338(6984, 816), 3);
    add_background_object(create_bgrocks10_3353(6968, 816), 3);
    add_background_object(create_bgrocks9_3352(7240, 816), 3);
    add_background_object(create_bgsnow1_3349(6984, 808), 3);
    add_background_object(create_bgsnow1_3349(7112, 808), 3);
    add_background_object(create_bgsnow8_3354(7240, 808), 3);
    add_background_object(create_bgsnow9_3347(6968, 808), 3);
    add_background_object(create_bgrocks8_3356(6984, 936), 3);
    add_background_object(create_bgrocks8_3356(7112, 936), 3);
    add_background_object(create_bgrocks1_3338(7424, 832), 3);
    add_background_object(create_bgrocks1_3338(7456, 448), 3);
    add_background_object(create_bgrocks1_3338(7456, 320), 3);
    add_background_object(create_bgrocks1_3338(7424, 64), 3);
    add_background_object(create_bgrocks1_3338(7168, 64), 3);
    add_background_object(create_bgrocks1_3338(7168, -64), 3);
    add_background_object(create_bgrocks1_3338(7424, -64), 3);
    add_background_object(create_bgrocks10_3353(7152, 64), 3);
    add_background_object(create_bgrocks10_3353(7152, -64), 3);
    add_background_object(create_bgrocks8_3356(7168, 184), 3);
    add_background_object(create_bgrocks8_3356(7296, 184), 3);
    add_background_object(create_bgrocks10_3353(7440, 320), 3);
    add_background_object(create_bgrocks10_3353(7440, 448), 3);
    add_background_object(create_bgrocks10_3353(7408, 832), 3);
    add_background_object(create_bgrocks1_3338(6400, 960), 3);
    add_background_object(create_bgsnow1_3349(7424, 824), 3);
    add_background_object(create_bgsnow1_3349(7552, 824), 3);
    add_background_object(create_bgsnow9_3347(7408, 824), 3);
    add_background_object(create_bgrocks1_3338(7936, 448), 3);
    add_background_object(create_bgrocks12_3365(8192, 448), 3);
    add_background_object(create_bgrocks1_3338(7936, 704), 3);
    add_background_object(create_bgrocks1_3338(7936, 576), 3);
    add_background_object(create_bgrocks1_3338(7936, 832), 3);
    add_background_object(create_bgrocks1_3338(7936, 960), 3);
    add_background_object(create_bgrocks1_3338(7680, 832), 3);
    add_background_object(create_bgrocks1_3338(7680, 960), 3);
    add_background_object(create_bgsnow1_3349(7680, 824), 3);
    add_background_object(create_bgsnow1_3349(7808, 824), 3);
    add_background_object(create_bgrocks1_3338(6400, 1088), 3);
    add_background_object(create_bgrocks4_3342(6656, 1048), 3);
    add_background_object(create_bgsnow2_3363(6656, 1032), 3);
    add_background_object(create_bgrocks7_3344(6784, 1080), 3);
    add_background_object(create_bgsnow4_3364(6784, 1064), 3);
    add_background_object(create_bgsnow8_3354(6912, 1096), 3);
    add_background_object(create_bgrocks9_3352(6656, 960), 3);
    add_background_object(create_bgrocks6_3351(7168, 1152), 3);
    add_background_object(create_bgsnow7_3361(7168, 1136), 3);
    add_background_object(create_bgsnow9_3347(7152, 1168), 3);
    add_background_object(create_bgrocks8_3356(7168, 1200), 3);
    add_background_object(create_bgrocks8_3356(7424, 1200), 3);
    add_background_object(create_bgrocks1_3338(6144, 1088), 3);
    add_background_object(create_bgrocks1_3338(5888, 1216), 3);
    add_background_object(create_bgrocks1_3338(6144, 1216), 3);
    add_background_object(create_bgrocks1_3338(6144, 1344), 3);
    add_background_object(create_bgrocks1_3338(6144, 1472), 3);
    add_background_object(create_bgrocks1_3338(4608, 1472), 3);
    add_background_object(create_bgrocks1_3338(3328, 1512), 3);
    add_background_object(create_bgrocks1_3338(3584, 1512), 3);
    add_background_object(create_bgrocks1_3338(4096, 1512), 3);
    add_background_object(create_bgrocks1_3338(3840, 1512), 3);
    add_background_object(create_bgrocks1_3338(4864, 1472), 3);
    add_background_object(create_bgrocks1_3338(5120, 1472), 3);
    add_background_object(create_bgrocks1_3338(5376, 1472), 3);
    add_background_object(create_bgrocks1_3338(5632, 1344), 3);
    add_background_object(create_bgrocks1_3338(5888, 1344), 3);
    add_background_object(create_bgrocks1_3338(5632, 1472), 3);
    add_background_object(create_bgrocks1_3338(5888, 1472), 3);
    add_background_object(create_bgrocks1_3338(6656, 1472), 3);
    add_background_object(create_bgrocks1_3338(6912, 1472), 3);
    add_background_object(create_bgrocks1_3338(7168, 1472), 3);
    add_background_object(create_bgrocks1_3338(7424, 1472), 3);
    add_background_object(create_bgsnow1_3349(6656, 1456), 3);
    add_background_object(create_bgsnow1_3349(6784, 1456), 3);
    add_background_object(create_bgrocks9_3352(6656, 1408), 3);
    add_background_object(create_bgsnow1_3349(6912, 1456), 3);
    add_background_object(create_bgsnow1_3349(7040, 1456), 3);
    add_background_object(create_bgsnow1_3349(7168, 1456), 3);
    add_background_object(create_bgsnow1_3349(7296, 1456), 3);
    add_background_object(create_bgsnow1_3349(7424, 1456), 3);
    add_background_object(create_bgsnow1_3349(7552, 1456), 3);
    add_background_object(create_bgrocks8_3356(7552, 1200), 3);
    add_background_object(create_bgrocks9_3352(7680, 1088), 3);
    add_background_object(create_bgrocks8_3356(7680, 1080), 3);
    add_background_object(create_bgrocks8_3356(7808, 1080), 3);
    add_background_object(create_bgrocks8_3356(7936, 1080), 3);
    add_background_object(create_bgrocks8_3356(8064, 1080), 3);
    add_background_object(create_bgrocks9_3352(7680, 1472), 3);
    add_background_object(create_bgsnow8_3354(7680, 1456), 3);
    add_background_object(create_bgrocks1_3338(8224, 1344), 3);
    add_background_object(create_bgrocks1_3338(8224, 1216), 3);
    add_background_object(create_bgrocks10_3353(8208, 1216), 3);
    add_background_object(create_bgsnow9_3347(8208, 1208), 3);
    add_background_object(create_bgrocks10_3353(8208, 1344), 3);
    add_background_object(create_bgrocks1_3338(8224, 1472), 3);
    add_background_object(create_bgrocks10_3353(8208, 1472), 3);
    add_background_object(create_bgrocks9_3352(8192, 960), 3);
    add_background_object(create_bgrocks1_3338(8192, 832), 3);
    add_background_object(create_bgrocks13_3337(8192, 576), 3);
    add_background_object(create_bgrocks8_3356(8320, 952), 3);
    add_background_object(create_bgrocks8_3356(8192, 952), 3);
    add_background_object(create_bgrocks8_3356(7424, 184), 3);
    add_background_object(create_bgrocks8_3356(7552, 184), 3);
    add_background_object(create_bgrocks10_3353(7792, 320), 3);
    add_background_object(create_bgrocks10_3353(7792, 448), 3);
    add_background_object(create_bgrocks9_3352(7712, 320), 3);
    add_background_object(create_bgrocks9_3352(7712, 448), 3);
    add_background_object(create_bgsnow1_3349(7456, 304), 3);
    add_background_object(create_bgsnow1_3349(7584, 304), 3);
    add_background_object(create_bgsnow9_3347(7440, 304), 3);
    add_background_object(create_bgsnow8_3354(7712, 304), 3);
    add_background_object(create_bgsnow1_3349(7808, 304), 3);
    add_background_object(create_bgsnow9_3347(7792, 304), 3);
    add_background_object(create_bgrocks9_3352(7680, 64), 3);
    add_background_object(create_bgrocks9_3352(7680, -64), 3);
    add_background_object(create_bgrocks12_3365(8256, 544), 3);
    add_background_object(create_bgrocks12_3365(8320, 640), 3);
    add_background_object(create_bgrocks13_3337(8192, 640), 3);
    add_background_object(create_bgrocks11_3340(8064, 704), 3);
    add_background_object(create_bgrocks14_3341(-424, 1112), 3);
    add_background_object(create_bgrocks12_3365(-472, 1104), 3);
    add_background_object(create_bgrocks13_3337(-560, 1128), 3);
    add_background_object(create_bgrocks13_3337(8320, 736), 3);
    add_background_object(create_bgrocks13_3337(8320, 768), 3);
    add_background_object(create_bgrocks12_3365(8384, 736), 3);
    add_background_object(create_bgrocks7_3344(8576, 896), 3);
    add_background_object(create_bgrocks2_3343(8448, 832), 3);
    add_background_object(create_bgsnow3_3362(8448, 816), 3);
    add_background_object(create_bgrocks8_3356(8448, 952), 3);
    add_background_object(create_bgrocks8_3356(8576, 952), 3);
    add_background_object(create_bgsnow4_3364(8576, 880), 3);
    add_background_object(create_bgsnow8_3354(8704, 912), 3);
    add_background_object(create_bgrocks8_3356(7296, 1200), 3);
    add_background_object(create_bgsnow11_3355(7296, 1040), 3);
    add_background_object(create_bgrocks11_3340(6272, 1216), 3);
    add_background_object(create_bgrocks8_3356(6528, 1208), 3);
    add_background_object(create_bgsnow8_3354(6656, 1392), 3);
    add_background_object(create_bgrocks1_3338(8480, 1344), 3);
    add_background_object(create_bgrocks1_3338(8480, 1216), 3);
    add_background_object(create_bgrocks1_3338(8480, 1472), 3);
    add_background_object(create_bgrocks1_3338(8736, 1344), 3);
    add_background_object(create_bgrocks1_3338(8736, 1216), 3);
    add_background_object(create_bgrocks1_3338(8736, 1472), 3);
    add_background_object(create_bgsnow1_3349(8736, 1208), 3);
    add_background_object(create_bgrocks1_3338(8992, 1344), 3);
    add_background_object(create_bgrocks1_3338(8992, 1216), 3);
    add_background_object(create_bgrocks1_3338(8992, 1472), 3);
    add_background_object(create_bgrocks11_3340(8864, 1088), 3);
    add_background_object(create_bgrocks10_3353(8848, 1088), 3);
    add_background_object(create_bgsnow1_3349(9120, 1208), 3);
    add_background_object(create_bgrocks9_3352(9120, 1088), 3);
    add_background_object(create_bgsnow1_3349(8864, 1072), 3);
    add_background_object(create_bgsnow1_3349(8992, 1072), 3);
    add_background_object(create_bgsnow8_3354(9120, 1072), 3);
    add_background_object(create_bgsnow9_3347(8848, 1072), 3);
    add_background_object(create_bgsnowslope1_3350(8984, 344), 3);
    add_background_object(create_bgsnow1_3349(8944, 416), 3);
    add_background_object(create_bgrocks1_3338(9072, 304), 3);
    add_background_object(create_bgsnow1_3349(9072, 288), 3);
    add_background_object(create_bgsnow1_3349(9200, 288), 3);
    add_background_object(create_bgrocks10_3353(9056, 304), 3);
    add_background_object(create_bgsnow9_3347(9056, 288), 3);
    add_background_object(create_bgrocks10_3353(8928, 432), 3);
    add_background_object(create_bgsnow9_3347(8928, 416), 3);
    add_background_object(create_bgrocks9_3352(9200, 432), 3);
    add_background_object(create_bgrocks8_3356(9200, 424), 3);
    add_background_object(create_bgrocks8_3356(8944, 552), 3);
    add_background_object(create_bgrocks8_3356(9072, 552), 3);
    add_background_object(create_bgrocks9_3352(9328, 304), 3);
    add_background_object(create_bgsnow8_3354(9328, 288), 3);
    add_background_object(create_bgsnowslope1_3350(9248, 696), 3);
    add_background_object(create_bgsnow1_3349(9208, 768), 3);
    add_background_object(create_bgsnow1_3349(9336, 632), 3);
    add_background_object(create_bgsnow1_3349(9464, 632), 3);
    add_background_object(create_bgrocks10_3353(9320, 648), 3);
    add_background_object(create_bgsnow9_3347(9320, 632), 3);
    add_background_object(create_bgsnow9_3347(9064, 768), 3);
    add_background_object(create_bgrocks8_3356(9464, 824), 3);
    add_background_object(create_bgrocks8_3356(9208, 824), 3);
    add_background_object(create_bgrocks8_3356(9336, 824), 3);
    add_background_object(create_bgrocks9_3352(9592, 648), 3);
    add_background_object(create_bgsnow8_3354(9592, 632), 3);
    add_background_object(create_bgrocks13_3337(9144, 776), 3);
    add_background_object(create_bgrocks13_3337(9080, 776), 3);
    add_background_object(create_bgsnow1_3349(9080, 768), 3);
    add_background_object(create_bgrocks8_3356(9080, 824), 3);
    add_background_object(create_bgspiralslide_3366(1656, 936), 3);
    add_background_object(create_bgspiralslidetop_3367(1640, 840), 3);
    add_background_object(create_bgspiralslidebottom_3368(1656, 1080), 3);
    add_background_object(create_bgspiralslide_3366(7728, 400), 3);
    add_background_object(create_bgspiralslide_3366(7728, 544), 3);
    add_background_object(create_bgspiralslidetop_3367(7712, 304), 3);
    add_background_object(create_bgspiralslidebottom_3368(7728, 688), 3);
    add_background_object(create_bgspiralslide_3366(9344, 384), 3);
    add_background_object(create_bgspiralslidetop_3367(9328, 288), 3);
    add_background_object(create_bgspiralslidebottom_3368(9344, 528), 3);
    add_background_object(create_bgrocks1_3338(9424, 304), 3);
    add_background_object(create_bgrocks10_3353(9408, 304), 3);
    add_background_object(create_bgrocks9_3352(9680, 304), 3);
    add_background_object(create_bgrocks1_3338(9424, 176), 3);
    add_background_object(create_bgrocks10_3353(9408, 176), 3);
    add_background_object(create_bgrocks9_3352(9680, 176), 3);
    add_background_object(create_bgrocks1_3338(9424, 48), 3);
    add_background_object(create_bgrocks10_3353(9408, 48), 3);
    add_background_object(create_bgrocks9_3352(9680, 48), 3);
    add_background_object(create_bgrocks1_3338(9424, -80), 3);
    add_background_object(create_bgrocks10_3353(9408, -80), 3);
    add_background_object(create_bgrocks9_3352(9680, -80), 3);
    add_background_object(create_bgrocks8_3356(9424, 424), 3);
    add_background_object(create_bgrocks8_3356(9552, 424), 3);
    add_background_object(create_bgrocks8_3356(7544, 704), 3);
    add_background_object(create_bgsnow9_3347(7528, 696), 3);
    add_background_object(create_bgsnow8_3354(7672, 696), 3);
    add_background_object(create_bgsnow8_3354(6184, 192), 3);
    add_background_object(create_bgsnow9_3347(6296, 192), 3);
    add_background_object(create_bgrocks8_3356(6184, 200), 3);
    add_background_object(create_bgsnow9_3347(6168, 192), 3);
    add_background_object(create_bgsnow8_3354(6312, 192), 3);
    add_background_object(create_bgrocks1_3338(5896, 128), 3);
    add_background_object(create_bgrocks10_3353(5880, 128), 3);
    add_background_object(create_bgrocks9_3352(6152, 128), 3);
    add_background_object(create_bgrocks1_3338(5896, 0), 3);
    add_background_object(create_bgrocks10_3353(5880, 0), 3);
    add_background_object(create_bgrocks9_3352(6152, 0), 3);
    add_background_object(create_bgrocks8_3356(6024, 248), 3);
    add_background_object(create_bgrocks8_3356(5896, 248), 3);
    add_background_object(create_bgrocks1_3338(9248, 1344), 3);
    add_background_object(create_bgrocks1_3338(9248, 1216), 3);
    add_background_object(create_bgrocks1_3338(9248, 1472), 3);
    add_background_object(create_bgsnow1_3349(9248, 1208), 3);
    add_background_object(create_bgsnow1_3349(9376, 1208), 3);
    add_background_object(create_bgrocks1_3338(9504, 1472), 3);
    add_background_object(create_bgsnow1_3349(9504, 1208), 3);
    add_background_object(create_bgrocks1_3338(9760, 1344), 3);
    add_background_object(create_bgrocks1_3338(9760, 1216), 3);
    add_background_object(create_bgrocks1_3338(9760, 1472), 3);
    add_background_object(create_bgsnow1_3349(9760, 1208), 3);
    add_background_object(create_bgsnow1_3349(9888, 1208), 3);
    add_background_object(create_bgrocks1_3338(10240, 872), 3);
    add_background_object(create_bgsnow1_3349(10240, 856), 3);
    add_background_object(create_bgsnow1_3349(10368, 856), 3);
    add_background_object(create_bgrocks10_3353(9840, 872), 3);
    add_background_object(create_bgsnow9_3347(9840, 856), 3);
    add_background_object(create_bgrocks9_3352(10496, 872), 3);
    add_background_object(create_bgsnow8_3354(10496, 856), 3);
    add_background_object(create_bgrocks8_3356(10240, 992), 3);
    add_background_object(create_bgrocks8_3356(10368, 992), 3);
    add_background_object(create_bgrocks8_3356(9856, 992), 3);
    add_background_object(create_bgrocks10_3353(9744, 1216), 3);
    add_background_object(create_bgrocks9_3352(9632, 1216), 3);
    add_background_object(create_bgsnow9_3347(9744, 1208), 3);
    add_background_object(create_bgsnow8_3354(9632, 1208), 3);
    add_background_object(create_bgrocks1_3338(10112, 384), 3);
    add_background_object(create_bgsnow1_3349(10112, 368), 3);
    add_background_object(create_bgsnow1_3349(10240, 368), 3);
    add_background_object(create_bgrocks10_3353(9840, 384), 3);
    add_background_object(create_bgsnow9_3347(9840, 368), 3);
    add_background_object(create_bgrocks9_3352(10368, 384), 3);
    add_background_object(create_bgsnow8_3354(10368, 368), 3);
    add_background_object(create_bgrocks8_3356(10112, 504), 3);
    add_background_object(create_bgrocks8_3356(10240, 504), 3);
    add_background_object(create_bgrocks1_3338(9856, 384), 3);
    add_background_object(create_bgsnow1_3349(9856, 368), 3);
    add_background_object(create_bgsnow1_3349(9984, 368), 3);
    add_background_object(create_bgrocks8_3356(9856, 504), 3);
    add_background_object(create_bgrocks8_3356(9984, 504), 3);
    add_background_object(create_bgrocks9_3352(10016, 1216), 3);
    add_background_object(create_bgsnow8_3354(10016, 1208), 3);
    add_background_object(create_bgrocks1_3338(10016, 1408), 3);
    add_background_object(create_bgspiralslidetop_3367(10016, 1208), 3);
    add_background_object(create_bgspiralslidebottom_3368(10032, 1304), 3);
    add_background_object(create_bgsnow1_3349(10016, 1392), 3);
    add_background_object(create_bgsnow1_3349(10144, 1392), 3);
    add_background_object(create_bgrocks9_3352(10016, 1344), 3);
    add_background_object(create_bgrocks1_3338(10016, 1536), 3);
    add_background_object(create_bgrocks1_3338(10272, 1408), 3);
    add_background_object(create_bgsnow1_3349(10272, 1392), 3);
    add_background_object(create_bgrocks1_3338(10272, 1536), 3);
    add_background_object(create_bgrocks1_3338(9984, 744), 3);
    add_background_object(create_bgrocks1_3338(9984, 872), 3);
    add_background_object(create_bgsnow1_3349(9984, 728), 3);
    add_background_object(create_bgsnow1_3349(10112, 728), 3);
    add_background_object(create_bgrocks8_3356(9984, 992), 3);
    add_background_object(create_bgrocks9_3352(10240, 744), 3);
    add_background_object(create_bgsnow8_3354(10240, 728), 3);
    add_background_object(create_bgrocks13_3337(10176, 1000), 3);
    add_background_object(create_bgrocks13_3337(10112, 1064), 3);
    add_background_object(create_bgrocks13_3337(10176, 1064), 3);
    add_background_object(create_bgrocks13_3337(10112, 1128), 3);
    add_background_object(create_bgrocks13_3337(10176, 1128), 3);
    add_background_object(create_bgrocks13_3337(10112, 1192), 3);
    add_background_object(create_bgrocks13_3337(10176, 1192), 3);
    add_background_object(create_bgrocks10_3353(10096, 1128), 3);
    add_background_object(create_bgsnowflat_3360(7544, 696), 3);
    add_background_object(create_bgsnowflat_3360(6528, 1392), 3);
    add_background_object(create_bgrocks9_3352(6528, 1280), 3);
    add_background_object(create_bgsnowflat_3360(9856, 856), 3);
    add_background_object(create_bgrocks10_3353(9968, 744), 3);
    add_background_object(create_bgsnow9_3347(9968, 728), 3);
    add_background_object(create_bgrocks11_3340(10400, 1280), 3);
    add_background_object(create_bgrocks1_3338(10528, 1408), 3);
    add_background_object(create_bgrocks1_3338(10528, 1536), 3);
    add_background_object(create_bgrocks10_3353(10384, 1280), 3);
    add_background_object(create_bgsnow9_3347(10384, 1264), 3);
    add_background_object(create_bgsnowflat_3360(10400, 1264), 3);
    add_background_object(create_bgrocks5_3346(11552, 768), 3);
    add_background_object(create_bgsnow5_3357(11552, 752), 3);
    add_background_object(create_bgsnow6_3358(10656, 1168), 3);
    add_background_object(create_bgsnow7_3361(10528, 1232), 3);
    add_background_object(create_bgrocks1_3338(10784, 1408), 3);
    add_background_object(create_bgrocks1_3338(10784, 1536), 3);
    add_background_object(create_bgrocks1_3338(10784, 1280), 3);
    add_background_object(create_bgrocks3_3345(10784, 1112), 3);
    add_background_object(create_bgsnow6_3358(10784, 1104), 3);
    add_background_object(create_bgrocks3_3345(10912, 1048), 3);
    add_background_object(create_bgsnow6_3358(10912, 1040), 3);
    add_background_object(create_bgrocks3_3345(11040, 984), 3);
    add_background_object(create_bgsnow6_3358(11040, 976), 3);
    add_background_object(create_bgrocks3_3345(11168, 920), 3);
    add_background_object(create_bgsnow6_3358(11168, 912), 3);
    add_background_object(create_bgrocks3_3345(11296, 856), 3);
    add_background_object(create_bgsnow6_3358(11296, 848), 3);
    add_background_object(create_bgrocks3_3345(11424, 792), 3);
    add_background_object(create_bgsnow6_3358(11424, 784), 3);
    add_background_object(create_bgrocks1_3338(11040, 1280), 3);
    add_background_object(create_bgrocks1_3338(11040, 1408), 3);
    add_background_object(create_bgrocks1_3338(11040, 1152), 3);
    add_background_object(create_bgrocks1_3338(11296, 1152), 3);
    add_background_object(create_bgrocks1_3338(11296, 1280), 3);
    add_background_object(create_bgrocks1_3338(11296, 1024), 3);
    add_background_object(create_bgrocks1_3338(11552, 1024), 3);
    add_background_object(create_bgrocks1_3338(11552, 1152), 3);
    add_background_object(create_bgrocks1_3338(11552, 896), 3);
    add_background_object(create_bgrocks13_3337(10784, 1216), 3);
    add_background_object(create_bgrocks13_3337(10848, 1216), 3);
    add_background_object(create_bgrocks13_3337(11040, 1088), 3);
    add_background_object(create_bgrocks13_3337(11104, 1088), 3);
    add_background_object(create_bgrocks13_3337(11296, 960), 3);
    add_background_object(create_bgrocks13_3337(11360, 960), 3);
    add_background_object(create_bgrocks1_3338(11680, 768), 3);
    add_background_object(create_bgrocks1_3338(11680, 896), 3);
    add_background_object(create_bgsnow1_3349(11680, 752), 3);
    add_background_object(create_bgsnow1_3349(11808, 752), 3);
    add_background_object(create_bgrocks1_3338(11936, 768), 3);
    add_background_object(create_bgrocks1_3338(11936, 896), 3);
    add_background_object(create_bgsnow1_3349(11936, 752), 3);
    add_background_object(create_bgsnow1_3349(12064, 752), 3);
    add_background_object(create_bgspiralslide_3366(10384, 464), 3);
    add_background_object(create_bgspiralslide_3366(10384, 608), 3);
    add_background_object(create_bgspiralslidetop_3367(10368, 368), 3);
    add_background_object(create_bgspiralslidebottom_3368(10384, 752), 3);
    add_background_object(create_bgrocks1_3338(12192, 768), 3);
    add_background_object(create_bgrocks1_3338(12192, 896), 3);
    add_background_object(create_bgsnow1_3349(12192, 752), 3);
    add_background_object(create_bgsnow1_3349(12320, 752), 3);
    add_background_object(create_bgrocks1_3338(12448, 384), 3);
    add_background_object(create_bgrocks1_3338(12448, 512), 3);
    add_background_object(create_bgsnow1_3349(12448, 368), 3);
    add_background_object(create_bgsnow1_3349(12576, 368), 3);
    add_background_object(create_bgrocks1_3338(12704, 384), 3);
    add_background_object(create_bgrocks1_3338(12704, 512), 3);
    add_background_object(create_bgsnow1_3349(12704, 368), 3);
    add_background_object(create_bgsnow1_3349(12832, 368), 3);
    add_background_object(create_bgsnowflat_3360(6184, 192), 3);
    add_background_object(create_bgrocks10_3353(7408, 960), 3);
    add_background_object(create_bgrocks12_3365(8128, 352), 3);
    add_background_object(create_bgrocks1_3338(1480, 304), 3);
    add_background_object(create_bgrocks10_3353(1464, 304), 3);
    add_background_object(create_bgrocks1_3338(1480, 176), 3);
    add_background_object(create_bgrocks10_3353(1464, 176), 3);
    add_background_object(create_bgrocks1_3338(1480, 48), 3);
    add_background_object(create_bgrocks10_3353(1464, 48), 3);
    add_background_object(create_bgrocks1_3338(1480, -80), 3);
    add_background_object(create_bgrocks10_3353(1464, -80), 3);
    add_background_object(create_bgrocks1_3338(12448, 768), 3);
    add_background_object(create_bgrocks1_3338(12448, 896), 3);
    add_background_object(create_bgrocks1_3338(12704, 768), 3);
    add_background_object(create_bgrocks1_3338(12704, 896), 3);
    add_background_object(create_bgrocks10_3353(12432, 384), 3);
    add_background_object(create_bgrocks10_3353(12432, 512), 3);
    add_background_object(create_bgsnow9_3347(12432, 368), 3);
    add_background_object(create_bgrocks1_3338(12448, 640), 3);
    add_background_object(create_bgrocks1_3338(12704, 640), 3);
    add_background_object(create_bgrocks10_3353(12432, 640), 3);
    add_background_object(create_bgrocks10_3353(12176, 448), 3);
    add_background_object(create_bgsnow9_3347(12176, 432), 3);
    add_background_object(create_bgsnow8_3354(5120, 544), 3);
    add_background_object(create_bgsnow9_3347(5104, 520), 3);
    add_background_object(create_bgsnow9_3347(4976, 520), 3);
    add_background_object(create_bgsnow8_3354(5120, 520), 3);
    add_background_object(create_bgsnowflat_3360(4992, 520), 3);
    add_background_object(create_bgsnowflat_3360(8224, 1208), 3);
    add_background_object(create_bgsnowflat_3360(8352, 1208), 3);
    add_background_object(create_bgsnowflat_3360(8480, 1208), 3);
    add_background_object(create_bgsnowflat_3360(8608, 1208), 3);
    add_background_object(create_bgrocks15_3339(3288, 1272), 3);
    add_background_object(create_bgrocks15_3339(7992, 312), 3);
    add_background_object(create_bgrocks15_3339(8104, 488), 3);
    add_background_object(create_bgrocks15_3339(8144, 544), 3);
    add_background_object(create_bgrocks15_3339(8200, 624), 3);
    add_background_object(create_bgrocks15_3339(8248, 704), 3);
    add_background_object(create_bgrocks15_3339(8288, 752), 3);
    add_background_object(create_bgsnow10_3369(8128, 336), 3);
    add_background_object(create_bgsnow10_3369(8384, 720), 3);
    add_background_object(create_bgsnow10_3369(8320, 624), 3);
    add_background_object(create_bgsnow10_3369(8256, 528), 3);
    add_background_object(create_bgsnow10_3369(8192, 432), 3);
    add_background_object(create_bgrocks9_3352(8128, 320), 3);
    add_background_object(create_bgsnow8_3354(8128, 304), 3);
    add_background_object(create_bgsnow12_3370(7936, 304), 3);
    add_background_object(create_bgsnow1_3349(8000, 304), 3);
    add_background_object(create_bgrocks15_3339(8040, 392), 3);
    add_background_object(create_bgrocks15_3339(6560, 1048), 3);
    add_background_object(create_bgrocks15_3339(10112, 1128), 3);
    add_background_object(create_bgrocks15_3339(10112, 1008), 3);
    add_background_object(create_bgrocks15_3339(10664, 1240), 3);
    add_background_object(create_bgrocks15_3339(10768, 1184), 3);
    add_background_object(create_bgrocks15_3339(10864, 1128), 3);
    add_background_object(create_bgrocks15_3339(10984, 1072), 3);
    add_background_object(create_bgrocks15_3339(11096, 1024), 3);
    add_background_object(create_bgrocks15_3339(11216, 960), 3);
    add_background_object(create_bgrocks15_3339(11320, 912), 3);
    add_background_object(create_bgrocks15_3339(11408, 856), 3);
    add_background_object(create_bgrocks15_3339(11520, 808), 3);
    add_object(create_objectdigspot_751(12552, 336), 3);
    add_object(create_objectdigspot_751(9184, 736), 3);
    add_object(create_objectdigspot_751(6504, 528), 3);
    add_object(create_objectteleblockmask_3371(10800, 888), 3);
    add_object(create_objectteleblockmask_3371(10736, 888), 3);
    add_object(create_objectteleblockmask_3371(10672, 888), 3);
    add_object(create_objectteleblockmask_3371(10608, 888), 3);
    add_object(create_objectteleblockmask_3371(10544, 888), 3);
    add_object(create_enemymeteorroller_2546(4095, 772), 3);
    add_object(create_objectteleblockmask_3371(10416, 1168), 3);
    add_object(create_objectteleblockmask_3371(10416, 1232), 3);
    add_object(create_enemysuperturretus_1952(9067, 928), 3);
    add_object(create_objectteleblockmask_3371(7280, 512), 3);
    add_object(create_objectteleblockmask_3371(8512, 448), 3);
    add_object(create_objectteleblockmask_3371(8896, 720), 3);
    add_object(create_objectteleblockmask_3371(8832, 720), 3);
    add_object(create_objectteleblockmask_3371(8768, 720), 3);
    add_object(create_objectteleblockmask_3371(8704, 720), 3);
    add_object(create_objectteleblockmask_3371(9520, 1024), 3);
    add_object(create_objectteleblockmask_3371(8896, 448), 3);
    add_object(create_objectteleblockmask_3371(8832, 448), 3);
    add_object(create_objectteleblockmask_3371(8768, 448), 3);
    add_object(create_objectteleblockmask_3371(8704, 448), 3);
    add_object(create_objectteleblockmask_3371(8640, 448), 3);
    add_object(create_objectteleblockmask_3371(8576, 448), 3);
    add_object(create_objectteleblockmask_3371(7408, 512), 3);
    add_object(create_enemyextractorbase_1300(7584, 260), 3);
    add_object(create_enemyextractorbase_1300(2944, 1156), 3);
    add_object(create_objectteleblockmask_3371(8176, 1240), 3);
    add_object(create_objectteleblockmask_3371(8120, 1248), 3);
    add_object(create_objectteleblockmask_3371(8064, 1272), 3);
    add_object(create_objectteleblockmask_3371(8016, 1304), 3);
    add_object(create_objectteleblockmask_3371(7976, 1344), 3);
    add_object(create_objectteleblockmask_3371(7936, 1384), 3);
    add_object(create_objectteleblockmask_3371(7896, 1424), 3);
    add_object(create_objectteleblockmask_3371(7848, 1464), 3);
    add_object(create_objectteleblockmask_3371(7792, 1488), 3);
    add_object(create_objectteleblockmask_3371(7728, 1496), 3);
    add_object(create_objectteleblockmask_3371(7408, 448), 3);
    add_object(create_objectteleblockmask_3371(7344, 512), 3);
    add_object(create_objectteleblockmask_3371(9312, 104), 3);
    add_object(create_objectteleblockmask_3371(9248, 104), 3);
    add_object(create_objectteleblockmask_3371(9184, 104), 3);
    add_object(create_objectteleblockmask_3371(1008, 936), 3);
    add_object(create_objectteleblockmask_3371(4024, 864), 3);
    add_object(create_objectteleblockmask_3371(3544, 992), 3);
    add_object(create_objectteleblockmask_3371(3480, 992), 3);
    add_object(create_objectteleblockmask_3371(3416, 992), 3);
    add_object(create_objectteleblockmask_3371(3352, 992), 3);
    add_object(create_objectteleblockmask_3371(792, 1200), 3);
    add_object(create_objectteleblockmask_3371(728, 1200), 3);
    add_object(create_objectteleblockmask_3371(1048, 1200), 3);
    add_object(create_objectteleblockmask_3371(984, 1200), 3);
    add_object(create_objectteleblockmask_3371(920, 1200), 3);
    add_object(create_objectteleblockmask_3371(856, 1200), 3);
    add_object(create_objectteleblockmask_3371(2768, 1304), 3);
    add_object(create_objectteleblockmask_3371(944, 936), 3);
    add_object(create_objectteleblockmask_3371(880, 936), 3);
    add_object(create_objectteleblockmask_3371(824, 928), 3);
    add_object(create_objectteleblockmask_3371(768, 904), 3);
    add_object(create_objectteleblockmask_3371(720, 872), 3);
    add_object(create_objectteleblockmask_3371(680, 832), 3);
    add_object(create_objectteleblockmask_3371(640, 792), 3);
    add_object(create_objectteleblockmask_3371(600, 752), 3);
    add_object(create_objectteleblockmask_3371(552, 712), 3);
    add_object(create_objectteleblockmask_3371(496, 688), 3);
    add_object(create_gimmicksnowspiremask_3372(5872, 816), 3);
    add_object(create_gimmicksnowspiremask_3372(5408, 944), 3);
    add_object(create_gimmicksnowspiremask_3372(5056, 944), 3);
    add_object(create_gimmicksnowspiremask_3372(4848, 1144), 3);
    add_object(create_gimmicksnowspiremask_3372(4520, 1200), 3);
    add_object(create_gimmicksnowspiremask_3372(3168, 1208), 3);
    add_object(create_playerstartingpoint_375(61, 629), 3);
    add_object(create_enemysuperturretus_1952(1555, 1120), 3);
    add_object(create_enemysuperturretus_1952(1443, 1056), 3);
    add_object(create_enemyextractorbase_1300(1824, 1116), 3);
    add_object(create_enemyextractorhead_1301(1824, 1116), 3);
    add_object(create_enemymeteorrollerflame_2545(2336, 1304), 3);
    add_object(create_enemymeteorroller_2546(2343, 1308), 3);
    add_object(create_enemylimiter_367(2037, 1306), 3);
    add_object(create_effectwarning_1637(-172, 1384), 3);
    add_object(create_minibosstreddright2_1163(3608, 1176), 3);
    add_object(create_minibosstreddright4_1164(3577, 1137), 3);
    add_object(create_minibosstreddright6_1165(3578, 1120), 3);
    add_object(create_minibosstreddright5_1166(3594, 1128), 3);
    add_object(create_minibosstreddright3_1167(3608, 1200), 3);
    add_object(create_minibosstredd_1168(3560, 1136), 3);
    add_object(create_minibosstreddright1_1169(3608, 1137), 3);
    add_object(create_minibosstreddleft6_1170(3546, 1120), 3);
    add_object(create_minibosstreddleft4_1171(3545, 1137), 3);
    add_object(create_minibosstreddleft5_1172(3530, 1128), 3);
    add_object(create_minibosstreddleft2_1173(3512, 1176), 3);
    add_object(create_minibosstreddleft3_1174(3512, 1200), 3);
    add_object(create_minibosstreddleft1_1175(3512, 1137), 3);
    add_object(create_minibosstreddright2_1163(2552, 1264), 3);
    add_object(create_minibosstreddright4_1164(2521, 1225), 3);
    add_object(create_minibosstreddright6_1165(2522, 1208), 3);
    add_object(create_minibosstreddright5_1166(2538, 1216), 3);
    add_object(create_minibosstreddright3_1167(2552, 1288), 3);
    add_object(create_minibosstredd_1168(2504, 1224), 3);
    add_object(create_minibosstreddright1_1169(2552, 1225), 3);
    add_object(create_minibosstreddleft6_1170(2490, 1208), 3);
    add_object(create_minibosstreddleft4_1171(2489, 1225), 3);
    add_object(create_minibosstreddleft5_1172(2474, 1216), 3);
    add_object(create_minibosstreddleft2_1173(2456, 1264), 3);
    add_object(create_minibosstreddleft3_1174(2456, 1288), 3);
    add_object(create_minibosstreddleft1_1175(2456, 1225), 3);
    add_object(create_minibosstreddright2_1163(3984, 1176), 3);
    add_object(create_minibosstreddright4_1164(3953, 1137), 3);
    add_object(create_minibosstreddright6_1165(3954, 1120), 3);
    add_object(create_minibosstreddright5_1166(3970, 1128), 3);
    add_object(create_minibosstreddright3_1167(3984, 1200), 3);
    add_object(create_minibosstredd_1168(3936, 1136), 3);
    add_object(create_minibosstreddright1_1169(3984, 1137), 3);
    add_object(create_minibosstreddleft6_1170(3922, 1120), 3);
    add_object(create_minibosstreddleft4_1171(3921, 1137), 3);
    add_object(create_minibosstreddleft5_1172(3906, 1128), 3);
    add_object(create_minibosstreddleft2_1173(3888, 1176), 3);
    add_object(create_minibosstreddleft3_1174(3888, 1200), 3);
    add_object(create_minibosstreddleft1_1175(3888, 1137), 3);
    add_object(create_minibosstreddright2_1163(4176, 1176), 3);
    add_object(create_minibosstreddright4_1164(4145, 1137), 3);
    add_object(create_minibosstreddright6_1165(4146, 1120), 3);
    add_object(create_minibosstreddright5_1166(4162, 1128), 3);
    add_object(create_minibosstreddright3_1167(4176, 1200), 3);
    add_object(create_minibosstredd_1168(4128, 1136), 3);
    add_object(create_minibosstreddright1_1169(4176, 1137), 3);
    add_object(create_minibosstreddleft6_1170(4114, 1120), 3);
    add_object(create_minibosstreddleft4_1171(4113, 1137), 3);
    add_object(create_minibosstreddleft5_1172(4098, 1128), 3);
    add_object(create_minibosstreddleft2_1173(4080, 1176), 3);
    add_object(create_minibosstreddleft3_1174(4080, 1200), 3);
    add_object(create_minibosstreddleft1_1175(4080, 1137), 3);
    add_object(create_enemymeteorrollerflame_2545(3416, 1216), 3);
    add_object(create_enemymeteorroller_2546(3423, 1220), 3);
    add_object(create_enemylimiter_367(3349, 1226), 3);
    add_object(create_enemylimiter_367(4357, 1226), 3);
    add_object(create_enemymeteorrollerflame_2545(3552, 1216), 3);
    add_object(create_enemymeteorroller_2546(3559, 1220), 3);
    add_object(create_objectteleblockmask_3371(432, 680), 3);
    add_object(create_enemylimiter_367(2757, 1306), 3);
    add_object(create_redspringleft_459(1360, 888), 3);
    add_object(create_redspringleft_459(1360, 920), 3);
    add_object(create_redspringleft_459(1360, 952), 3);
    add_object(create_redspringright_458(264, 1208), 3);
    add_object(create_redspringright_458(264, 1240), 3);
    add_object(create_redspringright_458(264, 1272), 3);
    add_object(create_redspringright_458(264, 1304), 3);
    add_object(create_redspringright_458(264, 1336), 3);
    add_object(create_redspringright_458(264, 1368), 3);
    add_object(create_redspringright_458(264, 1400), 3);
    add_object(create_redspringright_458(264, 1432), 3);
    add_object(create_enemydragonfly_992(1535, 1389), 3);
    add_object(create_enemydragonfly_992(1663, 1413), 3);
    add_object(create_enemydragonfly_992(1791, 1373), 3);
    add_object(create_enemysuperturretus_1952(4459, 1008), 3);
    add_object(create_enemysuperturretus_1952(4867, 816), 3);
    add_object(create_enemysuperturretus_1952(5019, 736), 3);
    add_object(create_enemysuperturretus_1952(5091, 784), 3);
    add_object(create_enemysuperturretus_1952(5259, 768), 3);
    add_object(create_enemysuperturretus_1952(5363, 672), 3);
    add_object(create_enemysuperturretus_1952(5563, 616), 3);
    add_object(create_objectcrystal_296(1413, 810), 3);
    add_object(create_objectcrystal_296(1437, 786), 3);
    add_object(create_objectcrystal_296(1461, 762), 3);
    add_object(create_objectcrystal_296(1485, 786), 3);
    add_object(create_objectcrystal_296(1509, 810), 3);
    add_object(create_objectcrystal_296(1533, 786), 3);
    add_object(create_objectcrystal_296(1557, 762), 3);
    add_object(create_objectcrystal_296(1581, 786), 3);
    add_object(create_objectcrystal_296(1605, 810), 3);
    add_object(create_objectcrystal_296(613, 1434), 3);
    add_object(create_objectcrystal_296(661, 1434), 3);
    add_object(create_objectcrystal_296(637, 1434), 3);
    add_object(create_objectcrystal_296(885, 1434), 3);
    add_object(create_objectcrystal_296(861, 1434), 3);
    add_object(create_objectcrystal_296(909, 1434), 3);
    add_object(create_objectpetal_319(2217, 1041), 3);
    add_object(create_objectpetal_319(2265, 1041), 3);
    add_object(create_objectpetal_319(2241, 1009), 3);
    add_object(create_objectpetal_319(2241, 1073), 3);
    add_object(create_minibosstreddright2_1163(6160, 624), 3);
    add_object(create_minibosstreddright4_1164(6129, 585), 3);
    add_object(create_minibosstreddright6_1165(6130, 568), 3);
    add_object(create_minibosstreddright5_1166(6146, 576), 3);
    add_object(create_minibosstreddright3_1167(6160, 648), 3);
    add_object(create_minibosstredd_1168(6112, 584), 3);
    add_object(create_minibosstreddright1_1169(6160, 585), 3);
    add_object(create_minibosstreddleft6_1170(6098, 568), 3);
    add_object(create_minibosstreddleft4_1171(6097, 585), 3);
    add_object(create_minibosstreddleft5_1172(6082, 576), 3);
    add_object(create_minibosstreddleft2_1173(6064, 624), 3);
    add_object(create_minibosstreddleft3_1174(6064, 648), 3);
    add_object(create_minibosstreddleft1_1175(6064, 585), 3);
    add_object(create_monitorcrystals_341(104, 1176), 3);
    add_object(create_objectcrystal_296(3333, 946), 3);
    add_object(create_objectcrystal_296(3365, 946), 3);
    add_object(create_objectcrystal_296(3333, 914), 3);
    add_object(create_objectcrystal_296(3365, 914), 3);
    add_object(create_objectcrystal_296(3397, 946), 3);
    add_object(create_objectcrystal_296(3429, 946), 3);
    add_object(create_objectcrystal_296(3397, 914), 3);
    add_object(create_objectcrystal_296(3429, 914), 3);
    add_object(create_objectcrystal_296(3461, 946), 3);
    add_object(create_objectcrystal_296(3493, 946), 3);
    add_object(create_objectcrystal_296(3461, 914), 3);
    add_object(create_objectcrystal_296(3493, 914), 3);
    add_object(create_objectcrystal_296(3525, 946), 3);
    add_object(create_objectcrystal_296(3557, 946), 3);
    add_object(create_objectcrystal_296(3525, 914), 3);
    add_object(create_objectcrystal_296(3557, 914), 3);
    add_object(create_objectcrystal_296(4101, 770), 3);
    add_object(create_objectcrystal_296(4149, 778), 3);
    add_object(create_objectcrystal_296(4197, 794), 3);
    add_object(create_objectcrystal_296(4245, 818), 3);
    add_object(create_objectcrystal_296(4293, 842), 3);
    add_object(create_objectcrystal_296(4341, 866), 3);
    add_object(create_objectcrystal_296(4389, 890), 3);
    add_object(create_objectcrystal_296(149, 570), 3);
    add_object(create_objectcrystal_296(173, 546), 3);
    add_object(create_objectcrystal_296(205, 554), 3);
    add_object(create_objectcrystal_296(221, 562), 3);
    add_object(create_objectcrystal_296(253, 554), 3);
    add_object(create_objectcrystal_296(269, 578), 3);
    add_object(create_objectcrystal_296(181, 570), 3);
    add_object(create_objectcrystal_296(245, 586), 3);
    add_object(create_objectcrystal_296(189, 538), 3);
    add_object(create_objectcrystal_296(157, 554), 3);
    add_object(create_objectcrystal_296(237, 546), 3);
    add_object(create_objectcrystal_296(229, 578), 3);
    add_object(create_objectcrystal_296(6557, 250), 3);
    add_object(create_objectcrystal_296(6605, 266), 3);
    add_object(create_objectcrystal_296(6653, 290), 3);
    add_object(create_objectcrystal_296(6701, 314), 3);
    add_object(create_objectcrystal_296(6749, 338), 3);
    add_object(create_objectcrystal_296(6797, 362), 3);
    add_object(create_yellowspringup_451(5584, 944), 3);
    add_object(create_yellowspringup_451(5552, 944), 3);
    add_object(create_objectcrystal_296(5597, 834), 3);
    add_object(create_objectcrystal_296(5565, 834), 3);
    add_object(create_objectcrystal_296(5597, 874), 3);
    add_object(create_objectcrystal_296(5565, 874), 3);
    add_object(create_objectcrystal_296(5597, 914), 3);
    add_object(create_objectcrystal_296(5565, 914), 3);
    add_object(create_objectcrystal_296(7917, 762), 3);
    add_object(create_objectcrystal_296(7917, 722), 3);
    add_object(create_objectcrystal_296(7917, 682), 3);
    add_object(create_objectcrystal_296(7917, 642), 3);
    add_object(create_objectcrystal_296(7901, 610), 3);
    add_object(create_objectcrystal_296(7869, 594), 3);
    add_object(create_objectcrystal_296(7837, 594), 3);
    add_object(create_objectcrystal_296(7901, 794), 3);
    add_object(create_objectcrystal_296(7869, 810), 3);
    add_object(create_objectcrystal_296(7837, 810), 3);
    add_object(create_enemydragonfly_992(6655, 501), 3);
    add_object(create_enemymeteorrollerflame_2545(7472, 800), 3);
    add_object(create_enemymeteorroller_2546(7479, 804), 3);
    add_object(create_enemymeteorrollerflame_2545(7096, 784), 3);
    add_object(create_enemymeteorroller_2546(7103, 788), 3);
    add_object(create_enemylimiter_367(6973, 794), 3);
    add_object(create_enemylimiter_367(7277, 794), 3);
    add_object(create_enemylimiter_367(7413, 810), 3);
    add_object(create_enemylimiter_367(7901, 810), 3);
    add_object(create_objectpetal_319(7417, 377), 3);
    add_object(create_objectpetal_319(7377, 377), 3);
    add_object(create_objectpetal_319(7337, 457), 3);
    add_object(create_objectpetal_319(7337, 417), 3);
    add_object(create_objectpetal_319(7337, 377), 3);
    add_object(create_enemylimiter_367(6941, 1082), 3);
    add_object(create_enemylimiter_367(6677, 1018), 3);
    add_object(create_enemymeteorrollerflame_2545(6880, 1072), 3);
    add_object(create_enemymeteorroller_2546(6887, 1076), 3);
    add_object(create_objectcrystal_296(7733, 34), 3);
    add_object(create_objectcrystal_296(7733, 82), 3);
    add_object(create_objectcrystal_296(7773, 82), 3);
    add_object(create_objectcrystal_296(7773, 34), 3);
    add_object(create_objectcrystal_296(7813, 34), 3);
    add_object(create_objectcrystal_296(7813, 82), 3);
    add_object(create_objectcrystal_296(7853, 82), 3);
    add_object(create_objectcrystal_296(7853, 34), 3);
    add_object(create_objectcrystal_296(7893, 34), 3);
    add_object(create_objectcrystal_296(7893, 82), 3);
    add_object(create_objectcrystal_296(7933, 82), 3);
    add_object(create_objectcrystal_296(7933, 34), 3);
    add_object(create_objectcrystal_296(7733, 130), 3);
    add_object(create_objectcrystal_296(7773, 130), 3);
    add_object(create_objectcrystal_296(7813, 130), 3);
    add_object(create_objectcrystal_296(7853, 130), 3);
    add_object(create_objectcrystal_296(7893, 130), 3);
    add_object(create_objectcrystal_296(7933, 130), 3);
    add_object(create_enemyextractorhead_1301(7584, 260), 3);
    add_object(create_enemyextractorhead_1301(2944, 1156), 3);
    add_object(create_objectcrystal_296(7381, 962), 3);
    add_object(create_objectcrystal_296(7365, 986), 3);
    add_object(create_objectcrystal_296(7349, 1010), 3);
    add_object(create_objectcrystal_296(7333, 1034), 3);
    add_object(create_objectcrystal_296(7317, 1058), 3);
    add_object(create_objectcrystal_296(7301, 1082), 3);
    add_object(create_objectcrystal_296(7285, 1106), 3);
    add_object(create_objectcrystal_296(7621, 1434), 3);
    add_object(create_objectcrystal_296(7661, 1434), 3);
    add_object(create_objectcrystal_296(7581, 1434), 3);
    add_object(create_objectcrystal_296(7541, 1434), 3);
    add_object(create_objectcrystal_296(7501, 1434), 3);
    add_object(create_objectcrystal_296(7461, 1434), 3);
    add_object(create_objectcrystal_296(7421, 1434), 3);
    add_object(create_objectcrystal_296(7381, 1434), 3);
    add_object(create_objectcrystal_296(7341, 1434), 3);
    add_object(create_objectcrystal_296(7301, 1434), 3);
    add_object(create_objectcrystal_296(7317, 1354), 3);
    add_object(create_objectcrystal_296(7261, 1434), 3);
    add_object(create_minibosstreddright2_1163(6944, 1392), 3);
    add_object(create_minibosstreddright4_1164(6913, 1353), 3);
    add_object(create_minibosstreddright6_1165(6914, 1336), 3);
    add_object(create_minibosstreddright5_1166(6930, 1344), 3);
    add_object(create_minibosstreddright3_1167(6944, 1416), 3);
    add_object(create_minibosstredd_1168(6896, 1352), 3);
    add_object(create_minibosstreddright1_1169(6944, 1353), 3);
    add_object(create_minibosstreddleft6_1170(6882, 1336), 3);
    add_object(create_minibosstreddleft4_1171(6881, 1353), 3);
    add_object(create_minibosstreddleft5_1172(6866, 1344), 3);
    add_object(create_minibosstreddleft2_1173(6848, 1392), 3);
    add_object(create_minibosstreddleft3_1174(6848, 1416), 3);
    add_object(create_minibosstreddleft1_1175(6848, 1353), 3);
    add_object(create_minibosstreddright2_1163(7320, 1392), 3);
    add_object(create_minibosstreddright4_1164(7289, 1353), 3);
    add_object(create_minibosstreddright6_1165(7290, 1336), 3);
    add_object(create_minibosstreddright5_1166(7306, 1344), 3);
    add_object(create_minibosstreddright3_1167(7320, 1416), 3);
    add_object(create_minibosstredd_1168(7272, 1352), 3);
    add_object(create_minibosstreddright1_1169(7320, 1353), 3);
    add_object(create_minibosstreddleft6_1170(7258, 1336), 3);
    add_object(create_minibosstreddleft4_1171(7257, 1353), 3);
    add_object(create_minibosstreddleft5_1172(7242, 1344), 3);
    add_object(create_minibosstreddleft2_1173(7224, 1392), 3);
    add_object(create_minibosstreddleft3_1174(7224, 1416), 3);
    add_object(create_minibosstreddleft1_1175(7224, 1353), 3);
    add_object(create_minibosstreddright2_1163(7512, 1392), 3);
    add_object(create_minibosstreddright4_1164(7481, 1353), 3);
    add_object(create_minibosstreddright6_1165(7482, 1336), 3);
    add_object(create_minibosstreddright5_1166(7498, 1344), 3);
    add_object(create_minibosstreddright3_1167(7512, 1416), 3);
    add_object(create_minibosstredd_1168(7464, 1352), 3);
    add_object(create_minibosstreddright1_1169(7512, 1353), 3);
    add_object(create_minibosstreddleft6_1170(7450, 1336), 3);
    add_object(create_minibosstreddleft4_1171(7449, 1353), 3);
    add_object(create_minibosstreddleft5_1172(7434, 1344), 3);
    add_object(create_minibosstreddleft2_1173(7416, 1392), 3);
    add_object(create_minibosstreddleft3_1174(7416, 1416), 3);
    add_object(create_minibosstreddleft1_1175(7416, 1353), 3);
    add_object(create_monitormetalshield_346(7592, 664), 3);
    add_object(create_monitorcrystals_341(6608, 1360), 3);
    add_object(create_monitorcrystals_341(6576, 1360), 3);
    add_object(create_minibosstreddright2_1163(8488, 1144), 3);
    add_object(create_minibosstreddright4_1164(8457, 1105), 3);
    add_object(create_minibosstreddright6_1165(8458, 1088), 3);
    add_object(create_minibosstreddright5_1166(8474, 1096), 3);
    add_object(create_minibosstreddright3_1167(8488, 1168), 3);
    add_object(create_minibosstredd_1168(8440, 1104), 3);
    add_object(create_minibosstreddright1_1169(8488, 1105), 3);
    add_object(create_minibosstreddleft6_1170(8426, 1088), 3);
    add_object(create_minibosstreddleft4_1171(8425, 1105), 3);
    add_object(create_minibosstreddleft5_1172(8410, 1096), 3);
    add_object(create_minibosstreddleft2_1173(8392, 1144), 3);
    add_object(create_minibosstreddleft3_1174(8392, 1168), 3);
    add_object(create_minibosstreddleft1_1175(8392, 1105), 3);
    add_object(create_gimmicksnowspiremask_3372(8848, 1208), 3);
    add_object(create_enemydragonfly_992(9039, 941), 3);
    add_object(create_enemydragonfly_992(4015, 709), 3);
    add_object(create_objectcrystal_296(6693, 1010), 3);
    add_object(create_objectcrystal_296(6693, 970), 3);
    add_object(create_objectcrystal_296(6693, 930), 3);
    add_object(create_objectcrystal_296(6693, 890), 3);
    add_object(create_gimmickspiralslidestart_3373(1688, 824), 3);
    add_object(create_gimmickspiralslideend_3374(1688, 1120), 3);
    add_object(create_slidecheck_3375(-304, 904), 3);
    add_object(create_gimmickspiralslidestart_3373(7760, 288), 3);
    add_object(create_gimmickspiralslideend_3374(7760, 728), 3);
    add_object(create_gimmickspiralslidestart_3373(9376, 272), 3);
    add_object(create_gimmickspiralslideend_3374(9376, 568), 3);
    add_object(create_objectcrystal_296(9165, 50), 3);
    add_object(create_objectcrystal_296(9197, 50), 3);
    add_object(create_objectcrystal_296(9229, 50), 3);
    add_object(create_objectcrystal_296(9261, 50), 3);
    add_object(create_objectcrystal_296(9293, 50), 3);
    add_object(create_objectcrystal_296(9325, 50), 3);
    add_object(create_objectcrystal_296(9165, 18), 3);
    add_object(create_objectcrystal_296(9197, 18), 3);
    add_object(create_objectcrystal_296(9229, 18), 3);
    add_object(create_objectcrystal_296(9261, 18), 3);
    add_object(create_objectcrystal_296(9293, 18), 3);
    add_object(create_objectcrystal_296(9325, 18), 3);
    add_object(create_objectcrystal_296(8749, 394), 3);
    add_object(create_objectcrystal_296(8781, 394), 3);
    add_object(create_objectcrystal_296(8813, 394), 3);
    add_object(create_objectcrystal_296(8845, 394), 3);
    add_object(create_objectcrystal_296(8877, 394), 3);
    add_object(create_objectcrystal_296(8909, 394), 3);
    add_object(create_objectcrystal_296(8557, 394), 3);
    add_object(create_objectcrystal_296(8589, 394), 3);
    add_object(create_objectcrystal_296(8621, 394), 3);
    add_object(create_objectcrystal_296(8653, 394), 3);
    add_object(create_objectcrystal_296(8685, 394), 3);
    add_object(create_objectcrystal_296(8717, 394), 3);
    add_object(create_objectcrystal_296(8493, 394), 3);
    add_object(create_objectcrystal_296(8525, 394), 3);
    add_object(create_objectcrystal_296(8685, 666), 3);
    add_object(create_objectcrystal_296(8717, 666), 3);
    add_object(create_objectcrystal_296(8749, 666), 3);
    add_object(create_objectcrystal_296(8781, 666), 3);
    add_object(create_objectcrystal_296(8621, 666), 3);
    add_object(create_objectcrystal_296(8653, 666), 3);
    add_object(create_objectcrystal_296(8813, 666), 3);
    add_object(create_objectcrystal_296(8845, 666), 3);
    add_object(create_objectcrystal_296(8877, 666), 3);
    add_object(create_objectcrystal_296(8909, 666), 3);
    add_object(create_monitorrings_424(6640, 1360), 3);
    add_object(create_monitorkeystone_579(6168, 160), 3);
    add_object(create_enemysuperturretus_1952(6779, 360), 3);
    add_object(create_enemydragonfly_992(9103, 181), 3);
    add_object(create_enemymeteorroller_2546(9135, 268), 3);
    add_object(create_enemymeteorrollerflame_2545(9128, 264), 3);
    add_object(create_enemylimiter_367(9365, 274), 3);
    add_object(create_enemylimiter_367(9061, 274), 3);
    add_object(create_redspringup_457(9648, 1256), 3);
    add_object(create_redspringup_457(9680, 1256), 3);
    add_object(create_redspringup_457(9712, 1256), 3);
    add_object(create_monitorearthshield_343(232, 616), 3);
    add_object(create_objectcrystal_296(9797, 50), 3);
    add_object(create_objectcrystal_296(9765, 90), 3);
    add_object(create_objectcrystal_296(9797, 90), 3);
    add_object(create_objectcrystal_296(9765, 130), 3);
    add_object(create_objectcrystal_296(9797, 130), 3);
    add_object(create_objectcrystal_296(9797, 170), 3);
    add_object(create_objectcrystal_296(9829, 50), 3);
    add_object(create_objectcrystal_296(9861, 50), 3);
    add_object(create_objectcrystal_296(9829, 90), 3);
    add_object(create_objectcrystal_296(9861, 90), 3);
    add_object(create_objectcrystal_296(9829, 130), 3);
    add_object(create_objectcrystal_296(9861, 130), 3);
    add_object(create_objectcrystal_296(9829, 170), 3);
    add_object(create_objectcrystal_296(9861, 170), 3);
    add_object(create_objectcrystal_296(9893, 50), 3);
    add_object(create_objectcrystal_296(9925, 50), 3);
    add_object(create_objectcrystal_296(9893, 90), 3);
    add_object(create_objectcrystal_296(9925, 90), 3);
    add_object(create_objectcrystal_296(9893, 130), 3);
    add_object(create_objectcrystal_296(9925, 130), 3);
    add_object(create_objectcrystal_296(9893, 170), 3);
    add_object(create_objectcrystal_296(9925, 170), 3);
    add_object(create_objectcrystal_296(9957, 50), 3);
    add_object(create_objectcrystal_296(9957, 90), 3);
    add_object(create_objectcrystal_296(9989, 90), 3);
    add_object(create_objectcrystal_296(9957, 130), 3);
    add_object(create_objectcrystal_296(9989, 130), 3);
    add_object(create_objectcrystal_296(9957, 170), 3);
    add_object(create_objectcrystal_296(9677, 682), 3);
    add_object(create_objectcrystal_296(9709, 682), 3);
    add_object(create_objectcrystal_296(9677, 722), 3);
    add_object(create_objectcrystal_296(9709, 722), 3);
    add_object(create_objectcrystal_296(9677, 762), 3);
    add_object(create_objectcrystal_296(9709, 762), 3);
    add_object(create_objectcrystal_296(9677, 802), 3);
    add_object(create_objectcrystal_296(9709, 802), 3);
    add_object(create_objectcrystal_296(9741, 682), 3);
    add_object(create_objectcrystal_296(9741, 722), 3);
    add_object(create_objectcrystal_296(9741, 762), 3);
    add_object(create_objectcrystal_296(9741, 802), 3);
    add_object(create_levelglacierplatform1_3376(6832, 880), 3);
    add_object(create_levelglacierplatform1_3376(1200, 848), 3);
    add_object(create_levelglacierplatform1_3376(7016, 1256), 3);
    add_object(create_levelglacierplatform1_3376(9312, 1040), 3);
    add_object(create_objectcrystal_296(9261, 1002), 3);
    add_object(create_objectcrystal_296(9293, 1002), 3);
    add_object(create_objectcrystal_296(9325, 1002), 3);
    add_object(create_objectcrystal_296(9357, 1002), 3);
    add_object(create_objectcrystal_296(9261, 930), 3);
    add_object(create_objectcrystal_296(9293, 930), 3);
    add_object(create_objectcrystal_296(9325, 930), 3);
    add_object(create_objectcrystal_296(9357, 930), 3);
    add_object(create_levelglacierplatform1_3376(9720, 936), 3);
    add_object(create_levelglacierplatform1_3376(8592, 696), 3);
    add_object(create_gimmickspiralslidestart_3373(10064, 1192), 3);
    add_object(create_gimmickspiralslideend_3374(10064, 1344), 3);
    add_object(create_objectcrystal_296(9773, 682), 3);
    add_object(create_objectcrystal_296(9773, 722), 3);
    add_object(create_objectcrystal_296(9773, 762), 3);
    add_object(create_objectcrystal_296(9773, 802), 3);
    add_object(create_monitorearthshield_343(9096, 1040), 3);
    add_object(create_monitorbomb_580(9936, 824), 3);
    add_object(create_monitorbomb_580(9904, 824), 3);
    add_object(create_monitorbomb_580(9872, 824), 3);
    add_object(create_monitorkeystone_579(32, 1176), 3);
    add_object(create_objectcodec_371(10114, 221), 3);
    add_object(create_levelglacierplatform1_3376(10112, 256), 3);
    add_object(create_enemymeteorroller_2546(10039, 708), 3);
    add_object(create_enemymeteorrollerflame_2545(10032, 704), 3);
    add_object(create_enemymeteorroller_2546(10167, 708), 3);
    add_object(create_enemymeteorrollerflame_2545(10160, 704), 3);
    add_object(create_enemylimiter_367(9981, 714), 3);
    add_object(create_enemylimiter_367(10269, 714), 3);
    add_object(create_objectpetal_319(10417, 1105), 3);
    add_object(create_objectpetal_319(10417, 1065), 3);
    add_object(create_enemymeteorrollerflame_2545(4088, 768), 3);
    add_object(create_enemylimiter_367(4061, 778), 3);
    add_object(create_enemylimiter_367(4493, 906), 3);
    add_object(create_enemylimiter_367(10453, 1250), 3);
    add_object(create_enemylimiter_367(12397, 738), 3);
    add_object(create_enemymeteorroller_2546(11503, 788), 3);
    add_object(create_enemymeteorrollerflame_2545(11496, 784), 3);
    add_object(create_enemymeteorroller_2546(11399, 836), 3);
    add_object(create_enemymeteorrollerflame_2545(11392, 832), 3);
    add_object(create_enemymeteorroller_2546(11287, 892), 3);
    add_object(create_enemymeteorrollerflame_2545(11280, 888), 3);
    add_object(create_enemymeteorroller_2546(11183, 940), 3);
    add_object(create_enemymeteorrollerflame_2545(11176, 936), 3);
    add_object(create_enemymeteorroller_2546(11063, 1004), 3);
    add_object(create_enemymeteorrollerflame_2545(11056, 1000), 3);
    add_object(create_enemymeteorroller_2546(10959, 1052), 3);
    add_object(create_enemymeteorrollerflame_2545(10952, 1048), 3);
    add_object(create_enemymeteorroller_2546(10791, 1140), 3);
    add_object(create_enemymeteorrollerflame_2545(10784, 1136), 3);
    add_object(create_enemymeteorroller_2546(11447, 812), 3);
    add_object(create_enemymeteorrollerflame_2545(11440, 808), 3);
    add_object(create_enemymeteorroller_2546(11343, 868), 3);
    add_object(create_enemymeteorrollerflame_2545(11336, 864), 3);
    add_object(create_enemymeteorroller_2546(11231, 916), 3);
    add_object(create_enemymeteorrollerflame_2545(11224, 912), 3);
    add_object(create_enemymeteorroller_2546(11559, 756), 3);
    add_object(create_enemymeteorrollerflame_2545(11552, 752), 3);
    add_object(create_enemymeteorroller_2546(11623, 740), 3);
    add_object(create_enemymeteorrollerflame_2545(11616, 736), 3);
    add_object(create_enemymeteorroller_2546(11687, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(11680, 728), 3);
    add_object(create_enemymeteorroller_2546(11775, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(11768, 728), 3);
    add_object(create_enemymeteorroller_2546(11871, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(11864, 728), 3);
    add_object(create_enemymeteorroller_2546(11967, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(11960, 728), 3);
    add_object(create_enemymeteorroller_2546(12063, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(12056, 728), 3);
    add_object(create_enemysuperturretus_1952(10235, 800), 3);
    add_object(create_gimmickspiralslidestart_3373(10416, 352), 3);
    add_object(create_gimmickspiralslideend_3374(10416, 792), 3);
    add_object(create_enemymeteorroller_2546(12135, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(12128, 728), 3);
    add_object(create_enemymeteorroller_2546(12231, 732), 3);
    add_object(create_enemymeteorrollerflame_2545(12224, 728), 3);
    add_object(create_enemysaucerleg4_2935(8024, 280), 3);
    add_object(create_enemysaucerleg1_2936(7992, 280), 3);
    add_object(create_enemysaucer_2937(7992, 280), 3);
    add_object(create_enemysaucerleg2_2938(7960, 280), 3);
    add_object(create_enemysaucerleg3_2939(7992, 280), 3);
    add_object(create_enemysaucerlimiter_2940(7856, 280), 3);
    add_object(create_enemysaucerlimiter_2940(8080, 280), 3);
    add_object(create_enemysaucerleg4_2935(7632, 800), 3);
    add_object(create_enemysaucerleg1_2936(7600, 800), 3);
    add_object(create_enemysaucer_2937(7600, 800), 3);
    add_object(create_enemysaucerleg2_2938(7568, 800), 3);
    add_object(create_enemysaucerleg3_2939(7600, 800), 3);
    add_object(create_enemysaucerlimiter_2940(7464, 800), 3);
    add_object(create_enemysaucerlimiter_2940(7744, 800), 3);
    add_object(create_enemysuperturretus_1952(11603, 616), 3);
    add_object(create_enemysuperturretus_1952(11691, 480), 3);
    add_object(create_enemysuperturretus_1952(11739, 416), 3);
    add_object(create_enemysuperturretus_1952(11787, 336), 3);
    add_object(create_enemysaucerleg4_2935(6904, 1432), 3);
    add_object(create_enemysaucerleg1_2936(6872, 1432), 3);
    add_object(create_enemysaucer_2937(6872, 1432), 3);
    add_object(create_enemysaucerleg2_2938(6840, 1432), 3);
    add_object(create_enemysaucerleg3_2939(6872, 1432), 3);
    add_object(create_enemysaucerlimiter_2940(6736, 1432), 3);
    add_object(create_enemysaucerlimiter_2940(7624, 1432), 3);
    add_object(create_enemysaucerleg4_2935(9000, 1048), 3);
    add_object(create_enemysaucerleg1_2936(8968, 1048), 3);
    add_object(create_enemysaucer_2937(8968, 1048), 3);
    add_object(create_enemysaucerleg2_2938(8936, 1048), 3);
    add_object(create_enemysaucerleg3_2939(8968, 1048), 3);
    add_object(create_enemysaucerlimiter_2940(8896, 1048), 3);
    add_object(create_enemysaucerlimiter_2940(9064, 1048), 3);
    add_object(create_objectfuel_545(6244, 180), 3);
    add_object(create_objectfuel_545(10492, 1252), 3);
    add_object(create_levelglacierplatform1_3376(7072, 416), 3);
    add_object(create_redspringright_458(10256, 824), 3);
    add_object(create_levelglacierplatform1_3376(12048, 520), 3);
    add_object(create_enemymeteorroller_2546(12263, 412), 3);
    add_object(create_enemymeteorrollerflame_2545(12256, 408), 3);
    add_object(create_enemylimiter_367(12453, 418), 3);
    add_object(create_enemylimiter_367(12181, 418), 3);
    add_object(create_enemymeteorroller_2546(12367, 412), 3);
    add_object(create_enemymeteorrollerflame_2545(12360, 408), 3);
    add_object(create_gimmicksnowspiremask_3372(12040, 808), 3);
    add_object(create_objectcrystal_296(9509, 970), 3);
    add_object(create_objectcrystal_296(9533, 970), 3);
    add_object(create_objectcrystal_296(4613, 818), 3);
    add_object(create_objectcrystal_296(4653, 818), 3);
    add_object(create_objectcrystal_296(4693, 818), 3);
    add_object(create_levelglacierplatform1_3376(5248, 624), 3);
    add_object(create_monitorfireshield_345(5040, 488), 3);
    add_object(create_objectdigspot_751(1496, 808), 3);
    add_object(create_levelglacierplatform1_3376(4832, 448), 3);
    add_object(create_objectcodec_371(4834, 413), 3);
    add_object(create_enemytreddpushleft_1184(6320, 592), 3);
    add_object(create_enemytreddpushleft2_1183(5960, 592), 3);
    add_object(create_enemytreddpushleft_1184(4264, 1136), 3);
    add_object(create_enemytreddpushleft2_1183(3408, 1144), 3);
    add_object(create_enemytreddpushleft_1184(2672, 1224), 3);
    add_object(create_enemytreddpushleft2_1183(2088, 1224), 3);
    add_object(create_enemytreddpushleft_1184(8648, 1104), 3);
    add_object(create_enemytreddpushleft2_1183(8288, 1112), 3);
    add_object(create_enemytreddpushleft_1184(7600, 1352), 3);
    add_object(create_enemytreddpushleft2_1183(6744, 1360), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgrocks10_3353(1368, 856), 4);
    add_background_object(create_bgsnow9_3347(1368, 840), 4);
    add_background_object(create_bgrocks9_3352(256, 1216), 4);
    add_background_object(create_bgsnow8_3354(256, 1208), 4);
    add_background_object(create_bgrocks9_3352(256, 1344), 4);
    add_background_object(create_bgsnow1_3349(5376, 944), 4);
    add_background_object(create_bgsnow1_3349(5504, 944), 4);
    add_background_object(create_bgrocks10_3353(5616, 832), 4);
    add_background_object(create_bgsnow9_3347(5616, 816), 4);
    add_background_object(create_bgrocks8_3356(7456, 560), 4);
    add_background_object(create_bgrocks8_3356(7584, 560), 4);
    add_background_object(create_bgrocks10_3353(7920, 704), 4);
    add_background_object(create_bgrocks10_3353(7920, 576), 4);
    add_background_object(create_bgrocks8_3356(7808, 560), 4);
    add_background_object(create_bgspiralslidefront_3377(1656, 968), 4);
    add_background_object(create_bgspiralslidetopfront_3378(1640, 840), 4);
    add_background_object(create_bgspiralslidefront_3377(7728, 576), 4);
    add_background_object(create_bgspiralslidefront_3377(7728, 432), 4);
    add_background_object(create_bgspiralslidetopfront_3378(7712, 304), 4);
    add_background_object(create_bgspiralslidefront_3377(9344, 416), 4);
    add_background_object(create_bgspiralslidetopfront_3378(9328, 288), 4);
    add_background_object(create_bgrocks8_3356(6784, 1136), 4);
    add_background_object(create_bgrocks8_3356(6656, 1168), 4);
    add_background_object(create_bgspiralslidetopfront_3378(10016, 1208), 4);
    add_background_object(create_bgrocks8_3356(10112, 1240), 4);
    add_background_object(create_bgspiralslidefront_3377(10384, 640), 4);
    add_background_object(create_bgspiralslidefront_3377(10384, 496), 4);
    add_background_object(create_bgspiralslidetopfront_3378(10368, 368), 4);
    add_background_object(create_bgrocks8_3356(12192, 568), 4);
    add_background_object(create_bgrocks8_3356(12320, 568), 4);
    add_background_object(create_bgrocks8_3356(4992, 584), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_2551(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(160, -40), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(144, -40), 6);
    add_object(create_guiweaponslot_472(128, -40), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
    add_object(create_guiweaponslot_472(96, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_59, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_59, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_59, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_59, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_59, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_59, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_59, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_59, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_59, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_59, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_59, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_59, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_59, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_59, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_59, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_59, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_59, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_59, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_59, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_59, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_59, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_59, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_59, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_59, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_59, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_59, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_59, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_59, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_59, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_59, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_59, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_59, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_59, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_59, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_59, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_59, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_59, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_59, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_59, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_59, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_59, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_59, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_59, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_59, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_59, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_59, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_59, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_59, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_59, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_59, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_59, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_59, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_59, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_59, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    once_condition_1421_59 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_1425_59 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    once_condition_1742_22 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    once_condition_1418_59 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    once_condition_1424_59 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    once_condition_1416_59 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    once_condition_1417_59 = false;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_1419_59 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_1423_59 = false;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    once_condition_1422_59 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    once_condition_1420_59 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_60()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_7216();
    event_func_9693();
    event_func_11607();
    event_func_9500();
}
void Frames::loop_wrapper_sound_hurt1_60(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_60(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_60(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_60(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_60(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_60(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_60(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_60(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_60(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_60(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_60(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_60(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_60(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
