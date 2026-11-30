#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6182()
{
    // event 8_27
    bool or_result_8_27 = false;
    bool or_temp_result_8_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_27_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_8_27_0_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto or_event_8_27_0_end;
        or_result_8_27 = true;
        or_temp_result_8_27_0 = true;
    }
    or_event_8_27_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    gimmickrollingplatformcave_1621_instances.clear_saved_selection();
    if (or_temp_result_8_27_0) {
        playermovementvalues_257_instances.save_selection();
        gimmickrollingplatformcave_1621_instances.save_selection();
    }
    // event 8_27
    bool or_temp_result_8_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_27_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_8_27_1_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto or_event_8_27_1_end;
        or_result_8_27 = true;
        or_temp_result_8_27_1 = true;
        or_event_8_27_1_end: ;
        if (or_temp_result_8_27_1) {
            playermovementvalues_257_instances.save_selection();
            gimmickrollingplatformcave_1621_instances.save_selection();
        }
        if (!or_result_8_27) goto or_final_or_event_8_27_1_end;
        playermovementvalues_257_instances.empty_selection();
        gimmickrollingplatformcave_1621_instances.empty_selection();
        if (or_temp_result_8_27_0 || or_temp_result_8_27_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_8_27_0 || or_temp_result_8_27_1) {
            gimmickrollingplatformcave_1621_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, -1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    or_final_or_event_8_27_1_end: ;
}
void Frames::event_func_6183()
{
    // event 9_27
    {
        if (!(group_main_engine_1)) goto event_9_27_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto event_9_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_9_27_end: ;
}
void Frames::event_func_6184()
{
    // event 10_27
    bool or_result_10_27 = false;
    bool or_temp_result_10_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_10_27_0_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto or_event_10_27_0_end;
        or_result_10_27 = true;
        or_temp_result_10_27_0 = true;
    }
    or_event_10_27_0_end: ;
    gimmickrollingplatformcave_1621_instances.clear_saved_selection();
    if (or_temp_result_10_27_0) {
        gimmickrollingplatformcave_1621_instances.save_selection();
    }
    // event 10_27
    bool or_temp_result_10_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_10_27_1_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto or_event_10_27_1_end;
        or_result_10_27 = true;
        or_temp_result_10_27_1 = true;
        or_event_10_27_1_end: ;
        if (or_temp_result_10_27_1) {
            gimmickrollingplatformcave_1621_instances.save_selection();
        }
        if (!or_result_10_27) goto or_final_or_event_10_27_1_end;
        gimmickrollingplatformcave_1621_instances.empty_selection();
        if (or_temp_result_10_27_0 || or_temp_result_10_27_1) {
            gimmickrollingplatformcave_1621_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_10_27_1_end: ;
}
void Frames::event_func_6185()
{
    // event 11_27
    {
        if (!(group_main_engine_1)) goto event_11_27_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto event_11_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 360);
            ((Active*)*it)->alterables->values.add(4, 360);
        }
    }
    event_11_27_end: ;
}
void Frames::event_func_6186()
{
    // event 12_27
    bool or_result_12_27 = false;
    bool or_temp_result_12_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_12_27_0_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto or_event_12_27_0_end;
        or_result_12_27 = true;
        or_temp_result_12_27_0 = true;
    }
    or_event_12_27_0_end: ;
    gimmickrollingplatformcave_1621_instances.clear_saved_selection();
    if (or_temp_result_12_27_0) {
        gimmickrollingplatformcave_1621_instances.save_selection();
    }
    // event 12_27
    bool or_temp_result_12_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_12_27_1_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto or_event_12_27_1_end;
        or_result_12_27 = true;
        or_temp_result_12_27_1 = true;
        or_event_12_27_1_end: ;
        if (or_temp_result_12_27_1) {
            gimmickrollingplatformcave_1621_instances.save_selection();
        }
        if (!or_result_12_27) goto or_final_or_event_12_27_1_end;
        gimmickrollingplatformcave_1621_instances.empty_selection();
        if (or_temp_result_12_27_0 || or_temp_result_12_27_1) {
            gimmickrollingplatformcave_1621_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_12_27_1_end: ;
}
void Frames::event_func_6187()
{
    // event 13_27
    {
        if (!(group_main_engine_1)) goto event_13_27_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto event_13_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_13_27_end: ;
}
void Frames::event_func_6188()
{
    // event 14_27
    {
        if (!(group_main_engine_1)) goto event_14_27_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto event_14_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_14_27_end: ;
}
void Frames::event_func_6189()
{
    // event 552_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_552_27_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_552_27_end;
        FrameObject * single_instance_552_27_0; single_instance_552_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_552_27_0 == NULL)
                    single_instance_552_27_0 = new_obj;
            }
        }
        if (single_instance_552_27_0 == NULL) {
            single_instance_552_27_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_552_27_0->destroy();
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
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_552_27_end: ;
}
void Frames::event_func_6190()
{
    // event 569_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_569_27_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_569_27_end;
        FrameObject * single_instance_569_27_0; single_instance_569_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_569_27_0 == NULL)
                    single_instance_569_27_0 = new_obj;
            }
        }
        if (single_instance_569_27_0 == NULL) {
            single_instance_569_27_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_569_27_0->destroy();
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
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_569_27_end: ;
}
void Frames::event_func_6191()
{
    // event 703_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_703_27_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_703_27_end;
        FrameObject * single_instance_703_27_0; single_instance_703_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_703_27_0 == NULL)
                    single_instance_703_27_0 = new_obj;
            }
        }
        if (single_instance_703_27_0 == NULL) {
            single_instance_703_27_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_703_27_0->destroy();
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
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_703_27_end: ;
}
void Frames::event_func_6192()
{
    // event 778_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_778_27_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_778_27_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_778_27_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_778_27_0; single_instance_778_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_778_27_0 == NULL)
                    single_instance_778_27_0 = new_obj;
            }
        }
        if (single_instance_778_27_0 == NULL) {
            single_instance_778_27_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_778_27_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_778_27_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_778_27_1_end;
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
        dynamic_778_27_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1634, 2): 'objectjumppad_547_instances'}
    }
    event_778_27_end: ;
}
void Frames::event_func_6193()
{
    // event 789_27
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_789_27_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_789_27_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_789_27_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_789_27_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_789_27_0; single_instance_789_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_789_27_0 == NULL)
                    single_instance_789_27_0 = new_obj;
            }
        }
        if (single_instance_789_27_0 == NULL) {
            single_instance_789_27_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_789_27_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_789_27_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_789_27_1_end;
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
        dynamic_789_27_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1634, 2): 'objectjumppad_547_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_789_27_end: ;
}
void Frames::event_func_6194()
{
    // event 1413_27
    {
        if (!(group_main_engine_1)) goto event_1413_27_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_27_end;
        if (not_always_1413_27 > loop_count) {
            not_always_1413_27 = loop_count + 2;
            goto event_1413_27_end;
        }
        not_always_1413_27 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1413_27_end: ;
}
void Frames::event_func_6195()
{
    // event 1415_27
    {
        if (!(group_main_engine_1)) goto event_1415_27_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1415_27_end;
        if (not_always_1415_27 > loop_count) {
            not_always_1415_27 = loop_count + 2;
            goto event_1415_27_end;
        }
        not_always_1415_27 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1415_27_end: ;
}
void Frames::event_func_6196()
{
    // event 1443_27
    {
        if (!(group_main_engine_1)) goto event_1443_27_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_off(0))) goto event_1443_27_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_769_instances))->alterables->values.get(0);
            switchdoor_752_instances.clear_selection();
            for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1443_27_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
            ((Active*)*it)->alterables->values.sub(2, 8);
        }
    }
    event_1443_27_end: ;
}
void Frames::event_func_6197()
{
    // event 1446_27
    bool or_result_1446_27 = false;
    bool or_temp_result_1446_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1446_27_0_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1446_27_0_end;
        gatewayfront2_1633_instances.clear_selection();
        for (ObjectIterator it(gatewayfront2_1633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gatewayfront2_1633_instances.has_selection()) goto or_event_1446_27_0_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1446_27_0_end;
        or_result_1446_27 = true;
        or_temp_result_1446_27_0 = true;
    }
    or_event_1446_27_0_end: ;
    gatewayfront2_1633_instances.clear_saved_selection();
    switchwallplate_831_instances.clear_saved_selection();
    if (or_temp_result_1446_27_0) {
        gatewayfront2_1633_instances.save_selection();
        switchwallplate_831_instances.save_selection();
    }
    // event 1446_27
    bool or_temp_result_1446_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1446_27_1_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1446_27_1_end;
        gatewayfront2_1633_instances.clear_selection();
        for (ObjectIterator it(gatewayfront2_1633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gatewayfront2_1633_instances.has_selection()) goto or_event_1446_27_1_end;
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (80))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1446_27_1_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1446_27_1_end;
        or_result_1446_27 = true;
        or_temp_result_1446_27_1 = true;
        or_event_1446_27_1_end: ;
        if (or_temp_result_1446_27_1) {
            gatewayfront2_1633_instances.save_selection();
            switchwallplate_831_instances.save_selection();
        }
        if (!or_result_1446_27) goto or_final_or_event_1446_27_1_end;
        gatewayfront2_1633_instances.empty_selection();
        switchwallplate_831_instances.empty_selection();
        if (or_temp_result_1446_27_0 || or_temp_result_1446_27_1) {
            gatewayfront2_1633_instances.restore_selection();
        }
        if (or_temp_result_1446_27_0 || or_temp_result_1446_27_1) {
            switchwallplate_831_instances.restore_selection();
        }
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+3, 3));
        }
    }
    or_final_or_event_1446_27_1_end: ;
}
void Frames::event_func_6198()
{
    // event 1447_27
    {
        if (!(group_main_engine_1)) goto event_1447_27_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1447_27_end;
        if (!((((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2)) < (80))) goto event_1447_27_end;
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.add(2, 2);
        ((Active*)get_instance(gatewayfront2_1633_instances))->set_y(((Active*)get_instance(gatewayfront2_1633_instances))->get_y()+2);
    }
    event_1447_27_end: ;
}
void Frames::event_func_6199()
{
    // event 1450_27
    bool or_result_1450_27 = false;
    bool or_temp_result_1450_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_27_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_27_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1450_27_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableruins_1308_instances)) goto or_event_1450_27_0_end;
        or_result_1450_27 = true;
        or_temp_result_1450_27_0 = true;
    }
    or_event_1450_27_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    breakableruins_1308_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1450_27_0) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1450_27
    bool or_temp_result_1450_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_27_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_27_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1450_27_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableruins_1308_instances)) goto or_event_1450_27_1_end;
        or_result_1450_27 = true;
        or_temp_result_1450_27_1 = true;
    }
    or_event_1450_27_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1450_27_1) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1450_27
    bool or_temp_result_1450_27_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_27_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableruins_1308_instances)) goto or_event_1450_27_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1450_27_2_end;
        or_result_1450_27 = true;
        or_temp_result_1450_27_2 = true;
    }
    or_event_1450_27_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1450_27_2) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1450_27
    bool or_temp_result_1450_27_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_27_3_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1308_instances)) goto or_event_1450_27_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1450_27_3_end;
        or_result_1450_27 = true;
        or_temp_result_1450_27_3 = true;
    }
    or_event_1450_27_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1450_27_3) {
        breakableruins_1308_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1450_27
    bool or_temp_result_1450_27_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_27_4_end;
        thunderspark_356_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakableruins_1308_instances)) goto or_event_1450_27_4_end;
        or_result_1450_27 = true;
        or_temp_result_1450_27_4 = true;
    }
    or_event_1450_27_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1450_27_4) {
        thunderspark_356_instances.save_selection();
        breakableruins_1308_instances.save_selection();
    }
    // event 1450_27
    bool or_temp_result_1450_27_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_27_5_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1308_instances)) goto or_event_1450_27_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1450_27_5_end;
        or_result_1450_27 = true;
        or_temp_result_1450_27_5 = true;
        or_event_1450_27_5_end: ;
        if (or_temp_result_1450_27_5) {
            breakableruins_1308_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1450_27) goto or_final_or_event_1450_27_5_end;
        playersensorrightbig_410_instances.empty_selection();
        breakableruins_1308_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1450_27_0 || or_temp_result_1450_27_1 || or_temp_result_1450_27_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1450_27_0 || or_temp_result_1450_27_1 || or_temp_result_1450_27_2 || or_temp_result_1450_27_3 || or_temp_result_1450_27_4 || or_temp_result_1450_27_5) {
            breakableruins_1308_instances.restore_selection();
        }
        if (or_temp_result_1450_27_3 || or_temp_result_1450_27_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1450_27_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1450_27_0 || or_temp_result_1450_27_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1450_27_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1450_27_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1450_27_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1450_27_5_end: ;
}
void Frames::event_func_6200()
{
    // event 1451_27
    bool or_result_1451_27 = false;
    bool or_temp_result_1451_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1451_27_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1451_27_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1451_27_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableruins_1308_instances)) goto or_event_1451_27_0_end;
        or_result_1451_27 = true;
        or_temp_result_1451_27_0 = true;
    }
    or_event_1451_27_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    breakableruins_1308_instances.clear_saved_selection();
    if (or_temp_result_1451_27_0) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1451_27
    bool or_temp_result_1451_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1451_27_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1451_27_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1451_27_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableruins_1308_instances)) goto or_event_1451_27_1_end;
        or_result_1451_27 = true;
        or_temp_result_1451_27_1 = true;
        or_event_1451_27_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1451_27_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            breakableruins_1308_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_1451_27) goto or_final_or_event_1451_27_1_end;
        playersensortopbig_412_instances.empty_selection();
        breakableruins_1308_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1451_27_0 || or_temp_result_1451_27_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1451_27_0 || or_temp_result_1451_27_1) {
            breakableruins_1308_instances.restore_selection();
        }
        if (or_temp_result_1451_27_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1451_27_0 || or_temp_result_1451_27_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1451_27_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1451_27_1_end: ;
}
void Frames::event_func_6201()
{
    // event 1453_27
    {
        if (!(group_main_engine_1)) goto event_1453_27_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!breakableruins_1308_instances.has_selection()) goto event_1453_27_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableruins_1308_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 12, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 32, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 52, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 12, parent->y + 32), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 32, parent->y + 32), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 52, parent->y + 32), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 12, parent->y + 52), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 32, parent->y + 52), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 52, parent->y + 52), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableruins_1308_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableruins_1308_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1453_27_end: ;
}
void Frames::event_func_6202()
{
    // event 1454_27
    {
        if (!(group_main_engine_1)) goto event_1454_27_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!breakableruins_1308_instances.has_selection()) goto event_1454_27_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableruins_1308_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 12, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 32, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 52, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 12, parent->y + 32), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 32, parent->y + 32), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 52, parent->y + 32), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 12, parent->y + 52), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 32, parent->y + 52), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1552(parent->x + 52, parent->y + 52), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(-4, get_min(4, ((Active*)*it)->get_x()-((Active*)get_single(breakableruins_1308_instances, it.current_index, default_active_instance))->get_x())));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableruins_1308_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1454_27_end: ;
}
void Frames::event_func_6203()
{
    // event 1480_27
    {
        if (!(group_main_engine_1)) goto event_1480_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0), 0), 180));
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(4, get_min(get_max(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(4), 0), 180));
        {
            loop_risingswing_running = true;
            int times = int(gimmickrisingswingpiece_1530_instances.size());
            loop_risingswing_index = 0;
            while (loop_risingswing_index < times) {
                loop_risingswing_27();
                if (!loop_risingswing_running) break;
                loop_risingswing_index++;
            }
        }
        // {}
        // {}
    }
    event_1480_27_end: ;
}
void Frames::event_func_6204()
{
    // event 1482_27
    {
        if (!(group_main_engine_1)) goto event_1482_27_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1529_instances)) goto event_1482_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1482_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_off(1))) goto event_1482_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_off(2))) goto event_1482_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.enable(1);
    }
    event_1482_27_end: ;
}
void Frames::event_func_6205()
{
    // event 1483_27
    {
        if (!(group_main_engine_1)) goto event_1483_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_on(1))) goto event_1483_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0)) < (90))) goto event_1483_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(1)+0.08, 8));
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(5, get_min(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(5)+0.08, 8));
    }
    event_1483_27_end: ;
}
void Frames::event_func_6206()
{
    // event 1484_27
    {
        if (!(group_main_engine_1)) goto event_1484_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_on(1))) goto event_1484_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0)) >= (90))) goto event_1484_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(1)-0.08, 0));
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(5, get_max(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(5)-0.08, 0));
    }
    event_1484_27_end: ;
}
void Frames::event_func_6207()
{
    // event 1485_27
    {
        if (!(group_main_engine_1)) goto event_1485_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_on(1))) goto event_1485_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0)) >= (90))) goto event_1485_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(1)) <= (0))) goto event_1485_27_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrisingswing_1529_instances)) goto event_1485_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.enable(2);
    }
    event_1485_27_end: ;
}
void Frames::event_func_6208()
{
    // event 1486_27
    {
        if (!(group_main_engine_1)) goto event_1486_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_on(2))) goto event_1486_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0)) >= (90))) goto event_1486_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(1)-0.08, -8));
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(5, get_max(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(5)-0.08, -8));
    }
    event_1486_27_end: ;
}
void Frames::event_func_6209()
{
    // event 1487_27
    {
        if (!(group_main_engine_1)) goto event_1487_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_on(2))) goto event_1487_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0)) < (90))) goto event_1487_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(1)+0.08, 0));
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.set(5, get_min(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(5)+0.08, 0));
    }
    event_1487_27_end: ;
}
void Frames::event_func_6210()
{
    // event 1488_27
    {
        if (!(group_main_engine_1)) goto event_1488_27_end;
        if (!(((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.is_on(2))) goto event_1488_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(0)) < (90))) goto event_1488_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(1)) >= (0))) goto event_1488_27_end;
        ((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->flags.disable(2);
    }
    event_1488_27_end: ;
}
void Frames::event_func_6211()
{
    // event 1490_27
    {
        if (!(group_main_engine_1)) goto event_1490_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()-80))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1490_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1490_27_end: ;
}
void Frames::event_func_6212()
{
    // event 1491_27
    {
        if (!(group_main_engine_1)) goto event_1491_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1491_27_end;
        {
            loop_drillplatform_running = true;
            int times = int(1);
            loop_drillplatform_index = 0;
            while (loop_drillplatform_index < times) {
                loop_drillplatform_27();
                if (!loop_drillplatform_running) break;
                loop_drillplatform_index++;
            }
        }
        // {}
        // {(1627, 2): 'gimmickdrillplatform_1627_instances'}
    }
    event_1491_27_end: ;
}
void Frames::event_func_6213()
{
    // event 1497_27
    {
        if (!(group_main_engine_1)) goto event_1497_27_end;
        gimmickrollingplatformcave2_1612_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave2_1612_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickrollingplatformcave_1621_instances, it.current_index));
            if (parent == NULL) goto pos_end_1497_27_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1497_27_0: ;
        }
        for (ObjectIterator it(gimmickrollingplatformcave2_1612_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(gimmickrollingplatformcave_1621_instances, it.current_index, default_active_instance))->alterables->values.get(1)*4), 0);
        }
    }
    event_1497_27_end: ;
}
void Frames::event_func_6214()
{
    // event 1601_27
    {
        if (!(group_main_engine_1)) goto event_1601_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1601_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(6)*2)*20);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+cos_deg(((Active*)*it)->alterables->values.get(6))*20);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+0.5)%MathHelper()%360);
        }
    }
    event_1601_27_end: ;
}
void Frames::event_func_6215()
{
    // event 1602_27
    bool or_result_1602_27 = false;
    bool or_temp_result_1602_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_27_0_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (5))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1602_27_0_end;
        or_result_1602_27 = true;
        or_temp_result_1602_27_0 = true;
    }
    or_event_1602_27_0_end: ;
    enemysentinel_1620_instances.clear_saved_selection();
    if (or_temp_result_1602_27_0) {
        enemysentinel_1620_instances.save_selection();
    }
    // event 1602_27
    bool or_temp_result_1602_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_27_1_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (5))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1602_27_1_end;
        or_result_1602_27 = true;
        or_temp_result_1602_27_1 = true;
    }
    or_event_1602_27_1_end: ;
    if (or_temp_result_1602_27_1) {
        enemysentinel_1620_instances.save_selection();
    }
    // event 1602_27
    bool or_temp_result_1602_27_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1602_27_2_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1602_27_2_end;
        or_result_1602_27 = true;
        or_temp_result_1602_27_2 = true;
        or_event_1602_27_2_end: ;
        if (or_temp_result_1602_27_2) {
            enemysentinel_1620_instances.save_selection();
        }
        if (!or_result_1602_27) goto or_final_or_event_1602_27_2_end;
        enemysentinel_1620_instances.empty_selection();
        if (or_temp_result_1602_27_0 || or_temp_result_1602_27_1 || or_temp_result_1602_27_2) {
            enemysentinel_1620_instances.restore_selection();
        }
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    or_final_or_event_1602_27_2_end: ;
}
void Frames::event_func_6216()
{
    // event 1603_27
    {
        if (!(group_main_engine_1)) goto event_1603_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1603_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->set_direction(((((Active*)*it)->get_direction()+2)/MathHelper()/8)*8);
        }
    }
    event_1603_27_end: ;
}
void Frames::event_func_6217()
{
    // event 1604_27
    {
        if (!(group_main_engine_1)) goto event_1604_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_frame()*4))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1604_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1604_27_end: ;
}
void Frames::event_func_6218()
{
    // event 1605_27
    {
        if (!(group_main_engine_1)) goto event_1605_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (40))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1605_27_end;
        FrameObject * single_instance_1605_27_0; single_instance_1605_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysentinelspike_1553(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1605_27_0 == NULL)
                    single_instance_1605_27_0 = new_obj;
            }
        }
        if (single_instance_1605_27_0 == NULL) {
            single_instance_1605_27_0 = add_object(create_enemysentinelspike_1553(0, 0), 0);
            single_instance_1605_27_0->destroy();
        }
        ((Active*)single_instance_1605_27_0)->move_back(((Active*)get_single(enemysentinel_1620_instances)));
        ((Active*)((Active*)single_instance_1605_27_0))->set_direction(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_direction()-4);
    }
    event_1605_27_end: ;
}
void Frames::event_func_6219()
{
    // event 1606_27
    {
        if (!(group_main_engine_1)) goto event_1606_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (40))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1606_27_end;
        FrameObject * single_instance_1606_27_0; single_instance_1606_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysentinelspike_1553(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1606_27_0 == NULL)
                    single_instance_1606_27_0 = new_obj;
            }
        }
        if (single_instance_1606_27_0 == NULL) {
            single_instance_1606_27_0 = add_object(create_enemysentinelspike_1553(0, 0), 0);
            single_instance_1606_27_0->destroy();
        }
        ((Active*)single_instance_1606_27_0)->move_back(((Active*)get_single(enemysentinel_1620_instances)));
        ((Active*)((Active*)single_instance_1606_27_0))->set_direction(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_direction()+4);
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(((Active*)*it)->get_direction()/MathHelper()/4);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1606_27_end: ;
}
void Frames::event_func_6220()
{
    // event 1607_27
    {
        if (!(group_main_engine_1)) goto event_1607_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1607_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -80);
        }
    }
    event_1607_27_end: ;
}
void Frames::event_func_6221()
{
    // event 1608_27
    {
        if (!(group_main_engine_1)) goto event_1608_27_end;
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!enemysentinelspike_1553_instances.has_selection()) goto event_1608_27_end;
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->get_movement()->set_deceleration(0);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1608_27_end: ;
}
void Frames::event_func_6222()
{
    // event 1609_27
    {
        if (!(group_main_engine_1)) goto event_1609_27_end;
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemysentinelspike_1553_instances.has_selection()) goto event_1609_27_end;
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(get_max(2, get_min(((Active*)*it)->get_movement()->get_speed()+2, 70)));
        }
    }
    event_1609_27_end: ;
}
void Frames::event_func_6223()
{
    // event 1610_27
    {
        if (!(group_main_engine_1)) goto event_1610_27_end;
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!enemysentinelspike_1553_instances.has_selection()) goto event_1610_27_end;
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1610_27_end: ;
}
void Frames::event_func_6224()
{
    // event 1614_27
    {
        if (!(group_main_engine_1)) goto event_1614_27_end;
        enemysentinel_1620_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        if (!check_overlap(enemysentinel_1620_instances, gimmickmovingpillar1_1531_instances)) goto event_1614_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickmovingpillar1_1531_instances, default_active_instance))->get_box_index(1)-10))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1614_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1614_27_end: ;
}
void Frames::event_func_6225()
{
    // event 1615_27
    bool or_result_1615_27 = false;
    bool or_temp_result_1615_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_27_0_end;
        enemysentinel_1620_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        if (!check_overlap(enemysentinel_1620_instances, gimmickmovingpillar1_1531_instances)) goto or_event_1615_27_0_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1615_27_0_end;
        if (!(test_obstacle(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_x(), ((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_y()-10))) goto or_event_1615_27_0_end;
        or_result_1615_27 = true;
        or_temp_result_1615_27_0 = true;
    }
    or_event_1615_27_0_end: ;
    enemysentinel_1620_instances.clear_saved_selection();
    gimmickmovingpillar1_1531_instances.clear_saved_selection();
    if (or_temp_result_1615_27_0) {
        enemysentinel_1620_instances.save_selection();
        gimmickmovingpillar1_1531_instances.save_selection();
    }
    // event 1615_27
    bool or_temp_result_1615_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_27_1_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1615_27_1_end;
        if (!(test_obstacle(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_x(), ((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_y()-10))) goto or_event_1615_27_1_end;
        if (!(test_obstacle(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_x(), ((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->get_y()+10))) goto or_event_1615_27_1_end;
        or_result_1615_27 = true;
        or_temp_result_1615_27_1 = true;
        or_event_1615_27_1_end: ;
        if (or_temp_result_1615_27_1) {
            enemysentinel_1620_instances.save_selection();
        }
        if (!or_result_1615_27) goto or_final_or_event_1615_27_1_end;
        gimmickmovingpillar1_1531_instances.empty_selection();
        enemysentinel_1620_instances.empty_selection();
        if (or_temp_result_1615_27_0 || or_temp_result_1615_27_1) {
            enemysentinel_1620_instances.restore_selection();
        }
        if (or_temp_result_1615_27_0) {
            gimmickmovingpillar1_1531_instances.restore_selection();
        }
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, 1);
        }
    }
    or_final_or_event_1615_27_1_end: ;
}
void Frames::event_func_6226()
{
    // event 1616_27
    {
        if (!(group_main_engine_1)) goto event_1616_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1616_27_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemysentinel_1620_instances, qualifier_19)) goto event_1616_27_end;
        FrameObject * single_instance_1616_27_0; single_instance_1616_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1616_27_0 == NULL)
                    single_instance_1616_27_0 = new_obj;
            }
        }
        if (single_instance_1616_27_0 == NULL) {
            single_instance_1616_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1616_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1616_27_0))->set_direction(1);
        FrameObject * single_instance_1616_27_1; single_instance_1616_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_27_1 == NULL)
                    single_instance_1616_27_1 = new_obj;
            }
        }
        if (single_instance_1616_27_1 == NULL) {
            single_instance_1616_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1616_27_1->destroy();
        }
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1616_27_2; single_instance_1616_27_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_27_2 == NULL)
                    single_instance_1616_27_2 = new_obj;
            }
        }
        if (single_instance_1616_27_2 == NULL) {
            single_instance_1616_27_2 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1616_27_2->destroy();
        }
        FrameObject * single_instance_1616_27_3; single_instance_1616_27_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_27_3 == NULL)
                    single_instance_1616_27_3 = new_obj;
            }
        }
        if (single_instance_1616_27_3 == NULL) {
            single_instance_1616_27_3 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1616_27_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1616_27_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1616_27_2))->move_back();
        ((Active*)((Active*)single_instance_1616_27_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (1620, 2): 'enemysentinel_1620_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1616_27_end: ;
}
void Frames::event_func_6227()
{
    // event 1617_27
    {
        if (!(group_main_engine_1)) goto event_1617_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1617_27_end;
        FrameObject * single_instance_1617_27_0; single_instance_1617_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1617_27_0 == NULL)
                    single_instance_1617_27_0 = new_obj;
            }
        }
        if (single_instance_1617_27_0 == NULL) {
            single_instance_1617_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1617_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1617_27_0))->set_direction(1);
        FrameObject * single_instance_1617_27_1; single_instance_1617_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1617_27_1 == NULL)
                    single_instance_1617_27_1 = new_obj;
            }
        }
        if (single_instance_1617_27_1 == NULL) {
            single_instance_1617_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1617_27_1->destroy();
        }
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1620, 2): 'enemysentinel_1620_instances'}
    }
    event_1617_27_end: ;
}
void Frames::event_func_6228()
{
    // event 1618_27
    bool or_result_1618_27 = false;
    bool or_temp_result_1618_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_27_0_end;
        enemysentinel_1620_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemysentinel_1620_instances, qualifier_7)) goto or_event_1618_27_0_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1618_27_0_end;
        or_result_1618_27 = true;
        or_temp_result_1618_27_0 = true;
    }
    or_event_1618_27_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysentinel_1620_instances.clear_saved_selection();
    if (or_temp_result_1618_27_0) {
        qualifier_7.save_selection();
        enemysentinel_1620_instances.save_selection();
    }
    // event 1618_27
    bool or_temp_result_1618_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1618_27_1_end;
        enemysentinel_1620_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemysentinel_1620_instances, qualifier_8)) goto or_event_1618_27_1_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto or_event_1618_27_1_end;
        or_result_1618_27 = true;
        or_temp_result_1618_27_1 = true;
        or_event_1618_27_1_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1618_27_1) {
            enemysentinel_1620_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1618_27) goto or_final_or_event_1618_27_1_end;
        qualifier_8.empty_selection();
        enemysentinel_1620_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1618_27_0 || or_temp_result_1618_27_1) {
            enemysentinel_1620_instances.restore_selection();
        }
        if (or_temp_result_1618_27_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1618_27_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1618_27_0; single_instance_1618_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1618_27_0 == NULL)
                    single_instance_1618_27_0 = new_obj;
            }
        }
        if (single_instance_1618_27_0 == NULL) {
            single_instance_1618_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1618_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1618_27_0))->set_direction(1);
        FrameObject * single_instance_1618_27_1; single_instance_1618_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_27_1 == NULL)
                    single_instance_1618_27_1 = new_obj;
            }
        }
        if (single_instance_1618_27_1 == NULL) {
            single_instance_1618_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1618_27_1->destroy();
        }
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (578, 2): 'hazardspikesright_578_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (2626, 2): 'levelicebarrier_2581_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1620, 2): 'enemysentinel_1620_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1618_27_1_end: ;
}
void Frames::event_func_6229()
{
    // event 1620_27
    {
        if (!(group_main_engine_1)) goto event_1620_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1620_27_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1620_27_end: ;
}
void Frames::event_func_6230()
{
    // event 1638_27
    bool or_result_1638_27 = false;
    bool or_temp_result_1638_27_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1638_27_0_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1638_27_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_7)) goto or_event_1638_27_0_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1638_27_0_end;
        or_result_1638_27 = true;
        or_temp_result_1638_27_0 = true;
    }
    or_event_1638_27_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirespitter_1509_instances.clear_saved_selection();
    if (or_temp_result_1638_27_0) {
        qualifier_7.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1638_27
    bool or_temp_result_1638_27_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1638_27_1_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1638_27_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_8)) goto or_event_1638_27_1_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1638_27_1_end;
        or_result_1638_27 = true;
        or_temp_result_1638_27_1 = true;
    }
    or_event_1638_27_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1638_27_1) {
        qualifier_8.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1638_27
    bool or_temp_result_1638_27_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1638_27_2_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1638_27_2_end;
        or_result_1638_27 = true;
        or_temp_result_1638_27_2 = true;
        or_event_1638_27_2_end: ;
        if (or_temp_result_1638_27_2) {
            enemyfirespitter_1509_instances.save_selection();
        }
        if (!or_result_1638_27) goto or_final_or_event_1638_27_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyfirespitter_1509_instances.empty_selection();
        if (or_temp_result_1638_27_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1638_27_0 || or_temp_result_1638_27_1 || or_temp_result_1638_27_2) {
            enemyfirespitter_1509_instances.restore_selection();
        }
        if (or_temp_result_1638_27_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1638_27_0; single_instance_1638_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1638_27_0 == NULL)
                    single_instance_1638_27_0 = new_obj;
            }
        }
        if (single_instance_1638_27_0 == NULL) {
            single_instance_1638_27_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1638_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1638_27_0))->set_direction(3);
        FrameObject * single_instance_1638_27_1; single_instance_1638_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1638_27_1 == NULL)
                    single_instance_1638_27_1 = new_obj;
            }
        }
        if (single_instance_1638_27_1 == NULL) {
            single_instance_1638_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1638_27_1->destroy();
        }
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_27();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1509, 2): 'enemyfirespitter_1509_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1638_27_2_end: ;
}
void Frames::event_func_6231()
{
    // event 1641_27
    {
        if (!(group_main_engine_1)) goto event_1641_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(gatewayfront2_1633_instances))->get_x()))) goto event_1641_27_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1641_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_off(0))) goto event_1641_27_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(gatewayfront2_1633_instances))->get_x());
        ((Active*)get_instance(gatewayfront2_1633_instances))->move_front();
        ((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(gatewayfront_1635_instances))->move_front();
        media.play_id(SOUND_DRAG2_62, -1, 0);
        ((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1641_27_end: ;
}
void Frames::event_func_6232()
{
    // event 1642_27
    {
        if (!(group_main_engine_1)) goto event_1642_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_on(0))) goto event_1642_27_end;
        ((Active*)get_instance(gatewayfront2_1633_instances))->set_y(get_max(((Active*)get_instance(gatewayfront2_1633_instances))->get_y()-2, ((Active*)get_instance(gatewayfront_1635_instances))->get_y()));
    }
    event_1642_27_end: ;
}
void Frames::event_func_6233()
{
    // event 1643_27
    {
        if (!(group_main_engine_1)) goto event_1643_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_on(0))) goto event_1643_27_end;
        if (!((((Active*)get_instance(gatewayfront2_1633_instances))->get_y()) <= (((Active*)get_instance(gatewayfront_1635_instances))->get_y()))) goto event_1643_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_on(1))) goto event_1643_27_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.stop_sample(SOUND_DRAG2_62);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.disable(1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1643_27_end: ;
}
void Frames::event_func_6234()
{
    // event 1644_27
    {
        if (!(group_main_engine_1)) goto event_1644_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_on(0))) goto event_1644_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_off(1))) goto event_1644_27_end;
        if (!((((Active*)get_instance(gatewayfront2_1633_instances))->get_y()) <= (((Active*)get_instance(gatewayfront_1635_instances))->get_y()))) goto event_1644_27_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1644_27_end: ;
}
void Frames::event_func_6235()
{
    // event 1645_27
    {
        if (!(group_main_engine_1)) goto event_1645_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_on(0))) goto event_1645_27_end;
        if (!(((Active*)get_instance(gatewayfront2_1633_instances))->alterables->flags.is_off(1))) goto event_1645_27_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1645_27_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1645_27_end: ;
}
void Frames::event_func_6236()
{
    // event 1656_27
    {
        if (!(group_main_engine_1)) goto event_1656_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4330))) goto event_1656_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (5330))) goto event_1656_27_end;
        if (!((global_values->get(4)) < (2))) goto event_1656_27_end;
        global_values->set(4, 2);
        global_values->set(5, 4330);
        global_values->set(6, 830);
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
    event_1656_27_end: ;
}
void Frames::event_func_6237()
{
    // event 1658_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1658_27_end;
        ((Active*)get_instance(effectwarning_1189_instances))->set_visible(false);
    }
    event_1658_27_end: ;
}
void Frames::event_func_6238()
{
    // event 1659_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1659_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-250)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-30))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1659_27_end;
        ((Active*)get_instance(effectwarning_1189_instances))->set_x(get_max(frame_left()+20, get_min(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), frame_right()-20)));
        ((Active*)get_instance(effectwarning_1189_instances))->set_y(get_max(frame_top()+20, get_min(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y(), frame_bottom()-20)));
        ((Active*)get_instance(effectwarning_1189_instances))->set_visible(true);
    }
    event_1659_27_end: ;
}
void Frames::event_func_6239()
{
    // event 1660_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1660_27_end;
        minibossgansekicap_1615_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1615_instances.has_selection()) goto event_1660_27_end;
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1660_27_end: ;
}
void Frames::event_func_6240()
{
    // event 1661_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1661_27_end;
        minibossgansekicap_1615_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1615_instances.has_selection()) goto event_1661_27_end;
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1661_27_end: ;
}
void Frames::event_func_6241()
{
    // event 1664_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1664_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1664_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 9);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1664_27_end: ;
}
void Frames::event_func_6242()
{
    // event 1665_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1665_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1665_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1665_27_end: ;
}
void Frames::event_func_6243()
{
    // event 1666_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1666_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1666_27_end;
        if (test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1)) goto event_1666_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25, 15));
        }
    }
    event_1666_27_end: ;
}
void Frames::event_func_6244()
{
    // event 1667_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1667_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1667_27_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)))) goto event_1667_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1667_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        {
            loop_bossganseki_floor_running = true;
            int times = int(4);
            loop_bossganseki_floor_index = 0;
            while (loop_bossganseki_floor_index < times) {
                loop_bossganseki_floor_27();
                if (!loop_bossganseki_floor_running) break;
                loop_bossganseki_floor_index++;
            }
        }
        // {}
        // {(1614, 2): 'minibossganseki_1614_instances'}
    }
    event_1667_27_end: ;
}
void Frames::event_func_6245()
{
    // event 1668_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1668_27_end;
        if (!(test_obstacle(((Active*)get_instance(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_instance(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)))) goto event_1668_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1668_27_end: ;
}
void Frames::event_func_6246()
{
    // event 1669_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1669_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-5))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1669_27_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1))) goto event_1669_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.2, -5));
        }
    }
    event_1669_27_end: ;
}
void Frames::event_func_6247()
{
    // event 1670_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1670_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1670_27_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1))) goto event_1670_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.2, 5));
        }
    }
    event_1670_27_end: ;
}
void Frames::event_func_6248()
{
    // event 1671_27
    bool or_result_1671_27 = false;
    bool or_temp_result_1671_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1671_27_0_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1671_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y()+16))) goto or_event_1671_27_0_end;
        or_result_1671_27 = true;
        or_temp_result_1671_27_0 = true;
    }
    or_event_1671_27_0_end: ;
    minibossganseki_1614_instances.clear_saved_selection();
    if (or_temp_result_1671_27_0) {
        minibossganseki_1614_instances.save_selection();
    }
    // event 1671_27
    bool or_temp_result_1671_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1671_27_1_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1671_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y()+16))) goto or_event_1671_27_1_end;
        or_result_1671_27 = true;
        or_temp_result_1671_27_1 = true;
        or_event_1671_27_1_end: ;
        if (or_temp_result_1671_27_1) {
            minibossganseki_1614_instances.save_selection();
        }
        if (!or_result_1671_27) goto or_final_or_event_1671_27_1_end;
        minibossganseki_1614_instances.empty_selection();
        if (or_temp_result_1671_27_0 || or_temp_result_1671_27_1) {
            minibossganseki_1614_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+get_abs(((Active*)get_single(minibossganseki_1614_instances, it.current_index, default_active_instance))->alterables->values.get(4)*0.5), 5));
        }
    }
    or_final_or_event_1671_27_1_end: ;
}
void Frames::event_func_6249()
{
    // event 1672_27
    bool or_result_1672_27 = false;
    bool or_temp_result_1672_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1672_27_0_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1672_27_0_end;
        if (test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1)) goto or_event_1672_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y()+16))) goto or_event_1672_27_0_end;
        or_result_1672_27 = true;
        or_temp_result_1672_27_0 = true;
    }
    or_event_1672_27_0_end: ;
    minibossganseki_1614_instances.clear_saved_selection();
    if (or_temp_result_1672_27_0) {
        minibossganseki_1614_instances.save_selection();
    }
    // event 1672_27
    bool or_temp_result_1672_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1672_27_1_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1672_27_1_end;
        if (test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1)) goto or_event_1672_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y()+16))) goto or_event_1672_27_1_end;
        or_result_1672_27 = true;
        or_temp_result_1672_27_1 = true;
        or_event_1672_27_1_end: ;
        if (or_temp_result_1672_27_1) {
            minibossganseki_1614_instances.save_selection();
        }
        if (!or_result_1672_27) goto or_final_or_event_1672_27_1_end;
        minibossganseki_1614_instances.empty_selection();
        if (or_temp_result_1672_27_0 || or_temp_result_1672_27_1) {
            minibossganseki_1614_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(15, 1);
        }
    }
    or_final_or_event_1672_27_1_end: ;
}
void Frames::event_func_6250()
{
    // event 1673_27
    bool or_result_1673_27 = false;
    bool or_temp_result_1673_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1673_27_0_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1673_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1))) goto or_event_1673_27_0_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y()+16))) goto or_event_1673_27_0_end;
        or_result_1673_27 = true;
        or_temp_result_1673_27_0 = true;
    }
    or_event_1673_27_0_end: ;
    minibossganseki_1614_instances.clear_saved_selection();
    if (or_temp_result_1673_27_0) {
        minibossganseki_1614_instances.save_selection();
    }
    // event 1673_27
    bool or_temp_result_1673_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1673_27_1_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1673_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(3)+1))) goto or_event_1673_27_1_end;
        if (!(test_obstacle(((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(minibossganseki_1614_instances, default_active_instance))->get_y()+16))) goto or_event_1673_27_1_end;
        or_result_1673_27 = true;
        or_temp_result_1673_27_1 = true;
        or_event_1673_27_1_end: ;
        if (or_temp_result_1673_27_1) {
            minibossganseki_1614_instances.save_selection();
        }
        if (!or_result_1673_27) goto or_final_or_event_1673_27_1_end;
        minibossganseki_1614_instances.empty_selection();
        if (or_temp_result_1673_27_0 || or_temp_result_1673_27_1) {
            minibossganseki_1614_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(-2, get_min(0-((Active*)*it)->alterables->values.get(4), 2)));
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(5, -3);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.add(15, 1);
        }
    }
    or_final_or_event_1673_27_1_end: ;
}
void Frames::event_func_6251()
{
    // event 1674_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1674_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1674_27_end;
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(minibossganseki_1614_instances, yellowspringright_452_instances)) goto event_1674_27_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    event_1674_27_end: ;
}
void Frames::event_func_6252()
{
    // event 1675_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1675_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1675_27_end;
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(minibossganseki_1614_instances, yellowspringright_452_instances)) goto event_1675_27_end;
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_1675_27_end: ;
}
void Frames::event_func_6253()
{
    // event 1676_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1676_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1676_27_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(minibossganseki_1614_instances, yellowspringup_451_instances)) goto event_1676_27_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    event_1676_27_end: ;
}
void Frames::event_func_6254()
{
    // event 1677_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1677_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1677_27_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(minibossganseki_1614_instances, yellowspringup_451_instances)) goto event_1677_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -10);
        }
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        FrameObject * single_instance_1677_27_0; single_instance_1677_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_27_0 == NULL)
                    single_instance_1677_27_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1677_27_0 == NULL) {
            single_instance_1677_27_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1677_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1677_27_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
    }
    event_1677_27_end: ;
}
void Frames::event_func_6255()
{
    // event 1678_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1678_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1678_27_end;
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(minibossganseki_1614_instances, breakableruins_1308_instances)) goto event_1678_27_end;
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(minibossganseki_1614_instances, it.current_index, default_active_instance))->alterables->values.get(4)*1.5), 3)*((Active*)get_single(minibossganseki_1614_instances, it.current_index, default_active_instance))->alterables->values.get(9), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(minibossganseki_1614_instances, it.current_index, default_active_instance))->alterables->values.get(5)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(10, 4);
        }
    }
    event_1678_27_end: ;
}
void Frames::event_func_6256()
{
    // event 1679_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1679_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1679_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_1679_27_end: ;
}
void Frames::event_func_6257()
{
    // event 1680_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1680_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1680_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1680_27_end: ;
}
void Frames::event_func_6258()
{
    // event 1683_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1683_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1683_27_end: ;
}
void Frames::event_func_6259()
{
    // event 1684_27
    bool or_result_1684_27 = false;
    bool or_temp_result_1684_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1684_27_0_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1684_27_0_end;
        or_result_1684_27 = true;
        or_temp_result_1684_27_0 = true;
    }
    or_event_1684_27_0_end: ;
    minibossganseki_1614_instances.clear_saved_selection();
    if (or_temp_result_1684_27_0) {
        minibossganseki_1614_instances.save_selection();
    }
    // event 1684_27
    bool or_temp_result_1684_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1684_27_1_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1684_27_1_end;
        or_result_1684_27 = true;
        or_temp_result_1684_27_1 = true;
        or_event_1684_27_1_end: ;
        if (or_temp_result_1684_27_1) {
            minibossganseki_1614_instances.save_selection();
        }
        if (!or_result_1684_27) goto or_final_or_event_1684_27_1_end;
        minibossganseki_1614_instances.empty_selection();
        if (or_temp_result_1684_27_0 || or_temp_result_1684_27_1) {
            minibossganseki_1614_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    or_final_or_event_1684_27_1_end: ;
}
void Frames::event_func_6260()
{
    // event 1685_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1685_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1685_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 0));
        }
    }
    event_1685_27_end: ;
}
void Frames::event_func_6261()
{
    // event 1686_27
    bool or_result_1686_27 = false;
    bool or_temp_result_1686_27_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1686_27_0_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1686_27_0_end;
        or_result_1686_27 = true;
        or_temp_result_1686_27_0 = true;
    }
    or_event_1686_27_0_end: ;
    minibossganseki_1614_instances.clear_saved_selection();
    if (or_temp_result_1686_27_0) {
        minibossganseki_1614_instances.save_selection();
    }
    // event 1686_27
    bool or_temp_result_1686_27_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto or_event_1686_27_1_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto or_event_1686_27_1_end;
        or_result_1686_27 = true;
        or_temp_result_1686_27_1 = true;
        or_event_1686_27_1_end: ;
        if (or_temp_result_1686_27_1) {
            minibossganseki_1614_instances.save_selection();
        }
        if (!or_result_1686_27) goto or_final_or_event_1686_27_1_end;
        minibossganseki_1614_instances.empty_selection();
        if (or_temp_result_1686_27_0 || or_temp_result_1686_27_1) {
            minibossganseki_1614_instances.restore_selection();
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(sin_deg(get_max(0, ((Active*)*it)->alterables->values.get(13)))*-48, -24));
            ((Active*)*it)->alterables->values.set(13, get_min(((Active*)*it)->alterables->values.get(13)+3, 180));
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    or_final_or_event_1686_27_1_end: ;
}
void Frames::event_func_6262()
{
    // event 1687_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1687_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (90))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1687_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1687_27_end: ;
}
void Frames::event_func_6263()
{
    // event 1688_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1688_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1688_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1688_27_end: ;
}
void Frames::event_func_6264()
{
    // event 1689_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1689_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (180))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1689_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(14, 1);
        }
    }
    event_1689_27_end: ;
}
void Frames::event_func_6265()
{
    // event 1690_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1690_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1690_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.4, 9));
        }
    }
    event_1690_27_end: ;
}
void Frames::event_func_6266()
{
    // event 1691_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1691_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (9))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1691_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1691_27_end: ;
}
void Frames::event_func_6267()
{
    // event 1692_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1692_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1692_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(2, 200);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, get_max(((Active*)*it)->alterables->values.get(13), 91));
        }
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1692_27_end: ;
}
void Frames::event_func_6268()
{
    // event 1693_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1693_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1693_27_end;
        if (not_always_1693_27 > loop_count) {
            not_always_1693_27 = loop_count + 2;
            goto event_1693_27_end;
        }
        not_always_1693_27 = loop_count + 2;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1693_27_end: ;
}
void Frames::event_func_6269()
{
    // event 1694_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1694_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1694_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1694_27_end: ;
}
void Frames::event_func_6270()
{
    // event 1695_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1695_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1695_27_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1695_27_end;
        FrameObject * single_instance_1695_27_0; single_instance_1695_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossganseki_1614_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1695_27_0 == NULL)
                    single_instance_1695_27_0 = new_obj;
            }
        }
        if (single_instance_1695_27_0 == NULL) {
            single_instance_1695_27_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1695_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1695_27_0))->set_x(((Active*)single_instance_1695_27_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1695_27_0))->set_y(((Active*)single_instance_1695_27_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1695_27_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1695_27_1_end;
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
        dynamic_1695_27_1_end: ;
        // {}
        // {(1614, 2): 'minibossganseki_1614_instances'}
    }
    event_1695_27_end: ;
}
void Frames::event_func_6271()
{
    // event 1696_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1696_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (15))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1696_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
    }
    event_1696_27_end: ;
}
void Frames::event_func_6272()
{
    // event 1697_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1697_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (16))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1697_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
    }
    event_1697_27_end: ;
}
void Frames::event_func_6273()
{
    // event 1698_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1698_27_end;
        minibossgansekicap_1615_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1615_instances.has_selection()) goto event_1698_27_end;
        FrameObject * single_instance_1698_27_0; single_instance_1698_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekicap_1615_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1554(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1698_27_0 == NULL)
                    single_instance_1698_27_0 = new_obj;
            }
        }
        if (single_instance_1698_27_0 == NULL) {
            single_instance_1698_27_0 = add_object(create_minibossgansekidebris_1554(0, 0), 0);
            single_instance_1698_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1698_27_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1698_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1698_27_0))->get_movement()->set_speed(((Active*)single_instance_1698_27_0)->get_movement()->get_speed()-10+randrange_event(15));
        ((Active*)((Active*)single_instance_1698_27_0))->set_direction(12);
    }
    event_1698_27_end: ;
}
void Frames::event_func_6274()
{
    // event 1699_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1699_27_end;
        minibossgansekicap_1615_instances.clear_selection();
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekicap_1615_instances.has_selection()) goto event_1699_27_end;
        for (ObjectIterator it(minibossgansekicap_1615_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1699_27_0; single_instance_1699_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekicap_1615_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1554(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1699_27_0 == NULL)
                    single_instance_1699_27_0 = new_obj;
            }
        }
        if (single_instance_1699_27_0 == NULL) {
            single_instance_1699_27_0 = add_object(create_minibossgansekidebris_1554(0, 0), 0);
            single_instance_1699_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1699_27_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1699_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1699_27_0))->get_movement()->set_speed(((Active*)single_instance_1699_27_0)->get_movement()->get_speed()-10+randrange_event(15));
        ((Active*)((Active*)single_instance_1699_27_0))->set_direction(4);
    }
    event_1699_27_end: ;
}
void Frames::event_func_6275()
{
    // event 1700_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1700_27_end;
        minibossgansekispike1_1616_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike1_1616_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike1_1616_instances.has_selection()) goto event_1700_27_end;
        for (ObjectIterator it(minibossgansekispike1_1616_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1700_27_0; single_instance_1700_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike1_1616_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1554(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1700_27_0 == NULL)
                    single_instance_1700_27_0 = new_obj;
            }
        }
        if (single_instance_1700_27_0 == NULL) {
            single_instance_1700_27_0 = add_object(create_minibossgansekidebris_1554(0, 0), 0);
            single_instance_1700_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1700_27_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1700_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1700_27_0))->get_movement()->set_speed(((Active*)single_instance_1700_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1700_27_end: ;
}
void Frames::event_func_6276()
{
    // event 1701_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1701_27_end;
        minibossgansekispike2_1617_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike2_1617_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike2_1617_instances.has_selection()) goto event_1701_27_end;
        for (ObjectIterator it(minibossgansekispike2_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1701_27_0; single_instance_1701_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike2_1617_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1554(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1701_27_0 == NULL)
                    single_instance_1701_27_0 = new_obj;
            }
        }
        if (single_instance_1701_27_0 == NULL) {
            single_instance_1701_27_0 = add_object(create_minibossgansekidebris_1554(0, 0), 0);
            single_instance_1701_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1701_27_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1701_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1701_27_0))->get_movement()->set_speed(((Active*)single_instance_1701_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1701_27_end: ;
}
void Frames::event_func_6277()
{
    // event 1702_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1702_27_end;
        minibossgansekispike3_1618_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike3_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike3_1618_instances.has_selection()) goto event_1702_27_end;
        for (ObjectIterator it(minibossgansekispike3_1618_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1702_27_0; single_instance_1702_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike3_1618_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1554(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1702_27_0 == NULL)
                    single_instance_1702_27_0 = new_obj;
            }
        }
        if (single_instance_1702_27_0 == NULL) {
            single_instance_1702_27_0 = add_object(create_minibossgansekidebris_1554(0, 0), 0);
            single_instance_1702_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1702_27_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1702_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1702_27_0))->get_movement()->set_speed(((Active*)single_instance_1702_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1702_27_end: ;
}
void Frames::event_func_6278()
{
    // event 1703_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1703_27_end;
        minibossgansekispike4_1619_instances.clear_selection();
        for (ObjectIterator it(minibossgansekispike4_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgansekispike4_1619_instances.has_selection()) goto event_1703_27_end;
        for (ObjectIterator it(minibossgansekispike4_1619_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1703_27_0; single_instance_1703_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgansekispike4_1619_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossgansekidebris_1554(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1703_27_0 == NULL)
                    single_instance_1703_27_0 = new_obj;
            }
        }
        if (single_instance_1703_27_0 == NULL) {
            single_instance_1703_27_0 = add_object(create_minibossgansekidebris_1554(0, 0), 0);
            single_instance_1703_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1703_27_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1703_27_0))->stop_animation();
        ((Active*)((Active*)single_instance_1703_27_0))->get_movement()->set_speed(((Active*)single_instance_1703_27_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1703_27_end: ;
}
void Frames::event_func_6279()
{
    // event 1704_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1704_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (2))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1704_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1704_27_0; single_instance_1704_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossganseki_1614_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1704_27_0 == NULL)
                    single_instance_1704_27_0 = new_obj;
            }
        }
        if (single_instance_1704_27_0 == NULL) {
            single_instance_1704_27_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1704_27_0->destroy();
        }
        FrameObject * single_instance_1704_27_1; single_instance_1704_27_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossganseki_1614_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1704_27_1 == NULL)
                    single_instance_1704_27_1 = new_obj;
            }
        }
        if (single_instance_1704_27_1 == NULL) {
            single_instance_1704_27_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1704_27_1->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1704_27_end: ;
}
void Frames::event_func_6280()
{
    // event 1705_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1705_27_end;
        minibossgansekidebris_1554_instances.clear_selection();
        for (ObjectIterator it(minibossgansekidebris_1554_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!minibossgansekidebris_1554_instances.has_selection()) goto event_1705_27_end;
        for (ObjectIterator it(minibossgansekidebris_1554_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1705_27_end: ;
}
void Frames::event_func_6281()
{
    // event 1706_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1706_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5920))) goto event_1706_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1630))) goto event_1706_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4000))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1706_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 5700);
            ((Active*)*it)->alterables->values.set(7, 2012);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(15, 0);
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    event_1706_27_end: ;
}
