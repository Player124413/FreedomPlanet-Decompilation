#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4565()
{
    // event 826_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_826_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_826_20_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_826_20_end;
        {
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            playermovementvalues_257_instances.clear_selection();
            for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            objectfuel_545_instances.clear_selection();
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
        }
    }
    event_826_20_end: ;
}
void Frames::event_func_4566()
{
    // event 828_20
    bool or_result_828_20 = false;
    bool or_temp_result_828_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_828_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_828_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_828_20_0_end;
        or_result_828_20 = true;
        or_temp_result_828_20_0 = true;
    }
    or_event_828_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_828_20_0) {
        playerskinmilla_463_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 828_20
    bool or_temp_result_828_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_828_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_828_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_828_20_1_end;
        or_result_828_20 = true;
        or_temp_result_828_20_1 = true;
        or_event_828_20_1_end: ;
        if (or_temp_result_828_20_1) {
            playerskinmilla_463_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_828_20) goto or_final_or_event_828_20_1_end;
        playerinput_19_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_828_20_0 || or_temp_result_828_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_828_20_0 || or_temp_result_828_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 2);
        }
        media.play_id(SOUND_MILLA_BLOCKTHROW_419, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_828_20_1_end: ;
}
void Frames::event_func_4567()
{
    // event 829_20
    bool or_result_829_20 = false;
    bool or_temp_result_829_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_829_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_829_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_829_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_829_20_0_end;
        or_result_829_20 = true;
        or_temp_result_829_20_0 = true;
    }
    or_event_829_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_829_20_0) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 829_20
    bool or_temp_result_829_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_829_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_829_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_829_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_829_20_1_end;
        or_result_829_20 = true;
        or_temp_result_829_20_1 = true;
        or_event_829_20_1_end: ;
        if (or_temp_result_829_20_1) {
            playerskinmilla_463_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_829_20) goto or_final_or_event_829_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_829_20_0 || or_temp_result_829_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_829_20_0 || or_temp_result_829_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_829_20_0 || or_temp_result_829_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_829_20_1_end: ;
}
void Frames::event_func_4568()
{
    // event 831_20
    bool or_result_831_20 = false;
    bool or_temp_result_831_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (12))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_831_20_0_end;
        or_result_831_20 = true;
        or_temp_result_831_20_0 = true;
    }
    or_event_831_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_831_20_0) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 831_20
    bool or_temp_result_831_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (41))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (46))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_831_20_1_end;
        or_result_831_20 = true;
        or_temp_result_831_20_1 = true;
    }
    or_event_831_20_1_end: ;
    if (or_temp_result_831_20_1) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 831_20
    bool or_temp_result_831_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_2_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (12))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_831_20_2_end;
        or_result_831_20 = true;
        or_temp_result_831_20_2 = true;
    }
    or_event_831_20_2_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_831_20_2) {
        playerskinmilla_463_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 831_20
    bool or_temp_result_831_20_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_3_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_3_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (48))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_831_20_3_end;
        or_result_831_20 = true;
        or_temp_result_831_20_3 = true;
    }
    or_event_831_20_3_end: ;
    if (or_temp_result_831_20_3) {
        playerskinmilla_463_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 831_20
    bool or_temp_result_831_20_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_4_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_4_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_831_20_4_end;
        or_result_831_20 = true;
        or_temp_result_831_20_4 = true;
    }
    or_event_831_20_4_end: ;
    if (or_temp_result_831_20_4) {
        playerskinmilla_463_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 831_20
    bool or_temp_result_831_20_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_5_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_5_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (25))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_831_20_5_end;
        or_result_831_20 = true;
        or_temp_result_831_20_5 = true;
    }
    or_event_831_20_5_end: ;
    if (or_temp_result_831_20_5) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 831_20
    bool or_temp_result_831_20_6 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_831_20_6_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_831_20_6_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_831_20_6_end;
        or_result_831_20 = true;
        or_temp_result_831_20_6 = true;
        or_event_831_20_6_end: ;
        if (or_temp_result_831_20_6) {
            playerskinmilla_463_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_831_20) goto or_final_or_event_831_20_6_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_831_20_0 || or_temp_result_831_20_1 || or_temp_result_831_20_2 || or_temp_result_831_20_3 || or_temp_result_831_20_4 || or_temp_result_831_20_5 || or_temp_result_831_20_6) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_831_20_0 || or_temp_result_831_20_1 || or_temp_result_831_20_5) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_831_20_2 || or_temp_result_831_20_3 || or_temp_result_831_20_4 || or_temp_result_831_20_6) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_831_20_6_end: ;
}
void Frames::event_func_4569()
{
    // event 844_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_844_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (1))) goto event_844_20_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 20);
        }
        {
            loop_sound_attack0_running = true;
            int times = int(1);
            loop_sound_attack0_index = 0;
            while (loop_sound_attack0_index < times) {
                loop_sound_attack0_8();
                if (!loop_sound_attack0_running) break;
                loop_sound_attack0_index++;
            }
        }
        // {}
        // {(1020, 2): 'playerskinmilla_463_instances'}
    }
    event_844_20_end: ;
}
void Frames::event_func_4570()
{
    // event 858_20
    bool or_result_858_20 = false;
    bool or_temp_result_858_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_858_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (355))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_858_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_858_20_0_end;
        or_result_858_20 = true;
        or_temp_result_858_20_0 = true;
    }
    or_event_858_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_858_20_0) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 858_20
    bool or_temp_result_858_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_858_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_858_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_858_20_1_end;
        or_result_858_20 = true;
        or_temp_result_858_20_1 = true;
    }
    or_event_858_20_1_end: ;
    if (or_temp_result_858_20_1) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 858_20
    bool or_temp_result_858_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_858_20_2_end;
        if (test_obstacle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+16*((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_box_index(3)+2)) goto or_event_858_20_2_end;
        or_result_858_20 = true;
        or_temp_result_858_20_2 = true;
    }
    or_event_858_20_2_end: ;
    // event 858_20
    bool or_temp_result_858_20_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_858_20_3_end;
        playersensorbottombig_414_instances.clear_selection();
        playerdig_465_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, playerdig_465_instances)) goto or_event_858_20_3_end;
        or_result_858_20 = true;
        or_temp_result_858_20_3 = true;
        or_event_858_20_3_end: ;
        playerdig_465_instances.clear_saved_selection();
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_858_20_3) {
            playerdig_465_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_858_20) goto or_final_or_event_858_20_3_end;
        playermovementvalues_257_instances.empty_selection();
        playerdig_465_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_858_20_3) {
            playerdig_465_instances.restore_selection();
        }
        if (or_temp_result_858_20_0 || or_temp_result_858_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_858_20_0 || or_temp_result_858_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_858_20_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_858_20_3_end: ;
}
void Frames::event_func_4571()
{
    // event 864_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_864_20_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_864_20_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_on(1))) goto event_864_20_end;
        {
            if (loops == NULL) goto dynamic_864_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_dig_74+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_864_20_0_end;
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
        dynamic_864_20_0_end: ;
        // {}
        // {(1020, 2): 'playerskinmilla_463_instances'}
    }
    event_864_20_end: ;
}
void Frames::event_func_4572()
{
    // event 879_20
    bool or_result_879_20 = false;
    bool or_temp_result_879_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto or_event_879_20_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_879_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_879_20_0_end;
        or_result_879_20 = true;
        or_temp_result_879_20_0 = true;
    }
    or_event_879_20_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_879_20_0) {
        playerreflect_464_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 879_20
    bool or_temp_result_879_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto or_event_879_20_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_879_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_879_20_1_end;
        or_result_879_20 = true;
        or_temp_result_879_20_1 = true;
        or_event_879_20_1_end: ;
        if (or_temp_result_879_20_1) {
            playerreflect_464_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_879_20) goto or_final_or_event_879_20_1_end;
        playerinput_19_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_879_20_0 || or_temp_result_879_20_1) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_879_20_0 || or_temp_result_879_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0+(1-((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(11))*4);
        }
    }
    or_final_or_event_879_20_1_end: ;
}
void Frames::event_func_4573()
{
    // event 914_20
    bool or_result_914_20 = false;
    bool or_temp_result_914_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_914_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_914_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_914_20_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_914_20_0_end;
        or_result_914_20 = true;
        or_temp_result_914_20_0 = true;
    }
    or_event_914_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_914_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerskintorque_467_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 914_20
    bool or_temp_result_914_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_914_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_914_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_914_20_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_914_20_1_end;
        or_result_914_20 = true;
        or_temp_result_914_20_1 = true;
        or_event_914_20_1_end: ;
        if (or_temp_result_914_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerskintorque_467_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_914_20) goto or_final_or_event_914_20_1_end;
        playerskintorque_467_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_914_20_0 || or_temp_result_914_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_914_20_0 || or_temp_result_914_20_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_914_20_0 || or_temp_result_914_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(2, 8-((Active*)*it)->alterables->values.get(6)*2);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        {
            loop_weapon_running = true;
            int times = int(1);
            loop_weapon_index = 0;
            while (loop_weapon_index < times) {
                loop_weapon_13();
                if (!loop_weapon_running) break;
                loop_weapon_index++;
            }
        }
        // {}
        // {(1027, 2): 'playermovementvalues_257_instances', (131, 2): 'playerothers_131_instances', (90, 2): 'playerinput_19_instances', (1062, 2): 'playerskintorquearm_466_instances', (1028, 2): 'playeractionvaluesa_404_instances', (1063, 2): 'playerskintorque_467_instances'}
    }
    or_final_or_event_914_20_1_end: ;
}
void Frames::event_func_4574()
{
    // event 973_20
    bool or_result_973_20 = false;
    bool or_temp_result_973_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_973_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_973_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_973_20_0_end;
        or_result_973_20 = true;
        or_temp_result_973_20_0 = true;
    }
    or_event_973_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_973_20_0) {
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 973_20
    bool or_temp_result_973_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_973_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_973_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_973_20_1_end;
        or_result_973_20 = true;
        or_temp_result_973_20_1 = true;
    }
    or_event_973_20_1_end: ;
    if (or_temp_result_973_20_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 973_20
    bool or_temp_result_973_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_973_20_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (7))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_973_20_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_973_20_2_end;
        or_result_973_20 = true;
        or_temp_result_973_20_2 = true;
        or_event_973_20_2_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_973_20_2) {
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_973_20) goto or_final_or_event_973_20_2_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        if (or_temp_result_973_20_0 || or_temp_result_973_20_1 || or_temp_result_973_20_2) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_973_20_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_973_20_0 || or_temp_result_973_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    or_final_or_event_973_20_2_end: ;
}
void Frames::event_func_4575()
{
    // event 1078_20
    {
        if (!(group_main_engine_1)) goto event_1078_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1078_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1078_20_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1078_20_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(884, 2): 'objectpetal_319_instances'}
    }
    event_1078_20_end: ;
}
void Frames::event_func_4576()
{
    // event 1081_20
    bool or_result_1081_20 = false;
    bool or_temp_result_1081_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1081_20_0_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1081_20_0_end;
        guirings_130_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_130_instances)) goto or_event_1081_20_0_end;
        FrameObject * single_instance_1081_20_0; single_instance_1081_20_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1081_20_0 == NULL) goto or_event_1081_20_0_end;
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (14))) { it.deselect(); continue; }
        }
        if (!guirings_130_instances.has_selection()) goto or_event_1081_20_0_end;
        or_result_1081_20 = true;
        or_temp_result_1081_20_0 = true;
    }
    or_event_1081_20_0_end: ;
    guirings_130_instances.clear_saved_selection();
    objectpetal_319_instances.clear_saved_selection();
    if (or_temp_result_1081_20_0) {
        guirings_130_instances.save_selection();
        objectpetal_319_instances.save_selection();
    }
    // event 1081_20
    bool or_temp_result_1081_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1081_20_1_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1081_20_1_end;
        guirings_130_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_130_instances)) goto or_event_1081_20_1_end;
        FrameObject * single_instance_1081_20_0; single_instance_1081_20_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1081_20_0 == NULL) goto or_event_1081_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1081_20_1_end;
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (8))) { it.deselect(); continue; }
        }
        if (!guirings_130_instances.has_selection()) goto or_event_1081_20_1_end;
        or_result_1081_20 = true;
        or_temp_result_1081_20_1 = true;
        or_event_1081_20_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_1081_20_1) {
            guirings_130_instances.save_selection();
            objectpetal_319_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1081_20) goto or_final_or_event_1081_20_1_end;
        guirings_130_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        objectpetal_319_instances.empty_selection();
        if (or_temp_result_1081_20_0 || or_temp_result_1081_20_1) {
            guirings_130_instances.restore_selection();
        }
        if (or_temp_result_1081_20_0 || or_temp_result_1081_20_1) {
            objectpetal_319_instances.restore_selection();
        }
        if (or_temp_result_1081_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        FrameObject * single_instance_1081_20_1; single_instance_1081_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(guirings_130_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Counter*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -4, parent->y + 34), parent->layer);
                if (single_instance_1081_20_1 == NULL)
                    single_instance_1081_20_1 = new_obj;
            }
        }
        if (single_instance_1081_20_1 == NULL) {
            single_instance_1081_20_1 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_1081_20_1->destroy();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        ((Active*)((Active*)single_instance_1081_20_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1081_20_1))->set_y(((Active*)single_instance_1081_20_1)->get_y()+(((Active*)get_instance(guiscoretimerings_468_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%14)*12);
        guiscoretimerings_468_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_468_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        guicrystal_128_instances.clear_selection();
        for (ObjectIterator it(guicrystal_128_instances); !it.end(); ++it) {
            ((Counter*)*it)->subtract(1);
        }
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, 100));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1081_20_1_end: ;
}
void Frames::event_func_4577()
{
    // event 1101_20
    {
        if (!(group_main_engine_1)) goto event_1101_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1101_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1101_20_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1101_20_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(883, 2): 'objectcrystal_296_instances'}
    }
    event_1101_20_end: ;
}
void Frames::event_func_4578()
{
    // event 1122_20
    {
        if (!(group_main_engine_1)) goto event_1122_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1122_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1122_20_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1122_20_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(882, 2): 'objectkeystone_328_instances'}
    }
    event_1122_20_end: ;
}
void Frames::event_func_4579()
{
    // event 1153_20
    {
        if (!(group_main_engine_1)) goto event_1153_20_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1153_20_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_animation(0);
        }
        {
            loop_extralife_floor_running = true;
            int times = int(12);
            loop_extralife_floor_index = 0;
            while (loop_extralife_floor_index < times) {
                loop_extralife_floor_13();
                if (!loop_extralife_floor_running) break;
                loop_extralife_floor_index++;
            }
        }
        // {}
        // {(885, 2): 'objectextralife_321_instances'}
    }
    event_1153_20_end: ;
}
void Frames::event_func_4580()
{
    // event 1191_20
    {
        if (!(group_main_engine_1)) goto event_1191_20_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1191_20_end;
        player_406_instances.clear_selection();
        if (!check_overlap(qualifier_19, player_406_instances)) goto event_1191_20_end;
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1030, 2): 'player_406_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1191_20_end: ;
}
void Frames::event_func_4581()
{
    // event 1207_20
    bool or_result_1207_20 = false;
    bool or_temp_result_1207_20_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1207_20_2_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_19)) goto or_event_1207_20_2_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1207_20_2_end;
        FrameObject * single_instance_1207_20_0; single_instance_1207_20_0 = pick_random(qualifier_19);
        if (single_instance_1207_20_0 == NULL) goto or_event_1207_20_2_end;
        or_result_1207_20 = true;
        or_temp_result_1207_20_2 = true;
    }
    or_event_1207_20_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1207_20_2) {
        shieldinstashield_376_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1207_20
    bool or_temp_result_1207_20_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1207_20_3_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_19)) goto or_event_1207_20_3_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1207_20_3_end;
        or_result_1207_20 = true;
        or_temp_result_1207_20_3 = true;
    }
    or_event_1207_20_3_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_1207_20_3) {
        playerprojectile_337_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1207_20
    bool or_temp_result_1207_20_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1207_20_4_end;
        monitoricon_348_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(monitoricon_348_instances, qualifier_19)) goto or_event_1207_20_4_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto or_event_1207_20_4_end;
        or_result_1207_20 = true;
        or_temp_result_1207_20_4 = true;
        or_event_1207_20_4_end: ;
        monitoricon_348_instances.clear_saved_selection();
        if (or_temp_result_1207_20_4) {
            monitoricon_348_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_1207_20) goto or_final_or_event_1207_20_4_end;
        shieldinstashield_376_instances.empty_selection();
        qualifier_19.empty_selection();
        playerprojectile_337_instances.empty_selection();
        monitoricon_348_instances.empty_selection();
        if (or_temp_result_1207_20_4) {
            monitoricon_348_instances.restore_selection();
        }
        if (or_temp_result_1207_20_3) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_1207_20_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1207_20_2 || or_temp_result_1207_20_3 || or_temp_result_1207_20_4) {
            qualifier_19.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1207_20_4_end: ;
}
void Frames::event_func_4582()
{
    // event 1227_20
    {
        if (!(group_main_engine_1)) goto event_1227_20_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1227_20_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(1, ((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_x()+16);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(2, ((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(9, 1);
        {
            loop_spawn_rings_running = true;
            int times = int(6);
            loop_spawn_rings_index = 0;
            while (loop_spawn_rings_index < times) {
                loop_spawn_rings_13();
                if (!loop_spawn_rings_running) break;
                loop_spawn_rings_index++;
            }
        }
        // {}
        // {(908, 2): 'monitoricon_348_instances'}
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1227_20_end: ;
}
void Frames::event_func_4583()
{
    // event 1231_20
    {
        if (!(group_main_engine_1)) goto event_1231_20_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1231_20_end;
        {
            loop_spawn_crystals_running = true;
            int times = int(8);
            loop_spawn_crystals_index = 0;
            while (loop_spawn_crystals_index < times) {
                loop_spawn_crystals_13();
                if (!loop_spawn_crystals_running) break;
                loop_spawn_crystals_index++;
            }
        }
        // {}
        // {(908, 2): 'monitoricon_348_instances'}
    }
    event_1231_20_end: ;
}
void Frames::event_func_4584()
{
    // event 1258_20
    {
        if (!(group_main_engine_1)) goto event_1258_20_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1258_20_end;
        {
            loop_spawn_crystals_running = true;
            int times = int(8);
            loop_spawn_crystals_index = 0;
            while (loop_spawn_crystals_index < times) {
                loop_spawn_crystals_13();
                if (!loop_spawn_crystals_running) break;
                loop_spawn_crystals_index++;
            }
        }
        // {}
        // {(908, 2): 'monitoricon_348_instances'}
    }
    event_1258_20_end: ;
}
void Frames::event_func_4585()
{
    // event 1267_20
    bool or_result_1267_20 = false;
    bool or_temp_result_1267_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1267_20_0_end;
        playersensorleftbig_408_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, monitorbomb_580_instances)) goto or_event_1267_20_0_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1267_20_0_end;
        or_result_1267_20 = true;
        or_temp_result_1267_20_0 = true;
    }
    or_event_1267_20_0_end: ;
    monitorbomb_580_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1267_20_0) {
        monitorbomb_580_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1267_20
    bool or_temp_result_1267_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1267_20_1_end;
        playersensorrightbig_410_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, monitorbomb_580_instances)) goto or_event_1267_20_1_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1267_20_1_end;
        or_result_1267_20 = true;
        or_temp_result_1267_20_1 = true;
    }
    or_event_1267_20_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1267_20_1) {
        monitorbomb_580_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1267_20
    bool or_temp_result_1267_20_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1267_20_2_end;
        playersensortopbig_412_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, monitorbomb_580_instances)) goto or_event_1267_20_2_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1267_20_2_end;
        or_result_1267_20 = true;
        or_temp_result_1267_20_2 = true;
    }
    or_event_1267_20_2_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    if (or_temp_result_1267_20_2) {
        monitorbomb_580_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
    }
    // event 1267_20
    bool or_temp_result_1267_20_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1267_20_3_end;
        playersensorbottombig_414_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, monitorbomb_580_instances)) goto or_event_1267_20_3_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto or_event_1267_20_3_end;
        or_result_1267_20 = true;
        or_temp_result_1267_20_3 = true;
        or_event_1267_20_3_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_1267_20_3) {
            monitorbomb_580_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1267_20) goto or_final_or_event_1267_20_3_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        monitorbomb_580_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        if (or_temp_result_1267_20_0 || or_temp_result_1267_20_1 || or_temp_result_1267_20_2 || or_temp_result_1267_20_3) {
            monitorbomb_580_instances.restore_selection();
        }
        if (or_temp_result_1267_20_2) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1267_20_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1267_20_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1267_20_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    or_final_or_event_1267_20_3_end: ;
}
void Frames::event_func_4586()
{
    // event 1393_20
    bool or_result_1393_20 = false;
    bool or_temp_result_1393_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1393_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1393_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1393_20_0_end;
        or_result_1393_20 = true;
        or_temp_result_1393_20_0 = true;
    }
    or_event_1393_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1393_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1393_20
    bool or_temp_result_1393_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1393_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1393_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1393_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_20)) goto or_event_1393_20_1_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_20)) goto or_event_1393_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_not_overlap(playersensortopbig_412_instances, qualifier_20)) goto or_event_1393_20_1_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_20)) goto or_event_1393_20_1_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_not_overlap(playercharactersensor_400_instances, qualifier_20)) goto or_event_1393_20_1_end;
        or_result_1393_20 = true;
        or_temp_result_1393_20_1 = true;
        or_event_1393_20_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        playersensorleftbig_408_instances.clear_saved_selection();
        playersensorbottombig_414_instances.clear_saved_selection();
        playercharactersensor_400_instances.clear_saved_selection();
        playersensorrightbig_410_instances.clear_saved_selection();
        if (or_temp_result_1393_20_1) {
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playercharactersensor_400_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1393_20) goto or_final_or_event_1393_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playercharactersensor_400_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1393_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1393_20_0 || or_temp_result_1393_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1393_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1393_20_0 || or_temp_result_1393_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1393_20_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1393_20_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        if (or_temp_result_1393_20_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    or_final_or_event_1393_20_1_end: ;
}
void Frames::event_func_4587()
{
    // event 1414_20
    {
        if (!(group_main_engine_1)) goto event_1414_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1414_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1414_20_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1414_20_end;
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
        // {(1761, 2): 'gimmickdragontunnel1_1761_instances', (1889, 2): 'levelferriswheel1_1889_instances', (845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (1890, 2): 'levelferriswheel2_1890_instances', (789, 2): 'levelcrusher1_789_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (753, 2): 'gimmickhangingmovingbar2_753_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (1372, 2): 'gimmickhangingmovingbar2_753_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (846, 2): 'levelaxelplatform2_671_instances', (987, 2): 'levelmovingplatform2_987_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (1025, 2): 'mastergroupsa_401_instances', (1297, 2): 'gimmickhangingmovingbar_1297_instances', (1763, 2): 'gimmickdragontunnel2_1763_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (2772, 2): 'levellift_2772_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (1118, 2): 'levelgeyserplate_1118_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3232, 2): 'gimmickhangingmovingbar_1297_instances', (401, 2): 'mastergroupsa_401_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (1892, 2): 'levelferriswheel4_1892_instances', (2322, 2): 'levelsbplatform3_2322_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (3444, 2): 'levelcrankferris_3444_instances', (2843, 2): 'levelspinplatform_2843_instances', (3714, 2): 'objectbiglift_3714_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1891, 2): 'levelferriswheel3_1891_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (1038, 2): 'playersensorbottombig_414_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2539, 2): 'jcslidingplatform_2539_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1392, 2): 'gimmickhangingmovingbar_1297_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2433, 2): 'gimmicksbbar_2433_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (1522, 2): 'gimmickelevator2_1522_instances', (671, 2): 'levelaxelplatform2_671_instances', (32788, 2): 'qualifier_13', (2841, 2): 'levelfireplatform1_2771_instances', (3980, 2): 'levelmovingplatform1_3980_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_1414_20_end: ;
}
void Frames::event_func_4588()
{
    // event 1418_20
    {
        if (!(group_main_engine_1)) goto event_1418_20_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1418_20_end: ;
}
void Frames::event_func_4589()
{
    // event 1419_20
    {
        if (!(group_main_engine_1)) goto event_1419_20_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1419_20_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1419_20_end: ;
}
void Frames::event_func_4590()
{
    // event 1424_20
    {
        if (!(group_main_engine_1)) goto event_1424_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1424_20_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1424_20_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1424_20_end;
        {
            loop_gimmik_bridge12_rightside_running = true;
            int times = int(get_max(12-((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->alterables->values.get(0), 0));
            loop_gimmik_bridge12_rightside_index = 0;
            while (loop_gimmik_bridge12_rightside_index < times) {
                loop_gimmik_bridge12_rightside_14();
                if (!loop_gimmik_bridge12_rightside_running) break;
                loop_gimmik_bridge12_rightside_index++;
            }
        }
        // {}
        // {(1030, 2): 'player_406_instances', (994, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1424_20_end: ;
}
void Frames::event_func_4591()
{
    // event 1425_20
    {
        if (!(group_main_engine_1)) goto event_1425_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1425_20_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1425_20_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1425_20_end;
        {
            loop_gimmik_bridge12_leftside_running = true;
            int times = int(((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->alterables->values.get(0));
            loop_gimmik_bridge12_leftside_index = 0;
            while (loop_gimmik_bridge12_leftside_index < times) {
                loop_gimmik_bridge12_leftside_14();
                if (!loop_gimmik_bridge12_leftside_running) break;
                loop_gimmik_bridge12_leftside_index++;
            }
        }
        // {}
        // {(1030, 2): 'player_406_instances', (994, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1425_20_end: ;
}
void Frames::event_func_4592()
{
    // event 1436_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1436_20_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1436_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1436_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1436_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1436_20_end;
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (1036, 2): 'playersensortopbig_412_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
    }
    event_1436_20_end: ;
}
void Frames::event_func_4593()
{
    // event 1437_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1437_20_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1437_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1437_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1437_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1437_20_end;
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (1036, 2): 'playersensortopbig_412_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1437_20_end: ;
}
void Frames::event_func_4594()
{
    // event 1438_20
    {
        if (!(group_main_engine_1)) goto event_1438_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1438_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (6))) goto event_1438_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1438_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1438_20_end: ;
}
void Frames::event_func_4595()
{
    // event 1439_20
    {
        if (!(group_main_engine_1)) goto event_1439_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1439_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1439_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1439_20_end;
        if (not_always_1439_20 > loop_count) {
            not_always_1439_20 = loop_count + 2;
            goto event_1439_20_end;
        }
        not_always_1439_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*-10);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1439_20_end: ;
}
void Frames::event_func_4596()
{
    // event 1440_20
    {
        if (!(group_main_engine_1)) goto event_1440_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1440_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1440_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1440_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1440_20_end;
        if (not_always_1440_20 > loop_count) {
            not_always_1440_20 = loop_count + 2;
            goto event_1440_20_end;
        }
        not_always_1440_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*-10);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1440_20_end: ;
}
void Frames::event_func_4597()
{
    // event 1441_20
    {
        if (!(group_main_engine_1)) goto event_1441_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1441_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1441_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1441_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1441_20_end;
        if (not_always_1441_20 > loop_count) {
            not_always_1441_20 = loop_count + 2;
            goto event_1441_20_end;
        }
        not_always_1441_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*-10);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1441_20_end: ;
}
void Frames::event_func_4598()
{
    // event 1442_20
    {
        if (!(group_main_engine_1)) goto event_1442_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1442_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1442_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1442_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1442_20_end;
        if (not_always_1442_20 > loop_count) {
            not_always_1442_20 = loop_count + 2;
            goto event_1442_20_end;
        }
        not_always_1442_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3.5);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1442_20_end: ;
}
void Frames::event_func_4599()
{
    // event 1443_20
    {
        if (!(group_main_engine_1)) goto event_1443_20_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_27.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1443_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1443_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1443_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1443_20_end;
        if (not_always_1443_20 > loop_count) {
            not_always_1443_20 = loop_count + 2;
            goto event_1443_20_end;
        }
        not_always_1443_20 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3.5);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 1);
    }
    event_1443_20_end: ;
}
void Frames::event_func_4600()
{
    // event 1444_20
    {
        if (!(group_main_engine_1)) goto event_1444_20_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) == (1))) goto event_1444_20_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_27)) goto event_1444_20_end;
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(24, 0);
    }
    event_1444_20_end: ;
}
void Frames::event_func_4601()
{
    // event 1445_20
    {
        if (!(group_main_engine_1)) goto event_1445_20_end;
        playersensorbottombig_414_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spiraltunnelmask_1015_instances)) goto event_1445_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.is_off(0))) goto event_1445_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1445_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1445_20_end: ;
}
void Frames::event_func_4602()
{
    // event 1446_20
    {
        if (!(group_main_engine_1)) goto event_1446_20_end;
        playersensorbottombig_414_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, spiraltunnelmask_1015_instances)) goto event_1446_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.is_off(0))) goto event_1446_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1446_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(-3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1446_20_end: ;
}
void Frames::event_func_4603()
{
    // event 1447_20
    {
        if (!(group_main_engine_1)) goto event_1447_20_end;
        player_406_instances.clear_selection();
        spiraltunneltop_1013_instances.clear_selection();
        if (!check_overlap(player_406_instances, spiraltunneltop_1013_instances)) goto event_1447_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(0)) == (0))) goto event_1447_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1447_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1447_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_instance(spiraltunneltop_1013_instances))->get_x()))) goto event_1447_20_end;
        ((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
    }
    event_1447_20_end: ;
}
void Frames::event_func_4604()
{
    // event 1448_20
    {
        if (!(group_main_engine_1)) goto event_1448_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(0)) == (1))) goto event_1448_20_end;
        ((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.add(2, ((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(1));
        ((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.set(1, get_min(((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(1)+0.1, 12));
        ((Active*)get_instance(spiraltunnelfront_1012_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(spiraltunneltop_1013_instances))->get_x()+sin_deg(((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(2))*72);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(spiraltunneltop_1013_instances))->get_y()+((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(2)*0.3);
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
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
        // {(2390, 2): 'levelballtunnel2_2390_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (32866, 2): 'qualifier_27', (1157, 2): 'levelballtunnel1_1157_instances', (1386, 2): 'gimmickaxletunnel_1386_instances'}
    }
    event_1448_20_end: ;
}
void Frames::event_func_4605()
{
    // event 1449_20
    {
        if (!(group_main_engine_1)) goto event_1449_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(0)) == (1))) goto event_1449_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(2)%MathHelper()%360) > (90))) goto event_1449_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_1013_instances))->alterables->values.get(2)%MathHelper()%360) < (270))) goto event_1449_20_end;
        ((Active*)get_instance(spiraltunnelfront_1012_instances))->set_visible(true);
        ((Active*)get_instance(spiraltunnelfront_1012_instances))->move_front();
    }
    event_1449_20_end: ;
}
void Frames::event_func_4606()
{
    // event 1450_20
    bool or_result_1450_20 = false;
    bool or_temp_result_1450_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_20_0_end;
        spiraltunneltop_1013_instances.clear_selection();
        for (ObjectIterator it(spiraltunneltop_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (720))) { it.deselect(); continue; }
        }
        if (!spiraltunneltop_1013_instances.has_selection()) goto or_event_1450_20_0_end;
        or_result_1450_20 = true;
        or_temp_result_1450_20_0 = true;
    }
    or_event_1450_20_0_end: ;
    spiraltunneltop_1013_instances.clear_saved_selection();
    if (or_temp_result_1450_20_0) {
        spiraltunneltop_1013_instances.save_selection();
    }
    // event 1450_20
    bool or_temp_result_1450_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1450_20_1_end;
        spiraltunneltop_1013_instances.clear_selection();
        for (ObjectIterator it(spiraltunneltop_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!spiraltunneltop_1013_instances.has_selection()) goto or_event_1450_20_1_end;
        or_result_1450_20 = true;
        or_temp_result_1450_20_1 = true;
        or_event_1450_20_1_end: ;
        if (or_temp_result_1450_20_1) {
            spiraltunneltop_1013_instances.save_selection();
        }
        if (!or_result_1450_20) goto or_final_or_event_1450_20_1_end;
        spiraltunneltop_1013_instances.empty_selection();
        if (or_temp_result_1450_20_0 || or_temp_result_1450_20_1) {
            spiraltunneltop_1013_instances.restore_selection();
        }
        for (ObjectIterator it(spiraltunneltop_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_1450_20_1_end: ;
}
void Frames::event_func_4607()
{
    // event 1451_20
    {
        if (!(group_main_engine_1)) goto event_1451_20_end;
        player_406_instances.clear_selection();
        spiraltunnelbottom_1014_instances.clear_selection();
        if (!check_overlap(player_406_instances, spiraltunnelbottom_1014_instances)) goto event_1451_20_end;
        if (!((((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(0)) == (0))) goto event_1451_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1451_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1451_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(spiraltunnelbottom_1014_instances))->get_x()))) goto event_1451_20_end;
        ((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
    }
    event_1451_20_end: ;
}
void Frames::event_func_4608()
{
    // event 1452_20
    {
        if (!(group_main_engine_1)) goto event_1452_20_end;
        if (!((((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(0)) == (1))) goto event_1452_20_end;
        ((Active*)get_instance(spiraltunnelfront_1012_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(spiraltunnelbottom_1014_instances))->get_x()+sin_deg(((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(2))*72);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(spiraltunnelbottom_1014_instances))->get_y()+((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(2)*0.3);
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.add(2, ((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(1));
        ((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.set(1, get_min(((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(1)+0.05, 12));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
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
        // {(2390, 2): 'levelballtunnel2_2390_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (32866, 2): 'qualifier_27', (1157, 2): 'levelballtunnel1_1157_instances', (1386, 2): 'gimmickaxletunnel_1386_instances'}
    }
    event_1452_20_end: ;
}
void Frames::event_func_4609()
{
    // event 1453_20
    {
        if (!(group_main_engine_1)) goto event_1453_20_end;
        if (!((((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(0)) == (1))) goto event_1453_20_end;
        if (!((get_abs(((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(2))%MathHelper()%360) > (90))) goto event_1453_20_end;
        if (!((get_abs(((Active*)get_instance(spiraltunnelbottom_1014_instances))->alterables->values.get(2))%MathHelper()%360) < (270))) goto event_1453_20_end;
        ((Active*)get_instance(spiraltunnelfront_1012_instances))->set_visible(true);
        ((Active*)get_instance(spiraltunnelfront_1012_instances))->move_front();
    }
    event_1453_20_end: ;
}
void Frames::event_func_4610()
{
    // event 1454_20
    bool or_result_1454_20 = false;
    bool or_temp_result_1454_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1454_20_0_end;
        spiraltunnelbottom_1014_instances.clear_selection();
        for (ObjectIterator it(spiraltunnelbottom_1014_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (-720))) { it.deselect(); continue; }
        }
        if (!spiraltunnelbottom_1014_instances.has_selection()) goto or_event_1454_20_0_end;
        or_result_1454_20 = true;
        or_temp_result_1454_20_0 = true;
    }
    or_event_1454_20_0_end: ;
    spiraltunnelbottom_1014_instances.clear_saved_selection();
    if (or_temp_result_1454_20_0) {
        spiraltunnelbottom_1014_instances.save_selection();
    }
    // event 1454_20
    bool or_temp_result_1454_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1454_20_1_end;
        spiraltunnelbottom_1014_instances.clear_selection();
        for (ObjectIterator it(spiraltunnelbottom_1014_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!spiraltunnelbottom_1014_instances.has_selection()) goto or_event_1454_20_1_end;
        or_result_1454_20 = true;
        or_temp_result_1454_20_1 = true;
        or_event_1454_20_1_end: ;
        if (or_temp_result_1454_20_1) {
            spiraltunnelbottom_1014_instances.save_selection();
        }
        if (!or_result_1454_20) goto or_final_or_event_1454_20_1_end;
        spiraltunnelbottom_1014_instances.empty_selection();
        if (or_temp_result_1454_20_0 || or_temp_result_1454_20_1) {
            spiraltunnelbottom_1014_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(spiraltunnelbottom_1014_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_1454_20_1_end: ;
}
void Frames::event_func_4611()
{
    // event 1455_20
    {
        if (!(group_main_engine_1)) goto event_1455_20_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_988_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_988_instances)) goto event_1455_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1455_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (3))) goto event_1455_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->get_x()))) goto event_1455_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1455_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (45))) goto event_1455_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 45);
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
    }
    event_1455_20_end: ;
}
void Frames::event_func_4612()
{
    // event 1456_20
    {
        if (!(group_main_engine_1)) goto event_1456_20_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_989_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_989_instances)) goto event_1456_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1456_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (-3))) goto event_1456_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->get_x()))) goto event_1456_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1456_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (45))) goto event_1456_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 45);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
    }
    event_1456_20_end: ;
}
void Frames::event_func_4613()
{
    // event 1457_20
    {
        if (!(group_main_engine_1)) goto event_1457_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (45))) goto event_1457_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1457_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(2)))) goto event_1457_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (6))) goto event_1457_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.1);
    }
    event_1457_20_end: ;
}
void Frames::event_func_4614()
{
    // event 1458_20
    {
        if (!(group_main_engine_1)) goto event_1458_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (45))) goto event_1458_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1458_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(2)*-1))) goto event_1458_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (-6))) goto event_1458_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-0.1);
    }
    event_1458_20_end: ;
}
void Frames::event_func_4615()
{
    // event 1461_20
    {
        if (!(group_main_engine_1)) goto event_1461_20_end;
        breakablerock_1003_instances.clear_selection();
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1461_20_end: ;
}
void Frames::event_func_4616()
{
    // event 1462_20
    bool or_result_1462_20 = false;
    bool or_temp_result_1462_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1462_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1462_20_0_end;
        or_result_1462_20 = true;
        or_temp_result_1462_20_0 = true;
    }
    or_event_1462_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1462_20_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1462_20
    bool or_temp_result_1462_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1462_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1462_20_1_end;
        or_result_1462_20 = true;
        or_temp_result_1462_20_1 = true;
    }
    or_event_1462_20_1_end: ;
    if (or_temp_result_1462_20_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1462_20
    bool or_temp_result_1462_20_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1462_20_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1462_20_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1462_20_2_end;
        or_result_1462_20 = true;
        or_temp_result_1462_20_2 = true;
        or_event_1462_20_2_end: ;
        if (or_temp_result_1462_20_2) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1462_20) goto or_final_or_event_1462_20_2_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1462_20_0 || or_temp_result_1462_20_1 || or_temp_result_1462_20_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakablerock_1003_instances.clear_selection();
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1462_20_2_end: ;
}
void Frames::event_func_4617()
{
    // event 1464_20
    bool or_result_1464_20 = false;
    bool or_temp_result_1464_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1464_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1464_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1464_20_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock_1003_instances)) goto or_event_1464_20_0_end;
        or_result_1464_20 = true;
        or_temp_result_1464_20_0 = true;
    }
    or_event_1464_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    breakablerock_1003_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1464_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablerock_1003_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1464_20
    bool or_temp_result_1464_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1464_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1464_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1464_20_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock_1003_instances)) goto or_event_1464_20_1_end;
        or_result_1464_20 = true;
        or_temp_result_1464_20_1 = true;
    }
    or_event_1464_20_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1464_20_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablerock_1003_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1464_20
    bool or_temp_result_1464_20_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1464_20_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablerock_1003_instances)) goto or_event_1464_20_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1464_20_2_end;
        or_result_1464_20 = true;
        or_temp_result_1464_20_2 = true;
    }
    or_event_1464_20_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1464_20_2) {
        breakablerock_1003_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1464_20
    bool or_temp_result_1464_20_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1464_20_3_end;
        playerreflect_464_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock_1003_instances)) goto or_event_1464_20_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1464_20_3_end;
        or_result_1464_20 = true;
        or_temp_result_1464_20_3 = true;
    }
    or_event_1464_20_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1464_20_3) {
        breakablerock_1003_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1464_20
    bool or_temp_result_1464_20_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1464_20_4_end;
        thunderspark_356_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablerock_1003_instances)) goto or_event_1464_20_4_end;
        or_result_1464_20 = true;
        or_temp_result_1464_20_4 = true;
    }
    or_event_1464_20_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1464_20_4) {
        thunderspark_356_instances.save_selection();
        breakablerock_1003_instances.save_selection();
    }
    // event 1464_20
    bool or_temp_result_1464_20_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1464_20_5_end;
        playerreflect_464_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock_1003_instances)) goto or_event_1464_20_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1464_20_5_end;
        or_result_1464_20 = true;
        or_temp_result_1464_20_5 = true;
        or_event_1464_20_5_end: ;
        if (or_temp_result_1464_20_5) {
            breakablerock_1003_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1464_20) goto or_final_or_event_1464_20_5_end;
        breakablerock_1003_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        playersensorrightbig_410_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1464_20_0 || or_temp_result_1464_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1464_20_0 || or_temp_result_1464_20_1 || or_temp_result_1464_20_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1464_20_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1464_20_0 || or_temp_result_1464_20_1 || or_temp_result_1464_20_2 || or_temp_result_1464_20_3 || or_temp_result_1464_20_4 || or_temp_result_1464_20_5) {
            breakablerock_1003_instances.restore_selection();
        }
        if (or_temp_result_1464_20_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1464_20_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1464_20_3 || or_temp_result_1464_20_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1464_20_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1464_20_5_end: ;
}
void Frames::event_func_4618()
{
    // event 1465_20
    bool or_result_1465_20 = false;
    bool or_temp_result_1465_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1465_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1465_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1465_20_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock_1003_instances)) goto or_event_1465_20_0_end;
        or_result_1465_20 = true;
        or_temp_result_1465_20_0 = true;
    }
    or_event_1465_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    breakablerock_1003_instances.clear_saved_selection();
    if (or_temp_result_1465_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablerock_1003_instances.save_selection();
    }
    // event 1465_20
    bool or_temp_result_1465_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1465_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1465_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1465_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock_1003_instances)) goto or_event_1465_20_1_end;
        or_result_1465_20 = true;
        or_temp_result_1465_20_1 = true;
        or_event_1465_20_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1465_20_1) {
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            breakablerock_1003_instances.save_selection();
        }
        if (!or_result_1465_20) goto or_final_or_event_1465_20_1_end;
        breakablerock_1003_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1465_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1465_20_0 || or_temp_result_1465_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1465_20_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1465_20_0 || or_temp_result_1465_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1465_20_0 || or_temp_result_1465_20_1) {
            breakablerock_1003_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1465_20_1_end: ;
}
void Frames::event_func_4619()
{
    // event 1466_20
    {
        if (!(group_main_engine_1)) goto event_1466_20_end;
        monitoricon_348_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakablerock_1003_instances)) goto event_1466_20_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1466_20_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1466_20_end: ;
}
void Frames::event_func_4620()
{
    // event 1467_20
    {
        if (!(group_main_engine_1)) goto event_1467_20_end;
        breakablerock_1003_instances.clear_selection();
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablerock_1003_instances.has_selection()) goto event_1467_20_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablerock_1003_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablerock_1003_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablerock_1003_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1467_20_end: ;
}
void Frames::event_func_4621()
{
    // event 1475_20
    {
        if (!(group_main_engine_1)) goto event_1475_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1475_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1475_20_end: ;
}
void Frames::event_func_4622()
{
    // event 1476_20
    {
        if (!(group_main_engine_1)) goto event_1476_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1476_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1476_20_end: ;
}
void Frames::event_func_4623()
{
    // event 1477_20
    {
        if (!(group_main_engine_1)) goto event_1477_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1477_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
        }
    }
    event_1477_20_end: ;
}
void Frames::event_func_4624()
{
    // event 1478_20
    {
        if (!(group_main_engine_1)) goto event_1478_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1478_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1478_20_end: ;
}
void Frames::event_func_4625()
{
    // event 1479_20
    {
        if (!(group_main_engine_1)) goto event_1479_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1479_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1479_20_end: ;
}
void Frames::event_func_4626()
{
    // event 1480_20
    {
        if (!(group_main_engine_1)) goto event_1480_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1480_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (10))) goto event_1480_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (11))) goto event_1480_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -40);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1480_20_end: ;
}
void Frames::event_func_4627()
{
    // event 1481_20
    {
        if (!(group_main_engine_1)) goto event_1481_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1481_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1481_20_end: ;
}
void Frames::event_func_4628()
{
    // event 1482_20
    {
        if (!(group_main_engine_1)) goto event_1482_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1482_20_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1482_20_0; single_instance_1482_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1482_20_0 == NULL)
                    single_instance_1482_20_0 = new_obj;
            }
        }
        if (single_instance_1482_20_0 == NULL) {
            single_instance_1482_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1482_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1482_20_0))->set_direction(((Active*)get_single(enemyturretus_985_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1482_20_end: ;
}
void Frames::event_func_4629()
{
    // event 1483_20
    {
        if (!(group_main_engine_1)) goto event_1483_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1483_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1483_20_end: ;
}
void Frames::event_func_4630()
{
    // event 1484_20
    {
        if (!(group_main_engine_1)) goto event_1484_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1484_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1484_20_end: ;
}
void Frames::event_func_4631()
{
    // event 1485_20
    bool or_result_1485_20 = false;
    bool or_temp_result_1485_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1485_20_0_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1485_20_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_985_instances, qualifier_7)) goto or_event_1485_20_0_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1485_20_0_end;
        or_result_1485_20 = true;
        or_temp_result_1485_20_0 = true;
    }
    or_event_1485_20_0_end: ;
    enemyturretus_985_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1485_20_0) {
        enemyturretus_985_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1485_20
    bool or_temp_result_1485_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1485_20_1_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1485_20_1_end;
        or_result_1485_20 = true;
        or_temp_result_1485_20_1 = true;
        or_event_1485_20_1_end: ;
        if (or_temp_result_1485_20_1) {
            enemyturretus_985_instances.save_selection();
        }
        if (!or_result_1485_20) goto or_final_or_event_1485_20_1_end;
        enemyturretus_985_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1485_20_0 || or_temp_result_1485_20_1) {
            enemyturretus_985_instances.restore_selection();
        }
        if (or_temp_result_1485_20_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1485_20_0; single_instance_1485_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1485_20_0 == NULL)
                    single_instance_1485_20_0 = new_obj;
            }
        }
        if (single_instance_1485_20_0 == NULL) {
            single_instance_1485_20_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1485_20_0->destroy();
        }
        FrameObject * single_instance_1485_20_1; single_instance_1485_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1485_20_1 == NULL)
                    single_instance_1485_20_1 = new_obj;
            }
        }
        if (single_instance_1485_20_1 == NULL) {
            single_instance_1485_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1485_20_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (985, 2): 'enemyturretus_985_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1485_20_1_end: ;
}
void Frames::event_func_4632()
{
    // event 1487_20
    {
        if (!(group_main_engine_1)) goto event_1487_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1487_20_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1487_20_end: ;
}
void Frames::event_func_4633()
{
    // event 1491_20
    {
        if (!(group_main_engine_1)) goto event_1491_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1491_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1491_20_end: ;
}
void Frames::event_func_4634()
{
    // event 1492_20
    {
        if (!(group_main_engine_1)) goto event_1492_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1492_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1492_20_end: ;
}
void Frames::event_func_4635()
{
    // event 1493_20
    {
        if (!(group_main_engine_1)) goto event_1493_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1493_20_end;
        if (!(test_obstacle(((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->get_y()))) goto event_1493_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1493_20_end: ;
}
void Frames::event_func_4636()
{
    // event 1494_20
    {
        if (!(group_main_engine_1)) goto event_1494_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(5)-200))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1494_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1494_20_end: ;
}
void Frames::event_func_4637()
{
    // event 1495_20
    {
        if (!(group_main_engine_1)) goto event_1495_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1495_20_end;
        if (!(test_obstacle(((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->get_y()))) goto event_1495_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1495_20_end: ;
}
void Frames::event_func_4638()
{
    // event 1496_20
    {
        if (!(group_main_engine_1)) goto event_1496_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(5)+200))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1496_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1496_20_end: ;
}
void Frames::event_func_4639()
{
    // event 1497_20
    {
        if (!(group_main_engine_1)) goto event_1497_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1497_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1497_20_end: ;
}
void Frames::event_func_4640()
{
    // event 1498_20
    {
        if (!(group_main_engine_1)) goto event_1498_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1498_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1498_20_end: ;
}
void Frames::event_func_4641()
{
    // event 1499_20
    {
        if (!(group_main_engine_1)) goto event_1499_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+10+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-10+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1499_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (10))) goto event_1499_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (11))) goto event_1499_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(4, -2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1499_20_end: ;
}
void Frames::event_func_4642()
{
    // event 1500_20
    {
        if (!(group_main_engine_1)) goto event_1500_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+10-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-10-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1500_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (10))) goto event_1500_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (11))) goto event_1500_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1500_20_end: ;
}
void Frames::event_func_4643()
{
    // event 1501_20
    {
        if (!(group_main_engine_1)) goto event_1501_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1501_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)-(((Active*)*it)->alterables->values.get(7)*0.5));
        }
    }
    event_1501_20_end: ;
}
void Frames::event_func_4644()
{
    // event 1502_20
    {
        if (!(group_main_engine_1)) goto event_1502_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+2-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1502_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1502_20_end: ;
}
void Frames::event_func_4645()
{
    // event 1503_20
    {
        if (!(group_main_engine_1)) goto event_1503_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-2-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1503_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1503_20_end: ;
}
void Frames::event_func_4646()
{
    // event 1504_20
    {
        if (!(group_main_engine_1)) goto event_1504_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+2+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1504_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1504_20_end: ;
}
void Frames::event_func_4647()
{
    // event 1505_20
    {
        if (!(group_main_engine_1)) goto event_1505_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-2+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1505_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1505_20_end: ;
}
void Frames::event_func_4648()
{
    // event 1506_20
    {
        if (!(group_main_engine_1)) goto event_1506_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (30))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1506_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1506_20_end: ;
}
void Frames::event_func_4649()
{
    // event 1507_20
    {
        if (!(group_main_engine_1)) goto event_1507_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (15))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1507_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1507_20_end: ;
}
void Frames::event_func_4650()
{
    // event 1508_20
    {
        if (!(group_main_engine_1)) goto event_1508_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (15))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1508_20_end;
        media.play_id(SOUND_ENEMY_DIVE_10, -1, 1);
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1508_20_end: ;
}
void Frames::event_func_4651()
{
    // event 1509_20
    {
        if (!(group_main_engine_1)) goto event_1509_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1509_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1509_20_end: ;
}
void Frames::event_func_4652()
{
    // event 1510_20
    {
        if (!(group_main_engine_1)) goto event_1510_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1510_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1510_20_end: ;
}
void Frames::event_func_4653()
{
    // event 1511_20
    {
        if (!(group_main_engine_1)) goto event_1511_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1511_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1511_20_end: ;
}
void Frames::event_func_4654()
{
    // event 1512_20
    {
        if (!(group_main_engine_1)) goto event_1512_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1512_20_end;
        if (!(test_obstacle(((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->get_x(), ((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->get_box_index(3)))) goto event_1512_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1512_20_end: ;
}
void Frames::event_func_4655()
{
    // event 1513_20
    {
        if (!(group_main_engine_1)) goto event_1513_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6)+150))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1513_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1513_20_end: ;
}
void Frames::event_func_4656()
{
    // event 1514_20
    {
        if (!(group_main_engine_1)) goto event_1514_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1514_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1514_20_end: ;
}
void Frames::event_func_4657()
{
    // event 1515_20
    {
        if (!(group_main_engine_1)) goto event_1515_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (50))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1515_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1515_20_end: ;
}
void Frames::event_func_4658()
{
    // event 1516_20
    {
        if (!(group_main_engine_1)) goto event_1516_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (50))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1516_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1516_20_end: ;
}
void Frames::event_func_4659()
{
    // event 1517_20
    {
        if (!(group_main_engine_1)) goto event_1517_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(enemydragonfly_992_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1517_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1517_20_end: ;
}
void Frames::event_func_4660()
{
    // event 1518_20
    {
        if (!(group_main_engine_1)) goto event_1518_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1518_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1518_20_end: ;
}
void Frames::event_func_4661()
{
    // event 1519_20
    {
        if (!(group_main_engine_1)) goto event_1519_20_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1519_20_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1519_20_end: ;
}
void Frames::event_func_4662()
{
    // event 1520_20
    bool or_result_1520_20 = false;
    bool or_temp_result_1520_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1520_20_0_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto or_event_1520_20_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydragonfly_992_instances, qualifier_7)) goto or_event_1520_20_0_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto or_event_1520_20_0_end;
        or_result_1520_20 = true;
        or_temp_result_1520_20_0 = true;
    }
    or_event_1520_20_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydragonfly_992_instances.clear_saved_selection();
    if (or_temp_result_1520_20_0) {
        qualifier_7.save_selection();
        enemydragonfly_992_instances.save_selection();
    }
    // event 1520_20
    bool or_temp_result_1520_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1520_20_1_end;
        enemydragonfly_992_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto or_event_1520_20_1_end;
        or_result_1520_20 = true;
        or_temp_result_1520_20_1 = true;
        or_event_1520_20_1_end: ;
        if (or_temp_result_1520_20_1) {
            enemydragonfly_992_instances.save_selection();
        }
        if (!or_result_1520_20) goto or_final_or_event_1520_20_1_end;
        enemydragonfly_992_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1520_20_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1520_20_0 || or_temp_result_1520_20_1) {
            enemydragonfly_992_instances.restore_selection();
        }
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1520_20_0; single_instance_1520_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydragonfly_992_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1520_20_0 == NULL)
                    single_instance_1520_20_0 = new_obj;
            }
        }
        if (single_instance_1520_20_0 == NULL) {
            single_instance_1520_20_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1520_20_0->destroy();
        }
        FrameObject * single_instance_1520_20_1; single_instance_1520_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydragonfly_992_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1520_20_1 == NULL)
                    single_instance_1520_20_1 = new_obj;
            }
        }
        if (single_instance_1520_20_1 == NULL) {
            single_instance_1520_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1520_20_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1520_20_1_end: ;
}
void Frames::event_func_4663()
{
    // event 1522_20
    {
        if (!(group_main_engine_1)) goto event_1522_20_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1522_20_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(3)-1))) goto event_1522_20_end;
        SavedSelection extra_enemygansekijr_833_instances(enemygansekijr_833_instances);
        // Problem objs: set([(991, 2)])
        {
            loop_gansekijr_floor_running = true;
            int times = int(12);
            loop_gansekijr_floor_index = 0;
            while (loop_gansekijr_floor_index < times) {
                loop_gansekijr_floor_17();
                if (!loop_gansekijr_floor_running) break;
                loop_gansekijr_floor_index++;
            }
        }
        // {(991, 2): 'extra_enemygansekijr_833_instances'}
        // {(991, 2): 'extra_enemygansekijr_833_instances'}
        for (SavedIterator it(extra_enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1522_20_end: ;
}
void Frames::event_func_4664()
{
    // event 1536_20
    bool or_result_1536_20 = false;
    bool or_temp_result_1536_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1536_20_0_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto or_event_1536_20_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemygansekijr_833_instances, qualifier_7)) goto or_event_1536_20_0_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto or_event_1536_20_0_end;
        or_result_1536_20 = true;
        or_temp_result_1536_20_0 = true;
    }
    or_event_1536_20_0_end: ;
    qualifier_7.clear_saved_selection();
    enemygansekijr_833_instances.clear_saved_selection();
    if (or_temp_result_1536_20_0) {
        qualifier_7.save_selection();
        enemygansekijr_833_instances.save_selection();
    }
    // event 1536_20
    bool or_temp_result_1536_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1536_20_1_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto or_event_1536_20_1_end;
        or_result_1536_20 = true;
        or_temp_result_1536_20_1 = true;
        or_event_1536_20_1_end: ;
        if (or_temp_result_1536_20_1) {
            enemygansekijr_833_instances.save_selection();
        }
        if (!or_result_1536_20) goto or_final_or_event_1536_20_1_end;
        enemygansekijr_833_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1536_20_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1536_20_0 || or_temp_result_1536_20_1) {
            enemygansekijr_833_instances.restore_selection();
        }
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1536_20_0; single_instance_1536_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1536_20_0 == NULL)
                    single_instance_1536_20_0 = new_obj;
            }
        }
        if (single_instance_1536_20_0 == NULL) {
            single_instance_1536_20_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1536_20_0->destroy();
        }
        FrameObject * single_instance_1536_20_1; single_instance_1536_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1536_20_1 == NULL)
                    single_instance_1536_20_1 = new_obj;
            }
        }
        if (single_instance_1536_20_1 == NULL) {
            single_instance_1536_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1536_20_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1536_20_1_end: ;
}
