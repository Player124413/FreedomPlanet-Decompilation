#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1714()
{
    // event 359_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_359_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_359_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_359_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_359_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_359_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_359_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 14);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), 2));
    }
    event_359_13_end: ;
}
void Frames::event_func_1715()
{
    // event 360_13
    bool or_result_360_13 = false;
    bool or_temp_result_360_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_360_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_360_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_360_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_360_13_0_end;
        or_result_360_13 = true;
        or_temp_result_360_13_0 = true;
    }
    or_event_360_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_360_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 360_13
    bool or_temp_result_360_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_360_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_360_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_360_13_1_end;
        or_result_360_13 = true;
        or_temp_result_360_13_1 = true;
        or_event_360_13_1_end: ;
        if (or_temp_result_360_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_360_13) goto or_final_or_event_360_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_360_13_0 || or_temp_result_360_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_360_13_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_360_13_0 || or_temp_result_360_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_360_13_1_end: ;
}
void Frames::event_func_1716()
{
    // event 361_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_361_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_361_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_361_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_361_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_361_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (9.5))) goto event_361_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_361_13_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_361_13_0; single_instance_361_13_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_361_13_0 == NULL)
                    single_instance_361_13_0 = new_obj;
            }
        }
        if (single_instance_361_13_0 == NULL) {
            single_instance_361_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_361_13_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 9.5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 20);
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
    }
    event_361_13_end: ;
}
void Frames::event_func_1717()
{
    // event 362_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_362_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_362_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_362_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_362_13_end: ;
}
void Frames::event_func_1718()
{
    // event 363_13
    bool or_result_363_13 = false;
    bool or_temp_result_363_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_363_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_363_13_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_363_13_0_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) >= (9.5))) goto or_event_363_13_0_end;
        or_result_363_13 = true;
        or_temp_result_363_13_0 = true;
    }
    or_event_363_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_363_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 363_13
    bool or_temp_result_363_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_363_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_363_13_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_363_13_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) >= (9.5))) goto or_event_363_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_363_13_1_end;
        or_result_363_13 = true;
        or_temp_result_363_13_1 = true;
        or_event_363_13_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_363_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskintorque_467_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_363_13) goto or_final_or_event_363_13_1_end;
        playerskintorque_467_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_363_13_0 || or_temp_result_363_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_363_13_0 || or_temp_result_363_13_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_363_13_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -10);
        }
    }
    or_final_or_event_363_13_1_end: ;
}
void Frames::event_func_1719()
{
    // event 364_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_364_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_364_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_364_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (9.5))) goto event_364_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -10);
        }
    }
    event_364_13_end: ;
}
void Frames::event_func_1720()
{
    // event 365_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_365_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_365_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_365_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_365_13_end: ;
}
void Frames::event_func_1721()
{
    // event 366_13
    bool or_result_366_13 = false;
    bool or_temp_result_366_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_366_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_366_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (26))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_366_13_0_end;
        or_result_366_13 = true;
        or_temp_result_366_13_0 = true;
    }
    or_event_366_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_366_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 366_13
    bool or_temp_result_366_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_366_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_366_13_1_end;
        or_result_366_13 = true;
        or_temp_result_366_13_1 = true;
        or_event_366_13_1_end: ;
        if (or_temp_result_366_13_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_366_13) goto or_final_or_event_366_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_366_13_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_366_13_0 || or_temp_result_366_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 3);
        }
    }
    or_final_or_event_366_13_1_end: ;
}
void Frames::event_func_1722()
{
    // event 367_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_367_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_367_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_367_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_367_13_end: ;
}
void Frames::event_func_1723()
{
    // event 368_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_368_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_368_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_368_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (9))) goto event_368_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 26);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_368_13_end: ;
}
void Frames::event_func_1724()
{
    // event 369_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_369_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_369_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_369_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_369_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
    }
    event_369_13_end: ;
}
void Frames::event_func_1725()
{
    // event 370_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_370_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(15)+1, 10)*(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)));
    }
    event_370_13_end: ;
}
void Frames::event_func_1726()
{
    // event 371_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_371_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_371_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_371_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_371_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(15)) >= (3))) goto event_371_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_371_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)*-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_371_13_end: ;
}
void Frames::event_func_1727()
{
    // event 372_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_372_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_372_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_372_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_372_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (43))) goto event_372_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_372_13_end: ;
}
void Frames::event_func_1728()
{
    // event 373_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_373_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_373_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_373_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_373_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_373_13_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_373_13_end: ;
}
void Frames::event_func_1729()
{
    // event 374_13
    bool or_result_374_13 = false;
    bool or_temp_result_374_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_374_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_374_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_374_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_374_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_374_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_374_13_0_end;
        or_result_374_13 = true;
        or_temp_result_374_13_0 = true;
    }
    or_event_374_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_374_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 374_13
    bool or_temp_result_374_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_374_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_374_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_374_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_374_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_374_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_374_13_1_end;
        or_result_374_13 = true;
        or_temp_result_374_13_1 = true;
        or_event_374_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_374_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_374_13) goto or_final_or_event_374_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_374_13_0 || or_temp_result_374_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_374_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_374_13_0 || or_temp_result_374_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_374_13_0 || or_temp_result_374_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_374_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_374_13_0 || or_temp_result_374_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_374_13_1_end: ;
}
void Frames::event_func_1730()
{
    // event 375_13
    bool or_result_375_13 = false;
    bool or_temp_result_375_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_375_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_375_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_375_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_375_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_375_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_375_13_0_end;
        or_result_375_13 = true;
        or_temp_result_375_13_0 = true;
    }
    or_event_375_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_375_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 375_13
    bool or_temp_result_375_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_375_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_375_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_375_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_375_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_375_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_375_13_1_end;
        or_result_375_13 = true;
        or_temp_result_375_13_1 = true;
        or_event_375_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_375_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_375_13) goto or_final_or_event_375_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_375_13_0 || or_temp_result_375_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_375_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_375_13_0 || or_temp_result_375_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_375_13_0 || or_temp_result_375_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_375_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_375_13_0 || or_temp_result_375_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_375_13_1_end: ;
}
void Frames::event_func_1731()
{
    // event 376_13
    bool or_result_376_13 = false;
    bool or_temp_result_376_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_376_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_376_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_376_13_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_376_13_0_end;
        or_result_376_13 = true;
        or_temp_result_376_13_0 = true;
    }
    or_event_376_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    guienergy_132_instances.clear_saved_selection();
    if (or_temp_result_376_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        guienergy_132_instances.save_selection();
    }
    // event 376_13
    bool or_temp_result_376_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_376_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_376_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_376_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_376_13_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_376_13_1_end;
        or_result_376_13 = true;
        or_temp_result_376_13_1 = true;
        or_event_376_13_1_end: ;
        playerskincarolbike_399_instances.clear_saved_selection();
        if (or_temp_result_376_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            guienergy_132_instances.save_selection();
            playerskincarolbike_399_instances.save_selection();
        }
        if (!or_result_376_13) goto or_final_or_event_376_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_376_13_0 || or_temp_result_376_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_376_13_0 || or_temp_result_376_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_376_13_0 || or_temp_result_376_13_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_376_13_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 44);
        }
        {
            if (loops == NULL) goto dynamic_376_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_376_13_0_end;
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
        dynamic_376_13_0_end: ;
        // {}
        // {(257, 2): 'playermovementvalues_257_instances', (19, 2): 'playerinput_19_instances', (222, 2): 'guienergy_132_instances', (462, 2): 'playerskincarol_462_instances', (399, 2): 'playerskincarolbike_399_instances'}
    }
    or_final_or_event_376_13_1_end: ;
}
void Frames::event_func_1732()
{
    // event 377_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_377_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_377_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_377_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_377_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_377_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_377_13_end: ;
}
void Frames::event_func_1733()
{
    // event 378_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_378_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_378_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_378_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_378_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_378_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_378_13_end: ;
}
void Frames::event_func_1734()
{
    // event 379_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_379_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_379_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_379_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) <= (9))) goto event_379_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_379_13_end: ;
}
void Frames::event_func_1735()
{
    // event 380_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_380_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_380_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_380_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (1))) goto event_380_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_380_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_380_13_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, it.current_index, default_active_instance))->get_angle()+45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 32);
    }
    event_380_13_end: ;
}
void Frames::event_func_1736()
{
    // event 381_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_381_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_381_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_381_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_381_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_381_13_end: ;
}
void Frames::event_func_1737()
{
    // event 382_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_382_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_382_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(1)))) goto event_382_13_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(2)) == (1))) goto event_382_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(1));
    }
    event_382_13_end: ;
}
void Frames::event_func_1738()
{
    // event 383_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_383_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_383_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_383_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) > (0))) goto event_383_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-3))) goto event_383_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(-1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-0.2, -3)));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 26);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_383_13_end: ;
}
void Frames::event_func_1739()
{
    // event 384_13
    bool or_result_384_13 = false;
    bool or_temp_result_384_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_384_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_384_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_384_13_0_end;
        or_result_384_13 = true;
        or_temp_result_384_13_0 = true;
    }
    or_event_384_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_384_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 384_13
    bool or_temp_result_384_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_384_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_384_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_384_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_384_13_1_end;
        or_result_384_13 = true;
        or_temp_result_384_13_1 = true;
        or_event_384_13_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_384_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            guienergy_132_instances.save_selection();
        }
        if (!or_result_384_13) goto or_final_or_event_384_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_384_13_0 || or_temp_result_384_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_384_13_0 || or_temp_result_384_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_384_13_1) {
            guienergy_132_instances.restore_selection();
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_384_13_1_end: ;
}
void Frames::event_func_1740()
{
    // event 385_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_385_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_385_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_385_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_385_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_385_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_13();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_385_13_end: ;
}
void Frames::event_func_1741()
{
    // event 386_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_386_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_386_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_386_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_386_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_386_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_13();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_386_13_end: ;
}
void Frames::event_func_1742()
{
    // event 387_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_387_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_387_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_387_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_387_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_387_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (0.2))) goto event_387_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_13();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_387_13_end: ;
}
void Frames::event_func_1743()
{
    // event 388_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_388_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_388_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_13();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_388_13_end: ;
}
void Frames::event_func_1744()
{
    // event 389_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_389_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_389_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_389_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) > (0))) goto event_389_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 42);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2));
        }
    }
    event_389_13_end: ;
}
void Frames::event_func_1745()
{
    // event 390_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_390_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_390_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_390_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_390_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (2))) goto event_390_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.add(14, 1);
    }
    event_390_13_end: ;
}
void Frames::event_func_1746()
{
    // event 391_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_391_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_391_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_391_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_391_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_391_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_391_13_end: ;
}
void Frames::event_func_1747()
{
    // event 392_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_392_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_392_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_392_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_392_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_392_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 22);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_392_13_end: ;
}
void Frames::event_func_1748()
{
    // event 393_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_393_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_393_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_393_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_393_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_393_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_393_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 14);
    }
    event_393_13_end: ;
}
void Frames::event_func_1749()
{
    // event 394_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_394_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(15, 30);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
    }
    event_394_13_end: ;
}
void Frames::event_func_1750()
{
    // event 395_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_395_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_395_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    
    }
    event_395_13_end: ;
}
void Frames::event_func_1751()
{
    // event 396_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_396_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0.0))) goto event_396_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    
    }
    event_396_13_end: ;
}
void Frames::event_func_1752()
{
    // event 397_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_397_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_397_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    
    }
    event_397_13_end: ;
}
void Frames::event_func_1753()
{
    // event 398_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_398_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_398_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_398_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_398_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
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
    event_398_13_end: ;
}
void Frames::event_func_1754()
{
    // event 399_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_399_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_399_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_399_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_399_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_399_13_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_399_13_end: ;
}
void Frames::event_func_1755()
{
    // event 400_13
    bool or_result_400_13 = false;
    bool or_temp_result_400_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto or_event_400_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_400_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_400_13_0_end;
        or_result_400_13 = true;
        or_temp_result_400_13_0 = true;
    }
    or_event_400_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_400_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 400_13
    bool or_temp_result_400_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto or_event_400_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_400_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_400_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_400_13_1_end;
        or_result_400_13 = true;
        or_temp_result_400_13_1 = true;
        or_event_400_13_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_400_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            guienergy_132_instances.save_selection();
        }
        if (!or_result_400_13) goto or_final_or_event_400_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_400_13_0 || or_temp_result_400_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_400_13_0 || or_temp_result_400_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_400_13_1) {
            guienergy_132_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_400_13_1_end: ;
}
void Frames::event_func_1756()
{
    // event 401_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_401_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_401_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_401_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) > (0))) goto event_401_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 42);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2));
        }
    }
    event_401_13_end: ;
}
void Frames::event_func_1757()
{
    // event 402_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_402_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_402_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_402_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_402_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_402_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_402_13_end: ;
}
void Frames::event_func_1758()
{
    // event 403_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_403_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_403_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_403_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_403_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_403_13_end: ;
}
void Frames::event_func_1759()
{
    // event 404_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_404_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (23))) goto event_404_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_404_13_end: ;
}
void Frames::event_func_1760()
{
    // event 405_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_405_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(15, 120);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
    }
    event_405_13_end: ;
}
void Frames::event_func_1761()
{
    // event 406_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_406_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_406_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_406_13_end: ;
}
void Frames::event_func_1762()
{
    // event 407_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_407_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0.0))) goto event_407_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_407_13_end: ;
}
void Frames::event_func_1763()
{
    // event 408_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_408_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_408_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (23))) goto event_408_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_408_13_end: ;
}
void Frames::event_func_1764()
{
    // event 409_13
    bool or_result_409_13 = false;
    bool or_temp_result_409_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto or_event_409_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (45))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_409_13_0_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (3))) goto or_event_409_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_409_13_0_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_12)) goto or_event_409_13_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_14)) goto or_event_409_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_409_13_0_end;
        or_result_409_13 = true;
        or_temp_result_409_13_0 = true;
    }
    or_event_409_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_409_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 409_13
    bool or_temp_result_409_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto or_event_409_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_409_13_1_end;
        or_result_409_13 = true;
        or_temp_result_409_13_1 = true;
        or_event_409_13_1_end: ;
        if (or_temp_result_409_13_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_409_13) goto or_final_or_event_409_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_409_13_0 || or_temp_result_409_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_409_13_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_409_13_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_409_13_0) {
            playerskincarolbike_399_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        FrameObject * single_instance_409_13_0; single_instance_409_13_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_409_13_0 == NULL)
                    single_instance_409_13_0 = new_obj;
            }
        }
        if (single_instance_409_13_0 == NULL) {
            single_instance_409_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_409_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_409_13_0))->alterables->values.set(0, ((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_409_13_0))->set_direction(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_409_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_409_13_0))->alterables->flags.enable(1);
    }
    or_final_or_event_409_13_1_end: ;
}
void Frames::event_func_1765()
{
    // event 410_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_410_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_410_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_410_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_410_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_410_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_410_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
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
    event_410_13_end: ;
}
void Frames::event_func_1766()
{
    // event 411_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_411_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_411_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_411_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (23))) goto event_411_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 23);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(19);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_411_13_end: ;
}
void Frames::event_func_1767()
{
    // event 412_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_412_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (23))) goto event_412_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (1))) goto event_412_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_412_13_end;
        FrameObject * single_instance_412_13_0; single_instance_412_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_412_13_0 == NULL)
                    single_instance_412_13_0 = new_obj;
            }
        }
        if (single_instance_412_13_0 == NULL) {
            single_instance_412_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_412_13_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKED_292, -1, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_412_13_0))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()-1);
        ((Active*)((Active*)single_instance_412_13_0))->force_speed(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)single_instance_412_13_0)->move_back(((Active*)get_instance(playerskinsash_435_instances)));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.enable(2);
        {
            if (loops == NULL) goto dynamic_412_13_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_412_13_1_end;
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
        dynamic_412_13_1_end: ;
        // {}
        // {}
    }
    event_412_13_end: ;
}
void Frames::event_func_1768()
{
    // event 413_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_413_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) != (1))) goto event_413_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(2);
    }
    event_413_13_end: ;
}
void Frames::event_func_1769()
{
    // event 414_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_414_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 30)) goto event_414_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 5);
    }
    event_414_13_end: ;
}
void Frames::event_func_1770()
{
    // event 415_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_415_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_415_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_415_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_415_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_415_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_415_13_end: ;
}
void Frames::event_func_1771()
{
    // event 416_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_416_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_416_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_416_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) > (0))) goto event_416_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 42);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2));
        }
    }
    event_416_13_end: ;
}
void Frames::event_func_1772()
{
    // event 417_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_417_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_417_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_417_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_417_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 8*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {}
    }
    event_417_13_end: ;
}
void Frames::event_func_1773()
{
    // event 418_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_418_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_418_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_418_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_418_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_418_13_end: ;
}
void Frames::event_func_1774()
{
    // event 419_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_419_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_419_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_419_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_419_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_419_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_419_13_end: ;
}
void Frames::event_func_1775()
{
    // event 420_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_420_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_420_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_420_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_420_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 27);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 20);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerdig_465_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_420_13_end: ;
}
void Frames::event_func_1776()
{
    // event 421_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_421_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 6);
    }
    event_421_13_end: ;
}
void Frames::event_func_1777()
{
    // event 422_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_422_13_end;
        if (not_always_422_13 > loop_count) {
            not_always_422_13 = loop_count + 2;
            goto event_422_13_end;
        }
        not_always_422_13 = loop_count + 2;
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    event_422_13_end: ;
}
void Frames::event_func_1778()
{
    // event 423_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_423_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_423_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(8), 0));
    }
    event_423_13_end: ;
}
void Frames::event_func_1779()
{
    // event 424_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_424_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_424_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_424_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_424_13_end: ;
}
void Frames::event_func_1780()
{
    // event 425_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_425_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_425_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_425_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(8), 0));
    }
    event_425_13_end: ;
}
void Frames::event_func_1781()
{
    // event 426_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_426_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_426_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_426_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_426_13_end: ;
}
void Frames::event_func_1782()
{
    // event 427_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_427_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0.0))) goto event_427_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
    }
    event_427_13_end: ;
}
void Frames::event_func_1783()
{
    // event 428_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_428_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_428_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
    }
    event_428_13_end: ;
}
void Frames::event_func_1784()
{
    // event 429_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_429_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_429_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_429_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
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
    event_429_13_end: ;
}
void Frames::event_func_1785()
{
    // event 430_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_430_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
    }
    event_430_13_end: ;
}
void Frames::event_func_1786()
{
    // event 431_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_431_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_431_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_431_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(15), 0));
    }
    event_431_13_end: ;
}
void Frames::event_func_1787()
{
    // event 432_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_432_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_432_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_432_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(14), 0));
    }
    event_432_13_end: ;
}
void Frames::event_func_1788()
{
    // event 433_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_433_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_433_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_433_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(15), 0));
    }
    event_433_13_end: ;
}
void Frames::event_func_1789()
{
    // event 434_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_434_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_434_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_434_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(14), 0));
    }
    event_434_13_end: ;
}
void Frames::event_func_1790()
{
    // event 435_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_435_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_435_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_435_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) < (180))) goto event_435_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(16));
    }
    event_435_13_end: ;
}
void Frames::event_func_1791()
{
    // event 436_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_436_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_436_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_436_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) > (180))) goto event_436_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(16));
    }
    event_436_13_end: ;
}
void Frames::event_func_1792()
{
    // event 437_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_437_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_437_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_437_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) < (180))) goto event_437_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(17));
    }
    event_437_13_end: ;
}
void Frames::event_func_1793()
{
    // event 438_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_438_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_438_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_438_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) > (180))) goto event_438_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(17));
    }
    event_438_13_end: ;
}
void Frames::event_func_1794()
{
    // event 439_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_439_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_439_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    
    }
    event_439_13_end: ;
}
void Frames::event_func_1795()
{
    // event 440_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_440_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_440_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_440_13_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) != (1))) goto event_440_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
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
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_440_13_end: ;
}
void Frames::event_func_1796()
{
    // event 441_13
    bool or_result_441_13 = false;
    bool or_temp_result_441_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto or_event_441_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_441_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (30))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_441_13_0_end;
        or_result_441_13 = true;
        or_temp_result_441_13_0 = true;
    }
    or_event_441_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_441_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 441_13
    bool or_temp_result_441_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto or_event_441_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_441_13_1_end;
        or_result_441_13 = true;
        or_temp_result_441_13_1 = true;
        or_event_441_13_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_441_13_1) {
            playerinput_19_instances.save_selection();
        }
        if (!or_result_441_13) goto or_final_or_event_441_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_441_13_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_441_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_441_13_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(18, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    or_final_or_event_441_13_1_end: ;
}
void Frames::event_func_1797()
{
    // event 442_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_442_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_442_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (2))) goto event_442_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (30))) goto event_442_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_442_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_442_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_442_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_442_13_end: ;
}
void Frames::event_func_1798()
{
    // event 443_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_443_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_443_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_443_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_443_13_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) != (1))) goto event_443_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_443_13_end: ;
}
void Frames::event_func_1799()
{
    // event 444_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_444_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_444_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_444_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_444_13_end: ;
}
void Frames::event_func_1800()
{
    // event 445_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_445_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 9);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(14, 1);
    }
    event_445_13_end: ;
}
void Frames::event_func_1801()
{
    // event 446_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_446_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (5))) goto event_446_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(8));
    }
    event_446_13_end: ;
}
void Frames::event_func_1802()
{
    // event 447_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_447_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 8)) goto event_447_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_469_instances))->restore_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_447_13_end: ;
}
void Frames::event_func_1803()
{
    // event 448_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_448_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(14)) > (30))) goto event_448_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_469_instances))->restore_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_448_13_end: ;
}
void Frames::event_func_1804()
{
    // event 449_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_449_13_end;
        if (not_always_449_13 > loop_count) {
            not_always_449_13 = loop_count + 2;
            goto event_449_13_end;
        }
        not_always_449_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        media.stop_sample(SOUND_BIKE_SKID_162);
    }
    event_449_13_end: ;
}
void Frames::event_func_1805()
{
    // event 450_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_450_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(11)) == (4))) goto event_450_13_end;
        if (not_always_450_13 > loop_count) {
            not_always_450_13 = loop_count + 2;
            goto event_450_13_end;
        }
        not_always_450_13 = loop_count + 2;
        {
            loop_stop_voices_running = true;
            int times = int(1);
            loop_stop_voices_index = 0;
            while (loop_stop_voices_index < times) {
                loop_stop_voices_8();
                if (!loop_stop_voices_running) break;
                loop_stop_voices_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_help_running = true;
            int times = int(1);
            loop_sound_help_index = 0;
            while (loop_sound_help_index < times) {
                loop_sound_help_0();
                if (!loop_sound_help_running) break;
                loop_sound_help_index++;
            }
        }
        // {}
        // {}
    }
    event_450_13_end: ;
}
void Frames::event_func_1806()
{
    // event 451_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_451_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 13);
    }
    event_451_13_end: ;
}
void Frames::event_func_1807()
{
    // event 452_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_452_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_452_13_end: ;
}
void Frames::event_func_1808()
{
    // event 453_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_453_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_453_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_453_13_end: ;
}
void Frames::event_func_1809()
{
    // event 454_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_454_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_454_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(18)) <= (0))) goto event_454_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0))) goto event_454_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_454_13_end: ;
}
void Frames::event_func_1810()
{
    // event 455_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_455_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_455_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_455_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_455_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_455_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_455_13_end: ;
}
void Frames::event_func_1811()
{
    // event 456_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_456_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_456_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_456_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_456_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_456_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_456_13_end: ;
}
void Frames::event_func_1812()
{
    // event 457_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_457_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_457_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_457_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_457_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_457_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_457_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_457_13_end: ;
}
void Frames::event_func_1813()
{
    // event 458_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_458_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_458_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_458_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_458_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_458_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_458_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_458_13_end: ;
}
