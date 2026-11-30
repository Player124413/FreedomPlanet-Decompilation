#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2014()
{
    // event 664_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_664_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (44))) goto event_664_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) >= (90))) goto event_664_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) <= (270))) goto event_664_13_end;
        {
            if (loops == NULL) goto dynamic_664_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_664_13_0_end;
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
        dynamic_664_13_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 44);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, get_max(((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14), 1));
    }
    event_664_13_end: ;
}
void Frames::event_func_2015()
{
    // event 665_13
    bool or_result_665_13 = false;
    bool or_temp_result_665_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_665_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_665_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_665_13_0_end;
        or_result_665_13 = true;
        or_temp_result_665_13_0 = true;
    }
    or_event_665_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_665_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 665_13
    bool or_temp_result_665_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_665_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_665_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_665_13_1_end;
        or_result_665_13 = true;
        or_temp_result_665_13_1 = true;
        or_event_665_13_1_end: ;
        if (or_temp_result_665_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_665_13) goto or_final_or_event_665_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_665_13_0 || or_temp_result_665_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_665_13_0 || or_temp_result_665_13_1) {
            playerothers_131_instances.restore_selection();
        }
        SavedSelection extra_playermovementvalues_257_instances(playermovementvalues_257_instances);
        SavedSelection extra_playerothers_131_instances(playerothers_131_instances);
        // Problem objs: set([(257, 2), (221, 2)])
        {
            if (loops == NULL) goto dynamic_665_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_665_13_0_end;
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
        dynamic_665_13_0_end: ;
        // {(257, 2): 'extra_playermovementvalues_257_instances', (221, 2): 'extra_playerothers_131_instances'}
        // {(257, 2): 'extra_playermovementvalues_257_instances', (221, 2): 'extra_playerothers_131_instances'}
        for (SavedIterator it(extra_playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 44);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_max(((Active*)*it)->alterables->values.get(14), 1));
        }
        for (SavedIterator it(extra_playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(-5, ((Active*)*it)->alterables->values.get(6)));
        }
    }
    or_final_or_event_665_13_1_end: ;
}
void Frames::event_func_2016()
{
    // event 666_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_666_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (3))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_666_13_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_666_13_end: ;
}
void Frames::event_func_2017()
{
    // event 667_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_667_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_667_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_667_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_667_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.5, 0));
    }
    event_667_13_end: ;
}
void Frames::event_func_2018()
{
    // event 668_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_668_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_668_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_668_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_668_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-0.5, 0));
    }
    event_668_13_end: ;
}
void Frames::event_func_2019()
{
    // event 669_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_669_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_669_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_669_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -3));
    }
    event_669_13_end: ;
}
void Frames::event_func_2020()
{
    // event 670_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_670_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_670_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_670_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 3));
    }
    event_670_13_end: ;
}
void Frames::event_func_2021()
{
    // event 671_13
    bool or_result_671_13 = false;
    bool or_temp_result_671_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_671_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_671_13_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_671_13_0_end;
        or_result_671_13 = true;
        or_temp_result_671_13_0 = true;
    }
    or_event_671_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    guienergy_132_instances.clear_saved_selection();
    if (or_temp_result_671_13_0) {
        playerskinspade_436_instances.save_selection();
        guienergy_132_instances.save_selection();
    }
    // event 671_13
    bool or_temp_result_671_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_671_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_671_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_671_13_1_end;
        or_result_671_13 = true;
        or_temp_result_671_13_1 = true;
        or_event_671_13_1_end: ;
        if (or_temp_result_671_13_1) {
            playerskinspade_436_instances.save_selection();
            guienergy_132_instances.save_selection();
        }
        if (!or_result_671_13) goto or_final_or_event_671_13_1_end;
        guienergy_132_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_671_13_0 || or_temp_result_671_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_671_13_0 || or_temp_result_671_13_1) {
            guienergy_132_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_671_13_0; single_instance_671_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_671_13_0 == NULL)
                    single_instance_671_13_0 = new_obj;
            }
        }
        if (single_instance_671_13_0 == NULL) {
            single_instance_671_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_671_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_671_13_0))->alterables->values.set(0, ((Active*)single_instance_671_13_0)->get_x());
        ((Active*)((Active*)single_instance_671_13_0))->alterables->values.set(1, ((Active*)single_instance_671_13_0)->get_y());
        ((Active*)((Active*)single_instance_671_13_0))->alterables->values.set(2, 8*((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_671_13_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_671_13_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_671_13_0))->alterables->values.set(6, 1);
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.25);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    or_final_or_event_671_13_1_end: ;
}
void Frames::event_func_2022()
{
    // event 672_13
    bool or_result_672_13 = false;
    bool or_temp_result_672_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_672_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_672_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_672_13_0_end;
        or_result_672_13 = true;
        or_temp_result_672_13_0 = true;
    }
    or_event_672_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_672_13_0) {
        playerskinspade_436_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 672_13
    bool or_temp_result_672_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_672_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_672_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_672_13_1_end;
        or_result_672_13 = true;
        or_temp_result_672_13_1 = true;
        or_event_672_13_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_672_13_1) {
            playerskinspade_436_instances.save_selection();
            guienergy_132_instances.save_selection();
        }
        if (!or_result_672_13) goto or_final_or_event_672_13_1_end;
        guienergy_132_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_672_13_0 || or_temp_result_672_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_672_13_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_672_13_1) {
            guienergy_132_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_672_13_1_end: ;
}
void Frames::event_func_2023()
{
    // event 673_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_673_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_673_13_end;
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_673_13_end;
            group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    
        media.unlock(10-1);
        media.unlock(11-1);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
    }
    event_673_13_end: ;
}
void Frames::event_func_2024()
{
    // event 674_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_674_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_674_13_end;
        if (group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto event_674_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = true;
        }
        media.lock(10-1);
        media.lock(11-1);
        media.play_id(SOUND_CAROL_BIKEIDLE_2_159, 10-1, 0);
        media.play_id(SOUND_CAROL_BIKEMOVE2_160, 11-1, 0);
    }
    event_674_13_end: ;
}
void Frames::event_func_2025()
{
    // event 675_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_675_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_675_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
    }
    event_675_13_end: ;
}
void Frames::event_func_2026()
{
    // event 676_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_676_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_676_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, 1);
        }
    }
    event_676_13_end: ;
}
void Frames::event_func_2027()
{
    // event 677_13
    bool or_result_677_13 = false;
    bool or_temp_result_677_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto or_event_677_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_677_13_0_end;
        if (not_always_677_13 > loop_count) {
            not_always_677_13 = loop_count + 2;
            goto or_event_677_13_0_end;
        }
        not_always_677_13 = loop_count + 2;
        or_result_677_13 = true;
        or_temp_result_677_13_0 = true;
    }
    or_event_677_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_677_13_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 677_13
    bool or_temp_result_677_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto or_event_677_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_677_13_1_end;
        if (not_always_677_13 > loop_count) {
            not_always_677_13 = loop_count + 2;
            goto or_event_677_13_1_end;
        }
        not_always_677_13 = loop_count + 2;
        or_result_677_13 = true;
        or_temp_result_677_13_1 = true;
        or_event_677_13_1_end: ;
        if (or_temp_result_677_13_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_677_13) goto or_final_or_event_677_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_677_13_0 || or_temp_result_677_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_677_13_1_end: ;
}
void Frames::event_func_2028()
{
    // event 678_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_678_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_678_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_678_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_678_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_678_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 12);
    }
    event_678_13_end: ;
}
void Frames::event_func_2029()
{
    // event 679_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_679_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_679_13_end;
        if (!check_not_overlap(objectbike_339_instances, playersensorbottombig_414_instances)) goto event_679_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_679_13_end: ;
}
void Frames::event_func_2030()
{
    // event 680_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (47))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_680_13_end;
        playersensorbottombig_414_instances.clear_selection();
        objectbike_339_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectbike_339_instances)) goto event_680_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_680_13_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(objectbike_339_instances, default_active_instance))->get_x()-24))) goto event_680_13_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(objectbike_339_instances, default_active_instance))->get_x()+24))) goto event_680_13_end;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, ((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(23, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_angle());
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_angle());
        global_values->set(1, 3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 12);
    }
    event_680_13_end: ;
}
void Frames::event_func_2031()
{
    // event 681_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_681_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_681_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_681_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_681_13_0; single_instance_681_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_681_13_0 == NULL)
                    single_instance_681_13_0 = new_obj;
            }
        }
        if (single_instance_681_13_0 == NULL) {
            single_instance_681_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_681_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_681_13_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_681_13_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_681_13_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_681_13_0))->alterables->flags.enable(1);
    }
    event_681_13_end: ;
}
void Frames::event_func_2032()
{
    // event 682_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_682_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_682_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (9))) goto event_682_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (10))) goto event_682_13_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_682_13_0; single_instance_682_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_682_13_0 == NULL)
                    single_instance_682_13_0 = new_obj;
            }
        }
        if (single_instance_682_13_0 == NULL) {
            single_instance_682_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_682_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_682_13_0))->alterables->flags.enable(6);
    }
    event_682_13_end: ;
}
void Frames::event_func_2033()
{
    // event 684_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_684_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_684_13_end;
        FrameObject * single_instance_684_13_0; single_instance_684_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_684_13_0 == NULL)
                    single_instance_684_13_0 = new_obj;
            }
        }
        if (single_instance_684_13_0 == NULL) {
            single_instance_684_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_684_13_0->destroy();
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
                loop_spawndebris_13();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_684_13_end: ;
}
void Frames::event_func_2034()
{
    // event 686_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_686_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_686_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_686_13_end: ;
}
void Frames::event_func_2035()
{
    // event 687_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_687_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (11))) goto event_687_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (47))) goto event_687_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_687_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))));
        }
    }
    event_687_13_end: ;
}
void Frames::event_func_2036()
{
    // event 688_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_688_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (11))) goto event_688_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (47))) goto event_688_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_688_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))));
        }
    }
    event_688_13_end: ;
}
void Frames::event_func_2037()
{
    // event 689_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_689_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_689_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 8)))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_689_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.1, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 8)));
        }
    }
    event_689_13_end: ;
}
void Frames::event_func_2038()
{
    // event 690_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_690_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_690_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 8)))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_690_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 8)));
        }
    }
    event_690_13_end: ;
}
void Frames::event_func_2039()
{
    // event 691_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_691_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (47))) goto event_691_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_691_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))));
        }
    }
    event_691_13_end: ;
}
void Frames::event_func_2040()
{
    // event 692_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (47))) goto event_692_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_692_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))));
        }
    }
    event_692_13_end: ;
}
void Frames::event_func_2041()
{
    // event 693_13
    bool or_result_693_13 = false;
    bool or_temp_result_693_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_693_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_693_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_693_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_693_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_693_13_0_end;
        or_result_693_13 = true;
        or_temp_result_693_13_0 = true;
    }
    or_event_693_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_693_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 693_13
    bool or_temp_result_693_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_693_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_693_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_693_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_693_13_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_693_13_1_end;
        or_result_693_13 = true;
        or_temp_result_693_13_1 = true;
        or_event_693_13_1_end: ;
        if (or_temp_result_693_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskincarolbike_399_instances.save_selection();
        }
        if (!or_result_693_13) goto or_final_or_event_693_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_693_13_0 || or_temp_result_693_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_693_13_0 || or_temp_result_693_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_693_13_0 || or_temp_result_693_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_693_13_0 || or_temp_result_693_13_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_693_13_0; single_instance_693_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_693_13_0 == NULL)
                    single_instance_693_13_0 = new_obj;
            }
        }
        if (single_instance_693_13_0 == NULL) {
            single_instance_693_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_693_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_693_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_693_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1), 10));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_693_13_1_end: ;
}
void Frames::event_func_2042()
{
    // event 694_13
    bool or_result_694_13 = false;
    bool or_temp_result_694_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_694_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_694_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_694_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_694_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_694_13_0_end;
        or_result_694_13 = true;
        or_temp_result_694_13_0 = true;
    }
    or_event_694_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_694_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 694_13
    bool or_temp_result_694_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_694_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_694_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_694_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_694_13_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_694_13_1_end;
        or_result_694_13 = true;
        or_temp_result_694_13_1 = true;
        or_event_694_13_1_end: ;
        if (or_temp_result_694_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskincarolbike_399_instances.save_selection();
        }
        if (!or_result_694_13) goto or_final_or_event_694_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_694_13_0 || or_temp_result_694_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_694_13_0 || or_temp_result_694_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_694_13_0 || or_temp_result_694_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_694_13_0 || or_temp_result_694_13_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_694_13_0; single_instance_694_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_694_13_0 == NULL)
                    single_instance_694_13_0 = new_obj;
            }
        }
        if (single_instance_694_13_0 == NULL) {
            single_instance_694_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_694_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_694_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_694_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), -10));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_694_13_1_end: ;
}
void Frames::event_func_2043()
{
    // event 695_13
    bool or_result_695_13 = false;
    bool or_temp_result_695_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_695_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_695_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_695_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_695_13_0_end;
        or_result_695_13 = true;
        or_temp_result_695_13_0 = true;
    }
    or_event_695_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_695_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 695_13
    bool or_temp_result_695_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_695_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_695_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_695_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_695_13_1_end;
        or_result_695_13 = true;
        or_temp_result_695_13_1 = true;
        or_event_695_13_1_end: ;
        if (or_temp_result_695_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_695_13) goto or_final_or_event_695_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_695_13_0 || or_temp_result_695_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_695_13_0 || or_temp_result_695_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_695_13_0 || or_temp_result_695_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_695_13_0; single_instance_695_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_695_13_0 == NULL)
                    single_instance_695_13_0 = new_obj;
            }
        }
        if (single_instance_695_13_0 == NULL) {
            single_instance_695_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_695_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_695_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_695_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle()+90, 0);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -8);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_695_13_1_end: ;
}
void Frames::event_func_2044()
{
    // event 696_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_696_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (2))) goto event_696_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-1, 0));
    }
    event_696_13_end: ;
}
void Frames::event_func_2045()
{
    // event 697_13
    bool or_result_697_13 = false;
    bool or_temp_result_697_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_697_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_697_13_0_end;
        or_result_697_13 = true;
        or_temp_result_697_13_0 = true;
    }
    or_event_697_13_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_697_13_0) {
        playerothers_131_instances.save_selection();
    }
    // event 697_13
    bool or_temp_result_697_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_697_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_697_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_697_13_1_end;
        or_result_697_13 = true;
        or_temp_result_697_13_1 = true;
        or_event_697_13_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_697_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_697_13) goto or_final_or_event_697_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_697_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_697_13_0 || or_temp_result_697_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(8, get_max(((Active*)*it)->alterables->values.get(1), -8)));
        }
    }
    or_final_or_event_697_13_1_end: ;
}
void Frames::event_func_2046()
{
    // event 698_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_698_13_end;
        media.set_channel_frequency(11-1, 22000+((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(0)*7000) ;
        media.set_channel_volume(10-1, 100-get_min(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(0)*20, 100));
        media.set_channel_volume(11-1, get_min(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(0)*60, 100));
    }
    event_698_13_end: ;
}
void Frames::event_func_2047()
{
    // event 699_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_699_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_699_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_699_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_699_13_end: ;
}
void Frames::event_func_2048()
{
    // event 702_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_702_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (4))) goto event_702_13_end;
        if (!(!media.is_sample_playing(SOUND_BIKE_SKID_162))) goto event_702_13_end;
        media.play_id(SOUND_BIKE_SKID_162, -1, 0);
    }
    event_702_13_end: ;
}
void Frames::event_func_2049()
{
    // event 703_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_703_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (4))) goto event_703_13_end;
        if (!media.is_sample_playing(SOUND_BIKE_SKID_162)) goto event_703_13_end;
        media.stop_sample(SOUND_BIKE_SKID_162);
    }
    event_703_13_end: ;
}
void Frames::event_func_2050()
{
    // event 704_13
    bool or_result_704_13 = false;
    bool or_temp_result_704_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_704_13_0_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto or_event_704_13_0_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) == (0))) goto or_event_704_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_704_13_0_end;
        or_result_704_13 = true;
        or_temp_result_704_13_0 = true;
    }
    or_event_704_13_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_704_13_0) {
        playerothers_131_instances.save_selection();
    }
    // event 704_13
    bool or_temp_result_704_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_704_13_1_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto or_event_704_13_1_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) != (0))) goto or_event_704_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_704_13_1_end;
        or_result_704_13 = true;
        or_temp_result_704_13_1 = true;
        or_event_704_13_1_end: ;
        if (or_temp_result_704_13_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_704_13) goto or_final_or_event_704_13_1_end;
        playerothers_131_instances.empty_selection();
        if (or_temp_result_704_13_0 || or_temp_result_704_13_1) {
            playerothers_131_instances.restore_selection();
        }
        FrameObject * single_instance_704_13_0; single_instance_704_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_704_13_0 == NULL)
                    single_instance_704_13_0 = new_obj;
            }
        }
        if (single_instance_704_13_0 == NULL) {
            single_instance_704_13_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_704_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_704_13_0))->get_movement()->set_speed(8);
        ((Active*)((Active*)single_instance_704_13_0))->set_direction(get_direction_int(((Active*)single_instance_704_13_0)->x, ((Active*)single_instance_704_13_0)->y, ((Active*)get_single(playerskincarolbike_399_instances))->x + 0, ((Active*)get_single(playerskincarolbike_399_instances))->y + 9));
        ((Active*)((Active*)single_instance_704_13_0))->set_direction(((Active*)single_instance_704_13_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_704_13_0))->set_scale(0.7);
    }
    or_final_or_event_704_13_1_end: ;
}
void Frames::event_func_2051()
{
    // event 705_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_705_13_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_705_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (2))) goto event_705_13_end;
        FrameObject * single_instance_705_13_0; single_instance_705_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_705_13_0 == NULL)
                    single_instance_705_13_0 = new_obj;
            }
        }
        if (single_instance_705_13_0 == NULL) {
            single_instance_705_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_705_13_0->destroy();
        }
    }
    event_705_13_end: ;
}
void Frames::event_func_2052()
{
    // event 706_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_706_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 20+((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_706_13_end: ;
}
void Frames::event_func_2053()
{
    // event 707_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_707_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_707_13_end;
        FrameObject * single_instance_707_13_0; single_instance_707_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_707_13_0 == NULL)
                    single_instance_707_13_0 = new_obj;
            }
        }
        if (single_instance_707_13_0 == NULL) {
            single_instance_707_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_707_13_0->destroy();
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_707_13_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_707_13_0))->force_speed(100);
        ((Active*)single_instance_707_13_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(462, 2)])
        {
            if (loops == NULL) goto dynamic_707_13_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_707_13_1_end;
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
        dynamic_707_13_1_end: ;
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_707_13_0))->alterables->values.set(0, 1);
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1+randrange_event(3));
        }
    }
    event_707_13_end: ;
}
void Frames::event_func_2054()
{
    // event 708_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_708_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_708_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
        media.play_id(SOUND_CAROL_STRIKEA_412, -1, 1);
        media.set_sample_frequency(SOUND_CAROL_STRIKEA_412, 40100+randrange_event(8001));
    }
    event_708_13_end: ;
}
void Frames::event_func_2055()
{
    // event 709_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_709_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_709_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
        media.play_id(SOUND_CAROL_STRIKEB_413, -1, 1);
        media.set_sample_frequency(SOUND_CAROL_STRIKEB_413, 40100+randrange_event(8001));
    }
    event_709_13_end: ;
}
void Frames::event_func_2056()
{
    // event 710_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_710_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_710_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
        media.play_id(SOUND_CAROL_STRIKEC_414, -1, 1);
        media.set_sample_frequency(SOUND_CAROL_STRIKEC_414, 40100+randrange_event(8001));
    }
    event_710_13_end: ;
}
void Frames::event_func_2057()
{
    // event 711_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_711_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_711_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_711_13_end: ;
}
void Frames::event_func_2058()
{
    // event 712_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_712_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_712_13_end;
        FrameObject * single_instance_712_13_0; single_instance_712_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_712_13_0 == NULL)
                    single_instance_712_13_0 = new_obj;
            }
        }
        if (single_instance_712_13_0 == NULL) {
            single_instance_712_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_712_13_0->destroy();
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_712_13_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()-2);
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(462, 2)])
        {
            if (loops == NULL) goto dynamic_712_13_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_712_13_1_end;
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
        dynamic_712_13_1_end: ;
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(12);
        }
        media.play_id(SOUND_CAROL_WILDCLAW_2_416, -1, 1);
    }
    event_712_13_end: ;
}
void Frames::event_func_2059()
{
    // event 713_13
    bool or_result_713_13 = false;
    bool or_temp_result_713_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_713_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(25))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_713_13_0_end;
        or_result_713_13 = true;
        or_temp_result_713_13_0 = true;
    }
    or_event_713_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_713_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 713_13
    bool or_temp_result_713_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_713_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(26))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_713_13_1_end;
        or_result_713_13 = true;
        or_temp_result_713_13_1 = true;
    }
    or_event_713_13_1_end: ;
    if (or_temp_result_713_13_1) {
        playerskincarol_462_instances.save_selection();
    }
    // event 713_13
    bool or_temp_result_713_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_713_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(29))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_713_13_2_end;
        or_result_713_13 = true;
        or_temp_result_713_13_2 = true;
        or_event_713_13_2_end: ;
        if (or_temp_result_713_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_713_13) goto or_final_or_event_713_13_2_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_713_13_0 || or_temp_result_713_13_1 || or_temp_result_713_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_713_13_2_end: ;
}
void Frames::event_func_2060()
{
    // event 714_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_714_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_714_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_714_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_714_13_end: ;
}
void Frames::event_func_2061()
{
    // event 715_13
    bool or_result_715_13 = false;
    bool or_temp_result_715_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_715_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_715_13_0_end;
        or_result_715_13 = true;
        or_temp_result_715_13_0 = true;
    }
    or_event_715_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_715_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 715_13
    bool or_temp_result_715_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_715_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_715_13_1_end;
        or_result_715_13 = true;
        or_temp_result_715_13_1 = true;
        or_event_715_13_1_end: ;
        if (or_temp_result_715_13_1) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_715_13) goto or_final_or_event_715_13_1_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_715_13_0 || or_temp_result_715_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    or_final_or_event_715_13_1_end: ;
}
void Frames::event_func_2062()
{
    // event 716_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_716_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_716_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*40);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_716_13_end: ;
}
void Frames::event_func_2063()
{
    // event 717_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_717_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_717_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_717_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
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
    }
    event_717_13_end: ;
}
void Frames::event_func_2064()
{
    // event 718_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_718_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 44);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
    }
    event_718_13_end: ;
}
void Frames::event_func_2065()
{
    // event 719_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_719_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_719_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_719_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 3));
    }
    event_719_13_end: ;
}
void Frames::event_func_2066()
{
    // event 720_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_720_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_720_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_720_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(4)*5), 0.0));
    }
    event_720_13_end: ;
}
void Frames::event_func_2067()
{
    // event 721_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_721_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_721_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_721_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(4)*5), 0.0));
    }
    event_721_13_end: ;
}
void Frames::event_func_2068()
{
    // event 722_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_722_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_722_13_end;
        if (!(!media.is_sample_playing(SOUND_CAROL_WILDKICK_415))) goto event_722_13_end;
        media.play_id(SOUND_CAROL_WILDKICK_415, -1, 1);
    }
    event_722_13_end: ;
}
void Frames::event_func_2069()
{
    // event 723_13
    bool or_result_723_13 = false;
    bool or_temp_result_723_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_723_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_723_13_0_end;
        or_result_723_13 = true;
        or_temp_result_723_13_0 = true;
    }
    or_event_723_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_723_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 723_13
    bool or_temp_result_723_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_723_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_723_13_1_end;
        or_result_723_13 = true;
        or_temp_result_723_13_1 = true;
    }
    or_event_723_13_1_end: ;
    if (or_temp_result_723_13_1) {
        playerskincarol_462_instances.save_selection();
    }
    // event 723_13
    bool or_temp_result_723_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_723_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_723_13_2_end;
        or_result_723_13 = true;
        or_temp_result_723_13_2 = true;
        or_event_723_13_2_end: ;
        if (or_temp_result_723_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_723_13) goto or_final_or_event_723_13_2_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_723_13_0 || or_temp_result_723_13_1 || or_temp_result_723_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_723_13_0; single_instance_723_13_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_723_13_0 == NULL)
                    single_instance_723_13_0 = new_obj;
            }
        }
        if (single_instance_723_13_0 == NULL) {
            single_instance_723_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_723_13_0->destroy();
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_723_13_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_723_13_0))->force_speed(100);
        ((Active*)single_instance_723_13_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        ((Active*)((Active*)single_instance_723_13_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
        }
    }
    or_final_or_event_723_13_2_end: ;
}
void Frames::event_func_2070()
{
    // event 724_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_724_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_724_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_724_13_end: ;
}
void Frames::event_func_2071()
{
    // event 725_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_725_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_725_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (2))) goto event_725_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-1.5, 0));
    }
    event_725_13_end: ;
}
void Frames::event_func_2072()
{
    // event 726_13
    bool or_result_726_13 = false;
    bool or_temp_result_726_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_726_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_726_13_0_end;
        or_result_726_13 = true;
        or_temp_result_726_13_0 = true;
    }
    or_event_726_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_726_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 726_13
    bool or_temp_result_726_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_726_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_726_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_726_13_1_end;
        or_result_726_13 = true;
        or_temp_result_726_13_1 = true;
    }
    or_event_726_13_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_726_13_1) {
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 726_13
    bool or_temp_result_726_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_726_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_726_13_2_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_726_13_2_end;
        or_result_726_13 = true;
        or_temp_result_726_13_2 = true;
        or_event_726_13_2_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_726_13_2) {
            playerskincarol_462_instances.save_selection();
            guienergy_132_instances.save_selection();
        }
        if (!or_result_726_13) goto or_final_or_event_726_13_2_end;
        guienergy_132_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_726_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_726_13_0 || or_temp_result_726_13_1 || or_temp_result_726_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_726_13_2) {
            guienergy_132_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_726_13_2_end: ;
}
void Frames::event_func_2073()
{
    // event 727_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_727_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_727_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->restore_frame();
        }
        media.stop_sample(SOUND_CAROL_WILDKICK_415);
    }
    event_727_13_end: ;
}
void Frames::event_func_2074()
{
    // event 728_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_728_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_728_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_728_13_end: ;
}
void Frames::event_func_2075()
{
    // event 729_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_729_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_729_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_729_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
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
    }
    event_729_13_end: ;
}
void Frames::event_func_2076()
{
    // event 730_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_730_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 16);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_730_13_end: ;
}
void Frames::event_func_2077()
{
    // event 731_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_731_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_731_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_731_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(4)*3), 0.0));
    }
    event_731_13_end: ;
}
void Frames::event_func_2078()
{
    // event 732_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_732_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_732_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_732_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(4)*3), 0.0));
    }
    event_732_13_end: ;
}
void Frames::event_func_2079()
{
    // event 733_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_733_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_733_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(18);
        }
    }
    event_733_13_end: ;
}
void Frames::event_func_2080()
{
    // event 734_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_734_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(18))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_734_13_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_734_13_0; single_instance_734_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_734_13_0 == NULL)
                    single_instance_734_13_0 = new_obj;
            }
        }
        if (single_instance_734_13_0 == NULL) {
            single_instance_734_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_734_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_734_13_0))->alterables->values.set(0, ((Active*)single_instance_734_13_0)->get_x());
        ((Active*)((Active*)single_instance_734_13_0))->alterables->values.set(1, ((Active*)single_instance_734_13_0)->get_y());
        ((Active*)((Active*)single_instance_734_13_0))->alterables->values.set(2, cos_deg(0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*0.5)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_734_13_0))->alterables->values.set(3, sin_deg(0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*0.5)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(18);
        }
        ((Active*)((Active*)single_instance_734_13_0))->force_animation(8);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.sub(0, 20);
        ((Active*)((Active*)single_instance_734_13_0))->alterables->values.set(8, 15);
    }
    event_734_13_end: ;
}
void Frames::event_func_2081()
{
    // event 735_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_735_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 22)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_735_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_735_13_end: ;
}
void Frames::event_func_2082()
{
    // event 736_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_736_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-0.5, 0));
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    event_736_13_end: ;
}
void Frames::event_func_2083()
{
    // event 737_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_737_13_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_737_13_end;
        FrameObject * single_instance_737_13_0; single_instance_737_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_737_13_0 == NULL)
                    single_instance_737_13_0 = new_obj;
            }
        }
        if (single_instance_737_13_0 == NULL) {
            single_instance_737_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_737_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_737_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_737_13_0))->set_direction(24);
        ((Active*)((Active*)single_instance_737_13_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_frame()*45, 0);
        ((Active*)single_instance_737_13_0)->move_back(((Active*)get_instance(playerskincarolbike_399_instances)));
    }
    event_737_13_end: ;
}
void Frames::event_func_2084()
{
    // event 738_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_738_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (1))) goto event_738_13_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
        FrameObject * single_instance_738_13_0; single_instance_738_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_738_13_0 == NULL)
                    single_instance_738_13_0 = new_obj;
            }
        }
        if (single_instance_738_13_0 == NULL) {
            single_instance_738_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_738_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_738_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_738_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle()+45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), 0);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 6);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        media.play_id(SOUND_CAROL_BIKESPIN_2_411, -1, 1);
    }
    event_738_13_end: ;
}
void Frames::event_func_2085()
{
    // event 739_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_739_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_739_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), 1-((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(1)));
    }
    event_739_13_end: ;
}
void Frames::event_func_2086()
{
    // event 740_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_740_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_740_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
    }
    event_740_13_end: ;
}
void Frames::event_func_2087()
{
    // event 741_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_741_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_741_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_741_13_end: ;
}
void Frames::event_func_2088()
{
    // event 742_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_742_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_742_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_411);
    }
    event_742_13_end: ;
}
void Frames::event_func_2089()
{
    // event 743_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_743_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_743_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (20))) goto event_743_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_743_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_743_13_0_end;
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
        dynamic_743_13_0_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_411);
    }
    event_743_13_end: ;
}
void Frames::event_func_2090()
{
    // event 744_13
    bool or_result_744_13 = false;
    bool or_temp_result_744_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto or_event_744_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_744_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_744_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_744_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_744_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_744_13_0_end;
        or_result_744_13 = true;
        or_temp_result_744_13_0 = true;
    }
    or_event_744_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_744_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 744_13
    bool or_temp_result_744_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto or_event_744_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_744_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_744_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_744_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_744_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_744_13_1_end;
        or_result_744_13 = true;
        or_temp_result_744_13_1 = true;
        or_event_744_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_744_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_744_13) goto or_final_or_event_744_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_744_13_0 || or_temp_result_744_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_744_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_744_13_0 || or_temp_result_744_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_744_13_0 || or_temp_result_744_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_744_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_744_13_0 || or_temp_result_744_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_744_13_1_end: ;
}
void Frames::event_func_2091()
{
    // event 745_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_745_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), 4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_745_13_end: ;
}
void Frames::event_func_2092()
{
    // event 746_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_746_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_746_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_746_13_end;
        if (not_always_746_13 > loop_count) {
            not_always_746_13 = loop_count + 2;
            goto event_746_13_end;
        }
        not_always_746_13 = loop_count + 2;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_746_13_end: ;
}
void Frames::event_func_2093()
{
    // event 747_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_747_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_747_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_747_13_end;
        if (not_always_747_13 > loop_count) {
            not_always_747_13 = loop_count + 2;
            goto event_747_13_end;
        }
        not_always_747_13 = loop_count + 2;
        media.play_id(SOUND_CAROL_BIKELAND_161, -1, 1);
    }
    event_747_13_end: ;
}
void Frames::event_func_2094()
{
    // event 748_13
    bool or_result_748_13 = false;
    bool or_temp_result_748_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_748_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_748_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_748_13_0_end;
        or_result_748_13 = true;
        or_temp_result_748_13_0 = true;
    }
    or_event_748_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_748_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 748_13
    bool or_temp_result_748_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_748_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_748_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_748_13_1_end;
        or_result_748_13 = true;
        or_temp_result_748_13_1 = true;
        or_event_748_13_1_end: ;
        if (or_temp_result_748_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_748_13) goto or_final_or_event_748_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_748_13_0 || or_temp_result_748_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_748_13_0 || or_temp_result_748_13_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.6, -8));
        }
    }
    or_final_or_event_748_13_1_end: ;
}
void Frames::event_func_2095()
{
    // event 749_13
    bool or_result_749_13 = false;
    bool or_temp_result_749_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_749_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_749_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_749_13_0_end;
        or_result_749_13 = true;
        or_temp_result_749_13_0 = true;
    }
    or_event_749_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_749_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 749_13
    bool or_temp_result_749_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_749_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_749_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_749_13_1_end;
        or_result_749_13 = true;
        or_temp_result_749_13_1 = true;
    }
    or_event_749_13_1_end: ;
    if (or_temp_result_749_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 749_13
    bool or_temp_result_749_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_749_13_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_749_13_2_end;
        or_result_749_13 = true;
        or_temp_result_749_13_2 = true;
        or_event_749_13_2_end: ;
        if (or_temp_result_749_13_2) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_749_13) goto or_final_or_event_749_13_2_end;
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_749_13_0 || or_temp_result_749_13_1 || or_temp_result_749_13_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_749_13_0 || or_temp_result_749_13_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
    }
    or_final_or_event_749_13_2_end: ;
}
void Frames::event_func_2096()
{
    // event 750_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_750_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()-12);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()-12);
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
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(((Active*)get_instance(playersensorleftbig_408_instances))->get_x()-2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(((Active*)get_instance(playersensorrightbig_410_instances))->get_x()+2);
    }
    event_750_13_end: ;
}
void Frames::event_func_2097()
{
    // event 751_13
    bool or_result_751_13 = false;
    bool or_temp_result_751_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_751_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_751_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_751_13_0_end;
        or_result_751_13 = true;
        or_temp_result_751_13_0 = true;
    }
    or_event_751_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_751_13_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 751_13
    bool or_temp_result_751_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_751_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_751_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_751_13_1_end;
        or_result_751_13 = true;
        or_temp_result_751_13_1 = true;
        or_event_751_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_751_13_1) {
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_751_13) goto or_final_or_event_751_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_751_13_0 || or_temp_result_751_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_751_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_751_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
    }
    or_final_or_event_751_13_1_end: ;
}
void Frames::event_func_2098()
{
    // event 752_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_752_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()+24);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()+24);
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
    event_752_13_end: ;
}
void Frames::event_func_2099()
{
    // event 754_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_754_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_754_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_754_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(20)) == (1))) goto event_754_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
    }
    event_754_13_end: ;
}
void Frames::event_func_2100()
{
    // event 755_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_755_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_755_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_755_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(20)) == (1))) goto event_755_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
    }
    event_755_13_end: ;
}
void Frames::event_func_2101()
{
    // event 756_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_756_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_756_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(20)) == (1))) goto event_756_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        media.play_id(SOUND_CAROL_WALLJUMP_2_117, -1, 1);
    }
    event_756_13_end: ;
}
void Frames::event_func_2102()
{
    // event 757_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_757_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_757_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_757_13_end: ;
}
void Frames::event_func_2103()
{
    // event 758_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_758_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_758_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 23);
    }
    event_758_13_end: ;
}
void Frames::event_func_2104()
{
    // event 759_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_759_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_759_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(5)-((Active*)*it)->alterables->values.get(3))*0.05);
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(4))*0.05);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_759_13_end: ;
}
void Frames::event_func_2105()
{
    // event 760_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_760_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_760_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_760_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
    }
    event_760_13_end: ;
}
void Frames::event_func_2106()
{
    // event 761_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_761_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_761_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 3));
    }
    event_761_13_end: ;
}
void Frames::event_func_2107()
{
    // event 762_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_762_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_762_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(10);
            ((Active*)*it)->alterables->flags.disable(11);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_762_13_end: ;
}
void Frames::event_func_2108()
{
    // event 763_13
    bool or_result_763_13 = false;
    bool or_temp_result_763_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_763_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_763_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(5)-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_763_13_0_end;
        or_result_763_13 = true;
        or_temp_result_763_13_0 = true;
    }
    or_event_763_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_763_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 763_13
    bool or_temp_result_763_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_763_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_763_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) <= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(5)+1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_763_13_1_end;
        or_result_763_13 = true;
        or_temp_result_763_13_1 = true;
    }
    or_event_763_13_1_end: ;
    if (or_temp_result_763_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 763_13
    bool or_temp_result_763_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_763_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_763_13_2_end;
        or_result_763_13 = true;
        or_temp_result_763_13_2 = true;
        or_event_763_13_2_end: ;
        if (or_temp_result_763_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_763_13) goto or_final_or_event_763_13_2_end;
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_763_13_0 || or_temp_result_763_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_763_13_0 || or_temp_result_763_13_1 || or_temp_result_763_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    or_final_or_event_763_13_2_end: ;
}
void Frames::event_func_2109()
{
    // event 764_13
    bool or_result_764_13 = false;
    bool or_temp_result_764_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_764_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_764_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(6)-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_764_13_0_end;
        or_result_764_13 = true;
        or_temp_result_764_13_0 = true;
    }
    or_event_764_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_764_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 764_13
    bool or_temp_result_764_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_764_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_764_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(6)+1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_764_13_1_end;
        or_result_764_13 = true;
        or_temp_result_764_13_1 = true;
    }
    or_event_764_13_1_end: ;
    if (or_temp_result_764_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 764_13
    bool or_temp_result_764_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_764_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_764_13_2_end;
        or_result_764_13 = true;
        or_temp_result_764_13_2 = true;
        or_event_764_13_2_end: ;
        if (or_temp_result_764_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_764_13) goto or_final_or_event_764_13_2_end;
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_764_13_0 || or_temp_result_764_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_764_13_0 || or_temp_result_764_13_1 || or_temp_result_764_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_764_13_2_end: ;
}
void Frames::event_func_2110()
{
    // event 765_13
    bool or_result_765_13 = false;
    bool or_temp_result_765_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_765_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(11))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_765_13_0_end;
        or_result_765_13 = true;
        or_temp_result_765_13_0 = true;
    }
    or_event_765_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_765_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 765_13
    bool or_temp_result_765_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_765_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_765_13_1_end;
        or_result_765_13 = true;
        or_temp_result_765_13_1 = true;
        or_event_765_13_1_end: ;
        if (or_temp_result_765_13_1) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_765_13) goto or_final_or_event_765_13_1_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_765_13_0 || or_temp_result_765_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(8);
            ((Active*)*it)->alterables->flags.disable(10);
            ((Active*)*it)->alterables->flags.disable(11);
        }
    }
    or_final_or_event_765_13_1_end: ;
}
void Frames::event_func_2111()
{
    // event 766_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_766_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_766_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_766_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_766_13_end: ;
}
void Frames::event_func_2112()
{
    // event 767_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_767_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_767_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_767_13_end: ;
}
void Frames::event_func_2113()
{
    // event 768_13
    bool or_result_768_13 = false;
    bool or_temp_result_768_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_768_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (25))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_768_13_0_end;
        or_result_768_13 = true;
        or_temp_result_768_13_0 = true;
    }
    or_event_768_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_768_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 768_13
    bool or_temp_result_768_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_768_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_768_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_768_13_1_end;
        or_result_768_13 = true;
        or_temp_result_768_13_1 = true;
        or_event_768_13_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_768_13_1) {
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_768_13) goto or_final_or_event_768_13_1_end;
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_768_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_768_13_0 || or_temp_result_768_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 0);
        }
    }
    or_final_or_event_768_13_1_end: ;
}
