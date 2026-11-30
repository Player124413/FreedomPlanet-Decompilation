#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_go0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_56();
}
void Frames::loop_wrapper_sound_explode3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_12657()
{
    // event 1721_56
    {
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
    }
    event_1721_56_end: ;
}
void Frames::col_4_56()
{
    event_func_12657();
}
void Frames::event_func_12658()
{
    // event 1720_56
    {
        ((Active*)((Active*)col_instance_1))->set_direction(((Active*)col_instance_1)->get_direction()+16);
    }
    event_1720_56_end: ;
}
void Frames::col_19_56()
{
    event_func_12658();
}
void Frames::test_collisions_56()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, enemyiris_1307_instances, 2147483648, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead4_3230_instances, 1, 1, (EventFunction)&Frames::col_4_56);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead2_3239_instances, 2, 1, (EventFunction)&Frames::col_4_56);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead5_3240_instances, 4, 1, (EventFunction)&Frames::col_4_56);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(enemylimiter_367_instances, hazardscanlaserhead3_3241_instances, 8, 1, (EventFunction)&Frames::col_4_56);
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
    for (it1 = hazardscanlaserhead4_3230_instances.begin(); it1 != hazardscanlaserhead4_3230_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_56();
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
    for (it1 = hazardscanlaserhead3_3241_instances.begin(); it1 != hazardscanlaserhead3_3241_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_56();
    }
    for (it1 = hazardscanlaserhead2_3239_instances.begin(); it1 != hazardscanlaserhead2_3239_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_56();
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
    for (it1 = hazardscanlaserhead5_3240_instances.begin(); it1 != hazardscanlaserhead5_3240_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_56();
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
void Frames::event_func_12659()
{
    // event 538_56
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_56_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_538_56_end;
        FrameObject * single_instance_538_56_0; single_instance_538_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_538_56_0 == NULL)
                    single_instance_538_56_0 = new_obj;
            }
        }
        if (single_instance_538_56_0 == NULL) {
            single_instance_538_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_538_56_0->destroy();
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
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_538_56_end: ;
}
void Frames::event_func_12660()
{
    // event 555_56
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_555_56_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_555_56_end;
        FrameObject * single_instance_555_56_0; single_instance_555_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_555_56_0 == NULL)
                    single_instance_555_56_0 = new_obj;
            }
        }
        if (single_instance_555_56_0 == NULL) {
            single_instance_555_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_555_56_0->destroy();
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
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_555_56_end: ;
}
void Frames::event_func_12661()
{
    // event 689_56
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_689_56_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_689_56_end;
        FrameObject * single_instance_689_56_0; single_instance_689_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_689_56_0 == NULL)
                    single_instance_689_56_0 = new_obj;
            }
        }
        if (single_instance_689_56_0 == NULL) {
            single_instance_689_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_689_56_0->destroy();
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
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_689_56_end: ;
}
void Frames::event_func_12662()
{
    // event 1420_56
    {
        if (!(group_main_engine_1)) goto event_1420_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1420_56_end;
        hazardscanlaserhead_3238_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead_3238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270+sin_deg((global_values->get_int(3)*2)%MathHelper()%360)*-45);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
        }
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1420_56_end: ;
}
void Frames::event_func_12663()
{
    // event 1421_56
    {
        if (!(group_main_engine_1)) goto event_1421_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1421_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) <= (90))) goto event_1421_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1421_56_end: ;
}
void Frames::event_func_12664()
{
    // event 1422_56
    {
        if (!(group_main_engine_1)) goto event_1422_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1422_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) >= (270))) goto event_1422_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1422_56_end: ;
}
void Frames::event_func_12665()
{
    // event 1423_56
    {
        if (!(group_main_engine_1)) goto event_1423_56_end;
        hazardscanlasersweep_3234_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1423_56_end: ;
}
void Frames::event_func_12666()
{
    // event 1424_56
    {
        if (!(group_main_engine_1)) goto event_1424_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) > (90))) goto event_1424_56_end;
        if (!(((global_values->get_int(3)*2)%MathHelper()%360) < (270))) goto event_1424_56_end;
        hazardscanlasersweep_3234_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1424_56_end: ;
}
void Frames::event_func_12667()
{
    // event 1425_56
    {
        if (!(group_main_engine_1)) goto event_1425_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        {
            loop_l_running = true;
            int times = int(16);
            loop_l_index = 0;
            while (loop_l_index < times) {
                loop_l_56();
                if (!loop_l_running) break;
                loop_l_index++;
            }
        }
        // {}
        // {(3235, 2): 'hazardscanlaserright_3235_instances', (32804, 2): 'qualifier_33', (3229, 2): 'hazardscanlaserdown_3229_instances', (3234, 2): 'hazardscanlasersweep_3234_instances', (3236, 2): 'hazardscanlaserleft_3236_instances', (3237, 2): 'hazardscanlaserup_3237_instances', (3242, 2): 'hazardscanlaserboss_3242_instances'}
    }
    event_1425_56_end: ;
}
void Frames::event_func_12668()
{
    // event 1432_56
    {
        if (!(group_main_engine_1)) goto event_1432_56_end;
        hazardscanlasersweep_3234_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3234_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead_3238_instances, it.current_index));
            if (parent == NULL) goto pos_end_1432_56_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1432_56_0: ;
        }
        for (ObjectIterator it(hazardscanlasersweep_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(hazardscanlaserhead_3238_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
        hazardscanlaserright_3235_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserright_3235_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead2_3239_instances, it.current_index));
            if (parent == NULL) goto pos_end_1432_56_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1432_56_1: ;
        }
        hazardscanlaserleft_3236_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserleft_3236_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead3_3241_instances, it.current_index));
            if (parent == NULL) goto pos_end_1432_56_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1432_56_2: ;
        }
        hazardscanlaserup_3237_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserup_3237_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead5_3240_instances, it.current_index));
            if (parent == NULL) goto pos_end_1432_56_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1432_56_3: ;
        }
        hazardscanlaserdown_3229_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserdown_3229_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardscanlaserhead4_3230_instances, it.current_index));
            if (parent == NULL) goto pos_end_1432_56_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1432_56_4: ;
        }
        // icache destruction
        hazardscanlaserboss_3242_instances.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_action_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_action_y());
        }
    }
    event_1432_56_end: ;
}
void Frames::event_func_12669()
{
    // event 1433_56
    {
        if (!(group_main_engine_1)) goto event_1433_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (frame_left()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (frame_left()+global_values->get(16)+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_top()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (frame_top()+global_values->get(17)+20))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1433_56_end;
        FrameObject * single_instance_1433_56_0; single_instance_1433_56_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_33); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1433_56_0 == NULL)
                    single_instance_1433_56_0 = new_obj;
            }
        }
        if (single_instance_1433_56_0 == NULL) {
            single_instance_1433_56_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1433_56_0->destroy();
        }
    }
    event_1433_56_end: ;
}
void Frames::event_func_12670()
{
    // event 1434_56
    {
        if (!(group_main_engine_1)) goto event_1434_56_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1434_56_end;
        qualifier_33.clear_selection();
        if (!check_overlap(enemyiris_1307_instances, qualifier_33)) goto event_1434_56_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1434_56_end: ;
}
void Frames::event_func_12671()
{
    // event 1435_56
    {
        if (!(group_main_engine_1)) goto event_1435_56_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1435_56_end;
        qualifier_33.clear_selection();
        if (!check_overlap(enemytotematic_3228_instances, qualifier_33)) goto event_1435_56_end;
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1435_56_end: ;
}
void Frames::event_func_12672()
{
    // event 1436_56
    {
        if (!(group_main_engine_1)) goto event_1436_56_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1436_56_end;
        qualifier_33.clear_selection();
        if (!check_overlap(effectsdust_322_instances, qualifier_33)) goto event_1436_56_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_1436_56_end: ;
}
void Frames::event_func_12673()
{
    // event 1441_56
    {
        if (!(group_main_engine_1)) goto event_1441_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1441_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1441_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1441_56_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1441_56_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1441_56_end: ;
}
void Frames::event_func_12674()
{
    // event 1442_56
    {
        if (!(group_main_engine_1)) goto event_1442_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1442_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1442_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1442_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1442_56_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1442_56_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
    }
    event_1442_56_end: ;
}
void Frames::event_func_12675()
{
    // event 1443_56
    {
        if (!(group_main_engine_1)) goto event_1443_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1443_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1443_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (8))) goto event_1443_56_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1443_56_end: ;
}
void Frames::event_func_12676()
{
    // event 1444_56
    {
        if (!(group_main_engine_1)) goto event_1444_56_end;
        qualifier_33.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(qualifier_33, playercharactersensor_400_instances)) goto event_1444_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1444_56_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 6));
    }
    event_1444_56_end: ;
}
void Frames::event_func_12677()
{
    // event 1445_56
    {
        if (!(group_main_engine_1)) goto event_1445_56_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%9);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1445_56_end: ;
}
void Frames::event_func_12678()
{
    // event 1446_56
    {
        if (!(group_main_engine_1)) goto event_1446_56_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_1446_56_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1446_56_end: ;
}
void Frames::event_func_12679()
{
    // event 1447_56
    {
        if (!(group_main_engine_1)) goto event_1447_56_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1447_56_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
        FrameObject * single_instance_1447_56_0; single_instance_1447_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytotematic_3228_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1447_56_0 == NULL)
                    single_instance_1447_56_0 = new_obj;
            }
        }
        if (single_instance_1447_56_0 == NULL) {
            single_instance_1447_56_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1447_56_0->destroy();
        }
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemytotematic_3228_instances(enemytotematic_3228_instances);
        // Problem objs: set([(3228, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_56();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(3228, 2): 'extra_enemytotematic_3228_instances'}
        // {(3228, 2): 'extra_enemytotematic_3228_instances'}
        for (SavedIterator it(extra_enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1447_56_end: ;
}
void Frames::event_func_12680()
{
    // event 1449_56
    {
        if (!(group_main_engine_1)) goto event_1449_56_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3228_instances.has_selection()) goto event_1449_56_end;
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1449_56_end: ;
}
void Frames::event_func_12681()
{
    // event 1476_56
    {
        if (!(group_main_engine_1)) goto event_1476_56_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (0))) goto event_1476_56_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x());
    }
    event_1476_56_end: ;
}
void Frames::event_func_12682()
{
    // event 1477_56
    {
        if (!(group_main_engine_1)) goto event_1477_56_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (0))) goto event_1477_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (2180))) goto event_1477_56_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(3, 1);
    }
    event_1477_56_end: ;
}
void Frames::event_func_12683()
{
    // event 1478_56
    {
        if (!(group_main_engine_1)) goto event_1478_56_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(3)) == (1))) goto event_1478_56_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 2016);
    }
    event_1478_56_end: ;
}
void Frames::event_func_12684()
{
    // event 1479_56
    {
        if (!(group_main_engine_1)) goto event_1479_56_end;
        if (!((global_values->get(4)) < (2))) goto event_1479_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (2208))) goto event_1479_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2000))) goto event_1479_56_end;
        global_values->set(4, 2);
        global_values->set(5, 180);
        global_values->set(6, 2288);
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
    event_1479_56_end: ;
}
void Frames::event_func_12685()
{
    // event 1481_56
    {
        if (!(group_main_engine_1)) goto event_1481_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7)+sin_deg(((Active*)*it)->alterables->values.get(4))*5);
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(12));
        }
    }
    event_1481_56_end: ;
}
void Frames::event_func_12686()
{
    // event 1482_56
    {
        if (!(group_main_engine_1)) goto event_1482_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1482_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1482_56_end: ;
}
void Frames::event_func_12687()
{
    // event 1483_56
    {
        if (!(group_main_engine_1)) goto event_1483_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1483_56_end;
        media.play_id(SOUND_BATFLAP_2_338, -1, 1);
    }
    event_1483_56_end: ;
}
void Frames::event_func_12688()
{
    // event 1484_56
    {
        if (!(group_main_engine_1)) goto event_1484_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1484_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1484_56_end: ;
}
void Frames::event_func_12689()
{
    // event 1485_56
    {
        if (!(group_main_engine_1)) goto event_1485_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1485_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
    }
    event_1485_56_end: ;
}
void Frames::event_func_12690()
{
    // event 1486_56
    {
        if (!(group_main_engine_1)) goto event_1486_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (7))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1486_56_end;
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3227_instances));
            if (parent == NULL) goto pos_end_1486_56_0;
            ((Active*)get_instance(bosslaseririscannon_3226_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1486_56_0: ;
        }
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->set_angle(((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(3), 0);
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3227_instances));
            if (parent == NULL) goto pos_end_1486_56_1;
            ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1486_56_1: ;
        }
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_x_scale(0.5+get_abs(sin_deg(((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(4)*0.5)*0.5));
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_angle(cos_deg(((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(4)+90)*30, 0);
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3227_instances));
            if (parent == NULL) goto pos_end_1486_56_2;
            ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1486_56_2: ;
        }
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_x_scale(0.5+get_abs(sin_deg(((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(4)*0.5)*0.5));
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_angle(cos_deg(((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(4)+90)*-30, 0);
    }
    event_1486_56_end: ;
}
void Frames::event_func_12691()
{
    // event 1487_56
    {
        if (!(group_main_engine_1)) goto event_1487_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1487_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->get_x()-150))) goto event_1487_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1487_56_end: ;
}
void Frames::event_func_12692()
{
    // event 1488_56
    {
        if (!(group_main_engine_1)) goto event_1488_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1488_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+15, 90));
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((((Active*)*it)->alterables->values.get(9)%MathHelper()%4)/MathHelper()/2)*2);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3227_instances));
            if (parent == NULL) goto pos_end_1488_56_0;
            ((Active*)get_instance(bosslaseririscannon_3226_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1488_56_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3227_instances));
            if (parent == NULL) goto pos_end_1488_56_1;
            ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1488_56_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosslaseriris_3227_instances));
            if (parent == NULL) goto pos_end_1488_56_2;
            ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -16);
            pos_end_1488_56_2: ;
        }
    }
    event_1488_56_end: ;
}
void Frames::event_func_12693()
{
    // event 1489_56
    {
        if (!(group_main_engine_1)) goto event_1489_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1489_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
            ((Active*)*it)->alterables->values.set(5, 15);
        }
    }
    event_1489_56_end: ;
}
void Frames::event_func_12694()
{
    // event 1490_56
    {
        if (!(group_main_engine_1)) goto event_1490_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (300))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1490_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 10);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1490_56_end: ;
}
void Frames::event_func_12695()
{
    // event 1491_56
    {
        if (!(group_main_engine_1)) goto event_1491_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (300))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1491_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 10);
        }
    }
    event_1491_56_end: ;
}
void Frames::event_func_12696()
{
    // event 1492_56
    {
        if (!(group_main_engine_1)) goto event_1492_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (300))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1492_56_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->get_x()-200))) goto event_1492_56_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1) {
            group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1 = true;
        }
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 10);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        hazardscanlaserright_3235_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserright_3235_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead2_3239_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead2_3239_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead5_3240_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead5_3240_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead4_3230_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead4_3230_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead3_3241_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead3_3241_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserleft_3236_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserleft_3236_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserhead_3238_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead_3238_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlasersweep_3234_instances.clear_selection();
        for (ObjectIterator it(hazardscanlasersweep_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserdown_3229_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserdown_3229_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardscanlaserup_3237_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserup_3237_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1492_56_end: ;
}
void Frames::event_func_12697()
{
    // event 1493_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1493_56_end;
        hazardscanlaserboss_3242_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosslaseririscannon_3226_instances));
            if (parent == NULL) goto pos_end_1493_56_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1493_56_0: ;
        }
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosslaseririscannon_3226_instances))->get_angle(), 0);
        }
    }
    event_1493_56_end: ;
}
void Frames::event_func_12698()
{
    // event 1494_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1494_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1494_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        hazardscanlaserboss_3242_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 270+sin_deg(((Active*)*it)->alterables->values.get(14))*45);
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+2)%MathHelper()%360);
        }
    }
    event_1494_56_end: ;
}
void Frames::event_func_12699()
{
    // event 1495_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1495_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (90))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1495_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 4);
            ((Active*)*it)->alterables->values.set(5, 15);
        }
    }
    event_1495_56_end: ;
}
void Frames::event_func_12700()
{
    // event 1496_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1496_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1496_56_end;
        if (!((((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1496_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1496_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 2);
        }
    }
    event_1496_56_end: ;
}
void Frames::event_func_12701()
{
    // event 1497_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1497_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1497_56_end;
        if (!((((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1497_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1497_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, -2);
        }
    }
    event_1497_56_end: ;
}
void Frames::event_func_12702()
{
    // event 1498_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1498_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1498_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 270+sin_deg(((Active*)*it)->alterables->values.get(14))*45);
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+4)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        hazardscanlaserboss_3242_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1498_56_end: ;
}
void Frames::event_func_12703()
{
    // event 1499_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1499_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1499_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 5);
            ((Active*)*it)->alterables->values.set(12, 4);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1499_56_end: ;
}
void Frames::event_func_12704()
{
    // event 1500_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1500_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1500_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 5);
            ((Active*)*it)->alterables->values.set(12, -4);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1500_56_end: ;
}
void Frames::event_func_12705()
{
    // event 1501_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1501_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1501_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 270+sin_deg(((Active*)*it)->alterables->values.get(14))*45);
            ((Active*)*it)->alterables->values.set(14, (((Active*)*it)->alterables->values.get(14)+4)%MathHelper()%360);
        }
        hazardscanlaserboss_3242_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1501_56_end: ;
}
void Frames::event_func_12706()
{
    // event 1502_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1502_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1502_56_end;
        if (!((((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1502_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1502_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 4);
        }
    }
    event_1502_56_end: ;
}
void Frames::event_func_12707()
{
    // event 1503_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1503_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1503_56_end;
        if (!((((Active*)get_single(bosslaseriris_3227_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%40) == (30))) goto event_1503_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1503_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, -4);
        }
    }
    event_1503_56_end: ;
}
void Frames::event_func_12708()
{
    // event 1504_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1504_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1504_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->values.set(5, 10);
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(12)*0.5);
        }
    }
    event_1504_56_end: ;
}
void Frames::event_func_12709()
{
    // event 1505_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1505_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4740))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1505_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
        }
    }
    event_1505_56_end: ;
}
void Frames::event_func_12710()
{
    // event 1507_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1507_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (6))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1507_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(8, 6);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->set_direction(16);
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_direction(16);
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_direction(16);
        hazardscanlaserboss_3242_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 20);
        }
    }
    event_1507_56_end: ;
}
void Frames::event_func_12711()
{
    // event 1508_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1508_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (6))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1508_56_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1508_56_end;
        FrameObject * single_instance_1508_56_0; single_instance_1508_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosslaseriris_3227_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1508_56_0 == NULL)
                    single_instance_1508_56_0 = new_obj;
            }
        }
        if (single_instance_1508_56_0 == NULL) {
            single_instance_1508_56_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1508_56_0->destroy();
        }
        ((Active*)((Active*)single_instance_1508_56_0))->set_x(((Active*)single_instance_1508_56_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1508_56_0))->set_y(((Active*)single_instance_1508_56_0)->get_y()-40+randrange_event(81));
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1508_56_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1508_56_1_end;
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
        dynamic_1508_56_1_end: ;
        // {}
        // {(3227, 2): 'bosslaseriris_3227_instances'}
    }
    event_1508_56_end: ;
}
void Frames::event_func_12712()
{
    // event 1509_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1509_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (15))) { it.deselect(); continue; }
        }
        if (!bosslaseriris_3227_instances.has_selection()) goto event_1509_56_end;
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->alterables->values.set(23, -8);
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->alterables->values.set(24, -2);
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->alterables->values.set(23, 8);
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->alterables->values.set(24, -2);
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->alterables->values.set(24, 8);
        FrameObject * single_instance_1509_56_0; single_instance_1509_56_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosslaseriris_3227_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1509_56_0 == NULL)
                    single_instance_1509_56_0 = new_obj;
            }
        }
        if (single_instance_1509_56_0 == NULL) {
            single_instance_1509_56_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1509_56_0->destroy();
        }
        FrameObject * single_instance_1509_56_1; single_instance_1509_56_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosslaseriris_3227_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1509_56_1 == NULL)
                    single_instance_1509_56_1 = new_obj;
            }
        }
        if (single_instance_1509_56_1 == NULL) {
            single_instance_1509_56_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1509_56_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1509_56_end: ;
}
void Frames::event_func_12713()
{
    // event 1510_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1510_56_end;
        if (!((bosslaseriris_3227_instances.size()) == (0))) goto event_1510_56_end;
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_x(((Active*)get_instance(bosslaseririswingleft_3224_instances))->get_x()+((Active*)get_instance(bosslaseririswingleft_3224_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->set_y(((Active*)get_instance(bosslaseririswingleft_3224_instances))->get_y()+((Active*)get_instance(bosslaseririswingleft_3224_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->alterables->values.add(24, 0.25);
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_x(((Active*)get_instance(bosslaseririswingright_3225_instances))->get_x()+((Active*)get_instance(bosslaseririswingright_3225_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->set_y(((Active*)get_instance(bosslaseririswingright_3225_instances))->get_y()+((Active*)get_instance(bosslaseririswingright_3225_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->alterables->values.add(24, 0.25);
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->set_x(((Active*)get_instance(bosslaseririscannon_3226_instances))->get_x()+((Active*)get_instance(bosslaseririscannon_3226_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->set_y(((Active*)get_instance(bosslaseririscannon_3226_instances))->get_y()+((Active*)get_instance(bosslaseririscannon_3226_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->alterables->values.add(24, 0.25);
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1510_56_end: ;
}
void Frames::event_func_12714()
{
    // event 1511_56
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1)) goto event_1511_56_end;
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!minibossrailing_967_instances.has_selection()) goto event_1511_56_end;
        if (once_condition_1511_56) goto event_1511_56_end;
        once_condition_1511_56 = true;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossrailing_967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1511_56_end: ;
}
void Frames::event_func_12715()
{
    // event 1512_56
    {
        if (!(group_main_engine_1)) goto event_1512_56_end;
        thbacklight1_3208_instances.clear_selection();
        for (ObjectIterator it(thbacklight1_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%6);
        }
    }
    event_1512_56_end: ;
}
void Frames::event_func_12716()
{
    // event 1673_56
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1673_56_end;
        if (!((global_values->get(4)) == (1))) goto event_1673_56_end;
        if (!((levelcardfade_478_instances.size()) > (0))) goto event_1673_56_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1673_56_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1673_56_end: ;
}
void Frames::event_func_12717()
{
    // event 1724_56
    {
        if (!(group_pause_1)) goto event_1724_56_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1724_56_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1724_56_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1724_56_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1724_56_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        hazardscanlaserhead4_3230_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead4_3230_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        hazardscanlaserhead5_3240_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead5_3240_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        hazardscanlaserhead2_3239_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead2_3239_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        hazardscanlaserhead3_3241_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead3_3241_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->stop_animation();
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->stop_animation();
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->stop_animation();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1724_56_end: ;
}
void Frames::event_func_12718()
{
    // event 1725_56
    bool or_result_1725_56 = false;
    bool or_temp_result_1725_56_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1725_56_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1725_56_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1725_56_0_end;
        or_result_1725_56 = true;
        or_temp_result_1725_56_0 = true;
    }
    or_event_1725_56_0_end: ;
    // event 1725_56
    bool or_temp_result_1725_56_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1725_56_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1725_56_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1725_56_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1725_56_1_end;
        or_result_1725_56 = true;
        or_temp_result_1725_56_1 = true;
        or_event_1725_56_1_end: ;
        if (!or_result_1725_56) goto or_final_or_event_1725_56_1_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        hazardscanlaserhead4_3230_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead4_3230_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        hazardscanlaserhead5_3240_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead5_3240_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        hazardscanlaserhead2_3239_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead2_3239_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        hazardscanlaserhead3_3241_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserhead3_3241_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bosslaseririswingleft_3224_instances))->start_animation();
        ((Active*)get_instance(bosslaseririswingright_3225_instances))->start_animation();
        ((Active*)get_instance(bosslaseririscannon_3226_instances))->start_animation();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1725_56_1_end: ;
}
void Frames::handle_frame_57_events()
{
    test_collisions_56();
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
    event_func_3858();
    event_func_3859();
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
    event_func_3860();
    event_func_3861();
    event_func_1871();
    event_func_3862();
    event_func_3863();
    event_func_3864();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_12659();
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
    event_func_12660();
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
    event_func_12661();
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
    event_func_3867();
    event_func_3868();
    event_func_2554();
    event_func_3869();
    event_func_3870();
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
    event_func_3872();
    event_func_3873();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5479();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_12662();
    event_func_12663();
    event_func_12664();
    event_func_12665();
    event_func_12666();
    event_func_12667();
    event_func_12668();
    event_func_12669();
    event_func_12670();
    event_func_12671();
    event_func_12672();
    event_func_12673();
    event_func_12674();
    event_func_12675();
    event_func_12676();
    event_func_12677();
    event_func_12678();
    event_func_12679();
    event_func_12680();
    event_func_5567();
    event_func_5568();
    event_func_5569();
    event_func_5570();
    event_func_5571();
    event_func_5572();
    event_func_5573();
    event_func_5574();
    event_func_5575();
    event_func_5576();
    event_func_5577();
    event_func_5578();
    event_func_5579();
    event_func_5580();
    event_func_5581();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_12681();
    event_func_12682();
    event_func_12683();
    event_func_12684();
    event_func_12685();
    event_func_12686();
    event_func_12687();
    event_func_12688();
    event_func_12689();
    event_func_12690();
    event_func_12691();
    event_func_12692();
    event_func_12693();
    event_func_12694();
    event_func_12695();
    event_func_12696();
    if (!group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1) goto group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1_end;
    event_func_12697();
    event_func_12698();
    event_func_12699();
    event_func_12700();
    event_func_12701();
    event_func_12702();
    event_func_12703();
    event_func_12704();
    event_func_12705();
    event_func_12706();
    event_func_12707();
    event_func_12708();
    event_func_12709();
    event_func_12697();
    event_func_12710();
    event_func_12711();
    event_func_12712();
    event_func_12713();
    event_func_12714();
    group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1_end: ;
    event_func_12715();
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
    event_func_12716();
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
    event_func_12717();
    event_func_12718();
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
void Frames::handle_frame_57_pre_events()
{
    event_func_2781();
}
void Frames::event_func_12719()
{
    // event 1_56
    {
        if (!((global_values->get(1)) == (0))) goto event_1_56_end;
        global_values->set(1, 2);
    }
    event_1_56_end: ;
}
void Frames::event_func_12720()
{
    // event 3_56
    {
        if (!(group_main_engine_1)) goto event_3_56_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_581_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_3_56_end: ;
}
void Frames::event_func_12721()
{
    // event 4_56
    {
        if (!(group_main_engine_1)) goto event_4_56_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 71);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 38);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_4_56_end: ;
}
void Frames::event_func_12722()
{
    // event 21_56
    {
        if (!(group_main_engine_1)) goto event_21_56_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.6);
    }
    event_21_56_end: ;
}
void Frames::event_func_12723()
{
    // event 1412_56
    {
        if (!(group_main_engine_1)) goto event_1412_56_end;
        gimmickhangingmovingsensor_754_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(gimmickhangingmovingbar_1297_instances))->alterables->flags.enable(6);
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1412_56_end: ;
}
void Frames::event_func_12724()
{
    // event 1419_56
    {
        if (!(group_main_engine_1)) goto event_1419_56_end;
        hazardscanlaserup_3237_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserup_3237_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(90, 0);
        }
        hazardscanlaserleft_3236_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserleft_3236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(180, 0);
        }
        hazardscanlaserdown_3229_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserdown_3229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(270, 0);
        }
    }
    event_1419_56_end: ;
}
void Frames::event_func_12725()
{
    // event 1437_56
    {
        if (!(group_main_engine_1)) goto event_1437_56_end;
        hazardscanlaserhead2_3239_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead2_3239_instances, enemylimiter_367_instances)) goto event_1437_56_end;
        for (ObjectIterator it(hazardscanlaserhead2_3239_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1437_56_end: ;
}
void Frames::event_func_12726()
{
    // event 1438_56
    {
        if (!(group_main_engine_1)) goto event_1438_56_end;
        hazardscanlaserhead3_3241_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead3_3241_instances, enemylimiter_367_instances)) goto event_1438_56_end;
        for (ObjectIterator it(hazardscanlaserhead3_3241_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1438_56_end: ;
}
void Frames::event_func_12727()
{
    // event 1439_56
    {
        if (!(group_main_engine_1)) goto event_1439_56_end;
        hazardscanlaserhead4_3230_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead4_3230_instances, enemylimiter_367_instances)) goto event_1439_56_end;
        for (ObjectIterator it(hazardscanlaserhead4_3230_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1439_56_end: ;
}
void Frames::event_func_12728()
{
    // event 1440_56
    {
        if (!(group_main_engine_1)) goto event_1440_56_end;
        hazardscanlaserhead5_3240_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardscanlaserhead5_3240_instances, enemylimiter_367_instances)) goto event_1440_56_end;
        for (ObjectIterator it(hazardscanlaserhead5_3240_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1440_56_end: ;
}
void Frames::event_func_12729()
{
    // event 1480_56
    {
        if (!(group_main_engine_1)) goto event_1480_56_end;
        bosslaseriris_3227_instances.clear_selection();
        for (ObjectIterator it(bosslaseriris_3227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
        hazardscanlaserboss_3242_instances.clear_selection();
        for (ObjectIterator it(hazardscanlaserboss_3242_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1480_56_end: ;
}
void Frames::event_func_12730()
{
    // event 1662_56
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1662_56_end;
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
            ((Active*)*it)->force_frame(7);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1662_56_end: ;
}
void Frames::on_frame_57_start_events()
{
    event_func_12719();
    event_func_4117();
    event_func_12720();
    event_func_12721();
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
    event_func_12722();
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
    event_func_4123();
    event_func_4124();
    event_func_12723();
    event_func_12724();
    event_func_12725();
    event_func_12726();
    event_func_12727();
    event_func_12728();
    event_func_2817();
    event_func_2818();
    event_func_12729();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_12730();
    event_func_4136();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_57_init()
{
    index = 56;
    width = 6000;
    height = 2400;
    virtual_width = 6000;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_57_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyiris_1307_instances, &bosslaseriris_3227_instances, &enemytotematic_3228_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &enemytotematic_3228_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_33_instances[] = {&hazardscanlaserdown_3229_instances, &hazardscanlasersweep_3234_instances, &hazardscanlaserright_3235_instances, &hazardscanlaserleft_3236_instances, &hazardscanlaserup_3237_instances, &hazardscanlaserboss_3242_instances, NULL};
    qualifier_33.set(6, &qualifier_33_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingbar_1297_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3204(0, 0), 0);
    add_background_object(create_thback5_3206(0, 1344), 1);
    add_background_object(create_thback5_3206(128, 1344), 1);
    add_background_object(create_thback5_3206(256, 1344), 1);
    add_background_object(create_thback5_3206(384, 1344), 1);
    add_background_object(create_thback5_3206(512, 1344), 1);
    add_background_object(create_thsewerback_3207(0, 1600), 1);
    add_background_object(create_thback5_3206(0, 1472), 1);
    add_background_object(create_thback5_3206(128, 1472), 1);
    add_background_object(create_thback5_3206(256, 1472), 1);
    add_background_object(create_thback5_3206(384, 1472), 1);
    add_background_object(create_thback5_3206(512, 1472), 1);
    add_object(create_thbacklight1_3208(96, 1408), 1);
    add_object(create_thbacklight1_3208(224, 1408), 1);
    add_object(create_thbacklight1_3208(352, 1408), 1);
    add_background_object(create_thback5_3206(5536, 2112), 2);
    add_background_object(create_thback5_3206(5664, 2112), 2);
    add_background_object(create_thback5_3206(5792, 2112), 2);
    add_background_object(create_thback5_3206(5920, 2112), 2);
    add_background_object(create_thdirtypipe_3209(784, 2272), 2);
    add_background_object(create_thdirtypipe_3209(784, 2208), 2);
    add_background_object(create_thdirtypipe_3209(784, 2144), 2);
    add_background_object(create_thdirtypipe_3209(784, 2080), 2);
    add_background_object(create_thdirtypipe_3209(976, 2272), 2);
    add_background_object(create_thdirtypipe_3209(976, 2208), 2);
    add_background_object(create_thdirtypipe_3209(976, 2144), 2);
    add_background_object(create_thdirtypipe_3209(976, 2080), 2);
    add_background_object(create_thdirtypipe_3209(1176, 2272), 2);
    add_background_object(create_thdirtypipe_3209(1176, 2208), 2);
    add_background_object(create_thdirtypipe_3209(1680, 2096), 2);
    add_background_object(create_thdirtypipe_3209(1680, 2032), 2);
    add_background_object(create_thdirtypipe_3209(1808, 2096), 2);
    add_background_object(create_thdirtypipe_3209(1808, 2032), 2);
    add_background_object(create_thdirtypipe_3209(1936, 2096), 2);
    add_background_object(create_thdirtypipe_3209(1936, 2032), 2);
    add_background_object(create_thdirtypipe_3209(2064, 2096), 2);
    add_background_object(create_thdirtypipe_3209(2064, 2032), 2);
    add_background_object(create_thdirtypipe_3209(2224, 2240), 2);
    add_background_object(create_thdirtypipe_3209(2960, 2128), 2);
    add_background_object(create_thdirtypipe_3209(2960, 2064), 2);
    add_background_object(create_thdirtypipe_3209(2960, 2288), 2);
    add_background_object(create_thdirtypipe_3209(2960, 2224), 2);
    add_background_object(create_thdirtypipe_3209(3360, 2080), 2);
    add_background_object(create_thdirtypipe_3209(3360, 2024), 2);
    add_background_object(create_thdirtypipe_3209(3520, 2080), 2);
    add_background_object(create_thdirtypipe_3209(3520, 2024), 2);
    add_background_object(create_thdirtypipe_3209(3360, 2288), 2);
    add_background_object(create_thdirtypipe_3209(3360, 2240), 2);
    add_background_object(create_thdirtypipe_3209(3520, 2288), 2);
    add_background_object(create_thdirtypipe_3209(3520, 2240), 2);
    add_background_object(create_thdirtypipe_3209(3696, 2176), 2);
    add_background_object(create_thdirtypipe_3209(3888, 2176), 2);
    add_background_object(create_thdirtypipe_3209(3696, 2112), 2);
    add_background_object(create_thdirtypipe_3209(3888, 2112), 2);
    add_background_object(create_thdirtypipe_3209(4656, 2192), 2);
    add_background_object(create_thdirtypipe_3209(4832, 2192), 2);
    add_background_object(create_thdirtypipe_3209(4656, 2128), 2);
    add_background_object(create_thdirtypipe_3209(4832, 2128), 2);
    add_background_object(create_thdirtypipe_3209(4832, 2256), 2);
    add_background_object(create_thdirtypipe_3209(4832, 2320), 2);
    add_background_object(create_thdirtypipe_3209(4656, 2320), 2);
    add_background_object(create_thdirtypipe_3209(4656, 2256), 2);
    add_background_object(create_thdirtypipe_3209(4736, 2192), 2);
    add_background_object(create_thdirtypipe_3209(4736, 2128), 2);
    add_background_object(create_thdirtypipe_3209(4736, 2256), 2);
    add_background_object(create_thdirtypipe_3209(4736, 2320), 2);
    add_background_object(create_thdirtypipe_3209(5024, 2192), 2);
    add_background_object(create_thdirtypipe_3209(5024, 2128), 2);
    add_background_object(create_thdirtypipe_3209(5024, 2256), 2);
    add_background_object(create_thdirtypipe_3209(5024, 2320), 2);
    add_background_object(create_thdirtypipe_3209(4928, 2192), 2);
    add_background_object(create_thdirtypipe_3209(4928, 2128), 2);
    add_background_object(create_thdirtypipe_3209(4928, 2256), 2);
    add_background_object(create_thdirtypipe_3209(4928, 2320), 2);
    add_background_object(create_thdirtypipe_3209(5216, 2192), 2);
    add_background_object(create_thdirtypipe_3209(5216, 2128), 2);
    add_background_object(create_thdirtypipe_3209(5216, 2256), 2);
    add_background_object(create_thdirtypipe_3209(5216, 2320), 2);
    add_background_object(create_thdirtypipe_3209(5120, 2192), 2);
    add_background_object(create_thdirtypipe_3209(5120, 2128), 2);
    add_background_object(create_thdirtypipe_3209(5120, 2256), 2);
    add_background_object(create_thdirtypipe_3209(5120, 2320), 2);
    add_background_object(create_thdirtypipe_3209(5408, 2192), 2);
    add_background_object(create_thdirtypipe_3209(5408, 2128), 2);
    add_background_object(create_thdirtypipe_3209(5408, 2256), 2);
    add_background_object(create_thdirtypipe_3209(5408, 2320), 2);
    add_background_object(create_thdirtypipe_3209(5312, 2192), 2);
    add_background_object(create_thdirtypipe_3209(5312, 2128), 2);
    add_background_object(create_thdirtypipe_3209(5312, 2256), 2);
    add_background_object(create_thdirtypipe_3209(5312, 2320), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(6000, -67), 2);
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
    add_object(create_thbacklight1_3208(5568, 2112), 2);
    add_object(create_thbacklight1_3208(5696, 2112), 2);
    add_object(create_thbacklight1_3208(5824, 2112), 2);
    add_object(create_thbacklight1_3208(5952, 2112), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thstone11_3210(5504, 1984), 3);
    add_background_object(create_thstone4_3211(5568, 1984), 3);
    add_background_object(create_thtotemback_3212(2752, 2240), 3);
    add_background_object(create_thtotemback_3212(2752, 2272), 3);
    add_background_object(create_thtotemback_3212(2752, 2304), 3);
    add_background_object(create_thtotemback_3212(4296, 2272), 3);
    add_background_object(create_thtotemback_3212(4296, 2304), 3);
    add_background_object(create_thtotemback_3212(4296, 2240), 3);
    add_background_object(create_thtotemback_3212(4136, 2272), 3);
    add_background_object(create_thtotemback_3212(4136, 2304), 3);
    add_background_object(create_thtotemback_3212(4136, 2240), 3);
    add_background_object(create_thtotemback_3212(2696, 2144), 3);
    add_background_object(create_thtotemback_3212(2696, 2176), 3);
    add_background_object(create_thtotemback_3212(2696, 2208), 3);
    add_background_object(create_thtotemback_3212(2696, 2240), 3);
    add_background_object(create_thtotemback_3212(2640, 2208), 3);
    add_background_object(create_thtotemback_3212(2640, 2240), 3);
    add_background_object(create_thtotemback_3212(2640, 2272), 3);
    add_background_object(create_thtotemback_3212(2640, 2304), 3);
    add_background_object(create_thtotemback_3212(4584, 2080), 3);
    add_background_object(create_thtotemback_3212(4528, 2080), 3);
    add_background_object(create_thtotemback_3212(4640, 2080), 3);
    add_background_object(create_thtotemback_3212(4584, 2048), 3);
    add_background_object(create_thtotemback_3212(4528, 2048), 3);
    add_background_object(create_thtotemback_3212(4640, 2048), 3);
    add_background_object(create_thtotemback_3212(3784, 2176), 3);
    add_background_object(create_thtotemback_3212(3784, 2208), 3);
    add_background_object(create_thtotemback_3212(3728, 2176), 3);
    add_background_object(create_thtotemback_3212(3728, 2208), 3);
    add_background_object(create_thtotemback_3212(3840, 2176), 3);
    add_background_object(create_thtotemback_3212(3840, 2208), 3);
    add_background_object(create_rydiagonalpipe1_3213(3616, 2240), 3);
    add_background_object(create_rydiagonalpipe1_3213(3552, 2304), 3);
    add_background_object(create_rydiagonalpipe2_3214(4000, 2304), 3);
    add_background_object(create_rydiagonalpipe2_3214(3936, 2240), 3);
    add_background_object(create_thstone11_3210(3680, 2272), 3);
    add_background_object(create_thstone11_3210(3808, 2272), 3);
    add_background_object(create_thstone4_3211(1536, 2176), 3);
    add_background_object(create_thstone3_3215(1568, 2176), 3);
    add_background_object(create_thstone1_3216(400, 1296), 3);
    add_background_object(create_thstone2_3217(400, 1200), 3);
    add_background_object(create_thstone9_3218(400, 1232), 3);
    add_background_object(create_thwood1_3219(416, 1728), 3);
    add_background_object(create_thwood1_3219(360, 256), 3);
    add_background_object(create_rydiagonalpipe2_3214(288, 912), 3);
    add_background_object(create_rydiagonalpipe1_3213(160, 912), 3);
    add_background_object(create_thstone2_3217(-224, 1072), 3);
    add_background_object(create_thstone9_3218(-224, 1104), 3);
    add_background_object(create_thwood1_3219(-144, 848), 3);
    add_background_object(create_thstone6_3220(-256, 1168), 3);
    add_background_object(create_thstone4_3211(-256, 1104), 3);
    add_background_object(create_thstone3_3215(-160, 1104), 3);
    add_background_object(create_thstone5_3221(-160, 1168), 3);
    add_background_object(create_thstone7_3222(-160, 1072), 3);
    add_background_object(create_thstone8_3223(-256, 1072), 3);
    add_background_object(create_thstone1_3216(-224, 1168), 3);
    add_background_object(create_thstone11_3210(1728, 216), 3);
    add_background_object(create_thstone11_3210(1856, 216), 3);
    add_background_object(create_thstone11_3210(1728, 88), 3);
    add_background_object(create_thstone11_3210(1856, 88), 3);
    add_background_object(create_thstone11_3210(1984, 88), 3);
    add_background_object(create_thstone11_3210(2112, 88), 3);
    add_background_object(create_thstone11_3210(2240, 88), 3);
    add_background_object(create_thstone11_3210(2368, 88), 3);
    add_background_object(create_thstone11_3210(2496, 88), 3);
    add_background_object(create_thback5_3206(-552, 912), 3);
    add_background_object(create_thstone11_3210(64, 0), 3);
    add_background_object(create_thstone3_3215(192, 0), 3);
    add_background_object(create_thstone3_3215(192, 64), 3);
    add_background_object(create_thstone11_3210(320, 0), 3);
    add_background_object(create_thstone4_3211(288, 64), 3);
    add_background_object(create_thstone4_3211(288, 0), 3);
    add_background_object(create_thstone11_3210(384, 0), 3);
    add_background_object(create_thstone11_3210(0, 0), 3);
    add_background_object(create_thstone5_3221(192, 128), 3);
    add_background_object(create_thstone6_3220(288, 128), 3);
    add_background_object(create_thstone1_3216(128, 128), 3);
    add_background_object(create_thstone1_3216(64, 128), 3);
    add_background_object(create_thstone1_3216(0, 128), 3);
    add_background_object(create_thstone1_3216(448, 128), 3);
    add_background_object(create_thstone1_3216(384, 128), 3);
    add_background_object(create_thstone1_3216(320, 128), 3);
    add_background_object(create_thstone8_3223(416, 160), 3);
    add_background_object(create_thstone7_3222(64, 160), 3);
    add_background_object(create_thstone2_3217(448, 160), 3);
    add_background_object(create_thstone2_3217(0, 160), 3);
    add_background_object(create_thstone9_3218(0, 192), 3);
    add_background_object(create_thstone9_3218(448, 192), 3);
    add_background_object(create_thstone4_3211(416, 192), 3);
    add_background_object(create_thstone3_3215(64, 192), 3);
    add_background_object(create_thstone5_3221(64, 256), 3);
    add_background_object(create_thstone1_3216(0, 256), 3);
    add_background_object(create_thstone1_3216(448, 256), 3);
    add_background_object(create_thstone6_3220(416, 256), 3);
    add_background_object(create_thstone7_3222(0, 288), 3);
    add_background_object(create_thstone3_3215(0, 320), 3);
    add_background_object(create_thstone8_3223(480, 288), 3);
    add_background_object(create_thstone4_3211(480, 320), 3);
    add_background_object(create_thstone3_3215(0, 384), 3);
    add_background_object(create_thstone4_3211(480, 384), 3);
    add_background_object(create_thwood1_3219(200, 256), 3);
    add_background_object(create_thwood1_3219(96, 256), 3);
    add_background_object(create_thwood1_3219(264, 256), 3);
    add_background_object(create_ladder_511(160, 256), 3);
    add_background_object(create_ladder_511(160, 288), 3);
    add_background_object(create_ladder_511(160, 320), 3);
    add_background_object(create_thwood1_3219(296, 256), 3);
    add_background_object(create_thstone3_3215(0, 448), 3);
    add_background_object(create_thstone4_3211(480, 448), 3);
    add_background_object(create_thstone3_3215(0, 512), 3);
    add_background_object(create_thstone4_3211(480, 512), 3);
    add_background_object(create_thstone3_3215(0, 576), 3);
    add_background_object(create_thstone4_3211(480, 576), 3);
    add_background_object(create_thstone3_3215(0, 640), 3);
    add_background_object(create_thstone4_3211(480, 640), 3);
    add_background_object(create_thwood1_3219(96, 448), 3);
    add_background_object(create_thwood1_3219(32, 448), 3);
    add_background_object(create_thwood1_3219(160, 448), 3);
    add_background_object(create_thwood1_3219(288, 448), 3);
    add_background_object(create_thwood1_3219(224, 448), 3);
    add_background_object(create_thwood1_3219(352, 448), 3);
    add_background_object(create_thstone8_3223(416, 576), 3);
    add_background_object(create_thstone7_3222(448, 576), 3);
    add_background_object(create_thstone5_3221(448, 608), 3);
    add_background_object(create_thstone6_3220(416, 608), 3);
    add_background_object(create_thwood1_3219(224, 608), 3);
    add_background_object(create_thwood1_3219(160, 608), 3);
    add_background_object(create_thwood1_3219(288, 608), 3);
    add_background_object(create_thwood1_3219(96, 608), 3);
    add_background_object(create_thwood1_3219(352, 608), 3);
    add_background_object(create_thstone3_3215(0, 704), 3);
    add_background_object(create_thstone4_3211(480, 704), 3);
    add_background_object(create_thstone3_3215(0, 768), 3);
    add_background_object(create_thstone4_3211(480, 768), 3);
    add_background_object(create_thstone3_3215(0, 832), 3);
    add_background_object(create_thstone4_3211(480, 832), 3);
    add_background_object(create_thstone3_3215(0, 896), 3);
    add_background_object(create_thstone4_3211(480, 896), 3);
    add_background_object(create_thwood1_3219(96, 784), 3);
    add_background_object(create_thwood1_3219(32, 784), 3);
    add_background_object(create_thwood1_3219(160, 784), 3);
    add_background_object(create_thwood1_3219(352, 784), 3);
    add_background_object(create_thwood1_3219(288, 784), 3);
    add_background_object(create_thwood1_3219(416, 784), 3);
    add_background_object(create_thstone8_3223(224, 880), 3);
    add_background_object(create_thstone7_3222(256, 880), 3);
    add_background_object(create_thstone5_3221(256, 976), 3);
    add_background_object(create_thstone6_3220(224, 976), 3);
    add_background_object(create_thstone4_3211(224, 912), 3);
    add_background_object(create_thstone3_3215(256, 912), 3);
    add_background_object(create_thstone8_3223(96, 976), 3);
    add_background_object(create_thstone7_3222(128, 976), 3);
    add_background_object(create_thstone5_3221(128, 1136), 3);
    add_background_object(create_thstone6_3220(96, 1136), 3);
    add_background_object(create_thstone4_3211(96, 1072), 3);
    add_background_object(create_thstone3_3215(128, 1072), 3);
    add_background_object(create_thstone8_3223(352, 976), 3);
    add_background_object(create_thstone7_3222(384, 976), 3);
    add_background_object(create_thstone5_3221(384, 1072), 3);
    add_background_object(create_thstone6_3220(352, 1072), 3);
    add_background_object(create_thstone4_3211(352, 1008), 3);
    add_background_object(create_thstone3_3215(384, 1008), 3);
    add_background_object(create_thstone3_3215(0, 960), 3);
    add_background_object(create_thstone3_3215(0, 1024), 3);
    add_background_object(create_thstone3_3215(0, 1088), 3);
    add_background_object(create_thstone4_3211(480, 960), 3);
    add_background_object(create_thstone4_3211(480, 1024), 3);
    add_background_object(create_thstone4_3211(480, 1088), 3);
    add_background_object(create_thstone4_3211(480, 1152), 3);
    add_background_object(create_thstone4_3211(480, 1216), 3);
    add_background_object(create_thstone3_3215(0, 1152), 3);
    add_background_object(create_thstone3_3215(0, 1216), 3);
    add_background_object(create_thstone4_3211(96, 1008), 3);
    add_background_object(create_thstone3_3215(128, 1008), 3);
    add_background_object(create_thwood1_3219(32, 1168), 3);
    add_background_object(create_thwood1_3219(96, 1168), 3);
    add_background_object(create_thwood1_3219(160, 1168), 3);
    add_background_object(create_thwood1_3219(288, 1168), 3);
    add_background_object(create_thwood1_3219(352, 1168), 3);
    add_background_object(create_thwood1_3219(416, 1168), 3);
    add_background_object(create_thstone4_3211(480, 1280), 3);
    add_background_object(create_thstone4_3211(480, 1344), 3);
    add_background_object(create_thstone3_3215(0, 1280), 3);
    add_background_object(create_thstone3_3215(0, 1344), 3);
    add_background_object(create_thstone4_3211(480, 1408), 3);
    add_background_object(create_thstone4_3211(480, 1472), 3);
    add_background_object(create_thstone3_3215(0, 1408), 3);
    add_background_object(create_thstone3_3215(0, 1472), 3);
    add_background_object(create_thwood1_3219(320, 1456), 3);
    add_background_object(create_thwood1_3219(384, 1456), 3);
    add_background_object(create_thwood1_3219(256, 1456), 3);
    add_background_object(create_thwood1_3219(192, 1456), 3);
    add_background_object(create_thwood1_3219(128, 1456), 3);
    add_background_object(create_thstone8_3223(224, 480), 3);
    add_background_object(create_thstone7_3222(256, 480), 3);
    add_background_object(create_thstone5_3221(256, 512), 3);
    add_background_object(create_thstone6_3220(224, 512), 3);
    add_background_object(create_thstone8_3223(352, 288), 3);
    add_background_object(create_thstone7_3222(384, 288), 3);
    add_background_object(create_thstone5_3221(384, 320), 3);
    add_background_object(create_thstone6_3220(352, 320), 3);
    add_background_object(create_thstone4_3211(480, 1536), 3);
    add_background_object(create_thstone3_3215(0, 1536), 3);
    add_background_object(create_thstone4_3211(480, 1600), 3);
    add_background_object(create_thstone4_3211(480, 1664), 3);
    add_background_object(create_thstone3_3215(0, 1600), 3);
    add_background_object(create_thstone3_3215(0, 1664), 3);
    add_background_object(create_thwood1_3219(128, 1728), 3);
    add_background_object(create_thwood1_3219(384, 1728), 3);
    add_background_object(create_thwood1_3219(192, 1728), 3);
    add_background_object(create_thwood1_3219(320, 1728), 3);
    add_background_object(create_thstone5_3221(448, 1296), 3);
    add_background_object(create_thstone7_3222(448, 1200), 3);
    add_background_object(create_thstone5_3221(288, 1488), 3);
    add_background_object(create_thstone6_3220(256, 1488), 3);
    add_background_object(create_thstone8_3223(256, 1696), 3);
    add_background_object(create_thstone7_3222(288, 1696), 3);
    add_background_object(create_thstone8_3223(416, 1664), 3);
    add_background_object(create_thstone8_3223(384, 1200), 3);
    add_background_object(create_thstone6_3220(384, 1296), 3);
    add_background_object(create_thstone4_3211(384, 1232), 3);
    add_background_object(create_thstone3_3215(448, 1232), 3);
    add_background_object(create_thstone4_3211(480, 1728), 3);
    add_background_object(create_thstone3_3215(0, 1728), 3);
    add_background_object(create_thstone4_3211(480, 1792), 3);
    add_background_object(create_thstone4_3211(480, 1856), 3);
    add_background_object(create_thstone3_3215(0, 1792), 3);
    add_background_object(create_thstone3_3215(0, 1856), 3);
    add_background_object(create_thstone8_3223(72, 1696), 3);
    add_background_object(create_thstone7_3222(96, 1696), 3);
    add_background_object(create_thstone6_3220(416, 1696), 3);
    add_background_object(create_thwood1_3219(256, 1264), 3);
    add_background_object(create_thwood1_3219(320, 1264), 3);
    add_background_object(create_thwood1_3219(192, 1264), 3);
    add_background_object(create_thwood1_3219(128, 1264), 3);
    add_background_object(create_thstone1_3216(48, 1504), 3);
    add_background_object(create_thstone2_3217(48, 1408), 3);
    add_background_object(create_thstone9_3218(48, 1440), 3);
    add_background_object(create_thstone5_3221(96, 1504), 3);
    add_background_object(create_thstone7_3222(96, 1408), 3);
    add_background_object(create_thstone8_3223(32, 1408), 3);
    add_background_object(create_thstone6_3220(32, 1504), 3);
    add_background_object(create_thstone4_3211(32, 1440), 3);
    add_background_object(create_thstone3_3215(96, 1440), 3);
    add_background_object(create_thstone8_3223(64, 1264), 3);
    add_background_object(create_thstone7_3222(96, 1264), 3);
    add_background_object(create_thstone5_3221(96, 1296), 3);
    add_background_object(create_thstone6_3220(64, 1296), 3);
    add_background_object(create_thstone4_3211(480, 1920), 3);
    add_background_object(create_thstone3_3215(0, 1920), 3);
    add_background_object(create_thstone4_3211(480, 1984), 3);
    add_background_object(create_thstone4_3211(480, 2048), 3);
    add_background_object(create_thstone3_3215(0, 1984), 3);
    add_background_object(create_thstone3_3215(0, 2048), 3);
    add_background_object(create_thstone4_3211(480, 2112), 3);
    add_background_object(create_thstone3_3215(0, 2112), 3);
    add_background_object(create_thstone3_3215(0, 2176), 3);
    add_background_object(create_thstone3_3215(0, 2240), 3);
    add_background_object(create_thstone2_3217(0, 2304), 3);
    add_background_object(create_thstone11_3210(0, 2336), 3);
    add_background_object(create_thstone2_3217(64, 2304), 3);
    add_background_object(create_thstone2_3217(128, 2304), 3);
    add_background_object(create_thstone11_3210(128, 2336), 3);
    add_background_object(create_thstone2_3217(192, 2304), 3);
    add_background_object(create_thstone2_3217(256, 2304), 3);
    add_background_object(create_thstone11_3210(256, 2336), 3);
    add_background_object(create_thstone2_3217(320, 2304), 3);
    add_background_object(create_thstone2_3217(384, 2304), 3);
    add_background_object(create_thstone11_3210(384, 2336), 3);
    add_background_object(create_thstone2_3217(448, 2304), 3);
    add_background_object(create_thstone2_3217(512, 2304), 3);
    add_background_object(create_thstone11_3210(512, 2336), 3);
    add_background_object(create_thstone2_3217(576, 2304), 3);
    add_background_object(create_thstone5_3221(96, 1792), 3);
    add_background_object(create_thstone6_3220(72, 1792), 3);
    add_background_object(create_thstone4_3211(72, 1728), 3);
    add_background_object(create_thstone3_3215(96, 1728), 3);
    add_background_object(create_thstone5_3221(288, 1792), 3);
    add_background_object(create_thstone6_3220(256, 1792), 3);
    add_background_object(create_thstone4_3211(256, 1728), 3);
    add_background_object(create_thstone3_3215(288, 1728), 3);
    add_background_object(create_thstone8_3223(256, 1920), 3);
    add_background_object(create_thstone7_3222(288, 1920), 3);
    add_background_object(create_thstone5_3221(288, 2048), 3);
    add_background_object(create_thstone6_3220(256, 2048), 3);
    add_background_object(create_thstone4_3211(256, 1952), 3);
    add_background_object(create_thstone3_3215(288, 1952), 3);
    add_background_object(create_thwood1_3219(192, 2048), 3);
    add_background_object(create_thwood1_3219(320, 1960), 3);
    add_background_object(create_thwood1_3219(384, 1960), 3);
    add_background_object(create_thstone7_3222(448, 2144), 3);
    add_background_object(create_thstone5_3221(448, 2176), 3);
    add_background_object(create_thstone6_3220(480, 2176), 3);
    add_background_object(create_thstone2_3217(192, 2144), 3);
    add_background_object(create_thstone2_3217(256, 2144), 3);
    add_background_object(create_thstone2_3217(320, 2144), 3);
    add_background_object(create_thstone2_3217(384, 2144), 3);
    add_background_object(create_thstone8_3223(160, 2144), 3);
    add_background_object(create_thstone6_3220(160, 2176), 3);
    add_background_object(create_thstone1_3216(192, 2176), 3);
    add_background_object(create_thstone1_3216(256, 2176), 3);
    add_background_object(create_thstone1_3216(320, 2176), 3);
    add_background_object(create_thstone1_3216(384, 2176), 3);
    add_background_object(create_thstone8_3223(416, 1856), 3);
    add_background_object(create_thstone6_3220(416, 1888), 3);
    add_background_object(create_thstone7_3222(448, 1856), 3);
    add_background_object(create_thstone5_3221(448, 1888), 3);
    add_background_object(create_thstone7_3222(448, 1664), 3);
    add_background_object(create_thstone5_3221(448, 1696), 3);
    add_background_object(create_ladder_511(32, 1696), 3);
    add_background_object(create_ladder_511(32, 1728), 3);
    add_background_object(create_ladder_511(32, 1760), 3);
    add_background_object(create_ladder_511(32, 1792), 3);
    add_background_object(create_ladder_511(32, 1824), 3);
    add_background_object(create_thwood1_3219(32, 1920), 3);
    add_background_object(create_thwood1_3219(96, 1920), 3);
    add_background_object(create_thstone8_3223(32, 2016), 3);
    add_background_object(create_thstone6_3220(32, 2048), 3);
    add_background_object(create_thstone4_3211(256, 1984), 3);
    add_background_object(create_thstone3_3215(288, 1984), 3);
    add_background_object(create_thstone7_3222(640, 2304), 3);
    add_background_object(create_thstone3_3215(640, 2336), 3);
    add_background_object(create_thstone8_3223(672, 2336), 3);
    add_background_object(create_thstone4_3211(672, 2368), 3);
    add_background_object(create_thstone11_3210(704, 2368), 3);
    add_background_object(create_thstone2_3217(704, 2336), 3);
    add_background_object(create_thstone2_3217(768, 2336), 3);
    add_background_object(create_thstone8_3223(672, 2144), 3);
    add_background_object(create_thstone7_3222(704, 2144), 3);
    add_background_object(create_thstone5_3221(704, 2304), 3);
    add_background_object(create_thstone6_3220(672, 2304), 3);
    add_background_object(create_thstone4_3211(672, 2176), 3);
    add_background_object(create_thstone3_3215(704, 2176), 3);
    add_background_object(create_thstone4_3211(672, 2240), 3);
    add_background_object(create_thstone3_3215(704, 2240), 3);
    add_background_object(create_thstone5_3221(512, 2176), 3);
    add_background_object(create_thstone3_3215(512, 2112), 3);
    add_background_object(create_thstone3_3215(512, 2048), 3);
    add_background_object(create_thstone3_3215(512, 1984), 3);
    add_background_object(create_thstone6_3220(544, 2016), 3);
    add_background_object(create_thstone4_3211(544, 1952), 3);
    add_background_object(create_thstone3_3215(512, 1920), 3);
    add_background_object(create_thstone1_3216(576, 2016), 3);
    add_background_object(create_thstone1_3216(640, 2016), 3);
    add_background_object(create_thstone1_3216(704, 2016), 3);
    add_background_object(create_thstone1_3216(864, 2016), 3);
    add_background_object(create_thstone11_3210(832, 2368), 3);
    add_background_object(create_thstone2_3217(832, 2336), 3);
    add_background_object(create_thstone2_3217(896, 2336), 3);
    add_background_object(create_thstone11_3210(960, 2368), 3);
    add_background_object(create_thstone2_3217(960, 2336), 3);
    add_background_object(create_thstone2_3217(1024, 2336), 3);
    add_background_object(create_thstone1_3216(1024, 2016), 3);
    add_background_object(create_thstone11_3210(1088, 2368), 3);
    add_background_object(create_thstone2_3217(1088, 2336), 3);
    add_background_object(create_thstone2_3217(1152, 2336), 3);
    add_background_object(create_thstone11_3210(1216, 2368), 3);
    add_background_object(create_thstone2_3217(1216, 2336), 3);
    add_background_object(create_thstone2_3217(1280, 2336), 3);
    add_background_object(create_thstone8_3223(1056, 2144), 3);
    add_background_object(create_thstone7_3222(1088, 2144), 3);
    add_background_object(create_thstone5_3221(1088, 2304), 3);
    add_background_object(create_thstone6_3220(1056, 2304), 3);
    add_background_object(create_thstone4_3211(1056, 2176), 3);
    add_background_object(create_thstone3_3215(1088, 2176), 3);
    add_background_object(create_thstone4_3211(1056, 2240), 3);
    add_background_object(create_thstone3_3215(1088, 2240), 3);
    add_background_object(create_thstone1_3216(1088, 2016), 3);
    add_background_object(create_thstone1_3216(1152, 2016), 3);
    add_background_object(create_thstone1_3216(1216, 2016), 3);
    add_background_object(create_thstone1_3216(1280, 2016), 3);
    add_background_object(create_thstone1_3216(1344, 2016), 3);
    add_background_object(create_thstone1_3216(1408, 2016), 3);
    add_background_object(create_thstone8_3223(768, 2016), 3);
    add_background_object(create_thstone7_3222(800, 2016), 3);
    add_background_object(create_thstone8_3223(960, 2016), 3);
    add_background_object(create_thstone7_3222(992, 2016), 3);
    add_background_object(create_thstone5_3221(800, 2048), 3);
    add_background_object(create_thstone6_3220(768, 2048), 3);
    add_background_object(create_thstone5_3221(992, 2048), 3);
    add_background_object(create_thstone6_3220(960, 2048), 3);
    add_background_object(create_thstone5_3221(736, 2016), 3);
    add_background_object(create_thstone5_3221(928, 2016), 3);
    add_background_object(create_thstone6_3220(832, 2016), 3);
    add_background_object(create_thstone6_3220(1024, 2016), 3);
    add_background_object(create_thstone2_3217(64, 2016), 3);
    add_background_object(create_thstone1_3216(64, 2048), 3);
    add_background_object(create_thstone5_3221(128, 2048), 3);
    add_background_object(create_thstone7_3222(128, 2016), 3);
    add_background_object(create_thwood1_3219(160, 2048), 3);
    add_background_object(create_thstone8_3223(1160, 2048), 3);
    add_background_object(create_thstone7_3222(1192, 2048), 3);
    add_background_object(create_thstone5_3221(1192, 2208), 3);
    add_background_object(create_thstone6_3220(1160, 2208), 3);
    add_background_object(create_thstone4_3211(1160, 2080), 3);
    add_background_object(create_thstone3_3215(1192, 2080), 3);
    add_background_object(create_thstone4_3211(1160, 2144), 3);
    add_background_object(create_thstone3_3215(1192, 2144), 3);
    add_background_object(create_ladder_511(1120, 2144), 3);
    add_background_object(create_ladder_511(1120, 2176), 3);
    add_background_object(create_ladder_511(1120, 2208), 3);
    add_background_object(create_ladder_511(1120, 2240), 3);
    add_background_object(create_thstone8_3223(1280, 2272), 3);
    add_background_object(create_thstone7_3222(1568, 2272), 3);
    add_background_object(create_thstone5_3221(1568, 2304), 3);
    add_background_object(create_thstone6_3220(1280, 2304), 3);
    add_background_object(create_thstone2_3217(1312, 2272), 3);
    add_background_object(create_thstone1_3216(1312, 2304), 3);
    add_background_object(create_thstone2_3217(1376, 2272), 3);
    add_background_object(create_thstone1_3216(1376, 2304), 3);
    add_background_object(create_thstone2_3217(1504, 2272), 3);
    add_background_object(create_thstone1_3216(1504, 2304), 3);
    add_background_object(create_thstone11_3210(1344, 2368), 3);
    add_background_object(create_thstone2_3217(1344, 2336), 3);
    add_background_object(create_thstone2_3217(1408, 2336), 3);
    add_background_object(create_thstone11_3210(1472, 2368), 3);
    add_background_object(create_thstone2_3217(1472, 2336), 3);
    add_background_object(create_thstone2_3217(1536, 2336), 3);
    add_background_object(create_thstone2_3217(1440, 2272), 3);
    add_background_object(create_thstone1_3216(1440, 2304), 3);
    add_background_object(create_thstone8_3223(1408, 2208), 3);
    add_background_object(create_thstone6_3220(1408, 2240), 3);
    add_background_object(create_thstone2_3217(1440, 2208), 3);
    add_background_object(create_thstone1_3216(1440, 2240), 3);
    add_background_object(create_thstone7_3222(1504, 2208), 3);
    add_background_object(create_thstone5_3221(1504, 2240), 3);
    add_background_object(create_thstone8_3223(1536, 2176), 3);
    add_background_object(create_thstone6_3220(1536, 2240), 3);
    add_background_object(create_thstone7_3222(1568, 2176), 3);
    add_background_object(create_thstone5_3221(1568, 2240), 3);
    add_background_object(create_thstone1_3216(1472, 2016), 3);
    add_background_object(create_thstone1_3216(1536, 2016), 3);
    add_background_object(create_thstone1_3216(1600, 2016), 3);
    add_background_object(create_thstone11_3210(1600, 2368), 3);
    add_background_object(create_thstone2_3217(1600, 2336), 3);
    add_background_object(create_thstone2_3217(1664, 2336), 3);
    add_background_object(create_thstone11_3210(1728, 2368), 3);
    add_background_object(create_thstone2_3217(1728, 2336), 3);
    add_background_object(create_thstone2_3217(1792, 2336), 3);
    add_background_object(create_thstone1_3216(1664, 2016), 3);
    add_background_object(create_thstone1_3216(1728, 2016), 3);
    add_background_object(create_thstone1_3216(1792, 2016), 3);
    add_background_object(create_thstone1_3216(1856, 2016), 3);
    add_background_object(create_thstone1_3216(1920, 2016), 3);
    add_background_object(create_thstone11_3210(1856, 2368), 3);
    add_background_object(create_thstone2_3217(1856, 2336), 3);
    add_background_object(create_thstone2_3217(1920, 2336), 3);
    add_background_object(create_thwood1_3219(864, 2192), 3);
    add_background_object(create_thstone11_3210(1984, 2368), 3);
    add_background_object(create_thstone2_3217(1984, 2336), 3);
    add_background_object(create_thstone2_3217(2048, 2336), 3);
    add_background_object(create_thstone1_3216(1984, 2016), 3);
    add_background_object(create_thstone1_3216(2048, 2016), 3);
    add_background_object(create_thstone1_3216(2112, 2016), 3);
    add_background_object(create_thstone1_3216(2176, 2016), 3);
    add_background_object(create_thstone11_3210(2112, 2336), 3);
    add_background_object(create_thstone2_3217(2112, 2336), 3);
    add_background_object(create_thstone4_3211(1664, 2176), 3);
    add_background_object(create_thstone3_3215(1696, 2176), 3);
    add_background_object(create_thstone8_3223(1664, 2144), 3);
    add_background_object(create_thstone6_3220(1664, 2304), 3);
    add_background_object(create_thstone7_3222(1696, 2144), 3);
    add_background_object(create_thstone5_3221(1696, 2304), 3);
    add_background_object(create_thstone4_3211(1792, 2176), 3);
    add_background_object(create_thstone3_3215(1824, 2176), 3);
    add_background_object(create_thstone8_3223(1792, 2144), 3);
    add_background_object(create_thstone6_3220(1792, 2304), 3);
    add_background_object(create_thstone7_3222(1824, 2144), 3);
    add_background_object(create_thstone5_3221(1824, 2304), 3);
    add_background_object(create_thstone4_3211(1920, 2176), 3);
    add_background_object(create_thstone3_3215(1952, 2176), 3);
    add_background_object(create_thstone8_3223(1920, 2144), 3);
    add_background_object(create_thstone6_3220(1920, 2304), 3);
    add_background_object(create_thstone7_3222(1952, 2144), 3);
    add_background_object(create_thstone5_3221(1952, 2304), 3);
    add_background_object(create_thstone4_3211(2048, 2176), 3);
    add_background_object(create_thstone3_3215(2080, 2176), 3);
    add_background_object(create_thstone8_3223(2048, 2144), 3);
    add_background_object(create_thstone6_3220(2048, 2304), 3);
    add_background_object(create_thstone7_3222(2080, 2144), 3);
    add_background_object(create_thstone5_3221(2080, 2304), 3);
    add_background_object(create_thstone11_3210(2240, 2336), 3);
    add_background_object(create_thstone2_3217(2304, 2336), 3);
    add_background_object(create_thstone11_3210(2368, 2368), 3);
    add_background_object(create_thstone2_3217(2368, 2336), 3);
    add_background_object(create_thstone2_3217(2432, 2336), 3);
    add_background_object(create_thstone4_3211(2208, 2144), 3);
    add_background_object(create_thstone3_3215(2240, 2144), 3);
    add_background_object(create_thstone8_3223(2208, 2048), 3);
    add_background_object(create_thstone6_3220(2208, 2208), 3);
    add_background_object(create_thstone7_3222(2240, 2048), 3);
    add_background_object(create_thstone5_3221(2240, 2208), 3);
    add_background_object(create_thstone4_3211(2208, 2080), 3);
    add_background_object(create_thstone3_3215(2240, 2080), 3);
    add_background_object(create_thstone1_3216(2240, 2016), 3);
    add_background_object(create_thstone1_3216(2304, 2016), 3);
    add_background_object(create_thstone1_3216(2368, 2016), 3);
    add_background_object(create_thstone1_3216(2432, 2016), 3);
    add_background_object(create_thstone4_3211(1792, 2240), 3);
    add_background_object(create_thstone3_3215(1824, 2240), 3);
    add_background_object(create_thstone4_3211(2048, 2240), 3);
    add_background_object(create_thstone3_3215(2080, 2240), 3);
    add_background_object(create_thstone4_3211(1664, 2240), 3);
    add_background_object(create_thstone3_3215(1696, 2240), 3);
    add_background_object(create_thstone4_3211(1920, 2240), 3);
    add_background_object(create_thstone3_3215(1952, 2240), 3);
    add_background_object(create_thstone8_3223(2176, 2304), 3);
    add_background_object(create_thstone7_3222(2272, 2304), 3);
    add_background_object(create_thstone4_3211(2176, 2336), 3);
    add_background_object(create_thstone3_3215(2272, 2336), 3);
    add_background_object(create_thstone7_3222(2144, 2336), 3);
    add_background_object(create_thstone8_3223(2304, 2336), 3);
    add_background_object(create_thstone3_3215(2144, 2368), 3);
    add_background_object(create_thstone4_3211(2304, 2368), 3);
    add_background_object(create_thstone2_3217(2208, 2304), 3);
    add_background_object(create_thstone11_3210(2496, 2368), 3);
    add_background_object(create_thstone2_3217(2496, 2336), 3);
    add_background_object(create_thstone2_3217(2560, 2336), 3);
    add_background_object(create_thstone1_3216(2496, 2016), 3);
    add_background_object(create_thstone1_3216(2560, 2016), 3);
    add_background_object(create_thstone11_3210(2624, 2368), 3);
    add_background_object(create_thstone2_3217(2624, 2336), 3);
    add_background_object(create_thstone2_3217(2688, 2336), 3);
    add_background_object(create_thstone1_3216(2624, 2016), 3);
    add_background_object(create_thstone1_3216(2688, 2016), 3);
    add_background_object(create_thstone8_3223(2688, 2272), 3);
    add_background_object(create_thstone7_3222(2720, 2272), 3);
    add_background_object(create_thstone6_3220(2688, 2304), 3);
    add_background_object(create_thstone5_3221(2720, 2304), 3);
    add_background_object(create_thstone11_3210(2752, 2368), 3);
    add_background_object(create_thstone2_3217(2752, 2336), 3);
    add_background_object(create_thstone2_3217(2816, 2336), 3);
    add_background_object(create_thstone1_3216(2752, 2016), 3);
    add_background_object(create_thstone1_3216(2816, 2016), 3);
    add_background_object(create_thstone11_3210(2880, 2368), 3);
    add_background_object(create_thstone2_3217(2880, 2336), 3);
    add_background_object(create_thstone2_3217(2944, 2336), 3);
    add_background_object(create_thstone1_3216(2880, 2016), 3);
    add_background_object(create_thstone1_3216(2944, 2016), 3);
    add_background_object(create_thstone8_3223(2944, 2176), 3);
    add_background_object(create_thstone7_3222(2976, 2176), 3);
    add_background_object(create_thstone6_3220(2944, 2208), 3);
    add_background_object(create_thstone5_3221(2976, 2208), 3);
    add_background_object(create_thstone11_3210(3008, 2368), 3);
    add_background_object(create_thstone2_3217(3008, 2336), 3);
    add_background_object(create_thstone2_3217(3072, 2336), 3);
    add_background_object(create_thstone1_3216(3008, 2016), 3);
    add_background_object(create_thstone1_3216(3072, 2016), 3);
    add_background_object(create_thstone11_3210(3136, 2368), 3);
    add_background_object(create_thstone2_3217(3136, 2336), 3);
    add_background_object(create_thstone2_3217(3200, 2336), 3);
    add_background_object(create_thstone1_3216(3136, 2016), 3);
    add_background_object(create_thstone1_3216(3200, 2016), 3);
    add_background_object(create_thstone8_3223(3200, 2272), 3);
    add_background_object(create_thstone7_3222(3232, 2272), 3);
    add_background_object(create_thstone6_3220(3200, 2304), 3);
    add_background_object(create_thstone5_3221(3232, 2304), 3);
    add_background_object(create_thstone6_3220(2944, 2048), 3);
    add_background_object(create_thstone5_3221(2976, 2048), 3);
    add_background_object(create_thstone1_3216(3264, 2016), 3);
    add_background_object(create_thstone1_3216(3328, 2016), 3);
    add_background_object(create_thstone1_3216(3392, 2016), 3);
    add_background_object(create_thstone11_3210(3328, 2128), 3);
    add_background_object(create_thstone8_3223(3328, 2128), 3);
    add_background_object(create_thstone4_3211(3328, 2160), 3);
    add_background_object(create_thstone6_3220(3328, 2224), 3);
    add_background_object(create_thstone2_3217(3360, 2128), 3);
    add_background_object(create_thstone1_3216(3360, 2224), 3);
    add_background_object(create_thstone11_3210(3456, 2128), 3);
    add_background_object(create_thstone2_3217(3424, 2128), 3);
    add_background_object(create_thstone1_3216(3424, 2224), 3);
    add_background_object(create_thstone2_3217(3488, 2128), 3);
    add_background_object(create_thstone1_3216(3488, 2224), 3);
    add_background_object(create_thstone7_3222(3552, 2128), 3);
    add_background_object(create_thstone5_3221(3552, 2224), 3);
    add_background_object(create_thstone3_3215(3552, 2160), 3);
    add_background_object(create_thstone1_3216(3456, 2016), 3);
    add_background_object(create_thstone1_3216(3520, 2016), 3);
    add_background_object(create_thstone1_3216(3584, 2016), 3);
    add_background_object(create_thstone5_3221(3648, 2016), 3);
    add_background_object(create_thstone11_3210(3264, 2368), 3);
    add_background_object(create_thstone2_3217(3264, 2336), 3);
    add_background_object(create_thstone2_3217(3328, 2336), 3);
    add_background_object(create_thstone11_3210(3392, 2368), 3);
    add_background_object(create_thstone2_3217(3392, 2336), 3);
    add_background_object(create_thstone2_3217(3456, 2336), 3);
    add_background_object(create_thstone11_3210(3520, 2368), 3);
    add_background_object(create_thstone2_3217(3520, 2336), 3);
    add_background_object(create_thstone2_3217(3584, 2336), 3);
    add_background_object(create_thstone7_3222(3648, 2336), 3);
    add_background_object(create_thstone3_3215(3648, 2368), 3);
    add_background_object(create_thstone4_3211(3680, 2336), 3);
    add_background_object(create_thstone4_3211(3680, 2272), 3);
    add_background_object(create_thstone8_3223(3680, 2240), 3);
    add_background_object(create_thstone2_3217(3712, 2240), 3);
    add_background_object(create_thstone2_3217(3776, 2240), 3);
    add_background_object(create_thstone4_3211(3680, 2016), 3);
    add_background_object(create_thstone6_3220(3680, 2080), 3);
    add_background_object(create_thstone1_3216(3712, 2080), 3);
    add_background_object(create_thstone1_3216(3776, 2080), 3);
    add_background_object(create_thstone11_3210(3712, 1952), 3);
    add_background_object(create_thstone1_3216(3840, 2080), 3);
    add_background_object(create_thstone1_3216(3904, 2080), 3);
    add_background_object(create_thstone11_3210(3840, 1952), 3);
    add_background_object(create_thstone1_3216(4032, 2144), 3);
    add_background_object(create_thstone1_3216(4096, 2144), 3);
    add_background_object(create_thstone11_3210(4032, 2016), 3);
    add_background_object(create_thstone5_3221(3968, 2080), 3);
    add_background_object(create_thstone3_3215(3968, 2016), 3);
    add_background_object(create_thstone4_3211(4000, 2016), 3);
    add_background_object(create_thstone4_3211(4000, 2080), 3);
    add_background_object(create_thstone6_3220(4000, 2144), 3);
    add_background_object(create_thstone2_3217(3840, 2240), 3);
    add_background_object(create_thstone7_3222(3904, 2240), 3);
    add_background_object(create_thstone3_3215(3904, 2272), 3);
    add_background_object(create_thstone3_3215(3904, 2336), 3);
    add_background_object(create_thstone11_3210(3968, 2368), 3);
    add_background_object(create_thstone2_3217(3968, 2336), 3);
    add_background_object(create_thstone2_3217(4032, 2336), 3);
    add_background_object(create_thstone8_3223(3936, 2336), 3);
    add_background_object(create_thstone4_3211(3936, 2368), 3);
    add_background_object(create_thstone11_3210(4096, 2368), 3);
    add_background_object(create_thstone2_3217(4096, 2336), 3);
    add_background_object(create_thstone2_3217(4160, 2336), 3);
    add_background_object(create_thstone1_3216(4160, 2144), 3);
    add_background_object(create_thstone1_3216(4224, 2144), 3);
    add_background_object(create_thstone11_3210(4160, 2016), 3);
    add_background_object(create_thstone11_3210(4224, 2368), 3);
    add_background_object(create_thstone2_3217(4224, 2336), 3);
    add_background_object(create_thstone2_3217(4288, 2336), 3);
    add_background_object(create_thstone11_3210(4352, 2368), 3);
    add_background_object(create_thstone2_3217(4352, 2336), 3);
    add_background_object(create_thstone2_3217(4416, 2336), 3);
    add_background_object(create_thstone1_3216(4288, 2144), 3);
    add_background_object(create_thstone1_3216(4352, 2144), 3);
    add_background_object(create_thstone11_3210(4288, 2016), 3);
    add_background_object(create_thstone8_3223(4448, 2272), 3);
    add_background_object(create_thstone7_3222(4480, 2272), 3);
    add_background_object(create_thstone6_3220(4448, 2304), 3);
    add_background_object(create_thstone5_3221(4480, 2304), 3);
    add_background_object(create_thstone5_3221(4416, 2144), 3);
    add_background_object(create_thstone3_3215(4416, 2080), 3);
    add_background_object(create_thstone3_3215(4416, 2016), 3);
    add_background_object(create_thstone7_3222(4480, 2336), 3);
    add_background_object(create_thstone3_3215(4480, 2368), 3);
    add_background_object(create_thstone2_3217(4544, 2144), 3);
    add_background_object(create_thstone8_3223(4512, 2144), 3);
    add_background_object(create_thstone4_3211(4512, 2176), 3);
    add_background_object(create_thstone4_3211(4512, 2368), 3);
    add_background_object(create_thstone7_3222(4608, 2144), 3);
    add_background_object(create_thstone3_3215(4608, 2176), 3);
    add_background_object(create_thstone3_3215(4608, 2368), 3);
    add_background_object(create_thstone1_3216(4480, 2016), 3);
    add_background_object(create_thstone6_3220(4448, 2016), 3);
    add_background_object(create_thstone1_3216(4544, 2016), 3);
    add_background_object(create_thstone1_3216(4608, 2016), 3);
    add_background_object(create_thstone1_3216(4672, 2016), 3);
    add_background_object(create_thstone1_3216(4736, 2112), 3);
    add_background_object(create_thstone1_3216(4800, 2112), 3);
    add_background_object(create_thstone1_3216(4864, 2112), 3);
    add_background_object(create_thstone1_3216(4928, 2112), 3);
    add_background_object(create_thstone2_3217(4736, 2368), 3);
    add_background_object(create_thstone2_3217(4800, 2368), 3);
    add_background_object(create_thstone8_3223(4640, 2368), 3);
    add_background_object(create_thstone2_3217(4864, 2368), 3);
    add_background_object(create_thstone2_3217(4928, 2368), 3);
    add_background_object(create_thstone1_3216(4992, 2112), 3);
    add_background_object(create_thstone1_3216(5056, 2112), 3);
    add_background_object(create_thstone1_3216(5120, 2112), 3);
    add_background_object(create_thstone1_3216(5184, 2112), 3);
    add_background_object(create_thstone2_3217(4992, 2368), 3);
    add_background_object(create_thstone2_3217(5056, 2368), 3);
    add_background_object(create_thstone2_3217(5120, 2368), 3);
    add_background_object(create_thstone2_3217(5184, 2368), 3);
    add_background_object(create_thstone1_3216(5248, 2112), 3);
    add_background_object(create_thstone1_3216(5312, 2112), 3);
    add_background_object(create_thstone2_3217(5248, 2368), 3);
    add_background_object(create_thstone2_3217(5312, 2368), 3);
    add_background_object(create_thstone1_3216(5376, 2112), 3);
    add_background_object(create_thstone1_3216(5440, 2112), 3);
    add_background_object(create_thstone2_3217(5376, 2368), 3);
    add_background_object(create_thstone2_3217(5440, 2368), 3);
    add_background_object(create_thstone7_3222(5504, 2368), 3);
    add_background_object(create_thstone1_3216(5504, 2112), 3);
    add_background_object(create_thstone1_3216(5568, 2080), 3);
    add_background_object(create_thstone2_3217(5568, 2240), 3);
    add_background_object(create_thstone2_3217(5632, 2240), 3);
    add_background_object(create_thstone8_3223(5536, 2240), 3);
    add_background_object(create_thstone4_3211(5536, 2272), 3);
    add_background_object(create_thstone11_3210(5568, 2272), 3);
    add_background_object(create_thstone4_3211(5536, 2336), 3);
    add_background_object(create_thstone1_3216(5632, 2080), 3);
    add_background_object(create_thstone1_3216(5696, 2080), 3);
    add_background_object(create_thstone11_3210(5632, 1952), 3);
    add_background_object(create_thstone2_3217(5696, 2240), 3);
    add_background_object(create_thstone2_3217(5760, 2240), 3);
    add_background_object(create_thstone11_3210(5696, 2272), 3);
    add_background_object(create_thstone1_3216(5760, 2080), 3);
    add_background_object(create_thstone1_3216(5824, 2080), 3);
    add_background_object(create_thstone11_3210(5760, 1952), 3);
    add_background_object(create_thstone2_3217(5824, 2240), 3);
    add_background_object(create_thstone2_3217(5888, 2240), 3);
    add_background_object(create_thstone11_3210(5824, 2272), 3);
    add_background_object(create_thstone1_3216(5888, 2080), 3);
    add_background_object(create_thstone1_3216(5952, 2080), 3);
    add_background_object(create_thstone11_3210(5888, 1952), 3);
    add_background_object(create_thstone2_3217(5952, 2240), 3);
    add_background_object(create_thstone2_3217(6016, 2240), 3);
    add_background_object(create_thstone11_3210(5952, 2272), 3);
    add_background_object(create_thstone1_3216(2368, 1952), 3);
    add_background_object(create_thstone8_3223(4288, 2176), 3);
    add_background_object(create_thstone7_3222(4320, 2176), 3);
    add_background_object(create_thstone6_3220(4288, 2208), 3);
    add_background_object(create_thstone5_3221(4320, 2208), 3);
    add_background_object(create_thstone8_3223(4128, 2176), 3);
    add_background_object(create_thstone7_3222(4160, 2176), 3);
    add_background_object(create_thstone6_3220(4128, 2208), 3);
    add_background_object(create_thstone5_3221(4160, 2208), 3);
    add_background_object(create_thstone11_3210(5376, 1984), 3);
    add_background_object(create_thstone11_3210(5248, 1984), 3);
    add_background_object(create_thstone11_3210(5120, 1984), 3);
    add_background_object(create_thstone11_3210(4992, 1984), 3);
    add_background_object(create_thstone11_3210(4864, 1984), 3);
    add_background_object(create_thstone11_3210(4736, 1984), 3);
    add_background_object(create_thstone5_3221(4704, 2016), 3);
    add_background_object(create_thstone4_3211(4736, 2048), 3);
    add_background_object(create_thstone6_3220(4736, 2112), 3);
    add_background_object(create_thstone4_3211(4736, 1984), 3);
    add_background_object(create_thstone9_3218(4544, 2368), 3);
    add_background_object(create_thstone9_3218(4544, 2176), 3);
    add_background_object(create_thstone4_3211(4512, 2240), 3);
    add_background_object(create_thstone3_3215(4608, 2240), 3);
    add_background_object(create_thstone9_3218(4544, 2240), 3);
    add_background_object(create_thstone4_3211(4512, 2304), 3);
    add_background_object(create_thstone3_3215(4608, 2304), 3);
    add_background_object(create_thstone9_3218(4544, 2304), 3);
    add_background_object(create_thstone2_3217(4672, 2368), 3);
    add_background_object(create_thwood1_3219(4512, 2112), 3);
    add_background_object(create_thwood1_3219(4576, 2112), 3);
    add_background_object(create_thwood1_3219(4640, 2112), 3);
    add_background_object(create_thstone5_3221(5536, 2112), 3);
    add_background_object(create_thstone6_3220(5568, 2080), 3);
    add_background_object(create_thstone4_3211(5568, 2016), 3);
    add_background_object(create_thstone3_3215(5536, 2048), 3);
    add_background_object(create_thstone3_3215(5536, 1984), 3);
    add_object(create_minibossrailing_967(5552, 2192), 3);
    add_object(create_minibossrailing_967(5552, 2144), 3);
    add_object(create_bosslaseririswingleft_3224(2480, 2192), 3);
    add_object(create_bosslaseririswingright_3225(2480, 2192), 3);
    add_object(create_bosslaseririscannon_3226(2480, 2208), 3);
    add_object(create_bosslaseriris_3227(2480, 2208), 3);
    add_object(create_enemytotematic_3228(2776, 2256), 3);
    add_object(create_enemytotematic_3228(2776, 2320), 3);
    add_object(create_enemytotematic_3228(2776, 2288), 3);
    add_object(create_enemytotematic_3228(4320, 2320), 3);
    add_object(create_enemytotematic_3228(4320, 2288), 3);
    add_object(create_enemytotematic_3228(4320, 2256), 3);
    add_object(create_enemytotematic_3228(4160, 2320), 3);
    add_object(create_enemytotematic_3228(4160, 2288), 3);
    add_object(create_enemytotematic_3228(4160, 2256), 3);
    add_object(create_enemytotematic_3228(2720, 2192), 3);
    add_object(create_enemytotematic_3228(2720, 2160), 3);
    add_object(create_enemytotematic_3228(2720, 2256), 3);
    add_object(create_enemytotematic_3228(2720, 2224), 3);
    add_object(create_enemytotematic_3228(2664, 2256), 3);
    add_object(create_enemytotematic_3228(2664, 2224), 3);
    add_object(create_enemytotematic_3228(2664, 2320), 3);
    add_object(create_enemytotematic_3228(2664, 2288), 3);
    add_object(create_enemytotematic_3228(4608, 2096), 3);
    add_object(create_enemytotematic_3228(4552, 2096), 3);
    add_object(create_enemytotematic_3228(4664, 2096), 3);
    add_object(create_enemytotematic_3228(4608, 2064), 3);
    add_object(create_enemytotematic_3228(4552, 2064), 3);
    add_object(create_enemytotematic_3228(4664, 2064), 3);
    add_object(create_enemytotematic_3228(3808, 2224), 3);
    add_object(create_enemytotematic_3228(3808, 2192), 3);
    add_object(create_enemytotematic_3228(3752, 2224), 3);
    add_object(create_enemytotematic_3228(3752, 2192), 3);
    add_object(create_enemytotematic_3228(3864, 2224), 3);
    add_object(create_enemytotematic_3228(3864, 2192), 3);
    add_object(create_hazardscanlaserdown_3229(40, 2115), 3);
    add_object(create_hazardscanlaserhead4_3230(47, 2080), 3);
    add_object(create_hazardspikesdown_3231(416, 1488), 3);
    add_object(create_playerstartingpoint_375(253, -35), 3);
    add_object(create_gimmickhangingmovingbar_3232(3768, 512), 3);
    add_object(create_gimmickhangingmovingsensor_3233(3793, 572), 3);
    add_object(create_thbacklight1_3208(-512, 912), 3);
    add_object(create_laddertop_374(180, 279), 3);
    add_object(create_hazardscanlasersweep_3234(248, 667), 3);
    add_object(create_hazardscanlaserright_3235(192, 1107), 3);
    add_object(create_hazardscanlaserleft_3236(112, 2179), 3);
    add_object(create_hazardscanlaserup_3237(232, 1699), 3);
    add_object(create_hazardscanlaserhead_3238(255, 647), 3);
    add_object(create_hazardscanlaserhead2_3239(160, 1103), 3);
    add_object(create_hazardscanlaserhead5_3240(239, 1727), 3);
    add_object(create_hazardscanlaserhead3_3241(159, 2175), 3);
    add_object(create_hazardscanlaserdown_3229(240, 323), 3);
    add_object(create_hazardscanlaserhead4_3230(247, 288), 3);
    add_object(create_enemylimiter_367(269, 306), 3);
    add_object(create_hazardscanlaserdown_3229(136, 515), 3);
    add_object(create_hazardscanlaserhead4_3230(143, 480), 3);
    add_object(create_monitorcrate_426(320, 224), 3);
    add_object(create_monitorcrate_426(384, 576), 3);
    add_object(create_hazardscanlasersweep_3234(280, 1547), 3);
    add_object(create_hazardscanlaserhead_3238(287, 1527), 3);
    add_object(create_monitorkeystone_579(416, 752), 3);
    add_object(create_monitorcrate_426(288, 1232), 3);
    add_object(create_monitorbomb_580(64, 1232), 3);
    add_object(create_monitorbomb_580(96, 1232), 3);
    add_object(create_monitorbomb_580(128, 1232), 3);
    add_object(create_monitorbomb_580(160, 1232), 3);
    add_object(create_hazardscanlaserdown_3229(136, 1331), 3);
    add_object(create_hazardscanlaserhead4_3230(143, 1296), 3);
    add_object(create_hazardscanlaserdown_3229(232, 1331), 3);
    add_object(create_hazardscanlaserhead4_3230(239, 1296), 3);
    add_object(create_hazardscanlaserdown_3229(184, 1331), 3);
    add_object(create_hazardscanlaserhead4_3230(191, 1296), 3);
    add_object(create_hazardscanlaserdown_3229(280, 1331), 3);
    add_object(create_hazardscanlaserhead4_3230(287, 1296), 3);
    add_object(create_objectcrystal_296(413, 1826), 3);
    add_object(create_objectcrystal_296(413, 1786), 3);
    add_object(create_objectcrystal_296(437, 1826), 3);
    add_object(create_objectcrystal_296(437, 1786), 3);
    add_object(create_objectcrystal_296(461, 1826), 3);
    add_object(create_objectcrystal_296(461, 1786), 3);
    add_object(create_objectcrystal_296(341, 1826), 3);
    add_object(create_objectcrystal_296(341, 1786), 3);
    add_object(create_objectcrystal_296(365, 1826), 3);
    add_object(create_objectcrystal_296(365, 1786), 3);
    add_object(create_objectcrystal_296(389, 1826), 3);
    add_object(create_objectcrystal_296(389, 1786), 3);
    add_object(create_objectcrystal_296(141, 954), 3);
    add_object(create_objectcrystal_296(157, 938), 3);
    add_object(create_objectcrystal_296(173, 922), 3);
    add_object(create_objectcrystal_296(189, 906), 3);
    add_object(create_objectcrystal_296(205, 890), 3);
    add_object(create_objectcrystal_296(301, 890), 3);
    add_object(create_objectcrystal_296(317, 906), 3);
    add_object(create_objectcrystal_296(333, 922), 3);
    add_object(create_objectcrystal_296(349, 938), 3);
    add_object(create_objectcrystal_296(365, 954), 3);
    add_object(create_objectcrystal_296(437, 466), 3);
    add_object(create_objectcrystal_296(461, 466), 3);
    add_object(create_objectcrystal_296(53, 626), 3);
    add_object(create_objectcrystal_296(77, 626), 3);
    add_object(create_objectcrystal_296(245, 802), 3);
    add_object(create_objectcrystal_296(269, 802), 3);
    add_object(create_objectcrystal_296(245, 1186), 3);
    add_object(create_objectcrystal_296(269, 1186), 3);
    add_object(create_objectcrystal_296(461, 1474), 3);
    add_object(create_hazardspikesdown_3231(384, 1328), 3);
    add_object(create_hazardspikesdown_3231(416, 1328), 3);
    add_object(create_hazardspikesdown_3231(448, 1328), 3);
    add_object(create_hazardspikesdown_3231(32, 816), 3);
    add_object(create_hazardspikesdown_3231(64, 816), 3);
    add_object(create_hazardspikesdown_3231(416, 816), 3);
    add_object(create_hazardspikesdown_3231(448, 816), 3);
    add_object(create_hazardspikesdown_3231(416, 640), 3);
    add_object(create_hazardspikesdown_3231(448, 640), 3);
    add_object(create_hazardspikesdown_3231(416, 288), 3);
    add_object(create_hazardspikesdown_3231(448, 288), 3);
    add_object(create_hazardspikesdown_3231(32, 288), 3);
    add_object(create_hazardspikesdown_3231(64, 288), 3);
    add_object(create_laddertop_374(52, 1719), 3);
    add_object(create_enemylimiter_367(181, 2098), 3);
    add_object(create_hazardscanlasersweep_3234(376, 2019), 3);
    add_object(create_hazardscanlaserhead_3238(383, 1999), 3);
    add_object(create_hazardscanlasersweep_3234(888, 2075), 3);
    add_object(create_hazardscanlaserhead_3238(895, 2055), 3);
    add_object(create_enemylimiter_367(157, 2178), 3);
    add_object(create_laddertop_374(1140, 2167), 3);
    add_object(create_hazardscanlaserup_3237(1288, 2243), 3);
    add_object(create_hazardscanlaserhead5_3240(1295, 2271), 3);
    add_object(create_hazardscanlaserup_3237(1416, 2179), 3);
    add_object(create_hazardscanlaserhead5_3240(1423, 2207), 3);
    add_object(create_enemylimiter_367(1413, 2194), 3);
    add_object(create_enemylimiter_367(1285, 2258), 3);
    add_object(create_monitorcrate_426(80, 1984), 3);
    add_object(create_objectpetal_319(209, 2273), 3);
    add_object(create_objectpetal_319(249, 2273), 3);
    add_object(create_objectpetal_319(289, 2273), 3);
    add_object(create_objectpetal_319(329, 2273), 3);
    add_object(create_objectpetal_319(369, 2273), 3);
    add_object(create_objectcrystal_296(861, 2290), 3);
    add_object(create_objectcrystal_296(885, 2290), 3);
    add_object(create_objectcrystal_296(861, 2322), 3);
    add_object(create_objectcrystal_296(885, 2322), 3);
    add_object(create_objectcrystal_296(909, 2290), 3);
    add_object(create_objectcrystal_296(933, 2290), 3);
    add_object(create_objectcrystal_296(909, 2322), 3);
    add_object(create_objectcrystal_296(933, 2322), 3);
    add_object(create_objectpetal_319(209, 2241), 3);
    add_object(create_objectpetal_319(249, 2241), 3);
    add_object(create_objectpetal_319(289, 2241), 3);
    add_object(create_objectpetal_319(329, 2241), 3);
    add_object(create_objectpetal_319(369, 2241), 3);
    add_object(create_objectpetal_319(409, 2273), 3);
    add_object(create_objectpetal_319(449, 2273), 3);
    add_object(create_objectpetal_319(409, 2241), 3);
    add_object(create_objectpetal_319(449, 2241), 3);
    add_object(create_objectpetal_319(49, 1145), 3);
    add_object(create_objectpetal_319(81, 1145), 3);
    add_object(create_objectpetal_319(49, 1113), 3);
    add_object(create_objectpetal_319(81, 1113), 3);
    add_object(create_objectpetal_319(49, 1081), 3);
    add_object(create_objectpetal_319(81, 1081), 3);
    add_object(create_objectpetal_319(49, 1049), 3);
    add_object(create_objectpetal_319(81, 1049), 3);
    add_object(create_hazardscanlaserup_3237(1624, 2307), 3);
    add_object(create_hazardscanlaserhead5_3240(1631, 2335), 3);
    add_object(create_hazardscanlaserup_3237(1752, 2307), 3);
    add_object(create_hazardscanlaserhead5_3240(1759, 2335), 3);
    add_object(create_hazardscanlaserup_3237(1880, 2307), 3);
    add_object(create_hazardscanlaserhead5_3240(1887, 2335), 3);
    add_object(create_hazardscanlaserup_3237(2008, 2307), 3);
    add_object(create_hazardscanlaserhead5_3240(2015, 2335), 3);
    add_object(create_hazardscanlaserup_3237(2136, 2307), 3);
    add_object(create_hazardscanlaserhead5_3240(2143, 2335), 3);
    add_object(create_objectcrystal_296(1677, 2114), 3);
    add_object(create_objectcrystal_296(1709, 2114), 3);
    add_object(create_objectcrystal_296(1805, 2114), 3);
    add_object(create_objectcrystal_296(1837, 2114), 3);
    add_object(create_objectcrystal_296(1933, 2114), 3);
    add_object(create_objectcrystal_296(1965, 2114), 3);
    add_object(create_objectcrystal_296(2061, 2114), 3);
    add_object(create_objectcrystal_296(2093, 2114), 3);
    add_object(create_objectcrystal_296(2213, 2258), 3);
    add_object(create_objectcrystal_296(2237, 2258), 3);
    add_object(create_objectcrystal_296(2237, 2282), 3);
    add_object(create_objectcrystal_296(2213, 2282), 3);
    add_object(create_objectcrystal_296(2261, 2258), 3);
    add_object(create_objectcrystal_296(2261, 2282), 3);
    add_object(create_objectcrystal_296(1181, 2274), 3);
    add_object(create_objectcrystal_296(1205, 2274), 3);
    add_object(create_objectcrystal_296(1181, 2306), 3);
    add_object(create_objectcrystal_296(1205, 2306), 3);
    add_object(create_objectcrystal_296(1229, 2274), 3);
    add_object(create_objectcrystal_296(1253, 2274), 3);
    add_object(create_objectcrystal_296(1229, 2306), 3);
    add_object(create_objectcrystal_296(1253, 2306), 3);
    add_object(create_hazardscanlasersweep_3234(2968, 2107), 3);
    add_object(create_hazardscanlaserhead_3238(2975, 2087), 3);
    add_object(create_objectpetal_319(2905, 2305), 3);
    add_object(create_objectpetal_319(2865, 2305), 3);
    add_object(create_objectpetal_319(2825, 2305), 3);
    add_object(create_objectpetal_319(3121, 2305), 3);
    add_object(create_objectpetal_319(3081, 2305), 3);
    add_object(create_objectpetal_319(3041, 2305), 3);
    add_object(create_enemyiris_1307(2976, 2252), 3);
    add_object(create_enemyiris_1307(3384, 2268), 3);
    add_object(create_enemyiris_1307(3528, 2268), 3);
    add_object(create_enemyiris_1307(3424, 2060), 3);
    add_object(create_enemyiris_1307(3608, 2060), 3);
    add_object(create_enemyiris_1307(3744, 2124), 3);
    add_object(create_enemyiris_1307(3824, 2124), 3);
    add_object(create_enemyiris_1307(3928, 2124), 3);
    add_object(create_enemyiris_1307(4024, 2188), 3);
    add_object(create_enemyiris_1307(4096, 2188), 3);
    add_object(create_enemyiris_1307(4224, 2188), 3);
    add_object(create_enemyiris_1307(4400, 2188), 3);
    add_object(create_enemyiris_1307(4264, 2188), 3);
    add_object(create_enemyiris_1307(3888, 2124), 3);
    add_object(create_hazardscanlaserboss_3242(2352, 1964), 3);
    add_object(create_minibossbarrier_968(5536, 2192), 3);
    add_object(create_minibossbarrier_968(5536, 2144), 3);
    add_object(create_minibossrailing_967(5360, 2320), 3);
    add_object(create_minibossbarrier_968(5344, 2320), 3);
    add_object(create_minibossbarrier_968(5360, 2320), 3);
    add_object(create_minibossrailing_967(5392, 2320), 3);
    add_object(create_minibossbarrier_968(5376, 2320), 3);
    add_object(create_minibossbarrier_968(5392, 2320), 3);
    add_object(create_minibossrailing_967(5360, 2272), 3);
    add_object(create_minibossbarrier_968(5344, 2272), 3);
    add_object(create_minibossbarrier_968(5360, 2272), 3);
    add_object(create_minibossrailing_967(5392, 2272), 3);
    add_object(create_minibossbarrier_968(5376, 2272), 3);
    add_object(create_minibossbarrier_968(5392, 2272), 3);
    add_object(create_minibossrailing_967(5168, 2320), 3);
    add_object(create_minibossbarrier_968(5152, 2320), 3);
    add_object(create_minibossbarrier_968(5168, 2320), 3);
    add_object(create_minibossrailing_967(5200, 2320), 3);
    add_object(create_minibossbarrier_968(5184, 2320), 3);
    add_object(create_minibossbarrier_968(5200, 2320), 3);
    add_object(create_minibossrailing_967(5168, 2272), 3);
    add_object(create_minibossbarrier_968(5152, 2272), 3);
    add_object(create_minibossbarrier_968(5168, 2272), 3);
    add_object(create_minibossrailing_967(5200, 2272), 3);
    add_object(create_minibossbarrier_968(5184, 2272), 3);
    add_object(create_minibossbarrier_968(5200, 2272), 3);
    add_object(create_minibossrailing_967(4976, 2320), 3);
    add_object(create_minibossbarrier_968(4960, 2320), 3);
    add_object(create_minibossbarrier_968(4976, 2320), 3);
    add_object(create_minibossrailing_967(5008, 2320), 3);
    add_object(create_minibossbarrier_968(4992, 2320), 3);
    add_object(create_minibossbarrier_968(5008, 2320), 3);
    add_object(create_minibossrailing_967(4976, 2272), 3);
    add_object(create_minibossbarrier_968(4960, 2272), 3);
    add_object(create_minibossbarrier_968(4976, 2272), 3);
    add_object(create_minibossrailing_967(5008, 2272), 3);
    add_object(create_minibossbarrier_968(4992, 2272), 3);
    add_object(create_minibossbarrier_968(5008, 2272), 3);
    add_object(create_minibossrailing_967(4784, 2320), 3);
    add_object(create_minibossbarrier_968(4768, 2320), 3);
    add_object(create_minibossbarrier_968(4784, 2320), 3);
    add_object(create_minibossrailing_967(4816, 2320), 3);
    add_object(create_minibossbarrier_968(4800, 2320), 3);
    add_object(create_minibossbarrier_968(4816, 2320), 3);
    add_object(create_minibossrailing_967(4784, 2272), 3);
    add_object(create_minibossbarrier_968(4768, 2272), 3);
    add_object(create_minibossbarrier_968(4784, 2272), 3);
    add_object(create_minibossrailing_967(4816, 2272), 3);
    add_object(create_minibossbarrier_968(4800, 2272), 3);
    add_object(create_minibossbarrier_968(4816, 2272), 3);
    add_object(create_hazardscanlaserdown_3229(184, 1795), 3);
    add_object(create_hazardscanlaserhead4_3230(191, 1760), 3);
    add_object(create_yellowspringup_451(1600, 2336), 3);
    add_object(create_yellowspringup_451(1632, 2336), 3);
    add_object(create_yellowspringup_451(1728, 2336), 3);
    add_object(create_yellowspringup_451(1760, 2336), 3);
    add_object(create_yellowspringup_451(1856, 2336), 3);
    add_object(create_yellowspringup_451(1888, 2336), 3);
    add_object(create_yellowspringup_451(1984, 2336), 3);
    add_object(create_yellowspringup_451(2016, 2336), 3);
    add_object(create_objectcodec_371(3458, 2093), 3);
    add_background_object(create_thstone2_3217(1536, 2336), 4);
    add_background_object(create_thstone2_3217(1600, 2336), 4);
    add_background_object(create_thstone2_3217(1664, 2336), 4);
    add_background_object(create_thstone2_3217(1728, 2336), 4);
    add_background_object(create_thstone2_3217(1792, 2336), 4);
    add_background_object(create_thstone2_3217(1856, 2336), 4);
    add_background_object(create_thstone2_3217(1920, 2336), 4);
    add_background_object(create_thstone2_3217(1984, 2336), 4);
    add_background_object(create_thstone2_3217(2048, 2336), 4);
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
    add_object(create_hazardspikesup_3243(-208, 392), 5);
    add_object(create_hazardspikesdown_3231(-168, 392), 5);
    add_object(create_hazardspikesleft_3244(-128, 392), 5);
    add_object(create_hazardspikesright_3245(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(192, 2367), 5);
    add_object(create_cameralimitbossleft_438(8, 128), 5);
    add_object(create_cameralimitbossright_439(511, 128), 5);
    add_object(create_cameralimitbosstop_440(168, 8), 5);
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
    loop_l_running = false;
    loop_l_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_56, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_56, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_56, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_56, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_56, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_56, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_56, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_56, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_56, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_56, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_56, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_56, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_56, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_56, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_56, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_56, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_56, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_56, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_56, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_56, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_56, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_56, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_56, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_56, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_56, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_56, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_56, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_56, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_56, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_56, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_56, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_56, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_56, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_56, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_56, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_56, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_56, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_56, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_56, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_56, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_56, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_56, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_56, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_56, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_56, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_56, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_56, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_56, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_56, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_56, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_56, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_56, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_56, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_56, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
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
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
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
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_laser_iris_main_attacks_1 = false;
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
    group_sound_events_lilac_1 = false;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    once_condition_1511_56 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_12731()
{
    // event 1554_57
    {
        if (!(group_main_engine_1)) goto event_1554_57_end;
        enemyrocketpuncher_3285_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyrocketpuncher_3285_instances.has_selection()) goto event_1554_57_end;
        FrameObject * single_instance_1554_57_0; single_instance_1554_57_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrocketpuncher_3285_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_57_0 == NULL)
                    single_instance_1554_57_0 = new_obj;
            }
        }
        if (single_instance_1554_57_0 == NULL) {
            single_instance_1554_57_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1554_57_0->destroy();
        }
        ((Active*)((Active*)single_instance_1554_57_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1554_57_0))->force_frame(0);
        for (ObjectIterator it(enemyrocketpuncher_3285_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1554_57_end: ;
}
void Frames::loop_spawndebris_57()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_12655();
    event_func_12731();
}
void Frames::event_func_12732()
{
    // event 1454_57
    {
        if (!(group_main_engine_1)) goto event_1454_57_end;
        levelthcollapsingplatform_3289_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatform_3289_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!levelthcollapsingplatform_3289_instances.has_selection()) goto event_1454_57_end;
        FrameObject * single_instance_1454_57_0; single_instance_1454_57_0 = pick_random(levelthcollapsingplatform_3289_instances);
        if (single_instance_1454_57_0 == NULL) goto event_1454_57_end;
        FrameObject * single_instance_1454_57_1; single_instance_1454_57_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelthcollapsingplatformpiece_3290(((Active*)single_instance_1454_57_0)->x + 0, ((Active*)single_instance_1454_57_0)->y + 0), ((Active*)single_instance_1454_57_0)->layer);
            if (single_instance_1454_57_1 == NULL)
                single_instance_1454_57_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1454_57_1))->force_frame(((Active*)single_instance_1454_57_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1454_57_0))->alterables->values.add(0, 1);
        ((Active*)((Active*)single_instance_1454_57_1))->alterables->values.set(0, ((Active*)single_instance_1454_57_1)->get_y());
        ((Active*)((Active*)single_instance_1454_57_1))->alterables->values.set(2, ((Active*)single_instance_1454_57_0)->alterables->values.get(0)*6);
    }
    event_1454_57_end: ;
}
void Frames::loop_collapse_57()
{
    event_func_12732();
}
void Frames::loop_wrapper_sound_hurt1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_57(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_57(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_57(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_57(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_57(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
