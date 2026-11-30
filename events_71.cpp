#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_17_26()
{
    event_func_5856();
}
void Frames::event_func_5857()
{
    // event 1858_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1858_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1858_26_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1858_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1858_26_end: ;
}
void Frames::col_25_26()
{
    event_func_5857();
}
void Frames::event_func_5858()
{
    // event 1489_26
    {
        if (!(group_main_engine_1)) goto event_1489_26_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1489_26_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1489_26_0; single_instance_1489_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1489_26_0 == NULL)
                single_instance_1489_26_0 = new_obj;
        }
    }
    event_1489_26_end: ;
}
void Frames::col_27_26()
{
    event_func_5858();
}
void Frames::event_func_5859()
{
    // event 1753_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1753_26_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (2))) goto event_1753_26_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1753_26_0; single_instance_1753_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1753_26_0 == NULL)
                single_instance_1753_26_0 = new_obj;
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    event_1753_26_end: ;
}
void Frames::col_30_26()
{
    event_func_5859();
}
void Frames::test_collisions_26()
{
    test_collisions(qualifier_19, enemyiris_1307_instances, 2147483648, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1509_instances, 1, 1, (EventFunction)&Frames::col_3_26);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1219_instances, 2, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_1085_instances, 2, 1, (EventFunction)&Frames::col_7_21);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1225_instances, 4, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1219_instances, 8, 2, (EventFunction)&Frames::col_13_24);
    test_collisions(playerreflect_464_instances, enemyrock_674_instances, 4, 2, (EventFunction)&Frames::col_18_24);
    test_collisions(qualifier_7, enemyrock_674_instances, 67108864, 4, (EventFunction)&Frames::col_0_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, minibossflame_1323_instances, 134217728, 1, (EventFunction)&Frames::col_17_26);
    test_collisions(playerreflect_464_instances, enemysporeprojectile_1085_instances, 16, 2, (EventFunction)&Frames::col_19_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, enemysporeprojectile_1085_instances, 4194304, 4, (EventFunction)&Frames::col_0_21);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_1085_instances, 1, 8, (EventFunction)&Frames::col_21_21);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(enemylimiter_367_instances, enemyslug_1306_instances, 2, 1, (EventFunction)&Frames::col_26_24);
    test_collisions(playercharactersensor_400_instances, bossreflectobeam_1406_instances, 16, 1, (EventFunction)&Frames::col_25_26);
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
    for (it1 = enemysporeprojectile_1085_instances.begin(); it1 != enemysporeprojectile_1085_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_21();
    }
    for (it1 = breakablecolumn2_1506_instances.begin(); it1 != breakablecolumn2_1506_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_26();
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
    for (it1 = breakablecolumn1_1507_instances.begin(); it1 != breakablecolumn1_1507_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_26();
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
    for (it1 = breakablespike_1408_instances.begin(); it1 != breakablespike_1408_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_26();
    }
}
void Frames::event_func_5860()
{
    // event 1468_26
    {
        if (!(group_main_engine_1)) goto event_1468_26_end;
        media.unlock(28-1);
        media.stop_sample(SOUND_TROLLEY_262);
    }
    event_1468_26_end: ;
}
void Frames::event_func_5861()
{
    // event 1510_26
    {
        if (!(group_main_engine_1)) goto event_1510_26_end;
        gimmickelevator_1521_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator_1521_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        media.stop_sample(SOUND_COMMON_LIFT_264);
    }
    event_1510_26_end: ;
}
void Frames::on_frame_27_end()
{
    event_func_5860();
    event_func_5861();
}
void Frames::event_func_5862()
{
    // event 3_26
    {
        if (!(group_main_engine_1)) goto event_3_26_end;
        gimmickhangingswitch_1380_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickhangingidleswitch_1381_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_3_26_end: ;
}
void Frames::event_func_5863()
{
    // event 542_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_542_26_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_542_26_end;
        FrameObject * single_instance_542_26_0; single_instance_542_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_542_26_0 == NULL)
                    single_instance_542_26_0 = new_obj;
            }
        }
        if (single_instance_542_26_0 == NULL) {
            single_instance_542_26_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_542_26_0->destroy();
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
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_542_26_end: ;
}
void Frames::event_func_5864()
{
    // event 559_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_559_26_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_559_26_end;
        FrameObject * single_instance_559_26_0; single_instance_559_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_559_26_0 == NULL)
                    single_instance_559_26_0 = new_obj;
            }
        }
        if (single_instance_559_26_0 == NULL) {
            single_instance_559_26_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_559_26_0->destroy();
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
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_559_26_end: ;
}
void Frames::event_func_5865()
{
    // event 693_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_693_26_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_693_26_end;
        FrameObject * single_instance_693_26_0; single_instance_693_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_693_26_0 == NULL)
                    single_instance_693_26_0 = new_obj;
            }
        }
        if (single_instance_693_26_0 == NULL) {
            single_instance_693_26_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_693_26_0->destroy();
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
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_693_26_end: ;
}
void Frames::event_func_5866()
{
    // event 768_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_768_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_768_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_768_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_768_26_0; single_instance_768_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_768_26_0 == NULL)
                    single_instance_768_26_0 = new_obj;
            }
        }
        if (single_instance_768_26_0 == NULL) {
            single_instance_768_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_768_26_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_768_26_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_768_26_1_end;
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
        dynamic_768_26_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1504, 2): 'objectjumppad_547_instances'}
    }
    event_768_26_end: ;
}
void Frames::event_func_5867()
{
    // event 779_26
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_779_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_779_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_779_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_779_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_779_26_0; single_instance_779_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_779_26_0 == NULL)
                    single_instance_779_26_0 = new_obj;
            }
        }
        if (single_instance_779_26_0 == NULL) {
            single_instance_779_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_779_26_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_779_26_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_779_26_1_end;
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
        dynamic_779_26_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1504, 2): 'objectjumppad_547_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_779_26_end: ;
}
void Frames::event_func_5868()
{
    // event 1387_26
    {
        if (!(group_main_engine_1)) goto event_1387_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1387_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1387_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1387_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1387_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1387_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        FrameObject * single_instance_1387_26_0; single_instance_1387_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1387_26_0 == NULL)
                    single_instance_1387_26_0 = new_obj;
            }
        }
        if (single_instance_1387_26_0 == NULL) {
            single_instance_1387_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1387_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1387_26_0))->set_scale(0.5);
    }
    event_1387_26_end: ;
}
void Frames::event_func_5869()
{
    // event 1390_26
    {
        if (!(group_main_engine_1)) goto event_1390_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1390_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1390_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1390_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1390_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1390_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1390_26_end: ;
}
void Frames::event_func_5870()
{
    // event 1391_26
    {
        if (!(group_main_engine_1)) goto event_1391_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1391_26_end;
        playersensorrightbig_410_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, objectjumppad_547_instances)) goto event_1391_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1391_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1391_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1391_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1391_26_end: ;
}
void Frames::event_func_5871()
{
    // event 1392_26
    {
        if (!(group_main_engine_1)) goto event_1392_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1392_26_end;
        playersensorleftbig_408_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, objectjumppad_547_instances)) goto event_1392_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1392_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1392_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1392_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1392_26_end: ;
}
void Frames::event_func_5872()
{
    // event 1395_26
    {
        if (!(group_main_engine_1)) goto event_1395_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1395_26_end;
        if (not_always_1395_26 > loop_count) {
            not_always_1395_26 = loop_count + 2;
            goto event_1395_26_end;
        }
        not_always_1395_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1395_26_end: ;
}
void Frames::event_func_5873()
{
    // event 1396_26
    {
        if (!(group_main_engine_1)) goto event_1396_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (10400))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1396_26_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1396_26_end: ;
}
void Frames::event_func_5874()
{
    // event 1397_26
    {
        if (!(group_main_engine_1)) goto event_1397_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1397_26_end;
        if (not_always_1397_26 > loop_count) {
            not_always_1397_26 = loop_count + 2;
            goto event_1397_26_end;
        }
        not_always_1397_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1397_26_end: ;
}
void Frames::event_func_5875()
{
    // event 1399_26
    {
        if (!(group_main_engine_1)) goto event_1399_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1399_26_end;
        if (not_always_1399_26 > loop_count) {
            not_always_1399_26 = loop_count + 2;
            goto event_1399_26_end;
        }
        not_always_1399_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1399_26_end: ;
}
void Frames::event_func_5876()
{
    // event 1400_26
    {
        if (!(group_main_engine_1)) goto event_1400_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1400_26_end;
        if (not_always_1400_26 > loop_count) {
            not_always_1400_26 = loop_count + 2;
            goto event_1400_26_end;
        }
        not_always_1400_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 150);
        }
    }
    event_1400_26_end: ;
}
void Frames::event_func_5877()
{
    // event 1401_26
    {
        if (!(group_main_engine_1)) goto event_1401_26_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1401_26_end;
        if (not_always_1401_26 > loop_count) {
            not_always_1401_26 = loop_count + 2;
            goto event_1401_26_end;
        }
        not_always_1401_26 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1401_26_end: ;
}
void Frames::event_func_5878()
{
    // event 1422_26
    {
        if (!(group_main_engine_1)) goto event_1422_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        gimmickrelicflippanel2_1366_instances.clear_selection();
        if (!check_overlap(gimmickpickaxe_1526_instances, gimmickrelicflippanel2_1366_instances)) goto event_1422_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 90);
        }
        for (ObjectIterator it(gimmickrelicflippanel2_1366_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1422_26_end: ;
}
void Frames::event_func_5879()
{
    // event 1423_26
    {
        if (!(group_main_engine_1)) goto event_1423_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(4), 0);
        }
        gimmickpickaxehandle_1524_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxehandle_1524_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickpickaxe_1526_instances, it.current_index));
            if (parent == NULL) goto pos_end_1423_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1423_26_0: ;
        }
        for (ObjectIterator it(gimmickpickaxehandle_1524_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickpickaxe_1526_instances, it.current_index, default_active_instance))->get_angle(), 0);
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickpickaxe_1526_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1423_26_end: ;
}
void Frames::event_func_5880()
{
    // event 1424_26
    {
        if (!(group_main_engine_1)) goto event_1424_26_end;
        gimmickpickaxebase_1525_instances.clear_selection();
        gimmickpickaxehandle_1524_instances.clear_selection();
        if (!check_overlap(gimmickpickaxebase_1525_instances, gimmickpickaxehandle_1524_instances)) goto event_1424_26_end;
        ((Active*)get_instance(gimmickpickaxebase_1525_instances))->set_direction(((Active*)get_single(gimmickpickaxehandle_1524_instances, default_active_instance))->get_direction());
    }
    event_1424_26_end: ;
}
void Frames::event_func_5881()
{
    // event 1425_26
    {
        if (!(group_main_engine_1)) goto event_1425_26_end;
        gimmickpickaxebase2_1527_instances.clear_selection();
        gimmickpickaxehandle_1524_instances.clear_selection();
        if (!check_overlap(gimmickpickaxebase2_1527_instances, gimmickpickaxehandle_1524_instances)) goto event_1425_26_end;
        ((Active*)get_instance(gimmickpickaxebase2_1527_instances))->set_direction(((Active*)get_single(gimmickpickaxehandle_1524_instances, default_active_instance))->get_direction());
    }
    event_1425_26_end: ;
}
void Frames::event_func_5882()
{
    // event 1426_26
    {
        if (!(group_main_engine_1)) goto event_1426_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1426_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3)*0.25);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1426_26_end: ;
}
void Frames::event_func_5883()
{
    // event 1427_26
    {
        if (!(group_main_engine_1)) goto event_1427_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-45))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1427_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1427_26_end: ;
}
void Frames::event_func_5884()
{
    // event 1428_26
    bool or_result_1428_26 = false;
    bool or_temp_result_1428_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_26_0_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto or_event_1428_26_0_end;
        or_result_1428_26 = true;
        or_temp_result_1428_26_0 = true;
    }
    or_event_1428_26_0_end: ;
    gimmickpickaxe_1526_instances.clear_saved_selection();
    if (or_temp_result_1428_26_0) {
        gimmickpickaxe_1526_instances.save_selection();
    }
    // event 1428_26
    bool or_temp_result_1428_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_26_1_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto or_event_1428_26_1_end;
        or_result_1428_26 = true;
        or_temp_result_1428_26_1 = true;
        or_event_1428_26_1_end: ;
        if (or_temp_result_1428_26_1) {
            gimmickpickaxe_1526_instances.save_selection();
        }
        if (!or_result_1428_26) goto or_final_or_event_1428_26_1_end;
        gimmickpickaxe_1526_instances.empty_selection();
        if (or_temp_result_1428_26_0 || or_temp_result_1428_26_1) {
            gimmickpickaxe_1526_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    or_final_or_event_1428_26_1_end: ;
}
void Frames::event_func_5885()
{
    // event 1429_26
    {
        if (!(group_main_engine_1)) goto event_1429_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1429_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1429_26_end: ;
}
void Frames::event_func_5886()
{
    // event 1430_26
    {
        if (!(group_main_engine_1)) goto event_1430_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (80))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1430_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3)*0.25);
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1430_26_end: ;
}
void Frames::event_func_5887()
{
    // event 1431_26
    {
        if (!(group_main_engine_1)) goto event_1431_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (45))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1431_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1431_26_end: ;
}
void Frames::event_func_5888()
{
    // event 1432_26
    {
        if (!(group_main_engine_1)) goto event_1432_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (140))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1432_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1432_26_end: ;
}
void Frames::event_func_5889()
{
    // event 1433_26
    {
        if (!(group_main_engine_1)) goto event_1433_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (160))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1433_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1433_26_end: ;
}
void Frames::event_func_5890()
{
    // event 1434_26
    {
        if (!(group_main_engine_1)) goto event_1434_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-180)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1434_26_end;
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1434_26_end: ;
}
void Frames::event_func_5891()
{
    // event 1435_26
    {
        if (!(group_main_engine_1)) goto event_1435_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-180)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1435_26_end;
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1435_26_end: ;
}
void Frames::event_func_5892()
{
    // event 1436_26
    {
        if (!(group_main_engine_1)) goto event_1436_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1436_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(17);
        }
    }
    event_1436_26_end: ;
}
void Frames::event_func_5893()
{
    // event 1437_26
    {
        if (!(group_main_engine_1)) goto event_1437_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(17))) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1437_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(17);
        }
    }
    event_1437_26_end: ;
}
void Frames::event_func_5894()
{
    // event 1438_26
    {
        if (!(group_main_engine_1)) goto event_1438_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!gimmickpickaxe_1526_instances.has_selection()) goto event_1438_26_end;
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(17);
        }
    }
    event_1438_26_end: ;
}
void Frames::event_func_5895()
{
    // event 1439_26
    {
        if (!(group_main_engine_1)) goto event_1439_26_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1439_26_end;
        playercharactersensor_400_instances.clear_selection();
        gimmickpickaxe_1526_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, gimmickpickaxe_1526_instances)) goto event_1439_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1439_26_end: ;
}
void Frames::event_func_5896()
{
    // event 1440_26
    {
        if (!(group_main_engine_1)) goto event_1440_26_end;
        player_406_instances.clear_selection();
        gimmickspinnycup_1523_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickspinnycup_1523_instances)) goto event_1440_26_end;
        if (!((((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.get(0)) == (0))) goto event_1440_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1440_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(gimmickspinnycup_1523_instances))->get_x()))) goto event_1440_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y()+16))) goto event_1440_26_end;
        if (!(((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->flags.is_off(1))) goto event_1440_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 43);
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1440_26_end: ;
}
void Frames::event_func_5897()
{
    // event 1441_26
    {
        if (!(group_main_engine_1)) goto event_1441_26_end;
        if (!(((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->flags.is_on(1))) goto event_1441_26_end;
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.get(1)-0.05, -12));
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.add(0, ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->set_angle(((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_x(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickspinnycup_1523_instances))->get_action_y());
        }
    }
    event_1441_26_end: ;
}
void Frames::event_func_5898()
{
    // event 1442_26
    {
        if (!(group_main_engine_1)) goto event_1442_26_end;
        if (!(((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->flags.is_on(1))) goto event_1442_26_end;
        if (!((((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.get(0)) <= (-90))) goto event_1442_26_end;
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.set(0, -90);
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->set_angle(270, 0);
        ((Active*)get_instance(gimmickspinnycup_1523_instances))->alterables->values.set(1, 0);
        FrameObject * single_instance_1442_26_0; single_instance_1442_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickspinnycup_1523_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickhangingidlesensor_757(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1442_26_0 == NULL)
                    single_instance_1442_26_0 = new_obj;
            }
        }
        if (single_instance_1442_26_0 == NULL) {
            single_instance_1442_26_0 = add_object(create_gimmickhangingidlesensor_757(0, 0), 0);
            single_instance_1442_26_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 1);
    }
    event_1442_26_end: ;
}
void Frames::event_func_5899()
{
    // event 1444_26
    {
        if (!(group_main_engine_1)) goto event_1444_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)*it)->alterables->values.get(0), 0), 180));
            ((Active*)*it)->alterables->values.set(4, get_min(get_max(((Active*)*it)->alterables->values.get(4), 0), 180));
        }
        {
            loop_risingswing_running = true;
            int times = int(gimmickrisingswingpiece_1530_instances.size());
            loop_risingswing_index = 0;
            while (loop_risingswing_index < times) {
                loop_risingswing_26();
                if (!loop_risingswing_running) break;
                loop_risingswing_index++;
            }
        }
        // {}
        // {(1529, 2): 'gimmickrisingswing_1529_instances'}
    }
    event_1444_26_end: ;
}
void Frames::event_func_5900()
{
    // event 1446_26
    {
        if (!(group_main_engine_1)) goto event_1446_26_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1529_instances)) goto event_1446_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1446_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1446_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1446_26_end: ;
}
void Frames::event_func_5901()
{
    // event 1447_26
    {
        if (!(group_main_engine_1)) goto event_1447_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1447_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.08, 8));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.08, 8));
        }
    }
    event_1447_26_end: ;
}
void Frames::event_func_5902()
{
    // event 1448_26
    {
        if (!(group_main_engine_1)) goto event_1448_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1448_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.08, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.08, 0));
        }
    }
    event_1448_26_end: ;
}
void Frames::event_func_5903()
{
    // event 1449_26
    {
        if (!(group_main_engine_1)) goto event_1449_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1449_26_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1529_instances)) goto event_1449_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1449_26_end: ;
}
void Frames::event_func_5904()
{
    // event 1450_26
    {
        if (!(group_main_engine_1)) goto event_1450_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1450_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.08, -8));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.08, -8));
        }
    }
    event_1450_26_end: ;
}
void Frames::event_func_5905()
{
    // event 1451_26
    {
        if (!(group_main_engine_1)) goto event_1451_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1451_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.08, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.08, 0));
        }
    }
    event_1451_26_end: ;
}
void Frames::event_func_5906()
{
    // event 1452_26
    {
        if (!(group_main_engine_1)) goto event_1452_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1452_26_end;
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1452_26_end: ;
}
void Frames::event_func_5907()
{
    // event 1457_26
    {
        if (!(group_main_engine_1)) goto event_1457_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1457_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1457_26_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1457_26_end: ;
}
void Frames::event_func_5908()
{
    // event 1458_26
    {
        if (!(group_main_engine_1)) goto event_1458_26_end;
        player_406_instances.clear_selection();
        levelhandcarhandle_1538_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelhandcarhandle_1538_instances)) goto event_1458_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(levelhandcarhandle_1538_instances, default_active_instance))->get_x()-20))) goto event_1458_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (90))) goto event_1458_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1458_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 90);
    }
    event_1458_26_end: ;
}
void Frames::event_func_5909()
{
    // event 1459_26
    {
        if (!(group_main_engine_1)) goto event_1459_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1459_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1459_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+0.15);
        }
    }
    event_1459_26_end: ;
}
void Frames::event_func_5910()
{
    // event 1460_26
    {
        if (!(group_main_engine_1)) goto event_1460_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1460_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1460_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-0.15);
        }
    }
    event_1460_26_end: ;
}
void Frames::event_func_5911()
{
    // event 1461_26
    {
        if (!(group_main_engine_1)) goto event_1461_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1461_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(7);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 51);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(get_abs(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(1)*15), 50));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1461_26_end: ;
}
void Frames::event_func_5912()
{
    // event 1462_26
    {
        if (!(group_main_engine_1)) goto event_1462_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1462_26_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1462_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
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
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1462_26_end: ;
}
void Frames::event_func_5913()
{
    // event 1463_26
    {
        if (!(group_main_engine_1)) goto event_1463_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1463_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (90))) goto event_1463_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_1463_26_end: ;
}
void Frames::event_func_5914()
{
    // event 1464_26
    {
        if (!(group_main_engine_1)) goto event_1464_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(0)*-0.003);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*0.98);
        }
    }
    event_1464_26_end: ;
}
void Frames::event_func_5915()
{
    // event 1465_26
    {
        if (!(group_main_engine_1)) goto event_1465_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1465_26_end;
        media.lock(28-1);
        media.set_channel_volume(28-1, get_min(get_abs(((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(1)*100), 100));
        media.set_sample_frequency(SOUND_TROLLEY_262, 22050+get_abs(((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(1))*5000);
    }
    event_1465_26_end: ;
}
void Frames::event_func_5916()
{
    // event 1466_26
    {
        if (!(group_main_engine_1)) goto event_1466_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1466_26_end;
        if (!(!media.is_sample_playing(SOUND_TROLLEY_262))) goto event_1466_26_end;
        media.play_id(SOUND_TROLLEY_262, 28-1, 0);
    }
    event_1466_26_end: ;
}
void Frames::event_func_5917()
{
    // event 1467_26
    {
        if (!(group_main_engine_1)) goto event_1467_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (90))) goto event_1467_26_end;
        media.unlock(28-1);
        media.stop_sample(SOUND_TROLLEY_262);
    }
    event_1467_26_end: ;
}
void Frames::event_func_5918()
{
    // event 1469_26
    {
        if (!(group_main_engine_1)) goto event_1469_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*45+sin_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4);
            ((Active*)*it)->set_y(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4-sin_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*45);
        }
        ((Active*)get_instance(switchwallplate_831_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.disable(0);
    }
    event_1469_26_end: ;
}
void Frames::event_func_5919()
{
    // event 1470_26
    {
        if (!(group_main_engine_1)) goto event_1470_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor3_1543_instances.has_selection()) goto event_1470_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1470_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1470_26_end: ;
}
void Frames::event_func_5920()
{
    // event 1471_26
    {
        if (!(group_main_engine_1)) goto event_1471_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1543_instances, hazardspikesup_575_instances)) goto event_1471_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1471_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
    }
    event_1471_26_end: ;
}
void Frames::event_func_5921()
{
    // event 1472_26
    {
        if (!(group_main_engine_1)) goto event_1472_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1543_instances, switchwallplate_831_instances)) goto event_1472_26_end;
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(switchwallplate_831_instances))->set_visible(false);
    }
    event_1472_26_end: ;
}
void Frames::event_func_5922()
{
    // event 1473_26
    {
        if (!(group_main_engine_1)) goto event_1473_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-45+sin_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4);
            ((Active*)*it)->set_y(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*4-sin_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-45);
        }
        ((Active*)get_instance(switchwallplate2_1545_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.disable(0);
    }
    event_1473_26_end: ;
}
void Frames::event_func_5923()
{
    // event 1474_26
    {
        if (!(group_main_engine_1)) goto event_1474_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor3_1543_instances.has_selection()) goto event_1474_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1474_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1474_26_end: ;
}
void Frames::event_func_5924()
{
    // event 1475_26
    {
        if (!(group_main_engine_1)) goto event_1475_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1543_instances, hazardspikesup_575_instances)) goto event_1475_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (-3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1475_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-0.5);
        }
    }
    event_1475_26_end: ;
}
void Frames::event_func_5925()
{
    // event 1476_26
    {
        if (!(group_main_engine_1)) goto event_1476_26_end;
        levelhandcarfloor3_1543_instances.clear_selection();
        switchwallplate2_1545_instances.clear_selection();
        if (!check_overlap(levelhandcarfloor3_1543_instances, switchwallplate2_1545_instances)) goto event_1476_26_end;
        ((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(switchwallplate2_1545_instances))->set_visible(false);
    }
    event_1476_26_end: ;
}
void Frames::event_func_5926()
{
    // event 1478_26
    bool or_result_1478_26 = false;
    bool or_temp_result_1478_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1478_26_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate2_1545_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate2_1545_instances)) goto or_event_1478_26_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1478_26_0_end;
        or_result_1478_26 = true;
        or_temp_result_1478_26_0 = true;
    }
    or_event_1478_26_0_end: ;
    switchwallplate2_1545_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1478_26_0) {
        switchwallplate2_1545_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1478_26
    bool or_temp_result_1478_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1478_26_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate2_1545_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate2_1545_instances)) goto or_event_1478_26_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1478_26_1_end;
        or_result_1478_26 = true;
        or_temp_result_1478_26_1 = true;
        or_event_1478_26_1_end: ;
        if (or_temp_result_1478_26_1) {
            switchwallplate2_1545_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1478_26) goto or_final_or_event_1478_26_1_end;
        switchwallplate2_1545_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1478_26_0 || or_temp_result_1478_26_1) {
            switchwallplate2_1545_instances.restore_selection();
        }
        if (or_temp_result_1478_26_0 || or_temp_result_1478_26_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1478_26_0 || or_temp_result_1478_26_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate2_1545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1478_26_1_end: ;
}
void Frames::event_func_5927()
{
    // event 1479_26
    {
        if (!(group_main_engine_1)) goto event_1479_26_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1479_26_end;
        if (not_always_1479_26 > loop_count) {
            not_always_1479_26 = loop_count + 2;
            goto event_1479_26_end;
        }
        not_always_1479_26 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1479_26_end: ;
}
void Frames::event_func_5928()
{
    // event 1480_26
    {
        if (!(group_main_engine_1)) goto event_1480_26_end;
        if (!(((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.is_on(0))) goto event_1480_26_end;
        if (not_always_1480_26 > loop_count) {
            not_always_1480_26 = loop_count + 2;
            goto event_1480_26_end;
        }
        not_always_1480_26 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1480_26_end: ;
}
void Frames::event_func_5929()
{
    // event 1481_26
    bool or_result_1481_26 = false;
    bool or_temp_result_1481_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1481_26_0_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1481_26_0_end;
        levelminetrackswitch_1537_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1537_instances.has_selection()) goto or_event_1481_26_0_end;
        or_result_1481_26 = true;
        or_temp_result_1481_26_0 = true;
    }
    or_event_1481_26_0_end: ;
    levelminetrackswitch_1537_instances.clear_saved_selection();
    switchwallplate_831_instances.clear_saved_selection();
    if (or_temp_result_1481_26_0) {
        levelminetrackswitch_1537_instances.save_selection();
        switchwallplate_831_instances.save_selection();
    }
    // event 1481_26
    bool or_temp_result_1481_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1481_26_1_end;
        switchwallplate2_1545_instances.clear_selection();
        for (ObjectIterator it(switchwallplate2_1545_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate2_1545_instances.has_selection()) goto or_event_1481_26_1_end;
        levelminetrackswitch_1537_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1537_instances.has_selection()) goto or_event_1481_26_1_end;
        or_result_1481_26 = true;
        or_temp_result_1481_26_1 = true;
        or_event_1481_26_1_end: ;
        switchwallplate2_1545_instances.clear_saved_selection();
        if (or_temp_result_1481_26_1) {
            switchwallplate2_1545_instances.save_selection();
            levelminetrackswitch_1537_instances.save_selection();
        }
        if (!or_result_1481_26) goto or_final_or_event_1481_26_1_end;
        switchwallplate2_1545_instances.empty_selection();
        levelminetrackswitch_1537_instances.empty_selection();
        switchwallplate_831_instances.empty_selection();
        if (or_temp_result_1481_26_0 || or_temp_result_1481_26_1) {
            levelminetrackswitch_1537_instances.restore_selection();
        }
        if (or_temp_result_1481_26_1) {
            switchwallplate2_1545_instances.restore_selection();
        }
        if (or_temp_result_1481_26_0) {
            switchwallplate_831_instances.restore_selection();
        }
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_1481_26_1_end: ;
}
void Frames::event_func_5930()
{
    // event 1482_26
    {
        if (!(group_main_engine_1)) goto event_1482_26_end;
        levelminetrackswitch_1537_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1537_instances.has_selection()) goto event_1482_26_end;
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
    }
    event_1482_26_end: ;
}
void Frames::event_func_5931()
{
    // event 1483_26
    bool or_result_1483_26 = false;
    bool or_temp_result_1483_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1483_26_0_end;
        levelminetrackswitch_1537_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1537_instances.has_selection()) goto or_event_1483_26_0_end;
        or_result_1483_26 = true;
        or_temp_result_1483_26_0 = true;
    }
    or_event_1483_26_0_end: ;
    levelminetrackswitch_1537_instances.clear_saved_selection();
    if (or_temp_result_1483_26_0) {
        levelminetrackswitch_1537_instances.save_selection();
    }
    // event 1483_26
    bool or_temp_result_1483_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1483_26_1_end;
        levelminetrackswitch_1537_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (25))) { it.deselect(); continue; }
        }
        if (!levelminetrackswitch_1537_instances.has_selection()) goto or_event_1483_26_1_end;
        or_result_1483_26 = true;
        or_temp_result_1483_26_1 = true;
        or_event_1483_26_1_end: ;
        if (or_temp_result_1483_26_1) {
            levelminetrackswitch_1537_instances.save_selection();
        }
        if (!or_result_1483_26) goto or_final_or_event_1483_26_1_end;
        levelminetrackswitch_1537_instances.empty_selection();
        if (or_temp_result_1483_26_0 || or_temp_result_1483_26_1) {
            levelminetrackswitch_1537_instances.restore_selection();
        }
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_1483_26_1_end: ;
}
void Frames::event_func_5932()
{
    // event 1484_26
    {
        if (!(group_main_engine_1)) goto event_1484_26_end;
        levelhandcar_1539_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        if (!check_overlap(levelhandcar_1539_instances, hazardspikesup_575_instances)) goto event_1484_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1484_26_end;
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(24, -2);
        }
    }
    event_1484_26_end: ;
}
void Frames::event_func_5933()
{
    // event 1485_26
    {
        if (!(group_main_engine_1)) goto event_1485_26_end;
        levelhandcar_1539_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        if (!check_overlap(levelhandcar_1539_instances, hazardspikesup_575_instances)) goto event_1485_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-3))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1485_26_end;
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(24, -2);
        }
    }
    event_1485_26_end: ;
}
void Frames::event_func_5934()
{
    // event 1486_26
    {
        if (!(group_main_engine_1)) goto event_1486_26_end;
        hazardspikesup_575_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!hazardspikesup_575_instances.has_selection()) goto event_1486_26_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(hazardspikesup_575_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablespike_1408_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(hazardspikesup_575_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1408(parent->x + 4, parent->y + 16), parent->layer);
                breakablespike_1408_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1408(parent->x + 12, parent->y + 16), parent->layer);
                breakablespike_1408_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1408(parent->x + 20, parent->y + 16), parent->layer);
                breakablespike_1408_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike_1408(parent->x + 28, parent->y + 16), parent->layer);
                breakablespike_1408_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablespike_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardspikesup_575_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(hazardspikesup_575_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1486_26_end: ;
}
void Frames::event_func_5935()
{
    // event 1487_26
    {
        if (!(group_main_engine_1)) goto event_1487_26_end;
        breakablespike_1408_instances.clear_selection();
        for (ObjectIterator it(breakablespike_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 0));
        }
    }
    event_1487_26_end: ;
}
void Frames::event_func_5936()
{
    // event 1488_26
    {
        if (!(group_main_engine_1)) goto event_1488_26_end;
        breakablespike_1408_instances.clear_selection();
        for (ObjectIterator it(breakablespike_1408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablespike_1408_instances.has_selection()) goto event_1488_26_end;
        for (ObjectIterator it(breakablespike_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1488_26_end: ;
}
void Frames::event_func_5937()
{
    // event 1490_26
    {
        if (!(group_main_engine_1)) goto event_1490_26_end;
        levelhandcarfloor1_1541_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-28);
        }
        levelhandcarfloor2_1542_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*28);
        }
    }
    event_1490_26_end: ;
}
void Frames::event_func_5938()
{
    // event 1491_26
    {
        if (!(group_main_engine_1)) goto event_1491_26_end;
        {
            loop_cart_floorcheck_running = true;
            int times = int(12);
            loop_cart_floorcheck_index = 0;
            while (loop_cart_floorcheck_index < times) {
                loop_cart_floorcheck_26();
                if (!loop_cart_floorcheck_running) break;
                loop_cart_floorcheck_index++;
            }
        }
        // {}
        // {}
    }
    event_1491_26_end: ;
}
void Frames::event_func_5939()
{
    // event 1500_26
    {
        if (!(group_main_engine_1)) goto event_1500_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1500_26_end;
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(0, 0-atan2_deg(((Active*)get_instance(levelhandcarfloor2_1542_instances, it.current_index, default_active_instance))->get_y()-((Active*)get_instance(levelhandcarfloor1_1541_instances, it.current_index, default_active_instance))->get_y(), ((Active*)get_instance(levelhandcarfloor2_1542_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(levelhandcarfloor1_1541_instances, it.current_index, default_active_instance))->get_x()));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y((((Active*)get_instance(levelhandcarfloor1_1541_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(levelhandcarfloor2_1542_instances, it.current_index, default_active_instance))->get_y())*0.5);
        }
        levelhandcartop_1540_instances.clear_selection();
        for (ObjectIterator it(levelhandcartop_1540_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(levelhandcar_1539_instances, it.current_index));
            if (parent == NULL) goto pos_end_1500_26_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1500_26_0: ;
        }
        for (ObjectIterator it(levelhandcartop_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_angle(), 1);
        }
        levelhandcarhandle_1538_instances.clear_selection();
        for (ObjectIterator it(levelhandcarhandle_1538_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(levelhandcartop_1540_instances, it.current_index));
            if (parent == NULL) goto pos_end_1500_26_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1500_26_1: ;
        }
        for (ObjectIterator it(levelhandcarhandle_1538_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1500_26_end: ;
}
void Frames::event_func_5940()
{
    // event 1501_26
    {
        if (!(group_main_engine_1)) goto event_1501_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1501_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-35+sin_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-14);
            ((Active*)*it)->set_y(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-14-sin_deg(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-35);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->get_action_x()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(0))*-35+sin_deg(((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(0))*-14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(0))*-14-sin_deg(((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(0))*-35);
    }
    event_1501_26_end: ;
}
void Frames::event_func_5941()
{
    // event 1502_26
    {
        if (!(group_main_engine_1)) goto event_1502_26_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(41))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(128))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1502_26_end;
        levelhandcarhandle_1538_instances.clear_selection();
        for (ObjectIterator it(levelhandcarhandle_1538_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_frame()*30)*-28+((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->get_angle(), 1);
        }
    }
    event_1502_26_end: ;
}
void Frames::event_func_5942()
{
    // event 1503_26
    {
        if (!(group_main_engine_1)) goto event_1503_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (90))) goto event_1503_26_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1503_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1503_26_0: ;
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(levelhandcar_1539_instances, it.current_index, default_active_instance))->alterables->values.get(0), 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, ((Active*)get_instance(levelhandcar_1539_instances, default_active_instance))->alterables->values.get(0));
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1503_26_end: ;
}
void Frames::event_func_5943()
{
    // event 1504_26
    {
        if (!(group_main_engine_1)) goto event_1504_26_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickelevator2_1522_instances)) goto event_1504_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1504_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->flags.is_off(1))) goto event_1504_26_end;
        ((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(gimmickelevator_1521_instances))->force_animation(1);
        media.play_id(SOUND_COMMON_LIFT_264, -1, 0);
    }
    event_1504_26_end: ;
}
void Frames::event_func_5944()
{
    // event 1505_26
    {
        if (!(group_main_engine_1)) goto event_1505_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->flags.is_on(1))) goto event_1505_26_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickelevator2_1522_instances)) goto event_1505_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1505_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, ((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(0));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(0));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(0));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(0));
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
        // {(462, 2): 'playerskincarol_462_instances', (436, 2): 'playerskinspade_436_instances', (414, 2): 'playersensorbottombig_414_instances', (461, 2): 'playerskincaroltail_461_instances', (1522, 2): 'gimmickelevator2_1522_instances'}
    }
    event_1505_26_end: ;
}
void Frames::event_func_5945()
{
    // event 1506_26
    {
        if (!(group_main_engine_1)) goto event_1506_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->flags.is_on(1))) goto event_1506_26_end;
        ((Active*)get_instance(gimmickelevator_1521_instances))->set_y(((Active*)get_instance(gimmickelevator2_1522_instances))->get_y());
        ((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.add(9, ((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(16));
    }
    event_1506_26_end: ;
}
void Frames::event_func_5946()
{
    // event 1507_26
    {
        if (!(group_main_engine_1)) goto event_1507_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->flags.is_on(1))) goto event_1507_26_end;
        if (!((((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(9)) < (((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(17)))) goto event_1507_26_end;
        ((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.set(16, get_min(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(16)+0.02, 12));
    }
    event_1507_26_end: ;
}
void Frames::event_func_5947()
{
    // event 1508_26
    {
        if (!(group_main_engine_1)) goto event_1508_26_end;
        if (!(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->flags.is_on(1))) goto event_1508_26_end;
        if (!((((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(9)) >= (((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(17)))) goto event_1508_26_end;
        ((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.set(16, get_max(((Active*)get_instance(gimmickelevator2_1522_instances))->alterables->values.get(16)-0.06, 0));
    }
    event_1508_26_end: ;
}
void Frames::event_func_5948()
{
    // event 1509_26
    {
        if (!(group_main_engine_1)) goto event_1509_26_end;
        gimmickelevator2_1522_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator2_1522_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(gimmickelevator2_1522_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevator2_1522_instances.has_selection()) goto event_1509_26_end;
        if (not_always_1509_26 > loop_count) {
            not_always_1509_26 = loop_count + 2;
            goto event_1509_26_end;
        }
        not_always_1509_26 = loop_count + 2;
        gimmickelevator_1521_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator_1521_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        media.stop_sample(SOUND_COMMON_LIFT_264);
    }
    event_1509_26_end: ;
}
void Frames::event_func_5949()
{
    // event 1611_26
    bool or_result_1611_26 = false;
    bool or_temp_result_1611_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1611_26_0_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1611_26_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto or_event_1611_26_0_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1611_26_0_end;
        or_result_1611_26 = true;
        or_temp_result_1611_26_0 = true;
    }
    or_event_1611_26_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyhopper_1292_instances.clear_saved_selection();
    if (or_temp_result_1611_26_0) {
        qualifier_7.save_selection();
        enemyhopper_1292_instances.save_selection();
    }
    // event 1611_26
    bool or_temp_result_1611_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1611_26_1_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1611_26_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto or_event_1611_26_1_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1611_26_1_end;
        or_result_1611_26 = true;
        or_temp_result_1611_26_1 = true;
    }
    or_event_1611_26_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1611_26_1) {
        qualifier_8.save_selection();
        enemyhopper_1292_instances.save_selection();
    }
    // event 1611_26
    bool or_temp_result_1611_26_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1611_26_2_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1611_26_2_end;
        or_result_1611_26 = true;
        or_temp_result_1611_26_2 = true;
        or_event_1611_26_2_end: ;
        if (or_temp_result_1611_26_2) {
            enemyhopper_1292_instances.save_selection();
        }
        if (!or_result_1611_26) goto or_final_or_event_1611_26_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyhopper_1292_instances.empty_selection();
        if (or_temp_result_1611_26_0 || or_temp_result_1611_26_1 || or_temp_result_1611_26_2) {
            enemyhopper_1292_instances.restore_selection();
        }
        if (or_temp_result_1611_26_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1611_26_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1611_26_0; single_instance_1611_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1611_26_0 == NULL)
                    single_instance_1611_26_0 = new_obj;
            }
        }
        if (single_instance_1611_26_0 == NULL) {
            single_instance_1611_26_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1611_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1611_26_0))->set_direction(2);
        FrameObject * single_instance_1611_26_1; single_instance_1611_26_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1611_26_1 == NULL)
                    single_instance_1611_26_1 = new_obj;
            }
        }
        if (single_instance_1611_26_1 == NULL) {
            single_instance_1611_26_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1611_26_1->destroy();
        }
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (1292, 2): 'enemyhopper_1292_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1611_26_2_end: ;
}
void Frames::event_func_5950()
{
    // event 1624_26
    {
        if (!(group_main_engine_1)) goto event_1624_26_end;
        ((Active*)get_instance(enemyextractorbase_1300_instances))->force_animation(((Active*)get_instance(enemyextractorhead_1301_instances, default_active_instance))->current_animation);
        ((Active*)get_instance(enemyextractorbase_1300_instances))->force_frame(((Active*)get_instance(enemyextractorhead_1301_instances, default_active_instance))->get_frame());
        ((Active*)get_instance(enemyextractorbase_1300_instances))->set_direction(((Active*)get_instance(enemyextractorhead_1301_instances, default_active_instance))->get_direction());
        {
            FrameObject * parent = ((Active*)get_instance(enemyextractorhead_1301_instances));
            if (parent == NULL) goto pos_end_1624_26_0;
            ((Active*)get_instance(enemyextractorbase_1300_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1624_26_0: ;
        }
    }
    event_1624_26_end: ;
}
