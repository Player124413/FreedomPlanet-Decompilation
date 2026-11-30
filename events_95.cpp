#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_p4_32(void * frame)
{
    ((Frames*)frame)->loop_p4_32();
}
void Frames::loop_wrapper_player01detectsensortop_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensortop_13();
}
void Frames::loop_wrapper_sound_explode1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_32()
{
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 536870912, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 268435456, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(shieldflamefront_333_instances, enemyflare_1911_instances, 1, 1, (EventFunction)&Frames::col_14_30);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 67108864, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 33554432, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(player_406_instances, enemyflare_1911_instances, 2, 2, (EventFunction)&Frames::col_11_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 8388608, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 4, 8, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, enemyflare_1911_instances, 1048576, 4, (EventFunction)&Frames::col_22_30);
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
    for (it1 = enemyflare_1911_instances.begin(); it1 != enemyflare_1911_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_30();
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
void Frames::event_func_7798()
{
    // event 2_32
    {
        if (!(group_main_engine_1)) goto event_2_32_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto event_2_32_end;
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_2_32_end: ;
}
void Frames::event_func_7799()
{
    // event 3_32
    {
        if (!(group_main_engine_1)) goto event_3_32_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto event_3_32_end;
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(3))*8);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+1.5)%MathHelper()%360);
        }
    }
    event_3_32_end: ;
}
void Frames::event_func_7800()
{
    // event 4_32
    {
        if (!(group_main_engine_1)) goto event_4_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_4_32_end;
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()-20);
    }
    event_4_32_end: ;
}
void Frames::event_func_7801()
{
    // event 5_32
    {
        if (!(group_main_engine_1)) goto event_5_32_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto event_5_32_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickairballoon_2097_instances)) goto event_5_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_5_32_end;
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, -1);
        }
    }
    event_5_32_end: ;
}
void Frames::event_func_7802()
{
    // event 6_32
    {
        if (!(group_main_engine_1)) goto event_6_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_6_32_end;
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()+20);
    }
    event_6_32_end: ;
}
void Frames::event_func_7803()
{
    // event 7_32
    {
        if (!(group_main_engine_1)) goto event_7_32_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto event_7_32_end;
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.05, -4));
        }
    }
    event_7_32_end: ;
}
void Frames::event_func_7804()
{
    // event 8_32
    {
        if (!(group_main_engine_1)) goto event_8_32_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0), -150));
        }
        gimmickhangingidleballoon_2098_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleballoon_2098_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickairballoon_2097_instances, it.current_index));
            if (parent == NULL) goto pos_end_8_32_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_8_32_0: ;
        }
    }
    event_8_32_end: ;
}
void Frames::event_func_7805()
{
    // event 9_32
    {
        if (!(group_main_engine_1)) goto event_9_32_end;
        gimmickhangingidleballoon_2098_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleballoon_2098_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleballoon_2098_instances.has_selection()) goto event_9_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_9_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        for (ObjectIterator it(gimmickhangingidleballoon_2098_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_9_32_end: ;
}
void Frames::event_func_7806()
{
    // event 10_32
    {
        if (!(group_main_engine_1)) goto event_10_32_end;
        gimmickhangingidleballoon_2098_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleballoon_2098_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (50))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleballoon_2098_instances.has_selection()) goto event_10_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_10_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        for (ObjectIterator it(gimmickhangingidleballoon_2098_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_10_32_end: ;
}
void Frames::event_func_7807()
{
    // event 11_32
    bool or_result_11_32 = false;
    bool or_temp_result_11_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_11_32_0_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_bottom()+100))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto or_event_11_32_0_end;
        or_result_11_32 = true;
        or_temp_result_11_32_0 = true;
    }
    or_event_11_32_0_end: ;
    gimmickairballoon_2097_instances.clear_saved_selection();
    if (or_temp_result_11_32_0) {
        gimmickairballoon_2097_instances.save_selection();
    }
    // event 11_32
    bool or_temp_result_11_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_11_32_1_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-100))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto or_event_11_32_1_end;
        or_result_11_32 = true;
        or_temp_result_11_32_1 = true;
    }
    or_event_11_32_1_end: ;
    if (or_temp_result_11_32_1) {
        gimmickairballoon_2097_instances.save_selection();
    }
    // event 11_32
    bool or_temp_result_11_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_11_32_2_end;
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_2097_instances.has_selection()) goto or_event_11_32_2_end;
        or_result_11_32 = true;
        or_temp_result_11_32_2 = true;
        or_event_11_32_2_end: ;
        if (or_temp_result_11_32_2) {
            gimmickairballoon_2097_instances.save_selection();
        }
        if (!or_result_11_32) goto or_final_or_event_11_32_2_end;
        gimmickairballoon_2097_instances.clear_selection();
        if (or_temp_result_11_32_0 || or_temp_result_11_32_1 || or_temp_result_11_32_2) {
            gimmickairballoon_2097_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_11_32_2_end: ;
}
void Frames::event_func_7808()
{
    // event 203_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_203_32_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_32();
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
    event_203_32_end: ;
}
void Frames::event_func_7809()
{
    // event 552_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_552_32_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_552_32_end;
        FrameObject * single_instance_552_32_0; single_instance_552_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_552_32_0 == NULL)
                    single_instance_552_32_0 = new_obj;
            }
        }
        if (single_instance_552_32_0 == NULL) {
            single_instance_552_32_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_552_32_0->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_552_32_end: ;
}
void Frames::event_func_7810()
{
    // event 569_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_569_32_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_569_32_end;
        FrameObject * single_instance_569_32_0; single_instance_569_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_569_32_0 == NULL)
                    single_instance_569_32_0 = new_obj;
            }
        }
        if (single_instance_569_32_0 == NULL) {
            single_instance_569_32_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_569_32_0->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_569_32_end: ;
}
void Frames::event_func_7811()
{
    // event 703_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_703_32_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_703_32_end;
        FrameObject * single_instance_703_32_0; single_instance_703_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_703_32_0 == NULL)
                    single_instance_703_32_0 = new_obj;
            }
        }
        if (single_instance_703_32_0 == NULL) {
            single_instance_703_32_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_703_32_0->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_703_32_end: ;
}
void Frames::event_func_7812()
{
    // event 1424_32
    {
        if (!(group_main_engine_1)) goto event_1424_32_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1424_32_end;
        if (not_always_1424_32 > loop_count) {
            not_always_1424_32 = loop_count + 2;
            goto event_1424_32_end;
        }
        not_always_1424_32 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1424_32_end: ;
}
void Frames::event_func_7813()
{
    // event 1444_32
    {
        if (!(group_main_engine_1)) goto event_1444_32_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickclothesline_2095_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickclothesline_2095_instances)) goto event_1444_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1444_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1444_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1444_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1444_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1444_32_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        for (ObjectIterator it(gimmickclothesline_2095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1444_32_end: ;
}
void Frames::event_func_7814()
{
    // event 1445_32
    bool or_result_1445_32 = false;
    bool or_temp_result_1445_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1445_32_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1445_32_0_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_2095_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_2095_instances)) goto or_event_1445_32_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1445_32_0_end;
        or_result_1445_32 = true;
        or_temp_result_1445_32_0 = true;
    }
    or_event_1445_32_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    gimmickclothesline_2095_instances.clear_saved_selection();
    if (or_temp_result_1445_32_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerinput_19_instances.save_selection();
        gimmickclothesline_2095_instances.save_selection();
    }
    // event 1445_32
    bool or_temp_result_1445_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1445_32_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1445_32_1_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_2095_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_2095_instances)) goto or_event_1445_32_1_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickhanginglongsensor2_1865_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1865_instances)) goto or_event_1445_32_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1445_32_1_end;
        or_result_1445_32 = true;
        or_temp_result_1445_32_1 = true;
    }
    or_event_1445_32_1_end: ;
    gimmickhanginglongsensor2_1865_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1445_32_1) {
        playermovementvalues_257_instances.save_selection();
        gimmickclothesline_2095_instances.save_selection();
        gimmickhanginglongsensor2_1865_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1445_32
    bool or_temp_result_1445_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1445_32_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1445_32_2_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_2095_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_2095_instances)) goto or_event_1445_32_2_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickhanginglongsensor2_1865_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1865_instances)) goto or_event_1445_32_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1445_32_2_end;
        or_result_1445_32 = true;
        or_temp_result_1445_32_2 = true;
        or_event_1445_32_2_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_1445_32_2) {
            playermovementvalues_257_instances.save_selection();
            gimmickclothesline_2095_instances.save_selection();
            gimmickhanginglongsensor2_1865_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1445_32) goto or_final_or_event_1445_32_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        gimmickhanginglongsensor2_1865_instances.empty_selection();
        gimmickclothesline_2095_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1445_32_0 || or_temp_result_1445_32_1 || or_temp_result_1445_32_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1445_32_0 || or_temp_result_1445_32_1 || or_temp_result_1445_32_2) {
            gimmickclothesline_2095_instances.restore_selection();
        }
        if (or_temp_result_1445_32_1 || or_temp_result_1445_32_2) {
            gimmickhanginglongsensor2_1865_instances.restore_selection();
        }
        if (or_temp_result_1445_32_0 || or_temp_result_1445_32_1 || or_temp_result_1445_32_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1445_32_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1445_32_0 || or_temp_result_1445_32_1 || or_temp_result_1445_32_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1445_32_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 41);
        }
    }
    or_final_or_event_1445_32_2_end: ;
}
void Frames::event_func_7815()
{
    // event 1446_32
    {
        if (!(group_main_engine_1)) goto event_1446_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1446_32_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_2095_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_2095_instances)) goto event_1446_32_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1865_instances)) goto event_1446_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1446_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1446_32_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
    }
    event_1446_32_end: ;
}
void Frames::event_func_7816()
{
    // event 1447_32
    {
        if (!(group_main_engine_1)) goto event_1447_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1447_32_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_2095_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_2095_instances)) goto event_1447_32_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1865_instances)) goto event_1447_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1447_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1447_32_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
    }
    event_1447_32_end: ;
}
void Frames::event_func_7817()
{
    // event 1448_32
    {
        if (!(group_main_engine_1)) goto event_1448_32_end;
        gimmickclothesline_2095_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline_2095_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickclothesline_2095_instances.has_selection()) goto event_1448_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1448_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1448_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1448_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickclothesline_2095_instances, default_active_instance))->get_y()+32);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        for (ObjectIterator it(gimmickclothesline_2095_instances); !it.end(); ++it) {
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
        // {(335, 2): 'shieldwater_335_instances', (2095, 2): 'gimmickclothesline_2095_instances'}
    }
    event_1448_32_end: ;
}
void Frames::event_func_7818()
{
    // event 1449_32
    {
        if (!(group_main_engine_1)) goto event_1449_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1449_32_end;
        gimmickclothesline_2095_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline_2095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1449_32_end: ;
}
void Frames::event_func_7819()
{
    // event 1451_32
    {
        if (!(group_main_engine_1)) goto event_1451_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1451_32_end;
        if (not_always_1451_32 > loop_count) {
            not_always_1451_32 = loop_count + 2;
            goto event_1451_32_end;
        }
        not_always_1451_32 = loop_count + 2;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1451_32_end: ;
}
void Frames::event_func_7820()
{
    // event 1452_32
    {
        if (!(group_main_engine_1)) goto event_1452_32_end;
        playerskinsash_435_instances.clear_selection();
        gimmickhangingmovingbar_2088_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickhangingmovingbar_2088_instances)) goto event_1452_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1452_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1452_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1452_32_end: ;
}
void Frames::event_func_7821()
{
    // event 1453_32
    {
        if (!(group_main_engine_1)) goto event_1453_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1453_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 15));
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(1)*2);
        }
        gimmickhangingmovingwheel_2089_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingwheel_2089_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_single(gimmickhangingmovingbar_2088_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2, 0);
        }
    }
    event_1453_32_end: ;
}
void Frames::event_func_7822()
{
    // event 1454_32
    {
        if (!(group_main_engine_1)) goto event_1454_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1454_32_end;
        gimmickhangingmovingstopper_2086_instances.clear_selection();
        if (!check_overlap(gimmickhangingmovingbar_2088_instances, gimmickhangingmovingstopper_2086_instances)) goto event_1454_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(gimmickhangingmovingstopper_2086_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1454_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmickhangingmovingstopper_2086_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_x(((Active*)get_single(gimmickhangingmovingstopper_2086_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(4, 12);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1454_32_end: ;
}
void Frames::event_func_7823()
{
    // event 1455_32
    {
        if (!(group_main_engine_1)) goto event_1455_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1455_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(4));
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(7);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        FrameObject * single_instance_1455_32_0; single_instance_1455_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickhangingmovingbar_2088_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1455_32_0 == NULL)
                    single_instance_1455_32_0 = new_obj;
            }
        }
        if (single_instance_1455_32_0 == NULL) {
            single_instance_1455_32_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1455_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1455_32_0))->force_speed(50);
    }
    event_1455_32_end: ;
}
void Frames::event_func_7824()
{
    // event 1456_32
    {
        if (!(group_main_engine_1)) goto event_1456_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1456_32_end;
        if (!((((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%360) >= (0))) goto event_1456_32_end;
        if (!((((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%360) < (30))) goto event_1456_32_end;
        if (not_always_1456_32 > loop_count) {
            not_always_1456_32 = loop_count + 2;
            goto event_1456_32_end;
        }
        not_always_1456_32 = loop_count + 2;
        media.play_id(SOUND_COMMON_SPINWOOSH_216, -1, 1);
    }
    event_1456_32_end: ;
}
void Frames::event_func_7825()
{
    // event 1457_32
    {
        if (!(group_main_engine_1)) goto event_1457_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1457_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (8))) goto event_1457_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (10))) goto event_1457_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1457_32_end: ;
}
void Frames::event_func_7826()
{
    // event 1458_32
    {
        if (!(group_main_engine_1)) goto event_1458_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1458_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1458_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1458_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(4)*1.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0-sin_deg(((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(4)*1.5);
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(6, 30);
        }
    }
    event_1458_32_end: ;
}
void Frames::event_func_7827()
{
    // event 1459_32
    {
        if (!(group_main_engine_1)) goto event_1459_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1459_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(25, 12);
    }
    event_1459_32_end: ;
}
void Frames::event_func_7828()
{
    // event 1460_32
    {
        if (!(group_main_engine_1)) goto event_1460_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1460_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1460_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)%MathHelper()%360);
        }
    }
    event_1460_32_end: ;
}
void Frames::event_func_7829()
{
    // event 1461_32
    {
        if (!(group_main_engine_1)) goto event_1461_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1461_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1461_32_end: ;
}
void Frames::event_func_7830()
{
    // event 1462_32
    {
        if (!(group_main_engine_1)) goto event_1462_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (360))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1462_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1462_32_end: ;
}
void Frames::event_func_7831()
{
    // event 1463_32
    {
        if (!(group_main_engine_1)) goto event_1463_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1463_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(get_max(((Active*)*it)->alterables->values.get(0), ((Active*)*it)->alterables->values.get(5)));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.2, -12));
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(1)*2);
        }
        gimmickhangingmovingwheel_2089_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingwheel_2089_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_single(gimmickhangingmovingbar_2088_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2, 0);
        }
    }
    event_1463_32_end: ;
}
void Frames::event_func_7832()
{
    // event 1464_32
    {
        if (!(group_main_engine_1)) goto event_1464_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_single(gimmickhangingmovingbar_2088_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_2088_instances.has_selection()) goto event_1464_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1464_32_end: ;
}
void Frames::event_func_7833()
{
    // event 1465_32
    {
        if (!(group_main_engine_1)) goto event_1465_32_end;
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        gimmickhangingmovingwheel_2089_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingwheel_2089_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickhangingmovingbar_2088_instances, it.current_index));
            if (parent == NULL) goto pos_end_1465_32_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1465_32_0: ;
        }
        gimmickhangingmovingsensor_2087_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_2087_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickhangingmovingbar_2088_instances, it.current_index));
            if (parent == NULL) goto pos_end_1465_32_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1465_32_1: ;
        }
        for (ObjectIterator it(gimmickhangingmovingsensor_2087_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickhangingmovingbar_2088_instances, it.current_index, default_active_instance))->get_angle(), 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(gimmickhangingmovingbar_2088_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1465_32_end: ;
}
void Frames::event_func_7834()
{
    // event 1466_32
    {
        if (!(group_main_engine_1)) goto event_1466_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1466_32_end;
        gimmickhangingmovingsensor_2087_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_2087_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingsensor_2087_instances.has_selection()) goto event_1466_32_end;
        for (ObjectIterator it(gimmickhangingmovingsensor_2087_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-100, 0);
            pos_end_1466_32_0: ;
        }
    }
    event_1466_32_end: ;
}
void Frames::event_func_7835()
{
    // event 1467_32
    {
        if (!(group_main_engine_1)) goto event_1467_32_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1467_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+cos_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x()+sin_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, ((Active*)get_single(qualifier_23, default_active_instance))->get_angle());
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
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
        // {(3233, 2): 'gimmickhangingmovingsensor_754_instances', (461, 2): 'playerskincaroltail_461_instances', (436, 2): 'playerskinspade_436_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (462, 2): 'playerskincarol_462_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (463, 2): 'playerskinmilla_463_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (2977, 2): 'gimmickwaterlevelmask1_2977_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (398, 2): 'playerskinmillatail_398_instances', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (399, 2): 'playerskincarolbike_399_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (32814, 2): 'qualifier_23', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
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
        // {(3233, 2): 'gimmickhangingmovingsensor_754_instances', (461, 2): 'playerskincaroltail_461_instances', (436, 2): 'playerskinspade_436_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (462, 2): 'playerskincarol_462_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (463, 2): 'playerskinmilla_463_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (2977, 2): 'gimmickwaterlevelmask1_2977_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (398, 2): 'playerskinmillatail_398_instances', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (399, 2): 'playerskincarolbike_399_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (32814, 2): 'qualifier_23', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
    }
    event_1467_32_end: ;
}
void Frames::event_func_7836()
{
    // event 1468_32
    {
        if (!(group_main_engine_1)) goto event_1468_32_end;
        escalatorfront1_2074_instances.clear_selection();
        for (ObjectIterator it(escalatorfront1_2074_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%8);
        }
        escalatorfront2_2075_instances.clear_selection();
        for (ObjectIterator it(escalatorfront2_2075_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%8);
        }
        escalatorleft_2076_instances.clear_selection();
        for (ObjectIterator it(escalatorleft_2076_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        escalatorright_2091_instances.clear_selection();
        for (ObjectIterator it(escalatorright_2091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1468_32_end: ;
}
void Frames::event_func_7837()
{
    // event 1469_32
    {
        if (!(group_main_engine_1)) goto event_1469_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1469_32_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1469_32_end;
        escalatorright_2091_instances.clear_selection();
        for (ObjectIterator it(escalatorright_2091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        escalatorleft_2076_instances.clear_selection();
        for (ObjectIterator it(escalatorleft_2076_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1469_32_end: ;
}
void Frames::event_func_7838()
{
    // event 1470_32
    {
        if (!(group_main_engine_1)) goto event_1470_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1470_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorright_2091_instances)) goto event_1470_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+1*((Active*)get_single(escalatorright_2091_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1470_32_end: ;
}
void Frames::event_func_7839()
{
    // event 1471_32
    {
        if (!(group_main_engine_1)) goto event_1471_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1471_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1471_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorright_2091_instances)) goto event_1471_32_end;
        for (ObjectIterator it(escalatorright_2091_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!escalatorright_2091_instances.has_selection()) goto event_1471_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
    }
    event_1471_32_end: ;
}
void Frames::event_func_7840()
{
    // event 1472_32
    {
        if (!(group_main_engine_1)) goto event_1472_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1472_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorleft_2076_instances)) goto event_1472_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+1*((Active*)get_single(escalatorleft_2076_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1472_32_end: ;
}
void Frames::event_func_7841()
{
    // event 1473_32
    {
        if (!(group_main_engine_1)) goto event_1473_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1473_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1473_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorleft_2076_instances)) goto event_1473_32_end;
        for (ObjectIterator it(escalatorleft_2076_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!escalatorleft_2076_instances.has_selection()) goto event_1473_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
    }
    event_1473_32_end: ;
}
void Frames::event_func_7842()
{
    // event 1476_32
    {
        if (!(group_main_engine_1)) goto event_1476_32_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1476_32_end;
        if (not_always_1476_32 > loop_count) {
            not_always_1476_32 = loop_count + 2;
            goto event_1476_32_end;
        }
        not_always_1476_32 = loop_count + 2;
        escalatorfront1_2074_instances.clear_selection();
        for (ObjectIterator it(escalatorfront1_2074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        escalatorfront2_2075_instances.clear_selection();
        for (ObjectIterator it(escalatorfront2_2075_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        escalatorright_2091_instances.clear_selection();
        for (ObjectIterator it(escalatorright_2091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-1);
        }
        escalatorleft_2076_instances.clear_selection();
        for (ObjectIterator it(escalatorleft_2076_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1476_32_end: ;
}
void Frames::event_func_7843()
{
    // event 1477_32
    {
        if (!(group_main_engine_1)) goto event_1477_32_end;
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->set_angle(((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.set(0, get_max(-30, get_min(((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(1), 30)));
    }
    event_1477_32_end: ;
}
void Frames::event_func_7844()
{
    // event 1478_32
    {
        if (!(group_main_engine_1)) goto event_1478_32_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickteetertotter_1951_instances)) goto event_1478_32_end;
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(1)+(((Active*)get_instance(gimmickteetertotter_1951_instances))->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))*0.0008);
    }
    event_1478_32_end: ;
}
void Frames::event_func_7845()
{
    // event 1479_32
    {
        if (!(group_main_engine_1)) goto event_1479_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(1)) < (0))) goto event_1479_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(0)) <= (-30))) goto event_1479_32_end;
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->set_direction(16);
    }
    event_1479_32_end: ;
}
void Frames::event_func_7846()
{
    // event 1480_32
    {
        if (!(group_main_engine_1)) goto event_1480_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(1)) > (0))) goto event_1480_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(0)) >= (30))) goto event_1480_32_end;
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->set_direction(0);
    }
    event_1480_32_end: ;
}
void Frames::event_func_7847()
{
    // event 1482_32
    {
        if (!(group_main_engine_1)) goto event_1482_32_end;
        if (!(((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->flags.is_off(1))) goto event_1482_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(0)) < (25))) goto event_1482_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->values.get(0)) > (-25))) goto event_1482_32_end;
        ((Active*)get_instance(gimmickteetertotter_1951_instances))->alterables->flags.enable(1);
    }
    event_1482_32_end: ;
}
void Frames::event_func_7848()
{
    // event 1485_32
    {
        if (!(group_main_engine_1)) goto event_1485_32_end;
        fountainfront_2077_instances.clear_selection();
        for (ObjectIterator it(fountainfront_2077_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
        }
        fountainfront2_2078_instances.clear_selection();
        for (ObjectIterator it(fountainfront2_2078_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
        }
        arrowlight_2021_instances.clear_selection();
        for (ObjectIterator it(arrowlight_2021_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        }
    }
    event_1485_32_end: ;
}
void Frames::event_func_7849()
{
    // event 1486_32
    {
        if (!(group_main_engine_1)) goto event_1486_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1486_32_end;
        levelwaterplatform_2079_instances.clear_selection();
        for (ObjectIterator it(levelwaterplatform_2079_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelwaterplatform_2079_instances.has_selection()) goto event_1486_32_end;
        for (ObjectIterator it(levelwaterplatform_2079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1486_32_end: ;
}
void Frames::event_func_7850()
{
    // event 1487_32
    {
        if (!(group_main_engine_1)) goto event_1487_32_end;
        playersensorbottombig_414_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelwaterplatform_2079_instances)) goto event_1487_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1487_32_end;
        for (ObjectIterator it(levelwaterplatform_2079_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelwaterplatform_2079_instances.has_selection()) goto event_1487_32_end;
        for (ObjectIterator it(levelwaterplatform_2079_instances); !it.end(); ++it) {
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
    event_1487_32_end: ;
}
void Frames::event_func_7851()
{
    // event 1488_32
    {
        if (!(group_main_engine_1)) goto event_1488_32_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1488_32_end;
        levelwaterplatform_2079_instances.clear_selection();
        for (ObjectIterator it(levelwaterplatform_2079_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelwaterplatform_2079_instances.has_selection()) goto event_1488_32_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelwaterplatform_2079_instances)) goto event_1488_32_end;
        FrameObject * single_instance_1488_32_0; single_instance_1488_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playersensorbottombig_414_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1488_32_0 == NULL)
                    single_instance_1488_32_0 = new_obj;
            }
        }
        if (single_instance_1488_32_0 == NULL) {
            single_instance_1488_32_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1488_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1488_32_0))->set_x(((Active*)single_instance_1488_32_0)->get_x()-7+randrange_event(15));
    }
    event_1488_32_end: ;
}
void Frames::event_func_7852()
{
    // event 1497_32
    {
        if (!(group_main_engine_1)) goto event_1497_32_end;
        enemyballoon_2072_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(5))*16);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5)*2)*16);
            ((Active*)*it)->set_angle(cos_deg(((Active*)*it)->alterables->values.get(5)-30)*15, 0);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2)%MathHelper()%360);
        }
    }
    event_1497_32_end: ;
}
void Frames::event_func_7853()
{
    // event 1498_32
    {
        if (!(group_main_engine_1)) goto event_1498_32_end;
        enemyballoon_2072_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyballoon_2072_instances.has_selection()) goto event_1498_32_end;
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1498_32_0; single_instance_1498_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyballoon_2072_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorrings_424(parent->x + -16, parent->y + 0), parent->layer);
                if (single_instance_1498_32_0 == NULL)
                    single_instance_1498_32_0 = new_obj;
            }
        }
        if (single_instance_1498_32_0 == NULL) {
            single_instance_1498_32_0 = add_object(create_monitorrings_424(0, 0), 0);
            single_instance_1498_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1498_32_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1498_32_0))->move_back();
    }
    event_1498_32_end: ;
}
void Frames::event_func_7854()
{
    // event 1499_32
    bool or_result_1499_32 = false;
    bool or_temp_result_1499_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1499_32_0_end;
        playersensorbottombig_414_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelmovingplatform1_2090_instances)) goto or_event_1499_32_0_end;
        playersensorleftedge_419_instances.clear_selection();
        if (!check_overlap(playersensorleftedge_419_instances, levelmovingplatform1_2090_instances)) goto or_event_1499_32_0_end;
        playersensorrightedge_420_instances.clear_selection();
        if (!check_overlap(playersensorrightedge_420_instances, levelmovingplatform1_2090_instances)) goto or_event_1499_32_0_end;
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto or_event_1499_32_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1499_32_0_end;
        or_result_1499_32 = true;
        or_temp_result_1499_32_0 = true;
    }
    or_event_1499_32_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorrightedge_420_instances.clear_saved_selection();
    playersensorleftedge_419_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    levelmovingplatform1_2090_instances.clear_saved_selection();
    if (or_temp_result_1499_32_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightedge_420_instances.save_selection();
        playersensorleftedge_419_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        levelmovingplatform1_2090_instances.save_selection();
    }
    // event 1499_32
    bool or_temp_result_1499_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1499_32_1_end;
        playersensortopbig_412_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, levelmovingplatform1_2090_instances)) goto or_event_1499_32_1_end;
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) > (1))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto or_event_1499_32_1_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1499_32_1_end;
        or_result_1499_32 = true;
        or_temp_result_1499_32_1 = true;
        or_event_1499_32_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1499_32_1) {
            playersensortopbig_412_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            levelmovingplatform1_2090_instances.save_selection();
        }
        if (!or_result_1499_32) goto or_final_or_event_1499_32_1_end;
        playersensorrightedge_420_instances.empty_selection();
        playersensorleftedge_419_instances.empty_selection();
        levelmovingplatform1_2090_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1499_32_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1499_32_0) {
            playersensorleftedge_419_instances.restore_selection();
        }
        if (or_temp_result_1499_32_0 || or_temp_result_1499_32_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1499_32_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1499_32_0) {
            playersensorrightedge_420_instances.restore_selection();
        }
        if (or_temp_result_1499_32_0 || or_temp_result_1499_32_1) {
            levelmovingplatform1_2090_instances.restore_selection();
        }
        SavedSelection extra_levelmovingplatform1_2090_instances(levelmovingplatform1_2090_instances);
        // Problem objs: set([(2090, 2)])
        {
            loop_rise_running = true;
            int times = int(1);
            loop_rise_index = 0;
            while (loop_rise_index < times) {
                loop_rise_32();
                if (!loop_rise_running) break;
                loop_rise_index++;
            }
        }
        // {(2090, 2): 'extra_levelmovingplatform1_2090_instances'}
        // {(257, 2): 'playermovementvalues_257_instances', (419, 2): 'playersensorleftedge_419_instances', (414, 2): 'playersensorbottombig_414_instances', (412, 2): 'playersensortopbig_412_instances', (420, 2): 'playersensorrightedge_420_instances', (2090, 2): 'extra_levelmovingplatform1_2090_instances'}
        for (SavedIterator it(extra_levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, 0);
        }
    }
    or_final_or_event_1499_32_1_end: ;
}
void Frames::event_func_7855()
{
    // event 1501_32
    {
        if (!(group_main_engine_1)) goto event_1501_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (90))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto event_1501_32_end;
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(21, 1);
        }
    }
    event_1501_32_end: ;
}
void Frames::event_func_7856()
{
    // event 1502_32
    {
        if (!(group_main_engine_1)) goto event_1502_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (2))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto event_1502_32_end;
        {
            loop_sink_running = true;
            int times = int(1);
            loop_sink_index = 0;
            while (loop_sink_index < times) {
                loop_sink_32();
                if (!loop_sink_running) break;
                loop_sink_index++;
            }
        }
        // {}
        // {(2090, 2): 'levelmovingplatform1_2090_instances'}
    }
    event_1502_32_end: ;
}
void Frames::event_func_7857()
{
    // event 1504_32
    {
        if (!(group_main_engine_1)) goto event_1504_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto event_1504_32_end;
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(21, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1504_32_end: ;
}
void Frames::event_func_7858()
{
    // event 1505_32
    {
        if (!(group_main_engine_1)) goto event_1505_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto event_1505_32_end;
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 180);
        }
    }
    event_1505_32_end: ;
}
void Frames::event_func_7859()
{
    // event 1506_32
    {
        if (!(group_main_engine_1)) goto event_1506_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1506_32_end: ;
}
void Frames::event_func_7860()
{
    // event 1507_32
    {
        if (!(group_main_engine_1)) goto event_1507_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_2090_instances.has_selection()) goto event_1507_32_end;
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1507_32_end: ;
}
void Frames::event_func_7861()
{
    // event 1509_32
    {
        if (!(group_main_engine_1)) goto event_1509_32_end;
        platformstilt1_2017_instances.clear_selection();
        for (ObjectIterator it(platformstilt1_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        platformstilt2_2018_instances.clear_selection();
        for (ObjectIterator it(platformstilt2_2018_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        platformstilt3_2019_instances.clear_selection();
        for (ObjectIterator it(platformstilt3_2019_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        platformstilt4_2020_instances.clear_selection();
        for (ObjectIterator it(platformstilt4_2020_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(platformstilt3_2019_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(platformstilt1_2017_instances, it.current_index));
            if (parent == NULL) goto pos_end_1509_32_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1509_32_0: ;
        }
        for (ObjectIterator it(platformstilt4_2020_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(platformstilt2_2018_instances, it.current_index));
            if (parent == NULL) goto pos_end_1509_32_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1509_32_1: ;
        }
        for (ObjectIterator it(platformstilt1_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
        }
        for (ObjectIterator it(platformstilt2_2018_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
        }
        for (ObjectIterator it(platformstilt1_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, sin_deg(((Active*)get_instance(levelmovingplatform1_2090_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(levelmovingplatform1_2090_instances, it.current_index, default_active_instance))->alterables->values.get(4))*40);
        }
        for (ObjectIterator it(platformstilt2_2018_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(levelmovingplatform1_2090_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(levelmovingplatform1_2090_instances, it.current_index, default_active_instance))->alterables->values.get(4))*-40);
        }
        for (ObjectIterator it(platformstilt3_2019_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(levelmovingplatform1_2090_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
        }
        for (ObjectIterator it(platformstilt4_2020_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, sin_deg(((Active*)get_instance(levelmovingplatform1_2090_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
        }
    }
    event_1509_32_end: ;
}
void Frames::event_func_7862()
{
    // event 1510_32
    {
        if (!(group_main_engine_1)) goto event_1510_32_end;
        enemyroller_2068_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        if (!check_overlap(enemyroller_2068_instances, levelmovingplatform1_2090_instances)) goto event_1510_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(levelmovingplatform1_2090_instances, default_active_instance))->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1510_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1510_32_0; single_instance_1510_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_2068_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1510_32_0 == NULL)
                    single_instance_1510_32_0 = new_obj;
            }
        }
        if (single_instance_1510_32_0 == NULL) {
            single_instance_1510_32_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1510_32_0->destroy();
        }
        FrameObject * single_instance_1510_32_1; single_instance_1510_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_2068_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1510_32_1 == NULL)
                    single_instance_1510_32_1 = new_obj;
            }
        }
        if (single_instance_1510_32_1 == NULL) {
            single_instance_1510_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1510_32_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    event_1510_32_end: ;
}
void Frames::event_func_7863()
{
    // event 1511_32
    bool or_result_1511_32 = false;
    bool or_temp_result_1511_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1511_32_0_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto or_event_1511_32_0_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (20))) goto or_event_1511_32_0_end;
        or_result_1511_32 = true;
        or_temp_result_1511_32_0 = true;
    }
    or_event_1511_32_0_end: ;
    turningspring_2085_instances.clear_saved_selection();
    if (or_temp_result_1511_32_0) {
        turningspring_2085_instances.save_selection();
    }
    // event 1511_32
    bool or_temp_result_1511_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1511_32_1_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto or_event_1511_32_1_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (20))) goto or_event_1511_32_1_end;
        or_result_1511_32 = true;
        or_temp_result_1511_32_1 = true;
        or_event_1511_32_1_end: ;
        if (or_temp_result_1511_32_1) {
            turningspring_2085_instances.save_selection();
        }
        if (!or_result_1511_32) goto or_final_or_event_1511_32_1_end;
        turningspring_2085_instances.empty_selection();
        if (or_temp_result_1511_32_0 || or_temp_result_1511_32_1) {
            turningspring_2085_instances.restore_selection();
        }
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    or_final_or_event_1511_32_1_end: ;
}
void Frames::event_func_7864()
{
    // event 1512_32
    {
        if (!(group_main_engine_1)) goto event_1512_32_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1512_32_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (50))) goto event_1512_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1512_32_end: ;
}
void Frames::event_func_7865()
{
    // event 1513_32
    {
        if (!(group_main_engine_1)) goto event_1513_32_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1513_32_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (50))) goto event_1513_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1513_32_end: ;
}
void Frames::event_func_7866()
{
    // event 1514_32
    {
        if (!(group_main_engine_1)) goto event_1514_32_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1514_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(cos_deg(((Active*)*it)->alterables->values.get(0))*180+180, 0);
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1514_32_end: ;
}
void Frames::event_func_7867()
{
    // event 1515_32
    {
        if (!(group_main_engine_1)) goto event_1515_32_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1515_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(cos_deg(((Active*)*it)->alterables->values.get(0))*180, 0);
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1515_32_end: ;
}
void Frames::event_func_7868()
{
    // event 1516_32
    {
        if (!(group_main_engine_1)) goto event_1516_32_end;
        turningspring_2085_instances.clear_selection();
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1516_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1)%MathHelper()%4);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1516_32_end: ;
}
void Frames::event_func_7869()
{
    // event 1521_32
    {
        if (!(group_main_engine_1)) goto event_1521_32_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1521_32_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1521_32_end: ;
}
void Frames::event_func_7870()
{
    // event 1546_32
    {
        if (!(group_main_engine_1)) goto event_1546_32_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge1_1851_instances));
            if (parent == NULL) goto pos_end_1546_32_0;
            ((Active*)get_instance(gimmicklanternbridge2_1852_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge2_1852_instances));
            if (parent == NULL) goto pos_end_1546_32_1;
            ((Active*)get_instance(gimmicklanternbridge3_1853_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge3_1853_instances));
            if (parent == NULL) goto pos_end_1546_32_2;
            ((Active*)get_instance(gimmicklanternbridge4_1854_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge4_1854_instances));
            if (parent == NULL) goto pos_end_1546_32_3;
            ((Active*)get_instance(gimmicklanternbridge5_1855_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge5_1855_instances));
            if (parent == NULL) goto pos_end_1546_32_4;
            ((Active*)get_instance(gimmicklanternbridge6_1856_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge6_1856_instances));
            if (parent == NULL) goto pos_end_1546_32_5;
            ((Active*)get_instance(gimmicklanternbridge7_1857_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge7_1857_instances));
            if (parent == NULL) goto pos_end_1546_32_6;
            ((Active*)get_instance(gimmicklanternbridge8_1858_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1546_32_6: ;
        }
        ((Active*)get_instance(gimmicklanternbridge2_1852_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmicklanternbridge3_1853_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0)*2, 0);
        ((Active*)get_instance(gimmicklanternbridge4_1854_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0)*3, 0);
        ((Active*)get_instance(gimmicklanternbridge5_1855_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0)*4, 0);
        ((Active*)get_instance(gimmicklanternbridge6_1856_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0)*5, 0);
        ((Active*)get_instance(gimmicklanternbridge7_1857_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0)*6, 0);
        ((Active*)get_instance(gimmicklanternbridge8_1858_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(0)*7, 0);
        ((Active*)get_instance(gimmicklanternbridge3_1853_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge4_1854_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge5_1855_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge6_1856_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge7_1857_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge8_1858_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge2_1852_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_direction());
    }
    event_1546_32_end: ;
}
void Frames::event_func_7871()
{
    // event 1547_32
    {
        if (!(group_main_engine_1)) goto event_1547_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(3)) == (1))) goto event_1547_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(1)) < (180))) goto event_1547_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.set(0, cos_deg(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(1)+180)*6.5*((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(2)+6.5*((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.add(1, 8);
    }
    event_1547_32_end: ;
}
void Frames::event_func_7872()
{
    // event 1548_32
    {
        if (!(group_main_engine_1)) goto event_1548_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(3)) == (1))) goto event_1548_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(1)) >= (180))) goto event_1548_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(5)) < (30))) goto event_1548_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.add(5, 1);
    }
    event_1548_32_end: ;
}
void Frames::event_func_7873()
{
    // event 1549_32
    {
        if (!(group_main_engine_1)) goto event_1549_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(3)) == (1))) goto event_1549_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(5)) >= (30))) goto event_1549_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1549_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.set(3, -1);
    }
    event_1549_32_end: ;
}
void Frames::event_func_7874()
{
    // event 1550_32
    {
        if (!(group_main_engine_1)) goto event_1550_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(3)) == (-1))) goto event_1550_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(1)) > (0))) goto event_1550_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.set(0, cos_deg(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(1)+180)*6.5*((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(2)+6.5*((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.sub(1, 4);
    }
    event_1550_32_end: ;
}
void Frames::event_func_7875()
{
    // event 1551_32
    {
        if (!(group_main_engine_1)) goto event_1551_32_end;
        if (!(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->test_directions(1))) goto event_1551_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(3)) <= (0))) goto event_1551_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_x()))) goto event_1551_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_x()-88))) goto event_1551_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_y()))) goto event_1551_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_y()-200))) goto event_1551_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.set(3, 1);
    }
    event_1551_32_end: ;
}
void Frames::event_func_7876()
{
    // event 1552_32
    {
        if (!(group_main_engine_1)) goto event_1552_32_end;
        if (!(((Active*)get_instance(gimmicklanternbridge1_1851_instances))->test_directions(2))) goto event_1552_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.get(3)) <= (0))) goto event_1552_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_x()))) goto event_1552_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_x()+88))) goto event_1552_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_y()))) goto event_1552_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(gimmicklanternbridge1_1851_instances))->get_y()-200))) goto event_1552_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1851_instances))->alterables->values.set(3, 1);
    }
    event_1552_32_end: ;
}
void Frames::event_func_7877()
{
    // event 1553_32
    bool or_result_1553_32 = false;
    bool or_temp_result_1553_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1553_32_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1553_32_0_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto or_event_1553_32_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1553_32_0_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_0 = true;
    }
    or_event_1553_32_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    qualifier_22.clear_saved_selection();
    if (or_temp_result_1553_32_0) {
        playermovementvalues_257_instances.save_selection();
        player_406_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
        qualifier_22.save_selection();
    }
    // event 1553_32
    bool or_temp_result_1553_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_32_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1553_32_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1553_32_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1553_32_1_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_1 = true;
    }
    or_event_1553_32_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    if (or_temp_result_1553_32_1) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1553_32
    bool or_temp_result_1553_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_32_2_end;
        player_406_instances.clear_selection();
        restroommen_2066_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroommen_2066_instances)) goto or_event_1553_32_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1553_32_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1553_32_2_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_2 = true;
    }
    or_event_1553_32_2_end: ;
    restroommen_2066_instances.clear_saved_selection();
    if (or_temp_result_1553_32_2) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        restroommen_2066_instances.save_selection();
    }
    // event 1553_32
    bool or_temp_result_1553_32_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_3_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_32_3_end;
        player_406_instances.clear_selection();
        restroomwomen_2067_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroomwomen_2067_instances)) goto or_event_1553_32_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1553_32_3_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1553_32_3_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_3 = true;
        or_event_1553_32_3_end: ;
        restroomwomen_2067_instances.clear_saved_selection();
        if (or_temp_result_1553_32_3) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            restroomwomen_2067_instances.save_selection();
        }
        if (!or_result_1553_32) goto or_final_or_event_1553_32_3_end;
        playerothers_131_instances.empty_selection();
        restroommen_2066_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        restroomwomen_2067_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        qualifier_22.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1553_32_0 || or_temp_result_1553_32_1 || or_temp_result_1553_32_2 || or_temp_result_1553_32_3) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0 || or_temp_result_1553_32_1 || or_temp_result_1553_32_2 || or_temp_result_1553_32_3) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1553_32_1) {
            objectchair_539_instances.restore_selection();
        }
        if (or_temp_result_1553_32_2) {
            restroommen_2066_instances.restore_selection();
        }
        if (or_temp_result_1553_32_1 || or_temp_result_1553_32_2 || or_temp_result_1553_32_3) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0) {
            qualifier_22.restore_selection();
        }
        if (or_temp_result_1553_32_3) {
            restroomwomen_2067_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1553_32_3_end: ;
}
void Frames::event_func_7878()
{
    // event 1554_32
    bool or_result_1554_32 = false;
    bool or_temp_result_1554_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1554_32_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1554_32_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1554_32_0_end;
        player_406_instances.clear_selection();
        restroommen_2066_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroommen_2066_instances)) goto or_event_1554_32_0_end;
        or_result_1554_32 = true;
        or_temp_result_1554_32_0 = true;
    }
    or_event_1554_32_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    restroommen_2066_instances.clear_saved_selection();
    if (or_temp_result_1554_32_0) {
        playermovementvalues_257_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        restroommen_2066_instances.save_selection();
    }
    // event 1554_32
    bool or_temp_result_1554_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1554_32_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1554_32_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1554_32_1_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto or_event_1554_32_1_end;
        or_result_1554_32 = true;
        or_temp_result_1554_32_1 = true;
        or_event_1554_32_1_end: ;
        if (or_temp_result_1554_32_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            restroommen_2066_instances.save_selection();
        }
        if (!or_result_1554_32) goto or_final_or_event_1554_32_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        restroommen_2066_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1554_32_0 || or_temp_result_1554_32_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1554_32_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1554_32_0 || or_temp_result_1554_32_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1554_32_0 || or_temp_result_1554_32_1) {
            restroommen_2066_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 180));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 50);
        }
    }
    or_final_or_event_1554_32_1_end: ;
}
void Frames::event_func_7879()
{
    // event 1555_32
    bool or_result_1555_32 = false;
    bool or_temp_result_1555_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1555_32_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1555_32_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1555_32_0_end;
        player_406_instances.clear_selection();
        restroomwomen_2067_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroomwomen_2067_instances)) goto or_event_1555_32_0_end;
        or_result_1555_32 = true;
        or_temp_result_1555_32_0 = true;
    }
    or_event_1555_32_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    restroomwomen_2067_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1555_32_0) {
        playermovementvalues_257_instances.save_selection();
        restroomwomen_2067_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1555_32
    bool or_temp_result_1555_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1555_32_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1555_32_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1555_32_1_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto or_event_1555_32_1_end;
        or_result_1555_32 = true;
        or_temp_result_1555_32_1 = true;
        or_event_1555_32_1_end: ;
        if (or_temp_result_1555_32_1) {
            playermovementvalues_257_instances.save_selection();
            restroomwomen_2067_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_1555_32) goto or_final_or_event_1555_32_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        restroomwomen_2067_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1555_32_0 || or_temp_result_1555_32_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1555_32_0 || or_temp_result_1555_32_1) {
            restroomwomen_2067_instances.restore_selection();
        }
        if (or_temp_result_1555_32_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1555_32_0 || or_temp_result_1555_32_1) {
            playerothers_131_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 180));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 50);
        }
    }
    or_final_or_event_1555_32_1_end: ;
}
void Frames::event_func_7880()
{
    // event 1556_32
    {
        if (!(group_main_engine_1)) goto event_1556_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1556_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1556_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1556_32_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 10);
    }
    event_1556_32_end: ;
}
void Frames::event_func_7881()
{
    // event 1557_32
    {
        if (!(group_main_engine_1)) goto event_1557_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1557_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1557_32_end;
        ((Active*)get_instance(playerskinsash_435_instances))->move_back();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1557_32_end: ;
}
void Frames::event_func_7882()
{
    // event 1558_32
    {
        if (!(group_main_engine_1)) goto event_1558_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1558_32_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1558_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1558_32_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 10);
    }
    event_1558_32_end: ;
}
void Frames::event_func_7883()
{
    // event 1559_32
    {
        if (!(group_main_engine_1)) goto event_1559_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1559_32_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1559_32_end;
        ((Active*)get_instance(playerskinsash_435_instances))->move_back();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1559_32_end: ;
}
void Frames::event_func_7884()
{
    // event 1560_32
    {
        if (!(group_main_engine_1)) goto event_1560_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (1))) goto event_1560_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1560_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1560_32_end;
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1560_32_end: ;
}
void Frames::event_func_7885()
{
    // event 1561_32
    {
        if (!(group_main_engine_1)) goto event_1561_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_1561_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1561_32_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1561_32_end;
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1561_32_end: ;
}
void Frames::event_func_7886()
{
    // event 1562_32
    {
        if (!(group_main_engine_1)) goto event_1562_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1562_32_end;
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_BATHROOM1_217, -1, 1);
    }
    event_1562_32_end: ;
}
void Frames::event_func_7887()
{
    // event 1563_32
    {
        if (!(group_main_engine_1)) goto event_1563_32_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1563_32_end;
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_BATHROOM2_218, -1, 1);
    }
    event_1563_32_end: ;
}
void Frames::event_func_7888()
{
    // event 1566_32
    {
        if (!(group_main_engine_1)) goto event_1566_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (39))) goto event_1566_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, 0));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, 0));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1566_32_end: ;
}
void Frames::event_func_7889()
{
    // event 1567_32
    {
        if (!(group_main_engine_1)) goto event_1567_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1567_32_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_front();
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->move_front();
    }
    event_1567_32_end: ;
}
void Frames::event_func_7890()
{
    // event 1568_32
    {
        if (!(group_main_engine_1)) goto event_1568_32_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1568_32_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_front();
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->move_front();
    }
    event_1568_32_end: ;
}
void Frames::event_func_7891()
{
    // event 1570_32
    {
        if (!(group_main_engine_1)) goto event_1570_32_end;
        keyboard_2065_instances.clear_selection();
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1570_32_end: ;
}
void Frames::event_func_7892()
{
    // event 1571_32
    {
        if (!(group_main_engine_1)) goto event_1571_32_end;
        playersensorbottombig_414_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, keyboard_2065_instances)) goto event_1571_32_end;
        FrameObject * single_instance_1571_32_0; single_instance_1571_32_0 = pick_random(keyboard_2065_instances);
        if (single_instance_1571_32_0 == NULL) goto event_1571_32_end;
        ((Active*)((Active*)single_instance_1571_32_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1571_32_0))->alterables->values.set(1, 0);
    }
    event_1571_32_end: ;
}
