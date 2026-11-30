#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16541()
{
    // event 488_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_488_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_488_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_488_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_488_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_488_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_488_73_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 32);
    }
    event_488_73_end: ;
}
void Frames::event_func_16542()
{
    // event 492_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_492_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_492_73_end: ;
}
void Frames::event_func_16543()
{
    // event 495_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_495_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_495_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_495_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4.5);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_495_73_end: ;
}
void Frames::event_func_16544()
{
    // event 496_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1)) goto event_496_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_496_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) != (0))) goto event_496_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_496_73_end: ;
}
void Frames::event_func_16545()
{
    // event 501_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_501_73_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->test_animation(33))) goto event_501_73_end;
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
    event_501_73_end: ;
}
void Frames::event_func_16546()
{
    // event 513_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_513_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_513_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_513_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_513_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_513_73_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_513_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (3))) goto event_513_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
    }
    event_513_73_end: ;
}
void Frames::event_func_16547()
{
    // event 514_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_514_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_514_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_514_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_514_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_514_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (3))) goto event_514_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 3);
    }
    event_514_73_end: ;
}
void Frames::event_func_16548()
{
    // event 521_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_521_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_521_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_521_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_521_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_521_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
    }
    event_521_73_end: ;
}
void Frames::event_func_16549()
{
    // event 524_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_524_73_end;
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
                loop_gui_shiftup_73();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_524_73_end: ;
}
void Frames::event_func_16550()
{
    // event 526_73
    bool or_result_526_73 = false;
    bool or_temp_result_526_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_526_73_0_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_526_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_526_73_0_end;
        or_result_526_73 = true;
        or_temp_result_526_73_0 = true;
    }
    or_event_526_73_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    guilifebasemeter_133_instances.clear_saved_selection();
    if (or_temp_result_526_73_0) {
        playerskinsash_435_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 526_73
    bool or_temp_result_526_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_526_73_1_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_526_73_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_526_73_1_end;
        or_result_526_73 = true;
        or_temp_result_526_73_1 = true;
    }
    or_event_526_73_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_526_73_1) {
        playerskinspade_436_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 526_73
    bool or_temp_result_526_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_526_73_2_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_526_73_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_526_73_2_end;
        or_result_526_73 = true;
        or_temp_result_526_73_2 = true;
    }
    or_event_526_73_2_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_526_73_2) {
        playerskincarol_462_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 526_73
    bool or_temp_result_526_73_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_526_73_3_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_526_73_3_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_526_73_3_end;
        or_result_526_73 = true;
        or_temp_result_526_73_3 = true;
    }
    or_event_526_73_3_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_526_73_3) {
        playerskinmilla_463_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 526_73
    bool or_temp_result_526_73_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_526_73_4_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_526_73_4_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_526_73_4_end;
        or_result_526_73 = true;
        or_temp_result_526_73_4 = true;
        or_event_526_73_4_end: ;
        playerskintorque_467_instances.clear_saved_selection();
        if (or_temp_result_526_73_4) {
            playerskintorque_467_instances.save_selection();
            guilifebasemeter_133_instances.save_selection();
        }
        if (!or_result_526_73) goto or_final_or_event_526_73_4_end;
        playerskintorque_467_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        guilifebasemeter_133_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_526_73_3) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_526_73_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_526_73_4) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_526_73_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_526_73_0 || or_temp_result_526_73_1 || or_temp_result_526_73_2 || or_temp_result_526_73_3 || or_temp_result_526_73_4) {
            guilifebasemeter_133_instances.restore_selection();
        }
        if (or_temp_result_526_73_2) {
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
        FrameObject * single_instance_526_73_0; single_instance_526_73_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_526_73_0 == NULL)
                    single_instance_526_73_0 = new_obj;
            }
        }
        if (single_instance_526_73_0 == NULL) {
            single_instance_526_73_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_526_73_0->destroy();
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
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_526_73_4_end: ;
}
void Frames::event_func_16551()
{
    // event 549_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_549_73_end;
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
                loop_gui_shiftup_73();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_549_73_end: ;
}
void Frames::event_func_16552()
{
    // event 554_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_554_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) >= (4))) goto event_554_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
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
        // {}
    }
    event_554_73_end: ;
}
void Frames::event_func_16553()
{
    // event 602_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_602_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_602_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_602_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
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
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_602_73_end: ;
}
void Frames::event_func_16554()
{
    // event 604_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_604_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_604_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_604_73_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_604_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
        {
            if (loops == NULL) goto dynamic_604_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_604_73_0_end;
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
        dynamic_604_73_0_end: ;
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_604_73_end: ;
}
void Frames::event_func_16555()
{
    // event 605_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_605_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_605_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_605_73_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_605_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -2));
        {
            if (loops == NULL) goto dynamic_605_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_605_73_0_end;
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
        dynamic_605_73_0_end: ;
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_605_73_end: ;
}
void Frames::event_func_16556()
{
    // event 606_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_606_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_606_73_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_606_73_end;
        FrameObject * single_instance_606_73_0; single_instance_606_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_606_73_0 == NULL)
                    single_instance_606_73_0 = new_obj;
            }
        }
        if (single_instance_606_73_0 == NULL) {
            single_instance_606_73_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_606_73_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKEU_291, -1, 1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        ((Active*)((Active*)single_instance_606_73_0))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.enable(2);
    }
    event_606_73_end: ;
}
void Frames::event_func_16557()
{
    // event 619_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_619_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_619_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_619_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0)*0.7)-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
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
        // {(404, 2): 'playeractionvaluesa_404_instances'}
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_619_73_end: ;
}
void Frames::event_func_16558()
{
    // event 642_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_642_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_642_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_642_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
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
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_642_73_end: ;
}
void Frames::event_func_16559()
{
    // event 660_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_660_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_660_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_660_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_660_73_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_660_73_end;
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_660_73_end: ;
}
void Frames::event_func_16560()
{
    // event 665_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_665_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (44))) goto event_665_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) >= (90))) goto event_665_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) <= (270))) goto event_665_73_end;
        {
            if (loops == NULL) goto dynamic_665_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_665_73_0_end;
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
        dynamic_665_73_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 44);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_max(((Active*)*it)->alterables->values.get(14), 1));
        }
    }
    event_665_73_end: ;
}
void Frames::event_func_16561()
{
    // event 681_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_681_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_681_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_681_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_681_73_0; single_instance_681_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_681_73_0 == NULL)
                    single_instance_681_73_0 = new_obj;
            }
        }
        if (single_instance_681_73_0 == NULL) {
            single_instance_681_73_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_681_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_681_73_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        global_values->set(1, 2);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_681_73_0))->alterables->flags.enable(1);
    }
    event_681_73_end: ;
}
void Frames::event_func_16562()
{
    // event 686_73
    bool or_result_686_73 = false;
    bool or_temp_result_686_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_686_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_686_73_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_686_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_686_73_0_end;
        or_result_686_73 = true;
        or_temp_result_686_73_0 = true;
    }
    or_event_686_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_686_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 686_73
    bool or_temp_result_686_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_686_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_686_73_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_686_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_686_73_1_end;
        or_result_686_73 = true;
        or_temp_result_686_73_1 = true;
        or_event_686_73_1_end: ;
        if (or_temp_result_686_73_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_686_73) goto or_final_or_event_686_73_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_686_73_0 || or_temp_result_686_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_686_73_0 || or_temp_result_686_73_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_686_73_0 || or_temp_result_686_73_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -8);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
    }
    or_final_or_event_686_73_1_end: ;
}
void Frames::event_func_16563()
{
    // event 693_73
    bool or_result_693_73 = false;
    bool or_temp_result_693_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_693_73_0_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto or_event_693_73_0_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) == (0))) goto or_event_693_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_693_73_0_end;
        or_result_693_73 = true;
        or_temp_result_693_73_0 = true;
    }
    or_event_693_73_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_693_73_0) {
        playerothers_131_instances.save_selection();
    }
    // event 693_73
    bool or_temp_result_693_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_693_73_1_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto or_event_693_73_1_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) != (0))) goto or_event_693_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_693_73_1_end;
        or_result_693_73 = true;
        or_temp_result_693_73_1 = true;
        or_event_693_73_1_end: ;
        if (or_temp_result_693_73_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_693_73) goto or_final_or_event_693_73_1_end;
        playerothers_131_instances.empty_selection();
        if (or_temp_result_693_73_0 || or_temp_result_693_73_1) {
            playerothers_131_instances.restore_selection();
        }
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(8);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->set_scale(0.7);
        }
    }
    or_final_or_event_693_73_1_end: ;
}
void Frames::event_func_16564()
{
    // event 695_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_695_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_695_73_end;
        FrameObject * single_instance_695_73_0; single_instance_695_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_695_73_0 == NULL)
                    single_instance_695_73_0 = new_obj;
            }
        }
        if (single_instance_695_73_0 == NULL) {
            single_instance_695_73_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_695_73_0->destroy();
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_695_73_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_695_73_0))->force_speed(100);
        ((Active*)single_instance_695_73_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(462, 2)])
        {
            if (loops == NULL) goto dynamic_695_73_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_695_73_1_end;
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
        dynamic_695_73_1_end: ;
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances', (405, 2): 'playeractionvaluesb_405_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_695_73_0))->alterables->values.set(0, 1);
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1+randrange_event(3));
        }
    }
    event_695_73_end: ;
}
void Frames::event_func_16565()
{
    // event 700_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_700_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_700_73_end;
        FrameObject * single_instance_700_73_0; single_instance_700_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_73_0 == NULL)
                    single_instance_700_73_0 = new_obj;
            }
        }
        if (single_instance_700_73_0 == NULL) {
            single_instance_700_73_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_700_73_0->destroy();
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_700_73_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()-2);
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(462, 2)])
        {
            if (loops == NULL) goto dynamic_700_73_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_700_73_1_end;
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
        dynamic_700_73_1_end: ;
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances', (405, 2): 'playeractionvaluesb_405_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(12);
        }
        media.play_id(SOUND_CAROL_WILDCLAW_2_416, -1, 1);
    }
    event_700_73_end: ;
}
void Frames::event_func_16566()
{
    // event 705_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_705_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_705_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_705_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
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
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_705_73_end: ;
}
void Frames::event_func_16567()
{
    // event 717_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_717_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_717_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_717_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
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
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_717_73_end: ;
}
void Frames::event_func_16568()
{
    // event 724_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_724_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_724_73_end: ;
}
void Frames::event_func_16569()
{
    // event 725_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_725_73_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_725_73_end;
        FrameObject * single_instance_725_73_0; single_instance_725_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_725_73_0 == NULL)
                    single_instance_725_73_0 = new_obj;
            }
        }
        if (single_instance_725_73_0 == NULL) {
            single_instance_725_73_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_725_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_725_73_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_725_73_0))->set_direction(24);
    }
    event_725_73_end: ;
}
void Frames::event_func_16570()
{
    // event 726_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_726_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_726_73_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
        }
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        media.play_id(SOUND_CAROL_BIKESPIN_2_411, -1, 1);
    }
    event_726_73_end: ;
}
void Frames::event_func_16571()
{
    // event 727_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_727_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_727_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_727_73_end: ;
}
void Frames::event_func_16572()
{
    // event 728_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_728_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_728_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_411);
    }
    event_728_73_end: ;
}
void Frames::event_func_16573()
{
    // event 729_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_729_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_729_73_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (20))) goto event_729_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_729_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_729_73_0_end;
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
        dynamic_729_73_0_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_411);
    }
    event_729_73_end: ;
}
void Frames::event_func_16574()
{
    // event 731_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_731_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), 4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_731_73_end: ;
}
void Frames::event_func_16575()
{
    // event 736_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_736_73_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()-12);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()-12);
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
        // {}
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(((Active*)get_instance(playersensorleftbig_408_instances))->get_x()-2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(((Active*)get_instance(playersensorrightbig_410_instances))->get_x()+2);
    }
    event_736_73_end: ;
}
void Frames::event_func_16576()
{
    // event 738_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_738_73_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()+24);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()+24);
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
        // {}
    }
    event_738_73_end: ;
}
void Frames::event_func_16577()
{
    // event 742_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_742_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_742_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(20)) == (1))) goto event_742_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        media.play_id(SOUND_CAROL_WALLJUMP_2_117, -1, 1);
    }
    event_742_73_end: ;
}
void Frames::event_func_16578()
{
    // event 743_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_743_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_743_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_743_73_end: ;
}
void Frames::event_func_16579()
{
    // event 816_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_816_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_816_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_816_73_end: ;
}
void Frames::event_func_16580()
{
    // event 817_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_817_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_817_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_817_73_end: ;
}
void Frames::event_func_16581()
{
    // event 819_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_819_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_819_73_end;
        if (not_always_819_73 > loop_count) {
            not_always_819_73 = loop_count + 2;
            goto event_819_73_end;
        }
        not_always_819_73 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_819_73_end: ;
}
void Frames::event_func_16582()
{
    // event 820_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_820_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_820_73_end;
        if (not_always_820_73 > loop_count) {
            not_always_820_73 = loop_count + 2;
            goto event_820_73_end;
        }
        not_always_820_73 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_820_73_end: ;
}
void Frames::event_func_16583()
{
    // event 824_73
    bool or_result_824_73 = false;
    bool or_temp_result_824_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_824_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (355))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_824_73_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_824_73_0_end;
        or_result_824_73 = true;
        or_temp_result_824_73_0 = true;
    }
    or_event_824_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_824_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 824_73
    bool or_temp_result_824_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_824_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_824_73_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_824_73_1_end;
        or_result_824_73 = true;
        or_temp_result_824_73_1 = true;
    }
    or_event_824_73_1_end: ;
    if (or_temp_result_824_73_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 824_73
    bool or_temp_result_824_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_824_73_2_end;
        if (test_obstacle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+16*((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_box_index(3)+2)) goto or_event_824_73_2_end;
        or_result_824_73 = true;
        or_temp_result_824_73_2 = true;
        or_event_824_73_2_end: ;
        if (!or_result_824_73) goto or_final_or_event_824_73_2_end;
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_824_73_0 || or_temp_result_824_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_824_73_0 || or_temp_result_824_73_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_824_73_2_end: ;
}
void Frames::event_func_16584()
{
    // event 828_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_828_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_828_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 5);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_828_73_end: ;
}
void Frames::event_func_16585()
{
    // event 829_73
    bool or_result_829_73 = false;
    bool or_temp_result_829_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_829_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_829_73_0_end;
        or_result_829_73 = true;
        or_temp_result_829_73_0 = true;
    }
    or_event_829_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_829_73_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 829_73
    bool or_temp_result_829_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_829_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_829_73_1_end;
        or_result_829_73 = true;
        or_temp_result_829_73_1 = true;
        or_event_829_73_1_end: ;
        if (or_temp_result_829_73_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_829_73) goto or_final_or_event_829_73_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_829_73_0 || or_temp_result_829_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_829_73_1_end: ;
}
void Frames::event_func_16586()
{
    // event 837_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_837_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_837_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_837_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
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
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_837_73_end: ;
}
void Frames::event_func_16587()
{
    // event 848_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_848_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_848_73_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_848_73_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_848_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_848_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_848_73_end: ;
}
void Frames::event_func_16588()
{
    // event 918_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_918_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (1))) goto event_918_73_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (0))) goto event_918_73_end;
        if (!((global_values->get(12)) < (3))) goto event_918_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 60);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_130_instances))->subtract((((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)*(1+get_max(1-global_values->get(12), 0.0)))/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_73();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_918_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_77+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_918_73_0_end;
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
        dynamic_918_73_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(11, 2);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_918_73_end: ;
}
void Frames::event_func_16589()
{
    // event 919_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_919_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (1))) goto event_919_73_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (0))) goto event_919_73_end;
        if (!((global_values->get(12)) >= (3))) goto event_919_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 90);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_130_instances))->subtract((((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)*0.5)/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_73();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_919_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_77+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_919_73_0_end;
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
        dynamic_919_73_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(11, 2);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_919_73_end: ;
}
void Frames::event_func_16590()
{
    // event 934_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_934_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_934_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) < (50))) goto event_934_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (27))) goto event_934_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) < (500))) goto event_934_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_934_73_end: ;
}
void Frames::event_func_16591()
{
    // event 935_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_935_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_935_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) < (50))) goto event_935_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (27))) goto event_935_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) < (500))) goto event_935_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_935_73_end: ;
}
void Frames::event_func_16592()
{
    // event 936_73
    bool or_result_936_73 = false;
    bool or_temp_result_936_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_936_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_936_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_936_73_0_end;
        or_result_936_73 = true;
        or_temp_result_936_73_0 = true;
    }
    or_event_936_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_936_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 936_73
    bool or_temp_result_936_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_936_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_936_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_936_73_1_end;
        or_result_936_73 = true;
        or_temp_result_936_73_1 = true;
    }
    or_event_936_73_1_end: ;
    if (or_temp_result_936_73_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 936_73
    bool or_temp_result_936_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_936_73_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (7))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_936_73_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_936_73_2_end;
        or_result_936_73 = true;
        or_temp_result_936_73_2 = true;
        or_event_936_73_2_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_936_73_2) {
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_936_73) goto or_final_or_event_936_73_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_936_73_0 || or_temp_result_936_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_936_73_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_936_73_0 || or_temp_result_936_73_1 || or_temp_result_936_73_2) {
            playerothers_131_instances.restore_selection();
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
    }
    or_final_or_event_936_73_2_end: ;
}
void Frames::event_func_16593()
{
    // event 937_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_937_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_937_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_937_73_end: ;
}
void Frames::event_func_16594()
{
    // event 938_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_938_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (1))) goto event_938_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
    }
    event_938_73_end: ;
}
void Frames::event_func_16595()
{
    // event 939_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_939_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (2))) goto event_939_73_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (9.5))) goto event_939_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_939_73_end: ;
}
void Frames::event_func_16596()
{
    // event 940_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_940_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (2))) goto event_940_73_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (9.5))) goto event_940_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(23);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
    }
    event_940_73_end: ;
}
void Frames::event_func_16597()
{
    // event 942_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_942_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (3))) goto event_942_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
    }
    event_942_73_end: ;
}
void Frames::event_func_16598()
{
    // event 943_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_943_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (4))) goto event_943_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(11);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_943_73_end: ;
}
void Frames::event_func_16599()
{
    // event 944_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_944_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (5))) goto event_944_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(10);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(10);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_944_73_end: ;
}
void Frames::event_func_16600()
{
    // event 945_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_945_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (6))) goto event_945_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
    }
    event_945_73_end: ;
}
void Frames::event_func_16601()
{
    // event 946_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_946_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_946_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(13);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
    }
    event_946_73_end: ;
}
void Frames::event_func_16602()
{
    // event 947_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_947_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_947_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_947_73_end: ;
}
void Frames::event_func_16603()
{
    // event 948_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_948_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (9))) goto event_948_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(8);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(guiicon_469_instances))->force_animation(8);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_948_73_end: ;
}
void Frames::event_func_16604()
{
    // event 949_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_949_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (10))) goto event_949_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(38);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_949_73_end: ;
}
void Frames::event_func_16605()
{
    // event 950_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_950_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_950_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_950_73_end: ;
}
void Frames::event_func_16606()
{
    // event 951_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_951_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (12))) goto event_951_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(20);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_951_73_end: ;
}
void Frames::event_func_16607()
{
    // event 953_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_953_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (13))) goto event_953_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(12);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
    }
    event_953_73_end: ;
}
void Frames::event_func_16608()
{
    // event 954_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_954_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (14))) goto event_954_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(18);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
    }
    event_954_73_end: ;
}
void Frames::event_func_16609()
{
    // event 955_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_955_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (15))) goto event_955_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_955_73_end: ;
}
void Frames::event_func_16610()
{
    // event 956_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_956_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (16))) goto event_956_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(22);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_956_73_end: ;
}
void Frames::event_func_16611()
{
    // event 957_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_957_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (19))) goto event_957_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(22);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_957_73_end: ;
}
void Frames::event_func_16612()
{
    // event 958_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_958_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (20))) goto event_958_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(25);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_958_73_end: ;
}
void Frames::event_func_16613()
{
    // event 959_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_959_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (21))) goto event_959_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_959_73_end: ;
}
void Frames::event_func_16614()
{
    // event 960_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_960_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (22))) goto event_960_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(29);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_960_73_end: ;
}
void Frames::event_func_16615()
{
    // event 961_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_961_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (23))) goto event_961_73_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(30);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
    }
    event_961_73_end: ;
}
void Frames::event_func_16616()
{
    // event 962_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_962_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_962_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(28);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
    }
    event_962_73_end: ;
}
void Frames::event_func_16617()
{
    // event 963_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_963_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (25))) goto event_963_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
    }
    event_963_73_end: ;
}
void Frames::event_func_16618()
{
    // event 964_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_964_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (26))) goto event_964_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(39);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
    }
    event_964_73_end: ;
}
void Frames::event_func_16619()
{
    // event 965_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_965_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (27))) goto event_965_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(9);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_965_73_end: ;
}
void Frames::event_func_16620()
{
    // event 966_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_966_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (28))) goto event_966_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(36);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
    }
    event_966_73_end: ;
}
void Frames::event_func_16621()
{
    // event 967_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_967_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (29))) goto event_967_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(35);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
    }
    event_967_73_end: ;
}
void Frames::event_func_16622()
{
    // event 968_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_968_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (40))) goto event_968_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (0.0))) goto event_968_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(14);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
    }
    event_968_73_end: ;
}
void Frames::event_func_16623()
{
    // event 969_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_969_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (40))) goto event_969_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0.0))) goto event_969_73_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(24)) goto event_969_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_969_73_end: ;
}
void Frames::event_func_16624()
{
    // event 970_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_970_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (41))) goto event_970_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(15);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(23, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
    }
    event_970_73_end: ;
}
void Frames::event_func_16625()
{
    // event 971_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_971_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (42))) goto event_971_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(17);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(23, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
    }
    event_971_73_end: ;
}
void Frames::event_func_16626()
{
    // event 972_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_972_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (43))) goto event_972_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_972_73_end: ;
}
void Frames::event_func_16627()
{
    // event 973_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_973_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (44))) goto event_973_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(21);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
    }
    event_973_73_end: ;
}
void Frames::event_func_16628()
{
    // event 974_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_974_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (45))) goto event_974_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(32);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
    }
    event_974_73_end: ;
}
void Frames::event_func_16629()
{
    // event 975_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_975_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (46))) goto event_975_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(31);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
    }
    event_975_73_end: ;
}
void Frames::event_func_16630()
{
    // event 976_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_976_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (47))) goto event_976_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(33);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
    }
    event_976_73_end: ;
}
void Frames::event_func_16631()
{
    // event 977_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_977_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (48))) goto event_977_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(37);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
    }
    event_977_73_end: ;
}
void Frames::event_func_16632()
{
    // event 978_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_978_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (50))) goto event_978_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_978_73_end: ;
}
void Frames::event_func_16633()
{
    // event 979_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_979_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (51))) goto event_979_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(41);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(41);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
    }
    event_979_73_end: ;
}
void Frames::event_func_16634()
{
    // event 999_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_999_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_999_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (2))) goto event_999_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (8))) goto event_999_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (15))) goto event_999_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (26))) goto event_999_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (40))) goto event_999_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_999_73_end: ;
}
void Frames::event_func_16635()
{
    // event 1000_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1000_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1000_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (1))) goto event_1000_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1000_73_end: ;
}
void Frames::event_func_16636()
{
    // event 1001_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1001_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1001_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (2))) goto event_1001_73_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1001_73_end: ;
}
void Frames::event_func_16637()
{
    // event 1002_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1002_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (6))) goto event_1002_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_1002_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(35+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1002_73_end: ;
}
void Frames::event_func_16638()
{
    // event 1003_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1003_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (14))) goto event_1003_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
    }
    event_1003_73_end: ;
}
void Frames::event_func_16639()
{
    // event 1004_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1004_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (20))) goto event_1004_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1004_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
    }
    event_1004_73_end: ;
}
void Frames::event_func_16640()
{
    // event 1005_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1005_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (26))) goto event_1005_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
    }
    event_1005_73_end: ;
}
