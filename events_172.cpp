#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_me_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_13469()
{
    // event 1961_62
    {
        if (!(group_main_engine_1)) goto event_1961_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1961_62_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1961_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1961_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 3);
        }
    }
    event_1961_62_end: ;
}
void Frames::event_func_13470()
{
    // event 1965_62
    {
        if (!(group_main_engine_1)) goto event_1965_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1965_62_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1965_62_0; single_instance_1965_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1965_62_0 == NULL)
                single_instance_1965_62_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1965_62_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1965_62_0))->force_speed(100);
    }
    event_1965_62_end: ;
}
void Frames::col_7_62()
{
    event_func_13469();
    event_func_13470();
}
void Frames::event_func_13471()
{
    // event 1962_62
    {
        if (!(group_main_engine_1)) goto event_1962_62_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1962_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1962_62_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
    }
    event_1962_62_end: ;
}
void Frames::col_9_62()
{
    event_func_13471();
}
void Frames::event_func_13472()
{
    // event 1726_62
    {
        if (!(group_main_engine_1)) goto event_1726_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1726_62_end;
        FrameObject * single_instance_1726_62_0; single_instance_1726_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1726_62_0 == NULL)
                single_instance_1726_62_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1726_62_end: ;
}
void Frames::col_29_62()
{
    event_func_8884();
    event_func_8885();
    event_func_13472();
}
void Frames::event_func_13473()
{
    // event 1960_62
    {
        if (!(group_main_engine_1)) goto event_1960_62_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1960_62_0; single_instance_1960_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1960_62_0 == NULL)
                single_instance_1960_62_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1960_62_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1960_62_0))->force_speed(50);
    }
    event_1960_62_end: ;
}
void Frames::col_33_62()
{
    event_func_13473();
}
void Frames::test_collisions_62()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2449_instances, 1, 1, (EventFunction)&Frames::col_7_39);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_4_60);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(player_406_instances, bosssparkyplasmashot_3413_instances, 1, 1, (EventFunction)&Frames::col_7_62);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_3413_instances, 4, 2, (EventFunction)&Frames::col_9_62);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 1, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 2, 2, (EventFunction)&Frames::col_11_60);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2449_instances, 1, 2, (EventFunction)&Frames::col_18_39);
    test_collisions(hazardspikesup_575_instances, enemyrotorbladespikes_2329_instances, 1, 1, (EventFunction)&Frames::col_23_36);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 2, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2449_instances, 4, 4, (EventFunction)&Frames::col_6_39);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 8, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 16, 4, (EventFunction)&Frames::col_19_25);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 4, (EventFunction)&Frames::col_22_60);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_23_60);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 64, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(enemyrotorbladespikes_2329_instances, enemyelitemask_2636_instances, 2, 2, (EventFunction)&Frames::col_29_36);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2330_instances, 4, 1, (EventFunction)&Frames::col_29_62);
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
    for (it1 = bosssparkyplasmashot_3413_instances.begin(); it1 != bosssparkyplasmashot_3413_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_62();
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
void Frames::event_func_13474()
{
    // event 192_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_192_62_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_62();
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
    event_192_62_end: ;
}
void Frames::event_func_13475()
{
    // event 538_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_62_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_538_62_end;
        FrameObject * single_instance_538_62_0; single_instance_538_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_538_62_0 == NULL)
                    single_instance_538_62_0 = new_obj;
            }
        }
        if (single_instance_538_62_0 == NULL) {
            single_instance_538_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_538_62_0->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_538_62_end: ;
}
void Frames::event_func_13476()
{
    // event 555_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_555_62_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_555_62_end;
        FrameObject * single_instance_555_62_0; single_instance_555_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_555_62_0 == NULL)
                    single_instance_555_62_0 = new_obj;
            }
        }
        if (single_instance_555_62_0 == NULL) {
            single_instance_555_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_555_62_0->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_555_62_end: ;
}
void Frames::event_func_13477()
{
    // event 689_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_689_62_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_689_62_end;
        FrameObject * single_instance_689_62_0; single_instance_689_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_689_62_0 == NULL)
                    single_instance_689_62_0 = new_obj;
            }
        }
        if (single_instance_689_62_0 == NULL) {
            single_instance_689_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_689_62_0->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_689_62_end: ;
}
void Frames::event_func_13478()
{
    // event 1413_62
    {
        if (!(group_main_engine_1)) goto event_1413_62_end;
        levelcrankferris_3444_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, (((Active*)*it)->alterables->values.get(17)+1)%MathHelper()%50);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        levelcrankferrismask2_3427_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask2_3427_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        levelcrankferrismask3_3428_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask3_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        levelcrankferrismask4_3429_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask4_3429_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1413_62_end: ;
}
void Frames::event_func_13479()
{
    // event 1414_62
    {
        if (!(group_main_engine_1)) goto event_1414_62_end;
        levelcrankferris_3444_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrankferris_3444_instances.has_selection()) goto event_1414_62_end;
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 9);
        }
    }
    event_1414_62_end: ;
}
void Frames::event_func_13480()
{
    // event 1415_62
    {
        if (!(group_main_engine_1)) goto event_1415_62_end;
        levelcrankferris_3444_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!levelcrankferris_3444_instances.has_selection()) goto event_1415_62_end;
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
            ((Active*)*it)->alterables->values.set(5, -5);
            ((Active*)*it)->alterables->values.sub(16, 1);
        }
    }
    event_1415_62_end: ;
}
void Frames::event_func_13481()
{
    // event 1416_62
    {
        if (!(group_main_engine_1)) goto event_1416_62_end;
        levelcrankferrismask_3426_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask_3426_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelcrankferris_3444_instances, it.current_index));
            if (parent == NULL) goto pos_end_1416_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1416_62_0: ;
        }
        for (ObjectIterator it(levelcrankferrismask_3426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%6);
        }
        levelcrankferrismask2_3427_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask2_3427_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->alterables->values.get(8)*3+((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->get_x())*0.25);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->alterables->values.get(9)*3+((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->get_y())*0.25);
        }
        levelcrankferrismask3_3428_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask3_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->get_y())*0.5);
        }
        levelcrankferrismask4_3429_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask4_3429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->get_x()*3)*0.25);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)get_instance(levelcrankferris_3444_instances, it.current_index, default_active_instance))->get_y()*3)*0.25);
        }
        bgplatform1_3443_instances.clear_selection();
        for (ObjectIterator it(bgplatform1_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
        bgsolarpanel_3335_instances.clear_selection();
        for (ObjectIterator it(bgsolarpanel_3335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1416_62_end: ;
}
void Frames::event_func_13482()
{
    // event 1417_62
    {
        if (!(group_main_engine_1)) goto event_1417_62_end;
        levelcrankferris_3444_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1417_62_end: ;
}
void Frames::event_func_13483()
{
    // event 1418_62
    {
        if (!(group_main_engine_1)) goto event_1418_62_end;
        levelcrankferris_3444_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+12))) { it.deselect(); continue; }
        }
        if (!levelcrankferris_3444_instances.has_selection()) goto event_1418_62_end;
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1418_62_end: ;
}
void Frames::event_func_13484()
{
    // event 1419_62
    {
        if (!(group_main_engine_1)) goto event_1419_62_end;
        levelcrankferris_3444_instances.clear_selection();
        levelcrankferriscollisionstopper_3446_instances.clear_selection();
        if (!check_overlap(levelcrankferris_3444_instances, levelcrankferriscollisionstopper_3446_instances)) goto event_1419_62_end;
        for (ObjectIterator it(levelcrankferris_3444_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1419_62_end: ;
}
void Frames::event_func_13485()
{
    // event 1420_62
    {
        if (!(group_main_engine_1)) goto event_1420_62_end;
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1420_62_end: ;
}
void Frames::event_func_13486()
{
    // event 1421_62
    {
        if (!(group_main_engine_1)) goto event_1421_62_end;
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+240))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3445_instances.has_selection()) goto event_1421_62_end;
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1421_62_end: ;
}
void Frames::event_func_13487()
{
    // event 1422_62
    {
        if (!(group_main_engine_1)) goto event_1422_62_end;
        player_406_instances.clear_selection();
        gimmickantigrav_3412_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickantigrav_3412_instances)) goto event_1422_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1422_62_end: ;
}
void Frames::event_func_13488()
{
    // event 1423_62
    {
        if (!(group_main_engine_1)) goto event_1423_62_end;
        player_406_instances.clear_selection();
        gimmickantigrav_3412_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickantigrav_3412_instances)) goto event_1423_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (0))) goto event_1423_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (1))) goto event_1423_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
    }
    event_1423_62_end: ;
}
void Frames::event_func_13489()
{
    // event 1424_62
    {
        if (!(group_main_engine_1)) goto event_1424_62_end;
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3445_instances.has_selection()) goto event_1424_62_end;
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_COMMON_ANTIGRAV_346, -1, 1);
    }
    event_1424_62_end: ;
}
void Frames::event_func_13490()
{
    // event 1425_62
    {
        if (!(group_main_engine_1)) goto event_1425_62_end;
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3445_instances.has_selection()) goto event_1425_62_end;
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1425_62_end: ;
}
void Frames::event_func_13491()
{
    // event 1426_62
    {
        if (!(group_main_engine_1)) goto event_1426_62_end;
        gimmickantigravspawner_3445_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3445_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+240))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3445_instances.has_selection()) goto event_1426_62_end;
        FrameObject * single_instance_1426_62_0; single_instance_1426_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickantigravspawner_3445_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickantigrav_3412(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1426_62_0 == NULL)
                    single_instance_1426_62_0 = new_obj;
            }
        }
        if (single_instance_1426_62_0 == NULL) {
            single_instance_1426_62_0 = add_object(create_gimmickantigrav_3412(0, 0), 0);
            single_instance_1426_62_0->destroy();
        }
    }
    event_1426_62_end: ;
}
void Frames::event_func_13492()
{
    // event 1427_62
    {
        if (!(group_main_engine_1)) goto event_1427_62_end;
        gimmickantigrav_3412_instances.clear_selection();
        for (ObjectIterator it(gimmickantigrav_3412_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%8);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1427_62_end: ;
}
void Frames::event_func_13493()
{
    // event 1428_62
    bool or_result_1428_62 = false;
    bool or_temp_result_1428_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_62_0_end;
        gimmickantigrav_3412_instances.clear_selection();
        for (ObjectIterator it(gimmickantigrav_3412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (-32))) { it.deselect(); continue; }
        }
        if (!gimmickantigrav_3412_instances.has_selection()) goto or_event_1428_62_0_end;
        or_result_1428_62 = true;
        or_temp_result_1428_62_0 = true;
    }
    or_event_1428_62_0_end: ;
    gimmickantigrav_3412_instances.clear_saved_selection();
    if (or_temp_result_1428_62_0) {
        gimmickantigrav_3412_instances.save_selection();
    }
    // event 1428_62
    bool or_temp_result_1428_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_62_1_end;
        gimmickantigrav_3412_instances.clear_selection();
        for (ObjectIterator it(gimmickantigrav_3412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (16))) { it.deselect(); continue; }
        }
        if (!gimmickantigrav_3412_instances.has_selection()) goto or_event_1428_62_1_end;
        or_result_1428_62 = true;
        or_temp_result_1428_62_1 = true;
        or_event_1428_62_1_end: ;
        if (or_temp_result_1428_62_1) {
            gimmickantigrav_3412_instances.save_selection();
        }
        if (!or_result_1428_62) goto or_final_or_event_1428_62_1_end;
        gimmickantigrav_3412_instances.clear_selection();
        if (or_temp_result_1428_62_0 || or_temp_result_1428_62_1) {
            gimmickantigrav_3412_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickantigrav_3412_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1428_62_1_end: ;
}
void Frames::event_func_13494()
{
    // event 1430_62
    {
        if (!(group_main_engine_1)) goto event_1430_62_end;
        player_406_instances.clear_selection();
        gimmickmagnetlauncherlight_3439_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickmagnetlauncherlight_3439_instances)) goto event_1430_62_end;
        for (ObjectIterator it(gimmickmagnetlauncherlight_3439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncherlight_3439_instances.has_selection()) goto event_1430_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1430_62_end: ;
}
void Frames::event_func_13495()
{
    // event 1431_62
    {
        if (!(group_main_engine_1)) goto event_1431_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1431_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1431_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1431_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1431_62_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickmagnetlauncher_3447_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickmagnetlauncher_3447_instances)) goto event_1431_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1431_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 95);
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->get_x());
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1431_62_end: ;
}
void Frames::event_func_13496()
{
    // event 1432_62
    {
        if (!(group_main_engine_1)) goto event_1432_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1432_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 0));
        }
    }
    event_1432_62_end: ;
}
void Frames::event_func_13497()
{
    // event 1433_62
    {
        if (!(group_main_engine_1)) goto event_1433_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1433_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 0));
        }
    }
    event_1433_62_end: ;
}
void Frames::event_func_13498()
{
    // event 1434_62
    {
        if (!(group_main_engine_1)) goto event_1434_62_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1434_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1434_62_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1434_62_end: ;
}
void Frames::event_func_13499()
{
    // event 1435_62
    {
        if (!(group_main_engine_1)) goto event_1435_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1435_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1435_62_end;
        if (!check_not_overlap(gimmickmagnetlauncher_3447_instances, gimmickmagnetlauncherleft_3448_instances)) goto event_1435_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6);
        }
    }
    event_1435_62_end: ;
}
void Frames::event_func_13500()
{
    // event 1436_62
    {
        if (!(group_main_engine_1)) goto event_1436_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1436_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1436_62_end;
        if (!check_not_overlap(gimmickmagnetlauncher_3447_instances, gimmickmagnetlauncherright_3449_instances)) goto event_1436_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1436_62_end: ;
}
void Frames::event_func_13501()
{
    // event 1437_62
    {
        if (!(group_main_engine_1)) goto event_1437_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1437_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) != (0))) goto event_1437_62_end;
        if (!(!media.is_sample_playing(SOUND_ROTATEBIG_165))) goto event_1437_62_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1437_62_end: ;
}
void Frames::event_func_13502()
{
    // event 1438_62
    {
        if (!(group_main_engine_1)) goto event_1438_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1438_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1438_62_end;
        if (!media.is_sample_playing(SOUND_ROTATEBIG_165)) goto event_1438_62_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_1438_62_end: ;
}
void Frames::event_func_13503()
{
    // event 1439_62
    {
        if (!(group_main_engine_1)) goto event_1439_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1439_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1439_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickmagnetlauncher_3447_instances, default_active_instance))->get_action_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickmagnetlauncher_3447_instances, default_active_instance))->get_x()+((Active*)get_single(gimmickmagnetlauncher_3447_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 15);
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2));
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%2);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        SavedSelection extra_gimmickmagnetlauncher_3447_instances(gimmickmagnetlauncher_3447_instances);
        // Problem objs: set([(3447, 2)])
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
        // {(3447, 2): 'extra_gimmickmagnetlauncher_3447_instances'}
        // {(398, 2): 'playerskinmillatail_398_instances', (461, 2): 'playerskincaroltail_461_instances', (463, 2): 'playerskinmilla_463_instances', (399, 2): 'playerskincarolbike_399_instances', (436, 2): 'playerskinspade_436_instances', (3447, 2): 'extra_gimmickmagnetlauncher_3447_instances', (467, 2): 'playerskintorque_467_instances', (462, 2): 'playerskincarol_462_instances'}
        for (SavedIterator it(extra_gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 90);
        }
    }
    event_1439_62_end: ;
}
void Frames::event_func_13504()
{
    // event 1440_62
    {
        if (!(group_main_engine_1)) goto event_1440_62_end;
        gimmickmagnetlauncherlight_3439_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncherlight_3439_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickmagnetlauncher_3447_instances, it.current_index));
            if (parent == NULL) goto pos_end_1440_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1440_62_0: ;
        }
        for (ObjectIterator it(gimmickmagnetlauncherlight_3439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickmagnetlauncher_3447_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1440_62_end: ;
}
void Frames::event_func_13505()
{
    // event 1441_62
    bool or_result_1441_62 = false;
    bool or_temp_result_1441_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1441_62_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1441_62_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1441_62_0_end;
        or_result_1441_62 = true;
        or_temp_result_1441_62_0 = true;
    }
    or_event_1441_62_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1441_62_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 1441_62
    bool or_temp_result_1441_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1441_62_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1441_62_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1441_62_1_end;
        or_result_1441_62 = true;
        or_temp_result_1441_62_1 = true;
        or_event_1441_62_1_end: ;
        if (or_temp_result_1441_62_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_1441_62) goto or_final_or_event_1441_62_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1441_62_0 || or_temp_result_1441_62_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1441_62_0 || or_temp_result_1441_62_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1441_62_0; single_instance_1441_62_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 32, parent->y + -8), parent->layer);
                if (single_instance_1441_62_0 == NULL)
                    single_instance_1441_62_0 = new_obj;
            }
        }
        if (single_instance_1441_62_0 == NULL) {
            single_instance_1441_62_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1441_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1441_62_0))->set_angle(270, 0);
        ((Active*)((Active*)single_instance_1441_62_0))->set_scale(2);
        media.stop_sample(SOUND_ROTATEBIG_165);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
        }
    }
    or_final_or_event_1441_62_1_end: ;
}
void Frames::event_func_13506()
{
    // event 1442_62
    {
        if (!(group_main_engine_1)) goto event_1442_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1442_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1442_62_end: ;
}
void Frames::event_func_13507()
{
    // event 1443_62
    {
        if (!(group_main_engine_1)) goto event_1443_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1443_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1443_62_end: ;
}
void Frames::event_func_13508()
{
    // event 1444_62
    {
        if (!(group_main_engine_1)) goto event_1444_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickmagnetlauncher_3447_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1444_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-6, ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1444_62_end: ;
}
void Frames::event_func_13509()
{
    // event 1445_62
    {
        if (!(group_main_engine_1)) goto event_1445_62_end;
        gimmickmagnetlauncher_3447_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickmagnetlauncher_3447_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3447_instances.has_selection()) goto event_1445_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3447_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+6, ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1445_62_end: ;
}
void Frames::event_func_13510()
{
    // event 1447_62
    {
        if (!(group_main_engine_1)) goto event_1447_62_end;
        hazardspinmine_3451_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1447_62_end: ;
}
void Frames::event_func_13511()
{
    // event 1448_62
    {
        if (!(group_main_engine_1)) goto event_1448_62_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (3))) goto event_1448_62_end;
        hazardspinmine_3451_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1448_62_end: ;
}
void Frames::event_func_13512()
{
    // event 1546_62
    {
        if (!(group_main_engine_1)) goto event_1546_62_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1546_62_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1546_62_0; single_instance_1546_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1546_62_0 == NULL)
                    single_instance_1546_62_0 = new_obj;
            }
        }
        if (single_instance_1546_62_0 == NULL) {
            single_instance_1546_62_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1546_62_0->destroy();
        }
        FrameObject * single_instance_1546_62_1; single_instance_1546_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1546_62_1 == NULL)
                    single_instance_1546_62_1 = new_obj;
            }
        }
        if (single_instance_1546_62_1 == NULL) {
            single_instance_1546_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1546_62_1->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1546_62_end: ;
}
void Frames::event_func_13513()
{
    // event 1581_62
    bool or_result_1581_62 = false;
    bool or_temp_result_1581_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1581_62_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1581_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1581_62_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1581_62_0_end;
        or_result_1581_62 = true;
        or_temp_result_1581_62_0 = true;
    }
    or_event_1581_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1581_62_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1581_62
    bool or_temp_result_1581_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1581_62_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1581_62_1_end;
        or_result_1581_62 = true;
        or_temp_result_1581_62_1 = true;
        or_event_1581_62_1_end: ;
        if (or_temp_result_1581_62_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1581_62) goto or_final_or_event_1581_62_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1581_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1581_62_0 || or_temp_result_1581_62_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1581_62_0; single_instance_1581_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1581_62_0 == NULL)
                    single_instance_1581_62_0 = new_obj;
            }
        }
        if (single_instance_1581_62_0 == NULL) {
            single_instance_1581_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1581_62_0->destroy();
        }
        FrameObject * single_instance_1581_62_1; single_instance_1581_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1581_62_1 == NULL)
                    single_instance_1581_62_1 = new_obj;
            }
        }
        if (single_instance_1581_62_1 == NULL) {
            single_instance_1581_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1581_62_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1581_62_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1581_62_1_end: ;
}
void Frames::event_func_13514()
{
    // event 1601_62
    {
        if (!(group_main_engine_1)) goto event_1601_62_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1601_62_end;
        FrameObject * single_instance_1601_62_0; single_instance_1601_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1601_62_0 == NULL)
                    single_instance_1601_62_0 = new_obj;
            }
        }
        if (single_instance_1601_62_0 == NULL) {
            single_instance_1601_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1601_62_0->destroy();
        }
        FrameObject * single_instance_1601_62_1; single_instance_1601_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1601_62_1 == NULL)
                    single_instance_1601_62_1 = new_obj;
            }
        }
        if (single_instance_1601_62_1 == NULL) {
            single_instance_1601_62_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1601_62_1->destroy();
        }
        ((Active*)((Active*)single_instance_1601_62_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
        {
            if (loops == NULL) goto dynamic_1601_62_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1601_62_2_end;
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
        dynamic_1601_62_2_end: ;
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
    }
    event_1601_62_end: ;
}
void Frames::event_func_13515()
{
    // event 1624_62
    bool or_result_1624_62 = false;
    bool or_temp_result_1624_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_62_0_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1624_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_985_instances, qualifier_7)) goto or_event_1624_62_0_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1624_62_0_end;
        or_result_1624_62 = true;
        or_temp_result_1624_62_0 = true;
    }
    or_event_1624_62_0_end: ;
    enemyturretus_985_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1624_62_0) {
        enemyturretus_985_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1624_62
    bool or_temp_result_1624_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_62_1_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1624_62_1_end;
        or_result_1624_62 = true;
        or_temp_result_1624_62_1 = true;
        or_event_1624_62_1_end: ;
        if (or_temp_result_1624_62_1) {
            enemyturretus_985_instances.save_selection();
        }
        if (!or_result_1624_62) goto or_final_or_event_1624_62_1_end;
        enemyturretus_985_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1624_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1624_62_0 || or_temp_result_1624_62_1) {
            enemyturretus_985_instances.restore_selection();
        }
        FrameObject * single_instance_1624_62_0; single_instance_1624_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_62_0 == NULL)
                    single_instance_1624_62_0 = new_obj;
            }
        }
        if (single_instance_1624_62_0 == NULL) {
            single_instance_1624_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1624_62_0->destroy();
        }
        FrameObject * single_instance_1624_62_1; single_instance_1624_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_62_1 == NULL)
                    single_instance_1624_62_1 = new_obj;
            }
        }
        if (single_instance_1624_62_1 == NULL) {
            single_instance_1624_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1624_62_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (1117, 2): 'enemyturretus_985_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1624_62_1_end: ;
}
void Frames::event_func_13516()
{
    // event 1644_62
    bool or_result_1644_62 = false;
    bool or_temp_result_1644_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1644_62_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1644_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1644_62_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1644_62_0_end;
        or_result_1644_62 = true;
        or_temp_result_1644_62_0 = true;
    }
    or_event_1644_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1644_62_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1644_62
    bool or_temp_result_1644_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1644_62_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1644_62_1_end;
        or_result_1644_62 = true;
        or_temp_result_1644_62_1 = true;
        or_event_1644_62_1_end: ;
        if (or_temp_result_1644_62_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1644_62) goto or_final_or_event_1644_62_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1644_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1644_62_0 || or_temp_result_1644_62_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1644_62_0; single_instance_1644_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1644_62_0 == NULL)
                    single_instance_1644_62_0 = new_obj;
            }
        }
        if (single_instance_1644_62_0 == NULL) {
            single_instance_1644_62_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1644_62_0->destroy();
        }
        FrameObject * single_instance_1644_62_1; single_instance_1644_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1644_62_1 == NULL)
                    single_instance_1644_62_1 = new_obj;
            }
        }
        if (single_instance_1644_62_1 == NULL) {
            single_instance_1644_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1644_62_1->destroy();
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
                loop_spawndebris_62();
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
    or_final_or_event_1644_62_1_end: ;
}
void Frames::event_func_13517()
{
    // event 1682_62
    bool or_result_1682_62 = false;
    bool or_temp_result_1682_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_62_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1682_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1682_62_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1682_62_0_end;
        or_result_1682_62 = true;
        or_temp_result_1682_62_0 = true;
    }
    or_event_1682_62_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1682_62_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1682_62
    bool or_temp_result_1682_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1682_62_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1682_62_1_end;
        or_result_1682_62 = true;
        or_temp_result_1682_62_1 = true;
        or_event_1682_62_1_end: ;
        if (or_temp_result_1682_62_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1682_62) goto or_final_or_event_1682_62_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1682_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1682_62_0 || or_temp_result_1682_62_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        FrameObject * single_instance_1682_62_0; single_instance_1682_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1682_62_0 == NULL)
                    single_instance_1682_62_0 = new_obj;
            }
        }
        if (single_instance_1682_62_0 == NULL) {
            single_instance_1682_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1682_62_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (2886, 2): 'enemysaucerdebris_2886_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1682_62_1_end: ;
}
void Frames::event_func_13518()
{
    // event 1705_62
    {
        if (!(group_main_engine_1)) goto event_1705_62_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1705_62_end;
        FrameObject * single_instance_1705_62_0; single_instance_1705_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1705_62_0 == NULL)
                    single_instance_1705_62_0 = new_obj;
            }
        }
        if (single_instance_1705_62_0 == NULL) {
            single_instance_1705_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1705_62_0->destroy();
        }
        FrameObject * single_instance_1705_62_1; single_instance_1705_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1705_62_1 == NULL)
                    single_instance_1705_62_1 = new_obj;
            }
        }
        if (single_instance_1705_62_1 == NULL) {
            single_instance_1705_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1705_62_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2096, 2): 'enemyghettoshell_2096_instances'}
    }
    event_1705_62_end: ;
}
void Frames::event_func_13519()
{
    // event 1724_62
    {
        if (!(group_main_engine_1)) goto event_1724_62_end;
        hazardspikesup_575_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!hazardspikesup_575_instances.has_selection()) goto event_1724_62_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1724_62_end: ;
}
void Frames::event_func_13520()
{
    // event 1772_62
    bool or_result_1772_62 = false;
    bool or_temp_result_1772_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1772_62_0_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1772_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypelletizer_2429_instances, qualifier_7)) goto or_event_1772_62_0_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1772_62_0_end;
        or_result_1772_62 = true;
        or_temp_result_1772_62_0 = true;
    }
    or_event_1772_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemypelletizer_2429_instances.clear_saved_selection();
    if (or_temp_result_1772_62_0) {
        enemypelletizer_2429_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1772_62
    bool or_temp_result_1772_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1772_62_1_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1772_62_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemypelletizer_2429_instances, qualifier_8)) goto or_event_1772_62_1_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1772_62_1_end;
        or_result_1772_62 = true;
        or_temp_result_1772_62_1 = true;
    }
    or_event_1772_62_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1772_62_1) {
        enemypelletizer_2429_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1772_62
    bool or_temp_result_1772_62_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1772_62_2_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1772_62_2_end;
        or_result_1772_62 = true;
        or_temp_result_1772_62_2 = true;
        or_event_1772_62_2_end: ;
        if (or_temp_result_1772_62_2) {
            enemypelletizer_2429_instances.save_selection();
        }
        if (!or_result_1772_62) goto or_final_or_event_1772_62_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemypelletizer_2429_instances.empty_selection();
        if (or_temp_result_1772_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1772_62_0 || or_temp_result_1772_62_1 || or_temp_result_1772_62_2) {
            enemypelletizer_2429_instances.restore_selection();
        }
        if (or_temp_result_1772_62_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1772_62_0; single_instance_1772_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1772_62_0 == NULL)
                    single_instance_1772_62_0 = new_obj;
            }
        }
        if (single_instance_1772_62_0 == NULL) {
            single_instance_1772_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1772_62_0->destroy();
        }
        FrameObject * single_instance_1772_62_1; single_instance_1772_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1772_62_1 == NULL)
                    single_instance_1772_62_1 = new_obj;
            }
        }
        if (single_instance_1772_62_1 == NULL) {
            single_instance_1772_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1772_62_1->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (2429, 2): 'enemypelletizer_2429_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1772_62_2_end: ;
}
void Frames::event_func_13521()
{
    // event 1780_62
    {
        if (!(group_main_engine_1)) goto event_1780_62_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1780_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1780_62_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1780_62_end: ;
}
void Frames::event_func_13522()
{
    // event 1781_62
    {
        if (!(group_main_engine_1)) goto event_1781_62_end;
        enemybullfragbubble_2449_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(enemybullfragbubble_2449_instances, qualifier_19)) goto event_1781_62_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1781_62_end;
        FrameObject * single_instance_1781_62_0; single_instance_1781_62_0 = pick_random(qualifier_19);
        if (single_instance_1781_62_0 == NULL) goto event_1781_62_end;
        ((Active*)((Active*)single_instance_1781_62_0))->alterables->flags.enable(6);
    }
    event_1781_62_end: ;
}
void Frames::event_func_13523()
{
    // event 1787_62
    {
        if (!(group_main_engine_1)) goto event_1787_62_end;
        enemytrooperlaser_2633_instances.clear_selection();
        enemyrotorblade_2330_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, enemyrotorblade_2330_instances)) goto event_1787_62_end;
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1787_62_end;
        FrameObject * single_instance_1787_62_0; single_instance_1787_62_0 = pick_random(enemyrotorblade_2330_instances);
        if (single_instance_1787_62_0 == NULL) goto event_1787_62_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1787_62_1; single_instance_1787_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1787_62_1 == NULL)
                    single_instance_1787_62_1 = new_obj;
            }
        }
        if (single_instance_1787_62_1 == NULL) {
            single_instance_1787_62_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1787_62_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1787_62_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1787_62_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1787_62_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1787_62_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1787_62_0)->set_shader(Render::INVERT);
        }
    }
    event_1787_62_end: ;
}
void Frames::event_func_13524()
{
    // event 1798_62
    {
        if (!(group_main_engine_1)) goto event_1798_62_end;
        if (!((global_values->get(4)) < (6))) goto event_1798_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3456))) goto event_1798_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3800))) goto event_1798_62_end;
        global_values->set(4, 5);
        global_values->set(5, 3456);
        global_values->set(6, 1800);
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
    event_1798_62_end: ;
}
void Frames::event_func_13525()
{
    // event 1799_62
    {
        if (!(group_main_engine_1)) goto event_1799_62_end;
        if (!((global_values->get(4)) < (7))) goto event_1799_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8100))) goto event_1799_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8300))) goto event_1799_62_end;
        global_values->set(4, 5);
        global_values->set(5, 8200);
        global_values->set(6, 1880);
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
    event_1799_62_end: ;
}
void Frames::event_func_13526()
{
    // event 1800_62
    {
        if (!(group_main_engine_1)) goto event_1800_62_end;
        if (!((global_values->get(4)) < (8))) goto event_1800_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7806))) goto event_1800_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8006))) goto event_1800_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (990))) goto event_1800_62_end;
        global_values->set(4, 5);
        global_values->set(5, 7906);
        global_values->set(6, 980);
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
    event_1800_62_end: ;
}
void Frames::event_func_13527()
{
    // event 1802_62
    {
        if (!(group_main_engine_1)) goto event_1802_62_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1183, 1833, 1249, 1914)) > (0))) goto event_1802_62_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1802_62_end: ;
}
void Frames::event_func_13528()
{
    // event 1803_62
    {
        if (!(group_main_engine_1)) goto event_1803_62_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2465, 1842, 2531, 1923)) > (0))) goto event_1803_62_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1803_62_end: ;
}
void Frames::event_func_13529()
{
    // event 1811_62
    {
        if (!(group_main_engine_1)) goto event_1811_62_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1811_62_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1811_62_0; single_instance_1811_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorfireshield_345(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1811_62_0 == NULL)
                    single_instance_1811_62_0 = new_obj;
            }
        }
        if (single_instance_1811_62_0 == NULL) {
            single_instance_1811_62_0 = add_object(create_monitorfireshield_345(0, 0), 0);
            single_instance_1811_62_0->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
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
        ((Active*)((Active*)single_instance_1811_62_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1811_62_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1811_62_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1811_62_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1811_62_0))->alterables->values.set(1, -4);
    }
    event_1811_62_end: ;
}
void Frames::event_func_13530()
{
    // event 1812_62
    {
        if (!(group_main_engine_1)) goto event_1812_62_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1812_62_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1812_62_0; single_instance_1812_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorfireshield_345(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1812_62_0 == NULL)
                    single_instance_1812_62_0 = new_obj;
            }
        }
        if (single_instance_1812_62_0 == NULL) {
            single_instance_1812_62_0 = add_object(create_monitorfireshield_345(0, 0), 0);
            single_instance_1812_62_0->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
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
        ((Active*)((Active*)single_instance_1812_62_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1812_62_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1812_62_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1812_62_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1812_62_0))->alterables->values.set(1, -4);
    }
    event_1812_62_end: ;
}
void Frames::event_func_13531()
{
    // event 1816_62
    {
        if (!(group_main_engine_1)) goto event_1816_62_end;
        if (!((global_values->get(4)) < (5))) goto event_1816_62_end;
        if (!((brevonmechbackground_2638_instances.size()) > (0))) goto event_1816_62_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-(1912-global_values->get(17)*0.5))*-1));
    }
    event_1816_62_end: ;
}
void Frames::event_func_13532()
{
    // event 1818_62
    {
        if (!(group_main_engine_1)) goto event_1818_62_end;
        if (!((global_values->get(4)) < (5))) goto event_1818_62_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_1818_62_end;
        if (!((brevonmechbackground_2638_instances.size()) > (0))) goto event_1818_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (900))) goto event_1818_62_end;
        bosshatchdoor_3442_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3442_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1696);
        }
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = true;
        }
    }
    event_1818_62_end: ;
}
void Frames::event_func_13533()
{
    // event 1819_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1819_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1819_62_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+357)%MathHelper()%360);
        }
    }
    event_1819_62_end: ;
}
void Frames::event_func_13534()
{
    // event 1820_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1820_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1820_62_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
        }
    }
    event_1820_62_end: ;
}
void Frames::event_func_13535()
{
    // event 1821_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1821_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1821_62_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1821_62_end: ;
}
void Frames::event_func_13536()
{
    // event 1822_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1822_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1822_62_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_1822_62_end;
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.sub(3, 100);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(3));
        }
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, -1);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, frame_right()+1000);
        }
    }
    event_1822_62_end: ;
}
void Frames::event_func_13537()
{
    // event 1823_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1823_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1823_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.02, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.02, 0));
        }
    }
    event_1823_62_end: ;
}
void Frames::event_func_13538()
{
    // event 1824_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1824_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1824_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1824_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (3))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1824_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1824_62_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1824_62_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(1, 0);
    }
    event_1824_62_end: ;
}
void Frames::event_func_13539()
{
    // event 1825_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1825_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1825_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1825_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (3))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1825_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1825_62_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ABSOLUTION_CHARGE_344, -1, 1);
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1825_62_end: ;
}
void Frames::event_func_13540()
{
    // event 1826_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1826_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1826_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1826_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1826_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1826_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->flags.toggle(1);
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->flags.get(1));
        }
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(1, (1-((Active*)get_instance(brevonmechturret_3458_instances))->alterables->flags.get(1))*540);
    }
    event_1826_62_end: ;
}
void Frames::event_func_13541()
{
    // event 1827_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1827_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1827_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1827_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1827_62_end: ;
}
void Frames::event_func_13542()
{
    // event 1828_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1828_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1828_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1828_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1828_62_end: ;
}
void Frames::event_func_13543()
{
    // event 1829_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1829_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1829_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1829_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1829_62_end: ;
}
void Frames::event_func_13544()
{
    // event 1830_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1830_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1830_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1830_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1830_62_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*8);
        }
    }
    event_1830_62_end: ;
}
void Frames::event_func_13545()
{
    // event 1831_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1831_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1831_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1831_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1831_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1831_62_end: ;
}
void Frames::event_func_13546()
{
    // event 1832_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1832_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1832_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1832_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) > (0))) goto event_1832_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (0))) goto event_1832_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.add(2, 1);
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1832_62_end: ;
}
void Frames::event_func_13547()
{
    // event 1833_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1833_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) > (0))) goto event_1833_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->set_angle(((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(brevonmechturret_3458_instances))->set_x(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->get_x()-((Active*)get_instance(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*40);
        ((Active*)get_instance(brevonmechturret_3458_instances))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->get_y()+((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(0, 270+cos_deg(((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1))*-60);
        ((Active*)get_instance(brevonmechturret_3458_instances))->move_back();
    }
    event_1833_62_end: ;
}
void Frames::event_func_13548()
{
    // event 1834_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1834_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (1))) goto event_1834_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(3)+2);
    }
    event_1834_62_end: ;
}
void Frames::event_func_13549()
{
    // event 1835_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1835_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (1))) goto event_1835_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(3)) >= (60))) goto event_1835_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(2, 2);
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_1835_62_end: ;
}
void Frames::event_func_13550()
{
    // event 1836_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1836_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (2))) goto event_1836_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)%MathHelper()%15) == (0))) goto event_1836_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1836_62_end;
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        FrameObject * single_instance_1836_62_0; single_instance_1836_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechturret_3458_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1836_62_0 == NULL)
                    single_instance_1836_62_0 = new_obj;
            }
        }
        if (single_instance_1836_62_0 == NULL) {
            single_instance_1836_62_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_1836_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1836_62_0))->set_direction(get_direction_int(((Active*)single_instance_1836_62_0)->x, ((Active*)single_instance_1836_62_0)->y, ((Active*)get_instance(brevonmechturret_3458_instances))->x + 0, ((Active*)get_instance(brevonmechturret_3458_instances))->y + 0));
        ((Active*)((Active*)single_instance_1836_62_0))->set_direction(((Active*)single_instance_1836_62_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_1836_62_0))->get_movement()->set_speed(100);
    }
    event_1836_62_end: ;
}
void Frames::event_func_13551()
{
    // event 1837_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1837_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (2))) goto event_1837_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) > (1))) goto event_1837_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(1, get_max(((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)-3, 1));
    }
    event_1837_62_end: ;
}
void Frames::event_func_13552()
{
    // event 1838_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1838_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (2))) goto event_1838_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) == (1))) goto event_1838_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1838_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(2, 3);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
    }
    event_1838_62_end: ;
}
void Frames::event_func_13553()
{
    // event 1839_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1839_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (2))) goto event_1839_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1839_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(2, 3);
    }
    event_1839_62_end: ;
}
void Frames::event_func_13554()
{
    // event 1840_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1840_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (3))) goto event_1840_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(3, get_max(((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(3)-3, 0));
    }
    event_1840_62_end: ;
}
void Frames::event_func_13555()
{
    // event 1841_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1841_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(2)) == (3))) goto event_1841_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(3)) <= (0))) goto event_1841_62_end;
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(brevonmechturret_3458_instances))->set_x(-90);
    }
    event_1841_62_end: ;
}
void Frames::event_func_13556()
{
    // event 1842_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1842_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1842_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1842_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1842_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) <= (0))) goto event_1842_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(3));
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 10));
    }
    event_1842_62_end: ;
}
