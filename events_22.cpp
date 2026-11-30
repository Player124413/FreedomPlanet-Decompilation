#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1814()
{
    // event 459_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_459_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_459_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_459_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    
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
    event_459_13_end: ;
}
void Frames::event_func_1815()
{
    // event 460_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_460_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_460_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_460_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_460_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(12)) <= (20))) goto event_460_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_460_13_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_460_13_end: ;
}
void Frames::event_func_1816()
{
    // event 461_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_461_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_461_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_461_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_461_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_461_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_461_13_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_461_13_end: ;
}
void Frames::event_func_1817()
{
    // event 462_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_462_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_462_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_462_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_462_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_462_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_462_13_end: ;
}
void Frames::event_func_1818()
{
    // event 463_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_463_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 25);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(14, 1);
    }
    event_463_13_end: ;
}
void Frames::event_func_1819()
{
    // event 464_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_464_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 27)) goto event_464_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_469_instances))->restore_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_464_13_end: ;
}
void Frames::event_func_1820()
{
    // event 465_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_465_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(14)) > (30))) goto event_465_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_469_instances))->restore_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_465_13_end: ;
}
void Frames::event_func_1821()
{
    // event 466_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1)) goto event_466_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
    }
    event_466_13_end: ;
}
void Frames::event_func_1822()
{
    // event 467_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1)) goto event_467_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(14, 1);
    }
    event_467_13_end: ;
}
void Frames::event_func_1823()
{
    // event 468_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1)) goto event_468_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(14)) > (7))) goto event_468_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_468_13_end: ;
}
void Frames::event_func_1824()
{
    // event 469_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1)) goto event_469_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (45))) goto event_469_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 46);
    }
    event_469_13_end: ;
}
void Frames::event_func_1825()
{
    // event 470_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_470_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, 0);
    }
    event_470_13_end: ;
}
void Frames::event_func_1826()
{
    // event 471_13
    bool or_result_471_13 = false;
    bool or_temp_result_471_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_471_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_471_13_0_end;
        or_result_471_13 = true;
        or_temp_result_471_13_0 = true;
    }
    or_event_471_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_471_13_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 471_13
    bool or_temp_result_471_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto or_event_471_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_471_13_1_end;
        or_result_471_13 = true;
        or_temp_result_471_13_1 = true;
        or_event_471_13_1_end: ;
        if (or_temp_result_471_13_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_471_13) goto or_final_or_event_471_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_471_13_0 || or_temp_result_471_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_471_13_1_end: ;
}
void Frames::event_func_1827()
{
    // event 472_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_472_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_472_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_472_13_end: ;
}
void Frames::event_func_1828()
{
    // event 473_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_473_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_473_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_473_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_473_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
    }
    event_473_13_end: ;
}
void Frames::event_func_1829()
{
    // event 474_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_474_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_474_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_474_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_474_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_474_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)*-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_474_13_end: ;
}
void Frames::event_func_1830()
{
    // event 475_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_475_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_475_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_475_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_475_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (43))) goto event_475_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    
    }
    event_475_13_end: ;
}
void Frames::event_func_1831()
{
    // event 476_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_476_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_476_13_end: ;
}
void Frames::event_func_1832()
{
    // event 477_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_477_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_477_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_477_13_end: ;
}
void Frames::event_func_1833()
{
    // event 478_13
    bool or_result_478_13 = false;
    bool or_temp_result_478_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_478_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_478_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_478_13_0_end;
        or_result_478_13 = true;
        or_temp_result_478_13_0 = true;
    }
    or_event_478_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_478_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 478_13
    bool or_temp_result_478_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_478_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_478_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_478_13_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_478_13_1_end;
        or_result_478_13 = true;
        or_temp_result_478_13_1 = true;
        or_event_478_13_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_478_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            guienergy_132_instances.save_selection();
        }
        if (!or_result_478_13) goto or_final_or_event_478_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_478_13_0 || or_temp_result_478_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_478_13_0 || or_temp_result_478_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_478_13_1) {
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
    or_final_or_event_478_13_1_end: ;
}
void Frames::event_func_1834()
{
    // event 479_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_479_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_479_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_479_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-3))) goto event_479_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
    }
    event_479_13_end: ;
}
void Frames::event_func_1835()
{
    // event 480_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_480_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_480_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_480_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) > (0))) goto event_480_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 42);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2));
        }
    }
    event_480_13_end: ;
}
void Frames::event_func_1836()
{
    // event 481_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_481_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_481_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_481_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (2))) goto event_481_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.add(14, 1);
    }
    event_481_13_end: ;
}
void Frames::event_func_1837()
{
    // event 482_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_482_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_482_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_482_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_482_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (20))) goto event_482_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_482_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_482_13_0_end;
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
        dynamic_482_13_0_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
    }
    event_482_13_end: ;
}
void Frames::event_func_1838()
{
    // event 483_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_483_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_483_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_483_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_483_13_end;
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
    }
    event_483_13_end: ;
}
void Frames::event_func_1839()
{
    // event 484_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_484_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_484_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_484_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_484_13_end;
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
    }
    event_484_13_end: ;
}
void Frames::event_func_1840()
{
    // event 485_13
    bool or_result_485_13 = false;
    bool or_temp_result_485_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_485_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_485_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_485_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_485_13_0_end;
        or_result_485_13 = true;
        or_temp_result_485_13_0 = true;
    }
    or_event_485_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_485_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 485_13
    bool or_temp_result_485_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_485_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_485_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_485_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_485_13_1_end;
        or_result_485_13 = true;
        or_temp_result_485_13_1 = true;
        or_event_485_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_485_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_485_13) goto or_final_or_event_485_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_485_13_0 || or_temp_result_485_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_485_13_0 || or_temp_result_485_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_485_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_485_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_485_13_1_end: ;
}
void Frames::event_func_1841()
{
    // event 486_13
    bool or_result_486_13 = false;
    bool or_temp_result_486_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_486_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_486_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_486_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_486_13_0_end;
        or_result_486_13 = true;
        or_temp_result_486_13_0 = true;
    }
    or_event_486_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_486_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 486_13
    bool or_temp_result_486_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_486_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_486_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_486_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_486_13_1_end;
        or_result_486_13 = true;
        or_temp_result_486_13_1 = true;
        or_event_486_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_486_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_486_13) goto or_final_or_event_486_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_486_13_0 || or_temp_result_486_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_486_13_0 || or_temp_result_486_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_486_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_486_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_486_13_1_end: ;
}
void Frames::event_func_1842()
{
    // event 487_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_487_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_487_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_487_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (1))) goto event_487_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_487_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_487_13_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, it.current_index, default_active_instance))->get_angle()+45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 32);
    }
    event_487_13_end: ;
}
void Frames::event_func_1843()
{
    // event 488_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_488_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_488_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_488_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_488_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_488_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
    }
    event_488_13_end: ;
}
void Frames::event_func_1844()
{
    // event 489_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_489_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_489_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (1))) goto event_489_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_489_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_489_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_489_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 22);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
    }
    event_489_13_end: ;
}
void Frames::event_func_1845()
{
    // event 490_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_490_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (42))) goto event_490_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 41);
    }
    event_490_13_end: ;
}
void Frames::event_func_1846()
{
    // event 491_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_491_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_491_13_end: ;
}
void Frames::event_func_1847()
{
    // event 492_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_492_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -4), 4));
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_492_13_end: ;
}
void Frames::event_func_1848()
{
    // event 493_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_493_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_493_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_493_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_493_13_end: ;
}
void Frames::event_func_1849()
{
    // event 494_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_494_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_494_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_494_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4.5);
    }
    event_494_13_end: ;
}
void Frames::event_func_1850()
{
    // event 495_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_495_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_495_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (0))) goto event_495_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_495_13_end: ;
}
void Frames::event_func_1851()
{
    // event 496_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1)) goto event_496_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
    }
    event_496_13_end: ;
}
void Frames::event_func_1852()
{
    // event 497_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1)) goto event_497_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_497_13_end: ;
}
void Frames::event_func_1853()
{
    // event 498_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_498_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 45);
    }
    event_498_13_end: ;
}
void Frames::event_func_1854()
{
    // event 499_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_499_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_499_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_499_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (29))) goto event_499_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
    }
    event_499_13_end: ;
}
void Frames::event_func_1855()
{
    // event 500_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_500_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->test_animation(33))) goto event_500_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_500_13_end: ;
}
void Frames::event_func_1856()
{
    // event 501_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_501_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 33)) goto event_501_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
    }
    event_501_13_end: ;
}
void Frames::event_func_1857()
{
    // event 502_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_502_13_end;
        if (not_always_502_13 > loop_count) {
            not_always_502_13 = loop_count + 2;
            goto event_502_13_end;
        }
        not_always_502_13 = loop_count + 2;
        media.stop_sample(SOUND_LILAC_CYCLONE1_174);
        media.stop_sample(SOUND_LILAC_CYCLONE_2_290);
    }
    event_502_13_end: ;
}
void Frames::event_func_1858()
{
    // event 503_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_503_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_503_13_end: ;
}
void Frames::event_func_1859()
{
    // event 504_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_504_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_504_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)));
    }
    event_504_13_end: ;
}
void Frames::event_func_1860()
{
    // event 505_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_505_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_505_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)));
    }
    event_505_13_end: ;
}
void Frames::event_func_1861()
{
    // event 506_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_506_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_506_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_506_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -4), 4));
    }
    event_506_13_end: ;
}
void Frames::event_func_1862()
{
    // event 507_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_507_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_507_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_507_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_507_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_507_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_507_13_end: ;
}
void Frames::event_func_1863()
{
    // event 508_13
    bool or_result_508_13 = false;
    bool or_temp_result_508_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto or_event_508_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_508_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_508_13_0_end;
        or_result_508_13 = true;
        or_temp_result_508_13_0 = true;
    }
    or_event_508_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_508_13_0) {
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 508_13
    bool or_temp_result_508_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto or_event_508_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_508_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_508_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_508_13_1_end;
        or_result_508_13 = true;
        or_temp_result_508_13_1 = true;
        or_event_508_13_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_508_13_1) {
            playersensortopbig_412_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_508_13) goto or_final_or_event_508_13_1_end;
        playersensortopbig_412_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_508_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_508_13_0 || or_temp_result_508_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_508_13_0 || or_temp_result_508_13_1) {
            playerothers_131_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_508_13_1_end: ;
}
void Frames::event_func_1864()
{
    // event 509_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_509_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_509_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_509_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_509_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_509_13_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (0))) goto event_509_13_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_509_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
    }
    event_509_13_end: ;
}
void Frames::event_func_1865()
{
    // event 510_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_510_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_510_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_510_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_510_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_510_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 29);
    }
    event_510_13_end: ;
}
void Frames::event_func_1866()
{
    // event 511_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_511_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (3))) goto event_511_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (47))) goto event_511_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
    }
    event_511_13_end: ;
}
void Frames::event_func_1867()
{
    // event 512_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_512_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_512_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_512_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_512_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_512_13_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_512_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (3))) goto event_512_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_512_13_end: ;
}
void Frames::event_func_1868()
{
    // event 513_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_513_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_513_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_513_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_513_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_513_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (3))) goto event_513_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 3);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_513_13_end: ;
}
void Frames::event_func_1869()
{
    // event 514_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_514_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_514_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_514_13_end;
        ((Active*)get_instance(laddertop_374_instances))->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances))->get_frame());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
    }
    event_514_13_end: ;
}
void Frames::event_func_1870()
{
    // event 515_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_515_13_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_515_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_515_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_515_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_515_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(laddertop_374_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_515_13_end: ;
}
void Frames::event_func_1871()
{
    // event 516_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_516_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (28))) goto event_516_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(14, 1);
    }
    event_516_13_end: ;
}
void Frames::event_func_1872()
{
    // event 517_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_517_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(14)) > (7))) goto event_517_13_end;
        if (!(((Active*)get_instance(laddertop_374_instances))->alterables->flags.is_on(1))) goto event_517_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()-36);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(7, 24);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(laddertop_374_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_517_13_end: ;
}
void Frames::event_func_1873()
{
    // event 518_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_518_13_end;
        if (test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24))) goto event_518_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(laddertop_374_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_518_13_end: ;
}
void Frames::event_func_1874()
{
    // event 519_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_519_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_519_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_519_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_519_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_519_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(laddertop_374_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_519_13_end: ;
}
void Frames::event_func_1875()
{
    // event 520_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_520_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_520_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_520_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_520_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_520_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
    }
    event_520_13_end: ;
}
void Frames::event_func_1876()
{
    // event 521_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1)) goto event_521_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (50))) goto event_521_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (51))) goto event_521_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
    }
    event_521_13_end: ;
}
void Frames::event_func_1877()
{
    // event 522_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_522_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 9+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_522_13_end: ;
}
void Frames::event_func_1878()
{
    // event 523_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_523_13_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_13();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_523_13_end: ;
}
void Frames::event_func_1879()
{
    // event 524_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_524_13_end;
        if (not_always_524_13 > loop_count) {
            not_always_524_13 = loop_count + 2;
            goto event_524_13_end;
        }
        not_always_524_13 = loop_count + 2;
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        media.stop_sample(SOUND_BIKE_SKID_162);
        media.stop_sample(SOUND_BIKE_SKID2_337);
    }
    event_524_13_end: ;
}
void Frames::event_func_1880()
{
    // event 525_13
    bool or_result_525_13 = false;
    bool or_temp_result_525_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_525_13_0_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_525_13_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_525_13_0_end;
        or_result_525_13 = true;
        or_temp_result_525_13_0 = true;
    }
    or_event_525_13_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    guilifebasemeter_133_instances.clear_saved_selection();
    if (or_temp_result_525_13_0) {
        playerskinsash_435_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 525_13
    bool or_temp_result_525_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_525_13_1_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_525_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_525_13_1_end;
        or_result_525_13 = true;
        or_temp_result_525_13_1 = true;
    }
    or_event_525_13_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_525_13_1) {
        playerskinspade_436_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 525_13
    bool or_temp_result_525_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_525_13_2_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_525_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_525_13_2_end;
        or_result_525_13 = true;
        or_temp_result_525_13_2 = true;
    }
    or_event_525_13_2_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_525_13_2) {
        playerskincarol_462_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 525_13
    bool or_temp_result_525_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_525_13_3_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_525_13_3_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_525_13_3_end;
        or_result_525_13 = true;
        or_temp_result_525_13_3 = true;
    }
    or_event_525_13_3_end: ;
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_525_13_3) {
        playerskincarolbike_399_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 525_13
    bool or_temp_result_525_13_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_525_13_4_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_525_13_4_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_525_13_4_end;
        or_result_525_13 = true;
        or_temp_result_525_13_4 = true;
    }
    or_event_525_13_4_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_525_13_4) {
        playerskinmilla_463_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 525_13
    bool or_temp_result_525_13_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_525_13_5_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_525_13_5_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_525_13_5_end;
        or_result_525_13 = true;
        or_temp_result_525_13_5 = true;
        or_event_525_13_5_end: ;
        playerskintorque_467_instances.clear_saved_selection();
        if (or_temp_result_525_13_5) {
            playerskintorque_467_instances.save_selection();
            guilifebasemeter_133_instances.save_selection();
        }
        if (!or_result_525_13) goto or_final_or_event_525_13_5_end;
        playerskintorque_467_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskincarolbike_399_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        guilifebasemeter_133_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_525_13_4) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_525_13_3) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_525_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_525_13_5) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_525_13_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_525_13_0 || or_temp_result_525_13_1 || or_temp_result_525_13_2 || or_temp_result_525_13_3 || or_temp_result_525_13_4 || or_temp_result_525_13_5) {
            guilifebasemeter_133_instances.restore_selection();
        }
        if (or_temp_result_525_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        FrameObject * single_instance_525_13_0; single_instance_525_13_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_525_13_0 == NULL)
                    single_instance_525_13_0 = new_obj;
            }
        }
        if (single_instance_525_13_0 == NULL) {
            single_instance_525_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_525_13_0->destroy();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_525_13_5_end: ;
}
void Frames::event_func_1881()
{
    // event 526_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_526_13_end;
        if (!((((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(11)) > (0))) goto event_526_13_end;
        FrameObject * single_instance_526_13_0; single_instance_526_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_526_13_0 == NULL)
                    single_instance_526_13_0 = new_obj;
            }
        }
        if (single_instance_526_13_0 == NULL) {
            single_instance_526_13_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_526_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_526_13_0))->get_movement()->set_speed(20+randrange_event(20));
        static FlatObjectList swap_526_13;
        swap_526_13.clear();
        {
            swap_526_13.push_back(((Active*)single_instance_526_13_0));
        }
        ((Active*)((Active*)single_instance_526_13_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_526_13_0))->set_direction(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(11));
        ((Active*)((Active*)single_instance_526_13_0))->set_x(((Active*)single_instance_526_13_0)->get_x()-16+(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(11)/MathHelper()/6)*6);
        ((Active*)((Active*)single_instance_526_13_0))->set_y(((Active*)single_instance_526_13_0)->get_y()-16+(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(11)%MathHelper()%6)*6);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(11, (((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(11)+1)%MathHelper()%32);
        swap_position(swap_526_13);
    }
    event_526_13_end: ;
}
void Frames::event_func_1882()
{
    // event 530_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_530_13_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_530_13_end: ;
}
void Frames::event_func_1883()
{
    // event 531_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_531_13_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_531_13_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_531_13_end: ;
}
void Frames::event_func_1884()
{
    // event 532_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_532_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_532_13_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_532_13_0; single_instance_532_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_532_13_0 == NULL)
                    single_instance_532_13_0 = new_obj;
            }
        }
        if (single_instance_532_13_0 == NULL) {
            single_instance_532_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_532_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_532_13_0))->alterables->flags.enable(6);
        media.unlock(10-1);
        media.unlock(11-1);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
    }
    event_532_13_end: ;
}
void Frames::event_func_1885()
{
    // event 533_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_533_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_533_13_end;
        FrameObject * single_instance_533_13_0; single_instance_533_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_533_13_0 == NULL)
                    single_instance_533_13_0 = new_obj;
            }
        }
        if (single_instance_533_13_0 == NULL) {
            single_instance_533_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_533_13_0->destroy();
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
    event_533_13_end: ;
}
void Frames::event_func_1886()
{
    // event 535_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_535_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_535_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_535_13_end: ;
}
void Frames::event_func_1887()
{
    // event 536_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (5))) goto event_536_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(8));
    }
    event_536_13_end: ;
}
void Frames::event_func_1888()
{
    // event 537_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_537_13_end;
        if (!((manager.lives) > (0))) goto event_537_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.enable(9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_537_13_end: ;
}
void Frames::event_func_1889()
{
    // event 538_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (frame_bottom()+50))) goto event_538_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, frame_bottom()+50);
    }
    event_538_13_end: ;
}
void Frames::event_func_1890()
{
    // event 539_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_539_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_on(9))) goto event_539_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 6);
    }
    event_539_13_end: ;
}
void Frames::event_func_1891()
{
    // event 540_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_540_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (1))) goto event_540_13_end;
        if (!((global_values->get(0)) > (0))) goto event_540_13_end;
        if (once_condition_540_13) goto event_540_13_end;
        once_condition_540_13 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
    }
    event_540_13_end: ;
}
void Frames::event_func_1892()
{
    // event 541_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_541_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (70))) goto event_541_13_end;
        if (not_always_541_13 > loop_count) {
            not_always_541_13 = loop_count + 2;
            goto event_541_13_end;
        }
        not_always_541_13 = loop_count + 2;
        set_lives(manager.lives - (1));
    }
    event_541_13_end: ;
}
void Frames::event_func_1893()
{
    // event 542_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_542_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (80))) goto event_542_13_end;
        if (not_always_542_13 > loop_count) {
            not_always_542_13 = loop_count + 2;
            goto event_542_13_end;
        }
        not_always_542_13 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_542_13_end: ;
}
void Frames::event_func_1894()
{
    // event 543_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_543_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (90))) goto event_543_13_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 7);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_543_13_end: ;
}
void Frames::event_func_1895()
{
    // event 544_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) > (90))) goto event_544_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_544_13_end: ;
}
void Frames::event_func_1896()
{
    // event 545_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (190))) goto event_545_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_545_13_end: ;
}
void Frames::event_func_1897()
{
    // event 546_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_546_13_end;
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_13();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_546_13_end: ;
}
void Frames::event_func_1898()
{
    // event 547_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_547_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 11);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
    }
    event_547_13_end: ;
}
void Frames::event_func_1899()
{
    // event 548_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_548_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_13();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_548_13_end: ;
}
void Frames::event_func_1900()
{
    // event 549_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_549_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_549_13_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_549_13_0; single_instance_549_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_549_13_0 == NULL)
                    single_instance_549_13_0 = new_obj;
            }
        }
        if (single_instance_549_13_0 == NULL) {
            single_instance_549_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_549_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_549_13_0))->alterables->flags.enable(6);
        media.unlock(10-1);
        media.unlock(11-1);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
    }
    event_549_13_end: ;
}
void Frames::event_func_1901()
{
    // event 550_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_550_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_550_13_end;
        FrameObject * single_instance_550_13_0; single_instance_550_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_550_13_0 == NULL)
                    single_instance_550_13_0 = new_obj;
            }
        }
        if (single_instance_550_13_0 == NULL) {
            single_instance_550_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_550_13_0->destroy();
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
    event_550_13_end: ;
}
void Frames::event_func_1902()
{
    // event 552_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_552_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_552_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_552_13_end: ;
}
void Frames::event_func_1903()
{
    // event 553_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_553_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_553_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) >= (4))) goto event_553_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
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
    event_553_13_end: ;
}
void Frames::event_func_1904()
{
    // event 554_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_554_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) >= (4))) goto event_554_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+0.05);
    }
    event_554_13_end: ;
}
void Frames::event_func_1905()
{
    // event 555_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_555_13_end;
        if (not_always_555_13 > loop_count) {
            not_always_555_13 = loop_count + 2;
            goto event_555_13_end;
        }
        not_always_555_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_555_13_end: ;
}
void Frames::event_func_1906()
{
    // event 556_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_556_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_556_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) >= (4))) goto event_556_13_end;
        if (not_always_556_13 > loop_count) {
            not_always_556_13 = loop_count + 2;
            goto event_556_13_end;
        }
        not_always_556_13 = loop_count + 2;
        media.play_id(SOUND_DROWN_19, -1, 1);
    }
    event_556_13_end: ;
}
void Frames::event_func_1907()
{
    // event 557_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_557_13_end;
        if (!((manager.lives) > (0))) goto event_557_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_557_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) >= (4))) goto event_557_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.enable(9);
    }
    event_557_13_end: ;
}
void Frames::event_func_1908()
{
    // event 558_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_558_13_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_on(9))) goto event_558_13_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 6);
    }
    event_558_13_end: ;
}
void Frames::event_func_1909()
{
    // event 559_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_559_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (1))) goto event_559_13_end;
        if (!((global_values->get(0)) > (0))) goto event_559_13_end;
        if (once_condition_559_13) goto event_559_13_end;
        once_condition_559_13 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
    }
    event_559_13_end: ;
}
void Frames::event_func_1910()
{
    // event 560_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_560_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (110))) goto event_560_13_end;
        if (not_always_560_13 > loop_count) {
            not_always_560_13 = loop_count + 2;
            goto event_560_13_end;
        }
        not_always_560_13 = loop_count + 2;
        set_lives(manager.lives - (1));
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_560_13_end: ;
}
void Frames::event_func_1911()
{
    // event 561_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_561_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (120))) goto event_561_13_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 7);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_561_13_end: ;
}
void Frames::event_func_1912()
{
    // event 562_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) > (120))) goto event_562_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_562_13_end: ;
}
void Frames::event_func_1913()
{
    // event 563_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (190))) goto event_563_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
    }
    event_563_13_end: ;
}
