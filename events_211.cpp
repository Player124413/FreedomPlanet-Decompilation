#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16641()
{
    // event 1006_73
    bool or_result_1006_73 = false;
    bool or_temp_result_1006_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1006_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (27))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1006_73_0_end;
        or_result_1006_73 = true;
        or_temp_result_1006_73_0 = true;
    }
    or_event_1006_73_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1006_73_0) {
        playerothers_131_instances.save_selection();
    }
    // event 1006_73
    bool or_temp_result_1006_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1006_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (29))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1006_73_1_end;
        or_result_1006_73 = true;
        or_temp_result_1006_73_1 = true;
        or_event_1006_73_1_end: ;
        if (or_temp_result_1006_73_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_1006_73) goto or_final_or_event_1006_73_1_end;
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1006_73_0 || or_temp_result_1006_73_1) {
            playerothers_131_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1006_73_1_end: ;
}
void Frames::event_func_16642()
{
    // event 1007_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1007_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (40))) goto event_1007_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1007_73_end: ;
}
void Frames::event_func_16643()
{
    // event 1008_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1008_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) >= (45))) goto event_1008_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) <= (46))) goto event_1008_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1008_73_end: ;
}
void Frames::event_func_16644()
{
    // event 1009_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1009_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (47))) goto event_1009_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1009_73_end: ;
}
void Frames::event_func_16645()
{
    // event 1017_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1017_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1017_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_1017_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(21)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(22)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances'}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(23, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1017_73_end: ;
}
void Frames::event_func_16646()
{
    // event 1018_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1018_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
    }
    event_1018_73_end: ;
}
void Frames::event_func_16647()
{
    // event 1020_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1020_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_1020_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1020_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1020_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1020_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
    }
    event_1020_73_end: ;
}
void Frames::event_func_16648()
{
    // event 1021_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1021_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_1021_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1021_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1021_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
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
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
    }
    event_1021_73_end: ;
}
void Frames::event_func_16649()
{
    // event 1023_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1023_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(17)) == (1))) goto event_1023_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.sub(17, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255, 255));
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
    }
    event_1023_73_end: ;
}
void Frames::event_func_16650()
{
    // event 1025_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1025_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (0))) goto event_1025_73_end;
        if (not_always_1025_73 > loop_count) {
            not_always_1025_73 = loop_count + 2;
            goto event_1025_73_end;
        }
        not_always_1025_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1025_73_end: ;
}
void Frames::event_func_16651()
{
    // event 1026_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1026_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_1026_73_end;
        if (not_always_1026_73 > loop_count) {
            not_always_1026_73 = loop_count + 2;
            goto event_1026_73_end;
        }
        not_always_1026_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1026_73_end: ;
}
void Frames::event_func_16652()
{
    // event 1027_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1027_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1027_73_end;
        if (not_always_1027_73 > loop_count) {
            not_always_1027_73 = loop_count + 2;
            goto event_1027_73_end;
        }
        not_always_1027_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1027_73_end: ;
}
void Frames::event_func_16653()
{
    // event 1028_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1028_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1028_73_end;
        if (not_always_1028_73 > loop_count) {
            not_always_1028_73 = loop_count + 2;
            goto event_1028_73_end;
        }
        not_always_1028_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1028_73_end: ;
}
void Frames::event_func_16654()
{
    // event 1029_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1029_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1029_73_end;
        if (not_always_1029_73 > loop_count) {
            not_always_1029_73 = loop_count + 2;
            goto event_1029_73_end;
        }
        not_always_1029_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1029_73_end: ;
}
void Frames::event_func_16655()
{
    // event 1030_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1030_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (5))) goto event_1030_73_end;
        if (not_always_1030_73 > loop_count) {
            not_always_1030_73 = loop_count + 2;
            goto event_1030_73_end;
        }
        not_always_1030_73 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1030_73_end: ;
}
void Frames::event_func_16656()
{
    // event 1041_73
    {
        if (!(group_main_engine_1)) goto event_1041_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1041_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1041_73_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1041_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1041_73_end: ;
}
void Frames::event_func_16657()
{
    // event 1044_73
    bool or_result_1044_73 = false;
    bool or_temp_result_1044_73_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1044_73_0_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1044_73_0_end;
        guirings_130_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_130_instances)) goto or_event_1044_73_0_end;
        FrameObject * single_instance_1044_73_0; single_instance_1044_73_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1044_73_0 == NULL) goto or_event_1044_73_0_end;
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (14))) { it.deselect(); continue; }
        }
        if (!guirings_130_instances.has_selection()) goto or_event_1044_73_0_end;
        or_result_1044_73 = true;
        or_temp_result_1044_73_0 = true;
    }
    or_event_1044_73_0_end: ;
    guirings_130_instances.clear_saved_selection();
    objectpetal_319_instances.clear_saved_selection();
    if (or_temp_result_1044_73_0) {
        guirings_130_instances.save_selection();
        objectpetal_319_instances.save_selection();
    }
    // event 1044_73
    bool or_temp_result_1044_73_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1044_73_1_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1044_73_1_end;
        guirings_130_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_130_instances)) goto or_event_1044_73_1_end;
        FrameObject * single_instance_1044_73_0; single_instance_1044_73_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1044_73_0 == NULL) goto or_event_1044_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1044_73_1_end;
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (8))) { it.deselect(); continue; }
        }
        if (!guirings_130_instances.has_selection()) goto or_event_1044_73_1_end;
        or_result_1044_73 = true;
        or_temp_result_1044_73_1 = true;
        or_event_1044_73_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_1044_73_1) {
            guirings_130_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            objectpetal_319_instances.save_selection();
        }
        if (!or_result_1044_73) goto or_final_or_event_1044_73_1_end;
        guirings_130_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        objectpetal_319_instances.empty_selection();
        if (or_temp_result_1044_73_0 || or_temp_result_1044_73_1) {
            guirings_130_instances.restore_selection();
        }
        if (or_temp_result_1044_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1044_73_0 || or_temp_result_1044_73_1) {
            objectpetal_319_instances.restore_selection();
        }
        FrameObject * single_instance_1044_73_1; single_instance_1044_73_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(guirings_130_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Counter*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -4, parent->y + 34), parent->layer);
                if (single_instance_1044_73_1 == NULL)
                    single_instance_1044_73_1 = new_obj;
            }
        }
        if (single_instance_1044_73_1 == NULL) {
            single_instance_1044_73_1 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_1044_73_1->destroy();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        ((Active*)((Active*)single_instance_1044_73_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1044_73_1))->set_y(((Active*)single_instance_1044_73_1)->get_y()+(((Active*)get_instance(guiscoretimerings_468_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%14)*12);
        guiscoretimerings_468_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_468_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, 100));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1044_73_1_end: ;
}
void Frames::event_func_16658()
{
    // event 1064_73
    {
        if (!(group_main_engine_1)) goto event_1064_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1064_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1064_73_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1064_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1064_73_end: ;
}
void Frames::event_func_16659()
{
    // event 1085_73
    {
        if (!(group_main_engine_1)) goto event_1085_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1085_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1085_73_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1085_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1085_73_end: ;
}
void Frames::event_func_16660()
{
    // event 1087_73
    {
        if (!(group_main_engine_1)) goto event_1087_73_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1087_73_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.add(0, 10);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(14, 1);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction())+1, 1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(guiscoretimerings_468_instances))->alterables->values.set(10, ((Active*)get_single(objectkeystone_328_instances))->get_fixed());
        ((Active*)get_instance(guienergy_132_instances))->alterables->flags.enable(1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction()+1, 1, 11);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.stop_sample(SOUND_ITEM_KEYSTONE1_39);
        media.play_id(SOUND_ITEM_KEYSTONE1_39, -1, 1);
    }
    event_1087_73_end: ;
}
void Frames::event_func_16661()
{
    // event 1292_73
    {
        if (!(group_main_engine_1)) goto event_1292_73_end;
        qualifier_14.clear_selection();
        spread_value(qualifier_14, 8, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18)-1, 0));
        }
    }
    event_1292_73_end: ;
}
void Frames::event_func_16662()
{
    // event 1302_73
    {
        if (!(group_main_engine_1)) goto event_1302_73_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1302_73_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_73();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 4);
        }
    }
    event_1302_73_end: ;
}
void Frames::event_func_16663()
{
    // event 1304_73
    {
        if (!(group_main_engine_1)) goto event_1304_73_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1304_73_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_73();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 4);
        }
    }
    event_1304_73_end: ;
}
void Frames::event_func_16664()
{
    // event 1358_73
    {
        if (!(group_main_engine_1)) goto event_1358_73_end;
        levelmovingplatform1_3980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_3980_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_3980_instances.has_selection()) goto event_1358_73_end;
        for (ObjectIterator it(levelmovingplatform1_3980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1358_73_end: ;
}
void Frames::event_func_16665()
{
    // event 1359_73
    {
        if (!(group_main_engine_1)) goto event_1359_73_end;
        levelmovingplatform2_987_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform2_987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform2_987_instances.has_selection()) goto event_1359_73_end;
        for (ObjectIterator it(levelmovingplatform2_987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1359_73_end: ;
}
void Frames::event_func_16666()
{
    // event 1369_73
    {
        if (!(group_main_engine_1)) goto event_1369_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1369_73_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1369_73_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1369_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1761, 2): 'gimmickdragontunnel1_1761_instances', (1889, 2): 'levelferriswheel1_1889_instances', (414, 2): 'playersensorbottombig_414_instances', (845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (1890, 2): 'levelferriswheel2_1890_instances', (789, 2): 'levelcrusher1_789_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (753, 2): 'gimmickhangingmovingbar2_753_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (1372, 2): 'gimmickhangingmovingbar2_753_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (846, 2): 'levelaxelplatform2_671_instances', (987, 2): 'levelmovingplatform2_987_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (1025, 2): 'mastergroupsa_401_instances', (1297, 2): 'gimmickhangingmovingbar_1297_instances', (1763, 2): 'gimmickdragontunnel2_1763_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (2772, 2): 'levellift_2772_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (1118, 2): 'levelgeyserplate_1118_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3232, 2): 'gimmickhangingmovingbar_1297_instances', (401, 2): 'mastergroupsa_401_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (1892, 2): 'levelferriswheel4_1892_instances', (2322, 2): 'levelsbplatform3_2322_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (3444, 2): 'levelcrankferris_3444_instances', (2843, 2): 'levelspinplatform_2843_instances', (3714, 2): 'objectbiglift_3714_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1891, 2): 'levelferriswheel3_1891_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2539, 2): 'jcslidingplatform_2539_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1392, 2): 'gimmickhangingmovingbar_1297_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2433, 2): 'gimmicksbbar_2433_instances', (1522, 2): 'gimmickelevator2_1522_instances', (671, 2): 'levelaxelplatform2_671_instances', (32788, 2): 'qualifier_13', (2841, 2): 'levelfireplatform1_2771_instances', (3980, 2): 'levelmovingplatform1_3980_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_1369_73_end: ;
}
void Frames::event_func_16667()
{
    // event 1371_73
    {
        if (!(group_main_engine_1)) goto event_1371_73_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1371_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_23, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+28);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
    }
    event_1371_73_end: ;
}
void Frames::event_func_16668()
{
    // event 1372_73
    {
        if (!(group_main_engine_1)) goto event_1372_73_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1372_73_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_12, default_active_instance))->get_y()+28+get_floor(((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18)));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(845, 2): 'levelaxelplatform1_670_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (3508, 2): 'active_3508_instances', (789, 2): 'levelcrusher1_789_instances', (2771, 2): 'levelfireplatform1_2771_instances', (861, 2): 'levelaxelplatform3_861_instances', (846, 2): 'levelaxelplatform2_671_instances', (1025, 2): 'mastergroupsa_401_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (401, 2): 'mastergroupsa_401_instances', (540, 2): 'levelfloatingplatform_540_instances', (755, 2): 'gimmickhangingmovingchasis_755_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (986, 2): 'levelvalleyplatform1_986_instances', (32787, 2): 'qualifier_12', (987, 2): 'levelmovingplatform2_987_instances', (455, 2): 'redspringupright_455_instances', (854, 2): 'levelaxelplatform2_671_instances', (2221, 2): 'levelsbplatform1_2221_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (1126, 2): 'spinninglogmask_1126_instances', (671, 2): 'levelaxelplatform2_671_instances', (2841, 2): 'levelfireplatform1_2771_instances'}
    }
    event_1372_73_end: ;
}
void Frames::event_func_16669()
{
    // event 1376_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1376_73_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1376_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1376_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1376_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1376_73_end;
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
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (412, 2): 'playersensortopbig_412_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
    }
    event_1376_73_end: ;
}
void Frames::event_func_16670()
{
    // event 1377_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1377_73_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1377_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1377_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1377_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1377_73_end;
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
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (412, 2): 'playersensortopbig_412_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1377_73_end: ;
}
void Frames::event_func_16671()
{
    // event 1378_73
    bool or_result_1378_73 = false;
    bool or_temp_result_1378_73_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1378_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1378_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1378_73_0_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1378_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1378_73_0_end;
        or_result_1378_73 = true;
        or_temp_result_1378_73_0 = true;
    }
    or_event_1378_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1378_73_0) {
        playermovementvalues_257_instances.save_selection();
        objectchair_539_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1378_73
    bool or_temp_result_1378_73_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1378_73_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1378_73_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1378_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1378_73_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1378_73_1_end;
        or_result_1378_73 = true;
        or_temp_result_1378_73_1 = true;
        or_event_1378_73_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1378_73_1) {
            playermovementvalues_257_instances.save_selection();
            objectchair_539_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
        }
        if (!or_result_1378_73) goto or_final_or_event_1378_73_1_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1378_73_0 || or_temp_result_1378_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1378_73_0 || or_temp_result_1378_73_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1378_73_0 || or_temp_result_1378_73_1) {
            objectchair_539_instances.restore_selection();
        }
        if (or_temp_result_1378_73_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1378_73_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1378_73_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1378_73_1_end: ;
}
void Frames::event_func_16672()
{
    // event 1380_73
    {
        if (!(group_main_engine_1)) goto event_1380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) >= (5))) goto event_1380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (6))) goto event_1380_73_end;
        breakablerock_1003_instances.clear_selection();
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1380_73_end: ;
}
void Frames::event_func_16673()
{
    // event 1381_73
    {
        if (!(group_main_engine_1)) goto event_1381_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1381_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1381_73_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock_1003_instances)) goto event_1381_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1381_73_end: ;
}
void Frames::event_func_16674()
{
    // event 1382_73
    {
        if (!(group_main_engine_1)) goto event_1382_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1382_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1382_73_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock_1003_instances)) goto event_1382_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1382_73_end: ;
}
void Frames::event_func_16675()
{
    // event 1383_73
    {
        if (!(group_main_engine_1)) goto event_1383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1383_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1383_73_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock_1003_instances)) goto event_1383_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1383_73_end: ;
}
void Frames::event_func_16676()
{
    // event 1384_73
    {
        if (!(group_main_engine_1)) goto event_1384_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1384_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1384_73_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock_1003_instances)) goto event_1384_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_1003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1384_73_end: ;
}
void Frames::event_func_16677()
{
    // event 1399_73
    {
        if (!(group_main_engine_1)) goto event_1399_73_end;
        if (!((global_values->get(1)) < (3))) goto event_1399_73_end;
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(8+global_values->get(1), 1)+1);
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(4, 8+global_values->get(1));
    }
    event_1399_73_end: ;
}
void Frames::event_func_16678()
{
    // event 1400_73
    {
        if (!(group_main_engine_1)) goto event_1400_73_end;
        if (!((global_values->get(1)) == (3))) goto event_1400_73_end;
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(10, 1)+1);
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(4, 10);
    }
    event_1400_73_end: ;
}
void Frames::event_func_16679()
{
    // event 1401_73
    {
        if (!(group_main_engine_1)) goto event_1401_73_end;
        if (!((global_values->get(1)) > (3))) goto event_1401_73_end;
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(7+global_values->get(1), 1)+1);
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(4, 7+global_values->get(1));
    }
    event_1401_73_end: ;
}
void Frames::event_func_16680()
{
    // event 1403_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1403_73_end;
        if (not_always_1403_73 > loop_count) {
            not_always_1403_73 = loop_count + 2;
            goto event_1403_73_end;
        }
        not_always_1403_73 = loop_count + 2;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 39);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 53);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 565);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Counter*)get_instance(mapselect_4003_instances))->set_visible(true);
        mapicon_277_instances.clear_selection();
        spread_value(mapicon_277_instances, 0, 1);
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_1403_73_0;
            ((Active*)get_instance(crystal_473_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1403_73_0: ;
        }
    }
    event_1403_73_end: ;
}
void Frames::event_func_16681()
{
    // event 1404_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1404_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) > (0))) goto event_1404_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1404_73_end: ;
}
void Frames::event_func_16682()
{
    // event 1405_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1405_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (2))) goto event_1405_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1405_73_end;
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_editor_1) {
            group_main_engine_level_specific_methods_academy_stages_editor_1 = true;
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        objectchair_539_instances.clear_selection();
        for (ObjectIterator it(objectchair_539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(levelcardselect_3997_instances))->set_direction(24);
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(mapselect_4003_instances))->set_visible(false);
        ((Active*)get_instance(return_118_instances))->set_visible(false);
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_218_instances))->set_visible(false);
    }
    event_1405_73_end: ;
}
void Frames::event_func_16683()
{
    // event 1406_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1406_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1406_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1406_73_end;
        if (!((((Counter*)get_instance(mapselect_4003_instances))->get_int()%MathHelper()%3) == (0))) goto event_1406_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1406_73_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(return_118_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(return_118_instances))->alterables->values.set(25, 4);
    }
    event_1406_73_end: ;
}
void Frames::event_func_16684()
{
    // event 1407_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1407_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1407_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1407_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_on(0))) goto event_1407_73_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(return_118_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(8, 0);
    }
    event_1407_73_end: ;
}
void Frames::event_func_16685()
{
    // event 1408_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1408_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1408_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1408_73_end;
        if (!((((Counter*)get_instance(mapselect_4003_instances))->get_int()%MathHelper()%3) != (0))) goto event_1408_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1408_73_end;
        ((Counter*)get_instance(mapselect_4003_instances))->add(1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1408_73_end: ;
}
void Frames::event_func_16686()
{
    // event 1409_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1409_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1409_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1409_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1409_73_end;
        ((Counter*)get_instance(mapselect_4003_instances))->subtract(1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1409_73_end: ;
}
void Frames::event_func_16687()
{
    // event 1410_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1410_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1410_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(11)) == (1))) goto event_1410_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1410_73_end;
        ((Counter*)get_instance(mapselect_4003_instances))->set(((Counter*)get_instance(mapselect_4003_instances))->get_int()+3);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1410_73_end: ;
}
void Frames::event_func_16688()
{
    // event 1411_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1411_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1411_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(10)) == (1))) goto event_1411_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1411_73_end;
        ((Counter*)get_instance(mapselect_4003_instances))->set(((Counter*)get_instance(mapselect_4003_instances))->get_int()-3);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_1411_73_end: ;
}
void Frames::event_func_16689()
{
    // event 1412_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1412_73_end;
        if (!((((Counter*)get_instance(mapselect_4003_instances))->value) < (1))) goto event_1412_73_end;
        ((Counter*)get_instance(mapselect_4003_instances))->add(18);
    }
    event_1412_73_end: ;
}
void Frames::event_func_16690()
{
    // event 1413_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1413_73_end;
        if (!((((Counter*)get_instance(mapselect_4003_instances))->value) > (18))) goto event_1413_73_end;
        ((Counter*)get_instance(mapselect_4003_instances))->subtract(18);
    }
    event_1413_73_end: ;
}
void Frames::event_func_16691()
{
    // event 1414_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1414_73_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((((Counter*)get_instance(mapselect_4003_instances))->get_int()-1)/MathHelper()/mapicon_277_instances.size())*mapicon_277_instances.size()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1414_73_end: ;
}
void Frames::event_func_16692()
{
    // event 1415_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1415_73_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!mapicon_277_instances.has_selection()) goto event_1415_73_end;
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(recordlabel_218_instances))->alterables->values.set(0, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_4003_instances))->get_int()+1));
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set((((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(0)/MathHelper()/10)%MathHelper()%100);
        ((Counter*)get_instance(timerecordsec_230_instances))->set((((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(0)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(timerecordmin_231_instances))->set((((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(0)/MathHelper()/60000)%MathHelper()%100);
    }
    event_1415_73_end: ;
}
void Frames::event_func_16693()
{
    // event 1416_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1416_73_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1416_73_end: ;
}
void Frames::event_func_16694()
{
    // event 1417_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1417_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1417_73_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Counter*)get_instance(mapselect_4003_instances))->get_int()))) { it.deselect(); continue; }
        }
        if (!mapicon_277_instances.has_selection()) goto event_1417_73_end;
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1417_73_end: ;
}
void Frames::event_func_16695()
{
    // event 1418_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1418_73_end;
        if (!((((Counter*)get_instance(mapselect_4003_instances))->value) < (((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(3)))) goto event_1418_73_end;
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(true);
        ((Active*)get_instance(recordlabel_218_instances))->set_visible(true);
    }
    event_1418_73_end: ;
}
void Frames::event_func_16696()
{
    // event 1419_73
    bool or_result_1419_73 = false;
    bool or_temp_result_1419_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1419_73_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1419_73_0_end;
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_473_instances.has_selection()) goto or_event_1419_73_0_end;
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!return_118_instances.has_selection()) goto or_event_1419_73_0_end;
        mapselect_4003_instances.clear_selection();
        for (ObjectIterator it(mapselect_4003_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (((Active*)get_instance(recordlabel_218_instances, default_active_instance))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!mapselect_4003_instances.has_selection()) goto or_event_1419_73_0_end;
        or_result_1419_73 = true;
        or_temp_result_1419_73_0 = true;
    }
    or_event_1419_73_0_end: ;
    crystal_473_instances.clear_saved_selection();
    inputsp1_21_instances.clear_saved_selection();
    return_118_instances.clear_saved_selection();
    mapselect_4003_instances.clear_saved_selection();
    if (or_temp_result_1419_73_0) {
        crystal_473_instances.save_selection();
        return_118_instances.save_selection();
        inputsp1_21_instances.save_selection();
        mapselect_4003_instances.save_selection();
    }
    // event 1419_73
    bool or_temp_result_1419_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1419_73_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1419_73_1_end;
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_473_instances.has_selection()) goto or_event_1419_73_1_end;
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!return_118_instances.has_selection()) goto or_event_1419_73_1_end;
        mapselect_4003_instances.clear_selection();
        for (ObjectIterator it(mapselect_4003_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (((Active*)get_instance(recordlabel_218_instances, default_active_instance))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!mapselect_4003_instances.has_selection()) goto or_event_1419_73_1_end;
        or_result_1419_73 = true;
        or_temp_result_1419_73_1 = true;
        or_event_1419_73_1_end: ;
        if (or_temp_result_1419_73_1) {
            crystal_473_instances.save_selection();
            return_118_instances.save_selection();
            inputsp1_21_instances.save_selection();
            mapselect_4003_instances.save_selection();
        }
        if (!or_result_1419_73) goto or_final_or_event_1419_73_1_end;
        crystal_473_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        return_118_instances.empty_selection();
        mapselect_4003_instances.empty_selection();
        if (or_temp_result_1419_73_0 || or_temp_result_1419_73_1) {
            crystal_473_instances.restore_selection();
        }
        if (or_temp_result_1419_73_0 || or_temp_result_1419_73_1) {
            return_118_instances.restore_selection();
        }
        if (or_temp_result_1419_73_0 || or_temp_result_1419_73_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1419_73_0 || or_temp_result_1419_73_1) {
            mapselect_4003_instances.restore_selection();
        }
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardselect_3997_instances.clear_selection();
        for (ObjectIterator it(levelcardselect_3997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Counter*)get_single(mapselect_4003_instances, it.current_index))->get_int());
        }
    }
    or_final_or_event_1419_73_1_end: ;
}
void Frames::event_func_16697()
{
    // event 1420_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1420_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (1))) goto event_1420_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1420_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1420_73_end;
        
        if (!group_main_engine_level_specific_methods_academy_stages_load_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = true;
        }
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(false);
        ((Active*)get_instance(recordlabel_218_instances))->set_visible(false);
    }
    event_1420_73_end: ;
}
void Frames::event_func_16698()
{
    // event 1421_73
    bool or_result_1421_73 = false;
    bool or_temp_result_1421_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1421_73_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1421_73_0_end;
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_473_instances.has_selection()) goto or_event_1421_73_0_end;
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!return_118_instances.has_selection()) goto or_event_1421_73_0_end;
        or_result_1421_73 = true;
        or_temp_result_1421_73_0 = true;
    }
    or_event_1421_73_0_end: ;
    crystal_473_instances.clear_saved_selection();
    inputsp1_21_instances.clear_saved_selection();
    return_118_instances.clear_saved_selection();
    if (or_temp_result_1421_73_0) {
        crystal_473_instances.save_selection();
        return_118_instances.save_selection();
        inputsp1_21_instances.save_selection();
    }
    // event 1421_73
    bool or_temp_result_1421_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1421_73_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1421_73_1_end;
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_473_instances.has_selection()) goto or_event_1421_73_1_end;
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!return_118_instances.has_selection()) goto or_event_1421_73_1_end;
        or_result_1421_73 = true;
        or_temp_result_1421_73_1 = true;
    }
    or_event_1421_73_1_end: ;
    if (or_temp_result_1421_73_1) {
        crystal_473_instances.save_selection();
        return_118_instances.save_selection();
        inputsp1_21_instances.save_selection();
    }
    // event 1421_73
    bool or_temp_result_1421_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto or_event_1421_73_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1421_73_2_end;
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!crystal_473_instances.has_selection()) goto or_event_1421_73_2_end;
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!return_118_instances.has_selection()) goto or_event_1421_73_2_end;
        or_result_1421_73 = true;
        or_temp_result_1421_73_2 = true;
        or_event_1421_73_2_end: ;
        if (or_temp_result_1421_73_2) {
            crystal_473_instances.save_selection();
            return_118_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1421_73) goto or_final_or_event_1421_73_2_end;
        crystal_473_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        return_118_instances.empty_selection();
        if (or_temp_result_1421_73_0 || or_temp_result_1421_73_1 || or_temp_result_1421_73_2) {
            crystal_473_instances.restore_selection();
        }
        if (or_temp_result_1421_73_0 || or_temp_result_1421_73_1 || or_temp_result_1421_73_2) {
            return_118_instances.restore_selection();
        }
        if (or_temp_result_1421_73_0 || or_temp_result_1421_73_1 || or_temp_result_1421_73_2) {
            inputsp1_21_instances.restore_selection();
        }
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardselect_3997_instances.clear_selection();
        for (ObjectIterator it(levelcardselect_3997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Counter*)get_instance(mapselect_4003_instances, it.current_index))->get_int());
        }
        media.stop_samples();
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    or_final_or_event_1421_73_2_end: ;
}
void Frames::event_func_16699()
{
    // event 1422_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1422_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (1))) goto event_1422_73_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1422_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_on(0))) goto event_1422_73_end;
        next_frame = 8 + 0;    
    
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1422_73_end: ;
}
void Frames::event_func_16700()
{
    // event 1423_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_select_a_stage_1)) goto event_1423_73_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) != (1))) goto event_1423_73_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_1423_73_end;
        if (!(((Active*)get_instance(return_118_instances))->alterables->flags.is_off(0))) goto event_1423_73_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(return_118_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(return_118_instances))->alterables->values.set(25, 4);
    }
    event_1423_73_end: ;
}
void Frames::event_func_16701()
{
    // event 1424_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1424_73_end;
        if (!((((Active*)get_instance(levelcardselect_3997_instances))->alterables->values.get(0)) <= (0))) goto event_1424_73_end;
        if (not_always_1424_73 > loop_count) {
            not_always_1424_73 = loop_count + 2;
            goto event_1424_73_end;
        }
        not_always_1424_73 = loop_count + 2;
        ((INI*)get_instance(ini_3995_instances))->load_file(str_maps_test_map_267);
        {
            loop_load_running = true;
            int times = int(((INI*)get_instance(ini_3995_instances))->get_value_int(str_properties_268, str_objects_269));
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_73();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
    }
    event_1424_73_end: ;
}
void Frames::event_func_16702()
{
    // event 1425_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1425_73_end;
        if (!((((Active*)get_instance(levelcardselect_3997_instances))->alterables->values.get(0)) > (0))) goto event_1425_73_end;
        if (not_always_1425_73 > loop_count) {
            not_always_1425_73 = loop_count + 2;
            goto event_1425_73_end;
        }
        not_always_1425_73 = loop_count + 2;
        
        ((INI*)get_instance(ini_3995_instances))->load_file(create_temp_file(str_c_maps_map_270+number_to_string(((Active*)get_instance(levelcardselect_3997_instances))->alterables->values.get(0))+str_map_271));
        
        {
            loop_load_running = true;
            int times = int(((INI*)get_instance(ini_3995_instances))->get_value_int(str_properties_268, str_objects_269));
            loop_load_index = 0;
            while (loop_load_index < times) {
                loop_load_73();
                if (!loop_load_running) break;
                loop_load_index++;
            }
        }
        // {}
        // {}
    }
    event_1425_73_end: ;
}
void Frames::event_func_16703()
{
    // event 1428_73
    bool or_result_1428_73 = false;
    bool or_temp_result_1428_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto or_event_1428_73_0_end;
        startlocationmaker_3970_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(startlocationmaker_3970_instances, qualifier_7)) goto or_event_1428_73_0_end;
        or_result_1428_73 = true;
        or_temp_result_1428_73_0 = true;
    }
    or_event_1428_73_0_end: ;
    qualifier_7.clear_saved_selection();
    startlocationmaker_3970_instances.clear_saved_selection();
    if (or_temp_result_1428_73_0) {
        qualifier_7.save_selection();
        startlocationmaker_3970_instances.save_selection();
    }
    // event 1428_73
    bool or_temp_result_1428_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto or_event_1428_73_1_end;
        startlocationmaker_3970_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(startlocationmaker_3970_instances, qualifier_8)) goto or_event_1428_73_1_end;
        or_result_1428_73 = true;
        or_temp_result_1428_73_1 = true;
    }
    or_event_1428_73_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1428_73_1) {
        startlocationmaker_3970_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1428_73
    bool or_temp_result_1428_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto or_event_1428_73_2_end;
        startlocationmaker_3970_instances.clear_selection();
        // icache destruction
        customtile29_3977_instances.clear_selection();
        bossmantalithrightknee_1657_instances.clear_selection();
        bossmantalithleg2_1659_instances.clear_selection();
        bossmantalithdebris_1726_instances.clear_selection();
        customtile8_3946_instances.clear_selection();
        gimmickspikechainmaker_3983_instances.clear_selection();
        bossmantalithneck4_1654_instances.clear_selection();
        bossmantalithneck1_1661_instances.clear_selection();
        objectplatformmaker1_3978_instances.clear_selection();
        bossmantalithbody_1653_instances.clear_selection();
        objectmonitormaker_3971_instances.clear_selection();
        customtile9_3947_instances.clear_selection();
        bossmantalithleftknee_1656_instances.clear_selection();
        bossmantalithhead_1722_instances.clear_selection();
        bossmantalithhead3_1720_instances.clear_selection();
        objectbombmaker_3972_instances.clear_selection();
        bossmantalithleg3_1658_instances.clear_selection();
        objectspiketrapmask_3976_instances.clear_selection();
        laddertopmaker_3982_instances.clear_selection();
        objecttargetmaker_3969_instances.clear_selection();
        bossmantalitharm6_1723_instances.clear_selection();
        bossmantalithhead2_1721_instances.clear_selection();
        bossmantalitharm3_1724_instances.clear_selection();
        bossmantalithleg1_1652_instances.clear_selection();
        gimmickhangingidlebar_3967_instances.clear_selection();
        customtile28_3966_instances.clear_selection();
        bossmantalithneck3_1655_instances.clear_selection();
        bossmantalithneck2_1660_instances.clear_selection();
        objectplatformmaker2_3979_instances.clear_selection();
        laddermaker_3968_instances.clear_selection();
        if (!check_overlap(startlocationmaker_3970_instances, qualifier_29)) goto or_event_1428_73_2_end;
        or_result_1428_73 = true;
        or_temp_result_1428_73_2 = true;
        or_event_1428_73_2_end: ;
        qualifier_29.clear_saved_selection();
        if (or_temp_result_1428_73_2) {
            qualifier_29.save_selection();
        }
        if (!or_result_1428_73) goto or_final_or_event_1428_73_2_end;
        qualifier_8.empty_selection();
        qualifier_29.empty_selection();
        qualifier_7.empty_selection();
        startlocationmaker_3970_instances.empty_selection();
        if (or_temp_result_1428_73_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1428_73_2) {
            qualifier_29.restore_selection();
        }
        if (or_temp_result_1428_73_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1428_73_0 || or_temp_result_1428_73_1) {
            startlocationmaker_3970_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
    
        crystal_473_instances.clear_selection();
        for (ObjectIterator it(crystal_473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_level_specific_methods_academy_stages_select_a_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = true;
        }
        media.play_id(SOUND_EDITOR_DELETE_144, -1, 1);
        {
            loop_delete_running = true;
            int times = int(1);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_73();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (3979, 2): 'objectplatformmaker2_3979_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (3969, 2): 'objecttargetmaker_3969_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1655, 2): 'bossmantalithneck3_1655_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3971, 2): 'objectmonitormaker_3971_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (24, 2): 'levelcardfade2_24_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (3982, 2): 'laddertopmaker_3982_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1658, 2): 'bossmantalithleg3_1658_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (473, 2): 'crystal_473_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (3946, 2): 'customtile8_3946_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1660, 2): 'bossmantalithneck2_1660_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (57, 2): 'fadeedge_57_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (3976, 2): 'objectspiketrapmask_3976_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (1657, 2): 'bossmantalithrightknee_1657_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (1722, 2): 'bossmantalithhead_1722_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (1652, 2): 'bossmantalithleg1_1652_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1659, 2): 'bossmantalithleg2_1659_instances', (1157, 2): 'levelballtunnel1_1157_instances', (3968, 2): 'laddermaker_3968_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (1724, 2): 'bossmantalitharm3_1724_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (3947, 2): 'customtile9_3947_instances', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (1721, 2): 'bossmantalithhead2_1721_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (3983, 2): 'gimmickspikechainmaker_3983_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (32794, 2): 'qualifier_29', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (1723, 2): 'bossmantalitharm6_1723_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (3966, 2): 'customtile28_3966_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1656, 2): 'bossmantalithleftknee_1656_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (3978, 2): 'objectplatformmaker1_3978_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (3967, 2): 'gimmickhangingidlebar_3967_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (1654, 2): 'bossmantalithneck4_1654_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1661, 2): 'bossmantalithneck1_1661_instances', (3970, 2): 'startlocationmaker_3970_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (3977, 2): 'customtile29_3977_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1720, 2): 'bossmantalithhead3_1720_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (1726, 2): 'bossmantalithdebris_1726_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3972, 2): 'objectbombmaker_3972_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (1653, 2): 'bossmantalithbody_1653_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1428_73_2_end: ;
}
void Frames::event_func_16704()
{
    // event 1429_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1429_73_end;
        if (!((objecttargetmaker_3969_instances.size()) > (0))) goto event_1429_73_end;
        objecttargetmaker_3969_instances.clear_selection();
        for (ObjectIterator it(objecttargetmaker_3969_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1429_73_0; single_instance_1429_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttargetmaker_3969_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objecttarget_3973(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1429_73_0 == NULL)
                    single_instance_1429_73_0 = new_obj;
            }
        }
        if (single_instance_1429_73_0 == NULL) {
            single_instance_1429_73_0 = add_object(create_objecttarget_3973(0, 0), 0);
            single_instance_1429_73_0->destroy();
        }
    }
    event_1429_73_end: ;
}
void Frames::event_func_16705()
{
    // event 1430_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1430_73_end;
        if (!((objectmonitormaker_3971_instances.size()) > (0))) goto event_1430_73_end;
        FrameObject * single_instance_1430_73_0; single_instance_1430_73_0 = NULL;
        // select single: true false false
        objectmonitormaker_3971_instances.clear_selection();
        for (ObjectIterator p_it(objectmonitormaker_3971_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorcrate_426(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1430_73_0 == NULL)
                    single_instance_1430_73_0 = new_obj;
            }
        }
        if (single_instance_1430_73_0 == NULL) {
            single_instance_1430_73_0 = add_object(create_monitorcrate_426(0, 0), 0);
            single_instance_1430_73_0->destroy();
        }
        for (ObjectIterator it(objectmonitormaker_3971_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1430_73_end: ;
}
void Frames::event_func_16706()
{
    // event 1431_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1431_73_end;
        if (!((objectbombmaker_3972_instances.size()) > (0))) goto event_1431_73_end;
        objectbombmaker_3972_instances.clear_selection();
        for (ObjectIterator it(objectbombmaker_3972_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1431_73_0; single_instance_1431_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbombmaker_3972_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbomb_580(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1431_73_0 == NULL)
                    single_instance_1431_73_0 = new_obj;
            }
        }
        if (single_instance_1431_73_0 == NULL) {
            single_instance_1431_73_0 = add_object(create_monitorbomb_580(0, 0), 0);
            single_instance_1431_73_0->destroy();
        }
    }
    event_1431_73_end: ;
}
void Frames::event_func_16707()
{
    // event 1432_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1432_73_end;
        if (!((gimmickhangingidlebar_3967_instances.size()) > (0))) goto event_1432_73_end;
        FrameObject * single_instance_1432_73_0; single_instance_1432_73_0 = NULL;
        // select single: true false false
        gimmickhangingidlebar_3967_instances.clear_selection();
        for (ObjectIterator p_it(gimmickhangingidlebar_3967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickhangingidlesensor_3974(parent->x + 24, parent->y + 24), parent->layer);
                if (single_instance_1432_73_0 == NULL)
                    single_instance_1432_73_0 = new_obj;
            }
        }
        if (single_instance_1432_73_0 == NULL) {
            single_instance_1432_73_0 = add_object(create_gimmickhangingidlesensor_3974(0, 0), 0);
            single_instance_1432_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1432_73_0))->set_layer(3-1);
    }
    event_1432_73_end: ;
}
void Frames::event_func_16708()
{
    // event 1433_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1433_73_end;
        if (!((laddertopmaker_3982_instances.size()) > (0))) goto event_1433_73_end;
        FrameObject * single_instance_1433_73_0; single_instance_1433_73_0 = NULL;
        // select single: true false false
        laddertopmaker_3982_instances.clear_selection();
        for (ObjectIterator p_it(laddertopmaker_3982_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_laddermaker_3968(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1433_73_0 == NULL)
                    single_instance_1433_73_0 = new_obj;
            }
        }
        if (single_instance_1433_73_0 == NULL) {
            single_instance_1433_73_0 = add_object(create_laddermaker_3968(0, 0), 0);
            single_instance_1433_73_0->destroy();
        }
        FrameObject * single_instance_1433_73_1; single_instance_1433_73_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(laddertopmaker_3982_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_laddertop_374(parent->x + 20, parent->y + 23), parent->layer);
                if (single_instance_1433_73_1 == NULL)
                    single_instance_1433_73_1 = new_obj;
            }
        }
        if (single_instance_1433_73_1 == NULL) {
            single_instance_1433_73_1 = add_object(create_laddertop_374(0, 0), 0);
            single_instance_1433_73_1->destroy();
        }
        for (ObjectIterator it(laddertopmaker_3982_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1433_73_end: ;
}
void Frames::event_func_16709()
{
    // event 1434_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1434_73_end;
        if (!((laddermaker_3968_instances.size()) > (0))) goto event_1434_73_end;
        laddermaker_3968_instances.clear_selection();
        for (ObjectIterator it(laddermaker_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->paste(3);
            ((Active*)*it)->destroy();
        }
    }
    event_1434_73_end: ;
}
void Frames::event_func_16710()
{
    // event 1435_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1435_73_end;
        if (!((objectspiketrapmask_3976_instances.size()) > (0))) goto event_1435_73_end;
        FrameObject * single_instance_1435_73_0; single_instance_1435_73_0 = NULL;
        // select single: true false false
        objectspiketrapmask_3976_instances.clear_selection();
        for (ObjectIterator p_it(objectspiketrapmask_3976_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectspiketrap_3975(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1435_73_0 == NULL)
                    single_instance_1435_73_0 = new_obj;
            }
        }
        if (single_instance_1435_73_0 == NULL) {
            single_instance_1435_73_0 = add_object(create_objectspiketrap_3975(0, 0), 0);
            single_instance_1435_73_0->destroy();
        }
    }
    event_1435_73_end: ;
}
void Frames::event_func_16711()
{
    // event 1436_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1436_73_end;
        if (!((objectplatformmaker1_3978_instances.size()) > (0))) goto event_1436_73_end;
        FrameObject * single_instance_1436_73_0; single_instance_1436_73_0 = NULL;
        // select single: true false false
        objectplatformmaker1_3978_instances.clear_selection();
        for (ObjectIterator p_it(objectplatformmaker1_3978_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelmovingplatform1_3980(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1436_73_0 == NULL)
                    single_instance_1436_73_0 = new_obj;
            }
        }
        if (single_instance_1436_73_0 == NULL) {
            single_instance_1436_73_0 = add_object(create_levelmovingplatform1_3980(0, 0), 0);
            single_instance_1436_73_0->destroy();
        }
        for (ObjectIterator it(objectplatformmaker1_3978_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1436_73_end: ;
}
void Frames::event_func_16712()
{
    // event 1437_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1437_73_end;
        if (!((objectplatformmaker2_3979_instances.size()) > (0))) goto event_1437_73_end;
        FrameObject * single_instance_1437_73_0; single_instance_1437_73_0 = NULL;
        // select single: true false false
        objectplatformmaker2_3979_instances.clear_selection();
        for (ObjectIterator p_it(objectplatformmaker2_3979_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelmovingplatform2_3981(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1437_73_0 == NULL)
                    single_instance_1437_73_0 = new_obj;
            }
        }
        if (single_instance_1437_73_0 == NULL) {
            single_instance_1437_73_0 = add_object(create_levelmovingplatform2_3981(0, 0), 0);
            single_instance_1437_73_0->destroy();
        }
        for (ObjectIterator it(objectplatformmaker2_3979_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1437_73_end: ;
}
void Frames::event_func_16713()
{
    // event 1438_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1438_73_end;
        if (!((gimmickspikechainmaker_3983_instances.size()) > (0))) goto event_1438_73_end;
        gimmickspikechainmaker_3983_instances.clear_selection();
        spread_value(gimmickspikechainmaker_3983_instances, 1, 0);
        {
            loop_sc_running = true;
            int times = int(gimmickspikechainmaker_3983_instances.size());
            loop_sc_index = 0;
            while (loop_sc_index < times) {
                loop_sc_73();
                if (!loop_sc_running) break;
                loop_sc_index++;
            }
        }
        // {}
        // {(3983, 2): 'gimmickspikechainmaker_3983_instances'}
    }
    event_1438_73_end: ;
}
void Frames::event_func_16714()
{
    // event 1444_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1444_73_end;
        startlocationmaker_3970_instances.clear_selection();
        if (!check_not_overlap(startlocationmaker_3970_instances, qualifier_7)) goto event_1444_73_end;
        if (!check_not_overlap(startlocationmaker_3970_instances, qualifier_8)) goto event_1444_73_end;
        if (!check_not_overlap(startlocationmaker_3970_instances, qualifier_29)) goto event_1444_73_end;
        if (not_always_1444_73 > loop_count) {
            not_always_1444_73 = loop_count + 2;
            goto event_1444_73_end;
        }
        not_always_1444_73 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(levelcardselect_3997_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(startlocationmaker_3970_instances, default_active_instance))->get_x()+16);
        for (ObjectIterator it(startlocationmaker_3970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(startlocationmaker_3970_instances, default_active_instance))->get_y()+16);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
    
        if (!group_main_engine_level_specific_methods_academy_stages_begin_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = true;
        }
        objectchair_539_instances.clear_selection();
        for (ObjectIterator it(objectchair_539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(800);
        }
        ((Counter*)get_instance(guirings_130_instances))->set(((INI*)get_instance(ini_3995_instances))->get_value_int(str_properties_268, str_life_272));
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
        global_values->set(3, 0);
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(mapselect_4003_instances))->set_visible(false);
        ((Active*)get_instance(return_118_instances))->set_visible(false);
    }
    event_1444_73_end: ;
}
void Frames::event_func_16715()
{
    // event 1445_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1445_73_end;
        if (not_always_1445_73 > loop_count) {
            not_always_1445_73 = loop_count + 2;
            goto event_1445_73_end;
        }
        not_always_1445_73 = loop_count + 2;
        ((Active*)get_instance(guitimer_581_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(true);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(true);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(true);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(true);
        set_lives(get_max(global_values->get(8), 3));
        ((Active*)get_instance(guipause_470_instances))->force_frame(3);
            group_pause_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->move_front();
    }
    event_1445_73_end: ;
}
void Frames::event_func_16716()
{
    // event 1446_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1446_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_1446_73_end;
        if (not_always_1446_73 > loop_count) {
            not_always_1446_73 = loop_count + 2;
            goto event_1446_73_end;
        }
        not_always_1446_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 37);
    }
    event_1446_73_end: ;
}
void Frames::event_func_16717()
{
    // event 1447_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1447_73_end;
        gimmickspikechain1_3984_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickspikechain1_3984_instances.has_selection()) goto event_1447_73_end;
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1447_73_end: ;
}
void Frames::event_func_16718()
{
    // event 1448_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1448_73_end;
        ((Active*)get_instance(levelcardready2_4000_instances))->set_x_scale(((Active*)get_instance(levelcardready2_4000_instances))->alterables->values.get(0));
        gimmickhangingidlesensor_757_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlesensor_757_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        objectspiketrapmask_3976_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3976_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%9);
        }
        gimmickspikechain1_3984_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(1, 10);
        }
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->move_back();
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
        levelrmplatform_1630_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        // icache destruction
        customtile29_3977_instances.clear_selection();
        bossmantalithrightknee_1657_instances.clear_selection();
        bossmantalithleg2_1659_instances.clear_selection();
        bossmantalithdebris_1726_instances.clear_selection();
        customtile8_3946_instances.clear_selection();
        gimmickspikechainmaker_3983_instances.clear_selection();
        bossmantalithneck4_1654_instances.clear_selection();
        bossmantalithneck1_1661_instances.clear_selection();
        objectplatformmaker1_3978_instances.clear_selection();
        bossmantalithbody_1653_instances.clear_selection();
        objectmonitormaker_3971_instances.clear_selection();
        customtile9_3947_instances.clear_selection();
        bossmantalithleftknee_1656_instances.clear_selection();
        bossmantalithhead_1722_instances.clear_selection();
        bossmantalithhead3_1720_instances.clear_selection();
        objectbombmaker_3972_instances.clear_selection();
        bossmantalithleg3_1658_instances.clear_selection();
        laddertopmaker_3982_instances.clear_selection();
        objecttargetmaker_3969_instances.clear_selection();
        bossmantalitharm6_1723_instances.clear_selection();
        bossmantalithhead2_1721_instances.clear_selection();
        startlocationmaker_3970_instances.clear_selection();
        bossmantalitharm3_1724_instances.clear_selection();
        bossmantalithleg1_1652_instances.clear_selection();
        gimmickhangingidlebar_3967_instances.clear_selection();
        customtile28_3966_instances.clear_selection();
        bossmantalithneck3_1655_instances.clear_selection();
        bossmantalithneck2_1660_instances.clear_selection();
        objectplatformmaker2_3979_instances.clear_selection();
        laddermaker_3968_instances.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1448_73_end: ;
}
void Frames::event_func_16719()
{
    // event 1449_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1449_73_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1449_73_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 3);
    }
    event_1449_73_end: ;
}
void Frames::event_func_16720()
{
    // event 1450_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1450_73_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1450_73_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 99);
    }
    event_1450_73_end: ;
}
void Frames::event_func_16721()
{
    // event 1451_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1451_73_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1451_73_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1451_73_0; single_instance_1451_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1451_73_0 == NULL)
                    single_instance_1451_73_0 = new_obj;
            }
        }
        if (single_instance_1451_73_0 == NULL) {
            single_instance_1451_73_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1451_73_0->destroy();
        }
    }
    event_1451_73_end: ;
}
void Frames::event_func_16722()
{
    // event 1452_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1452_73_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1452_73_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_73();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
    }
    event_1452_73_end: ;
}
void Frames::event_func_16723()
{
    // event 1453_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1453_73_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1453_73_end;
        if (((Active*)get_instance(levelcardready_3999_instances))->flags & VISIBLE) goto event_1453_73_end;
        ((Active*)get_instance(levelcardready_3999_instances))->set_visible(true);
        media.play_id(SOUND_DOJO_READY_2_190, -1, 1);
    }
    event_1453_73_end: ;
}
void Frames::event_func_16724()
{
    // event 1454_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1454_73_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1454_73_end;
        ((Active*)get_instance(levelcardready2_4000_instances))->alterables->values.add(0, 0.01);
        ((Active*)get_instance(levelcardready2_4000_instances))->set_visible(true);
        ((Counter*)get_instance(targetsleft_4001_instances))->set(objecttarget_384_instances.size());
        ((Counter*)get_instance(targetsleft_4001_instances))->set_visible(true);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
    }
    event_1454_73_end: ;
}
void Frames::event_func_16725()
{
    // event 1455_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_begin_stage_1)) goto event_1455_73_end;
        if (!((((Active*)get_instance(levelcardready2_4000_instances))->alterables->values.get(0)) >= (1))) goto event_1455_73_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1455_73_end;
        ((Active*)get_instance(levelcardready2_4000_instances))->set_visible(false);
        ((Active*)get_instance(levelcardready_3999_instances))->set_direction(1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
            group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_academy_stages_during_stage_1) {
            group_main_engine_level_specific_methods_academy_stages_during_stage_1 = true;
        }
        ((Active*)get_instance(levelcardready2_4000_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(levelcardready_3999_instances))->alterables->values.set(25, 8);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        media.play_id(SOUND_DOJO_GO_2_189, -1, 1);
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1455_73_end: ;
}
void Frames::event_func_16726()
{
    // event 1456_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1456_73_end;
        gimmickspikechain1_3984_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1456_73_end: ;
}
void Frames::event_func_16727()
{
    // event 1457_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1457_73_end;
        gimmickspikechain1_3984_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickspikechain1_3984_instances.has_selection()) goto event_1457_73_end;
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1457_73_end: ;
}
void Frames::event_func_16728()
{
    // event 1458_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1458_73_end;
        gimmickspikechain1_3984_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickspikechain1_3984_instances.has_selection()) goto event_1458_73_end;
        ((Active*)get_instance(levelcardready2_4000_instances))->set_x_scale(((Active*)get_instance(levelcardready2_4000_instances))->alterables->values.get(0));
        gimmickhangingidlesensor_757_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlesensor_757_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        objectspiketrapmask_3976_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3976_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%9);
        }
        for (ObjectIterator it(gimmickspikechain1_3984_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1458_73_end: ;
}
void Frames::event_func_16729()
{
    // event 1459_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1459_73_end;
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objecttarget_384_instances.has_selection()) goto event_1459_73_end;
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1459_73_end: ;
}
void Frames::event_func_16730()
{
    // event 1461_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1461_73_end;
        objecttarget_384_instances.clear_selection();
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!objecttarget_384_instances.has_selection()) goto event_1461_73_end;
        ((Counter*)get_instance(targetsleft_4001_instances))->subtract(1);
        for (ObjectIterator it(objecttarget_384_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        FrameObject * single_instance_1461_73_0; single_instance_1461_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttarget_384_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1461_73_0 == NULL)
                    single_instance_1461_73_0 = new_obj;
            }
        }
        if (single_instance_1461_73_0 == NULL) {
            single_instance_1461_73_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1461_73_0->destroy();
        }
    }
    event_1461_73_end: ;
}
void Frames::event_func_16731()
{
    // event 1462_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1462_73_end;
        objectspiketrapmask_3976_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3976_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%9);
        }
    }
    event_1462_73_end: ;
}
void Frames::event_func_16732()
{
    // event 1463_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1463_73_end;
        player_406_instances.clear_selection();
        objectspiketrapmask_3976_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectspiketrapmask_3976_instances)) goto event_1463_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(objectspiketrapmask_3976_instances, default_active_instance))->get_y()-8))) goto event_1463_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(objectspiketrapmask_3976_instances, default_active_instance))->get_x()))) goto event_1463_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1463_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1463_73_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -4);
    }
    event_1463_73_end: ;
}
void Frames::event_func_16733()
{
    // event 1464_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1464_73_end;
        player_406_instances.clear_selection();
        objectspiketrapmask_3976_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectspiketrapmask_3976_instances)) goto event_1464_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(objectspiketrapmask_3976_instances, default_active_instance))->get_y()-8))) goto event_1464_73_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(objectspiketrapmask_3976_instances, default_active_instance))->get_x()))) goto event_1464_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1464_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1464_73_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 4);
    }
    event_1464_73_end: ;
}
void Frames::event_func_16734()
{
    // event 1465_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1465_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1465_73_end;
        if (not_always_1465_73 > loop_count) {
            not_always_1465_73 = loop_count + 2;
            goto event_1465_73_end;
        }
        not_always_1465_73 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Counter*)get_instance(timerecordmin_231_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/60000)%MathHelper()%100);
        ((Counter*)get_instance(timerecordsec_230_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(timerecordmil_228_instances))->set(get_floor(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/10)%MathHelper()%100);
        ((Active*)get_instance(levelcardready_3999_instances))->set_x(frame_left()+((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(23));
        ((Active*)get_instance(levelcardready_3999_instances))->set_y(frame_top()+((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(24));
        ((Active*)get_instance(levelcardready_3999_instances))->set_direction(2);
        ((Active*)get_instance(levelcardready_3999_instances))->alterables->values.set(25, 8);
        ((Active*)get_instance(levelcardready_3999_instances))->set_visible(true);
        ((Counter*)get_instance(mapselect_4003_instances))->add(1);
            group_pause_1 = false;
    
    }
    event_1465_73_end: ;
}
void Frames::event_func_16735()
{
    // event 1466_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1466_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1466_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 10);
    }
    event_1466_73_end: ;
}
void Frames::event_func_16736()
{
    // event 1467_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1467_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1467_73_end;
        if (!((((Counter*)get_instance(mapselect_4003_instances))->value) == (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), 1)+2))) goto event_1467_73_end;
        if (not_always_1467_73 > loop_count) {
            not_always_1467_73 = loop_count + 2;
            goto event_1467_73_end;
        }
        not_always_1467_73 = loop_count + 2;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), 1)+1, ((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), 1);
    }
    event_1467_73_end: ;
}
void Frames::event_func_16737()
{
    // event 1468_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1468_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1468_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1468_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_1468_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 48);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1468_73_end: ;
}
void Frames::event_func_16738()
{
    // event 1469_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1469_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (48))) goto event_1469_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)+1)*8+17);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)+1)*8+17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)+1)*8+17);
        }
    }
    event_1469_73_end: ;
}
void Frames::event_func_16739()
{
    // event 1470_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1470_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1470_73_end;
        if (!(((Active*)get_instance(levelcardready_3999_instances))->flags & VISIBLE)) goto event_1470_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(25)) <= (0))) goto event_1470_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) < (200))) goto event_1470_73_end;
        ((Active*)get_instance(levelcardready_3999_instances))->alterables->values.add(0, 1);
    }
    event_1470_73_end: ;
}
void Frames::event_func_16740()
{
    // event 1471_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1471_73_end;
        if (!((((Counter*)get_instance(targetsleft_4001_instances))->value) == (0))) goto event_1471_73_end;
        if (!((((Active*)get_instance(levelcardready_3999_instances))->alterables->values.get(0)) == (50))) goto event_1471_73_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_4003_instances))->get_int())) <= (0))) goto event_1471_73_end;
        if (not_always_1471_73 > loop_count) {
            not_always_1471_73 = loop_count + 2;
            goto event_1471_73_end;
        }
        not_always_1471_73 = loop_count + 2;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Active*)get_instance(newrecord_4004_instances))->alterables->values.set(25, 8);
        ((Active*)get_instance(newrecord_4004_instances))->set_visible(true);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25), ((Active*)get_instance(recordlabel_218_instances))->alterables->values.get_int(4), ((Counter*)get_instance(mapselect_4003_instances))->get_int());
    }
    event_1471_73_end: ;
}
