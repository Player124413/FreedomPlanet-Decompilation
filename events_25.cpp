#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2114()
{
    // event 769_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_769_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_769_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_769_13_end: ;
}
void Frames::event_func_2115()
{
    // event 770_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_770_13_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(0+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_770_13_end: ;
}
void Frames::event_func_2116()
{
    // event 771_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_771_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_771_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto event_771_13_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(2+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_771_13_end: ;
}
void Frames::event_func_2117()
{
    // event 772_13
    bool or_result_772_13 = false;
    bool or_temp_result_772_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_772_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_772_13_0_end;
        or_result_772_13 = true;
        or_temp_result_772_13_0 = true;
    }
    or_event_772_13_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_772_13_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 772_13
    bool or_temp_result_772_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_772_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_772_13_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_772_13_1_end;
        or_result_772_13 = true;
        or_temp_result_772_13_1 = true;
        or_event_772_13_1_end: ;
        playerreflect_464_instances.clear_saved_selection();
        if (or_temp_result_772_13_1) {
            playerreflect_464_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_772_13) goto or_final_or_event_772_13_1_end;
        playerskinmilla_463_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_772_13_1) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_772_13_0 || or_temp_result_772_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        guiscoretimerings_468_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_468_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->force_frame(4+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
        }
    }
    or_final_or_event_772_13_1_end: ;
}
void Frames::event_func_2118()
{
    // event 773_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_773_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_773_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_773_13_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_direction(4);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(8+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
    }
    event_773_13_end: ;
}
void Frames::event_func_2119()
{
    // event 774_13
    bool or_result_774_13 = false;
    bool or_temp_result_774_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_774_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_774_13_0_end;
        or_result_774_13 = true;
        or_temp_result_774_13_0 = true;
    }
    or_event_774_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_774_13_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 774_13
    bool or_temp_result_774_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_774_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (27))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_774_13_1_end;
        or_result_774_13 = true;
        or_temp_result_774_13_1 = true;
        or_event_774_13_1_end: ;
        if (or_temp_result_774_13_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_774_13) goto or_final_or_event_774_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_774_13_0 || or_temp_result_774_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        guiscoretimerings_468_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_468_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->force_frame(6+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
        }
    }
    or_final_or_event_774_13_1_end: ;
}
void Frames::event_func_2120()
{
    // event 775_13
    bool or_result_775_13 = false;
    bool or_temp_result_775_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_775_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_775_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_775_13_0_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto or_event_775_13_0_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_775_13_0_end;
        FrameObject * single_instance_775_13_0; single_instance_775_13_0 = pick_random(qualifier_19);
        if (single_instance_775_13_0 == NULL) goto or_event_775_13_0_end;
        or_result_775_13 = true;
        or_temp_result_775_13_0 = true;
    }
    or_event_775_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    playersensortopbig_412_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_775_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 775_13
    bool or_temp_result_775_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_775_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_775_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_775_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto or_event_775_13_1_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_775_13_1_end;
        FrameObject * single_instance_775_13_0; single_instance_775_13_0 = pick_random(qualifier_19);
        if (single_instance_775_13_0 == NULL) goto or_event_775_13_1_end;
        or_result_775_13 = true;
        or_temp_result_775_13_1 = true;
        or_event_775_13_1_end: ;
        if (or_temp_result_775_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_775_13) goto or_final_or_event_775_13_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        qualifier_19.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_775_13_0 || or_temp_result_775_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_775_13_0 || or_temp_result_775_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_775_13_0 || or_temp_result_775_13_1) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_775_13_0 || or_temp_result_775_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 30);
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_775_13_1_end: ;
}
void Frames::event_func_2121()
{
    // event 776_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_776_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_776_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_776_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 30);
    }
    event_776_13_end: ;
}
void Frames::event_func_2122()
{
    // event 777_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_777_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_777_13_end;
        {
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-16);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*16);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        {
            ObjectIterator other_it(playerskinmilla_463_instances);
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (other_it.end()) goto action_777_13_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_777_13_0_end: ;
    }
    event_777_13_end: ;
}
void Frames::event_func_2123()
{
    // event 778_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_778_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_778_13_end;
        {
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_778_13_end: ;
}
void Frames::event_func_2124()
{
    // event 779_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_779_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_779_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            if (parent == NULL) goto pos_end_779_13_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_779_13_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0);
    }
    event_779_13_end: ;
}
void Frames::event_func_2125()
{
    // event 780_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_780_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_780_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_780_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_780_13_end: ;
}
void Frames::event_func_2126()
{
    // event 781_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_781_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_781_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_781_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_angle(), 0);
    }
    event_781_13_end: ;
}
void Frames::event_func_2127()
{
    // event 782_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_782_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_782_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_782_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(10);
        media.play_id(SOUND_MILLA_BLOCKSUMMON_417, -1, 1);
        media.stop_sample(SOUND_MILLA_BLOCKCHARGE_424);
    }
    event_782_13_end: ;
}
void Frames::event_func_2128()
{
    // event 783_13
    bool or_result_783_13 = false;
    bool or_temp_result_783_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_783_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (30))) goto or_event_783_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_783_13_0_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto or_event_783_13_0_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_783_13_0_end;
        or_result_783_13 = true;
        or_temp_result_783_13_0 = true;
    }
    or_event_783_13_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_783_13_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 783_13
    bool or_temp_result_783_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_783_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (30))) goto or_event_783_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_783_13_1_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto or_event_783_13_1_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_783_13_1_end;
        or_result_783_13 = true;
        or_temp_result_783_13_1 = true;
        or_event_783_13_1_end: ;
        if (or_temp_result_783_13_1) {
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_783_13) goto or_final_or_event_783_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        if (or_temp_result_783_13_0 || or_temp_result_783_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
    }
    or_final_or_event_783_13_1_end: ;
}
void Frames::event_func_2129()
{
    // event 784_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_784_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_784_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_784_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
    }
    event_784_13_end: ;
}
void Frames::event_func_2130()
{
    // event 785_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_785_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_785_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle(), 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*3));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*3));
    }
    event_785_13_end: ;
}
void Frames::event_func_2131()
{
    // event 786_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_786_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_786_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_786_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_786_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 31);
        ((Active*)get_instance(playerreflect_464_instances))->force_frame(0);
        ((Active*)get_instance(playerreflect_464_instances))->restore_frame();
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(2);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        media.play_id(SOUND_MILLA_BARRIERSUPER_2_423, -1, 1);
    }
    event_786_13_end: ;
}
void Frames::event_func_2132()
{
    // event 787_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_787_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_787_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerreflect_464_instances))->get_x()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerreflect_464_instances))->get_y()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, get_min(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)+0.25, 15));
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_787_13_end: ;
}
void Frames::event_func_2133()
{
    // event 788_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_788_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_788_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->outside_playfield())) goto event_788_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_788_13_end: ;
}
void Frames::event_func_2134()
{
    // event 790_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_790_13_end;
        playerreflect_464_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto event_790_13_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_790_13_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        FrameObject * single_instance_790_13_0; single_instance_790_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerreflect_464_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_790_13_0 == NULL)
                    single_instance_790_13_0 = new_obj;
            }
        }
        if (single_instance_790_13_0 == NULL) {
            single_instance_790_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_790_13_0->destroy();
        }
    }
    event_790_13_end: ;
}
void Frames::event_func_2135()
{
    // event 791_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_791_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_791_13_end;
        if (not_always_791_13 > loop_count) {
            not_always_791_13 = loop_count + 2;
            goto event_791_13_end;
        }
        not_always_791_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_BLOCKBREAK_418, -1, 1);
    }
    event_791_13_end: ;
}
void Frames::event_func_2136()
{
    // event 792_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_792_13_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_792_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_792_13_end;
        FrameObject * single_instance_792_13_0; single_instance_792_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerreflect_464_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_792_13_0 == NULL)
                    single_instance_792_13_0 = new_obj;
            }
        }
        if (single_instance_792_13_0 == NULL) {
            single_instance_792_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_792_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_792_13_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_792_13_0))->set_x(((Active*)single_instance_792_13_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_792_13_0))->set_y(((Active*)single_instance_792_13_0)->get_y()-10+randrange_event(21));
    }
    event_792_13_end: ;
}
void Frames::event_func_2137()
{
    // event 793_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_793_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_793_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(9);
    }
    event_793_13_end: ;
}
void Frames::event_func_2138()
{
    // event 794_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_794_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_794_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (20))) goto event_794_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_794_13_end: ;
}
void Frames::event_func_2139()
{
    // event 795_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_795_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_795_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(2)) goto event_795_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
    }
    event_795_13_end: ;
}
void Frames::event_func_2140()
{
    // event 796_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_796_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_796_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (31))) goto event_796_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_796_13_end: ;
}
void Frames::event_func_2141()
{
    // event 797_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_797_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_797_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_797_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(8);
    }
    event_797_13_end: ;
}
void Frames::event_func_2142()
{
    // event 798_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_798_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_798_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_798_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 6);
    }
    event_798_13_end: ;
}
void Frames::event_func_2143()
{
    // event 799_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_799_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_799_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 0.5);
    }
    event_799_13_end: ;
}
void Frames::event_func_2144()
{
    // event 800_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_800_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_800_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(8)) goto event_800_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_800_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_800_13_end: ;
}
void Frames::event_func_2145()
{
    // event 801_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_801_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_801_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
    }
    event_801_13_end: ;
}
void Frames::event_func_2146()
{
    // event 802_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_802_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_802_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (10))) goto event_802_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
    }
    event_802_13_end: ;
}
void Frames::event_func_2147()
{
    // event 803_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_803_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (5))) goto event_803_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)) > (4))) goto event_803_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 4);
    }
    event_803_13_end: ;
}
void Frames::event_func_2148()
{
    // event 804_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_804_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_804_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_804_13_end;
        {
            playermovementvalues_257_instances.clear_selection();
            for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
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
    }
    event_804_13_end: ;
}
void Frames::event_func_2149()
{
    // event 805_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_805_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_805_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_805_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_805_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*5));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*5));
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_805_13_end: ;
}
void Frames::event_func_2150()
{
    // event 806_13
    bool or_result_806_13 = false;
    bool or_temp_result_806_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_806_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_806_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_806_13_0_end;
        or_result_806_13 = true;
        or_temp_result_806_13_0 = true;
    }
    or_event_806_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_806_13_0) {
        playerinput_19_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 806_13
    bool or_temp_result_806_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_806_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_806_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_806_13_1_end;
        or_result_806_13 = true;
        or_temp_result_806_13_1 = true;
        or_event_806_13_1_end: ;
        if (or_temp_result_806_13_1) {
            playerinput_19_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_806_13) goto or_final_or_event_806_13_1_end;
        playerskinmilla_463_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_806_13_0 || or_temp_result_806_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_806_13_0 || or_temp_result_806_13_1) {
            playerskinmilla_463_instances.restore_selection();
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
    or_final_or_event_806_13_1_end: ;
}
void Frames::event_func_2151()
{
    // event 807_13
    bool or_result_807_13 = false;
    bool or_temp_result_807_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_807_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_807_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_807_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_807_13_0_end;
        or_result_807_13 = true;
        or_temp_result_807_13_0 = true;
    }
    or_event_807_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_807_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 807_13
    bool or_temp_result_807_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_807_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_807_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_807_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_807_13_1_end;
        or_result_807_13 = true;
        or_temp_result_807_13_1 = true;
        or_event_807_13_1_end: ;
        if (or_temp_result_807_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_807_13) goto or_final_or_event_807_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_807_13_0 || or_temp_result_807_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_807_13_0 || or_temp_result_807_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_807_13_0 || or_temp_result_807_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_807_13_1_end: ;
}
void Frames::event_func_2152()
{
    // event 808_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_808_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_808_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(2)) < (5))) goto event_808_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
    }
    event_808_13_end: ;
}
void Frames::event_func_2153()
{
    // event 809_13
    bool or_result_809_13 = false;
    bool or_temp_result_809_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (12))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_809_13_0_end;
        or_result_809_13 = true;
        or_temp_result_809_13_0 = true;
    }
    or_event_809_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_809_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 809_13
    bool or_temp_result_809_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (41))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (46))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_809_13_1_end;
        or_result_809_13 = true;
        or_temp_result_809_13_1 = true;
    }
    or_event_809_13_1_end: ;
    if (or_temp_result_809_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 809_13
    bool or_temp_result_809_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_2_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (12))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_809_13_2_end;
        or_result_809_13 = true;
        or_temp_result_809_13_2 = true;
    }
    or_event_809_13_2_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_809_13_2) {
        playerothers_131_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 809_13
    bool or_temp_result_809_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_3_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_3_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (48))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_809_13_3_end;
        or_result_809_13 = true;
        or_temp_result_809_13_3 = true;
    }
    or_event_809_13_3_end: ;
    if (or_temp_result_809_13_3) {
        playerothers_131_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 809_13
    bool or_temp_result_809_13_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_4_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_4_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_809_13_4_end;
        or_result_809_13 = true;
        or_temp_result_809_13_4 = true;
    }
    or_event_809_13_4_end: ;
    if (or_temp_result_809_13_4) {
        playerothers_131_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 809_13
    bool or_temp_result_809_13_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_5_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_5_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (25))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_809_13_5_end;
        or_result_809_13 = true;
        or_temp_result_809_13_5 = true;
    }
    or_event_809_13_5_end: ;
    if (or_temp_result_809_13_5) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 809_13
    bool or_temp_result_809_13_6 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_809_13_6_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_809_13_6_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_809_13_6_end;
        or_result_809_13 = true;
        or_temp_result_809_13_6 = true;
        or_event_809_13_6_end: ;
        if (or_temp_result_809_13_6) {
            playerothers_131_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_809_13) goto or_final_or_event_809_13_6_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_809_13_0 || or_temp_result_809_13_1 || or_temp_result_809_13_5) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_809_13_2 || or_temp_result_809_13_3 || or_temp_result_809_13_4 || or_temp_result_809_13_6) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_809_13_0 || or_temp_result_809_13_1 || or_temp_result_809_13_2 || or_temp_result_809_13_3 || or_temp_result_809_13_4 || or_temp_result_809_13_5 || or_temp_result_809_13_6) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_809_13_6_end: ;
}
void Frames::event_func_2154()
{
    // event 810_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_810_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_810_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_810_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_810_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_810_13_end: ;
}
void Frames::event_func_2155()
{
    // event 811_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_811_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_811_13_end;
        if (not_always_811_13 > loop_count) {
            not_always_811_13 = loop_count + 2;
            goto event_811_13_end;
        }
        not_always_811_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_BLOCKCHARGE_424, -1, 1);
    }
    event_811_13_end: ;
}
void Frames::event_func_2156()
{
    // event 812_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_812_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_812_13_end;
        if (!media.is_sample_playing(SOUND_MILLA_BLOCKCHARGE_424)) goto event_812_13_end;
        media.stop_sample(SOUND_MILLA_BLOCKCHARGE_424);
    }
    event_812_13_end: ;
}
void Frames::event_func_2157()
{
    // event 813_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_813_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_813_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_813_13_end: ;
}
void Frames::event_func_2158()
{
    // event 814_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_814_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_814_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (22))) goto event_814_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(10);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_814_13_end: ;
}
void Frames::event_func_2159()
{
    // event 815_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_815_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
    }
    event_815_13_end: ;
}
void Frames::event_func_2160()
{
    // event 816_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_816_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_816_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_816_13_end;
        if (not_always_816_13 > loop_count) {
            not_always_816_13 = loop_count + 2;
            goto event_816_13_end;
        }
        not_always_816_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 30);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
        }
    }
    event_816_13_end: ;
}
void Frames::event_func_2161()
{
    // event 817_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_817_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_817_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_817_13_end;
        if (not_always_817_13 > loop_count) {
            not_always_817_13 = loop_count + 2;
            goto event_817_13_end;
        }
        not_always_817_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_817_13_end: ;
}
void Frames::event_func_2162()
{
    // event 818_13
    bool or_result_818_13 = false;
    bool or_temp_result_818_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto or_event_818_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_818_13_0_end;
        if (not_always_818_13 > loop_count) {
            not_always_818_13 = loop_count + 2;
            goto or_event_818_13_0_end;
        }
        not_always_818_13 = loop_count + 2;
        or_result_818_13 = true;
        or_temp_result_818_13_0 = true;
    }
    or_event_818_13_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_818_13_0) {
        playerothers_131_instances.save_selection();
    }
    // event 818_13
    bool or_temp_result_818_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto or_event_818_13_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_818_13_1_end;
        if (not_always_818_13 > loop_count) {
            not_always_818_13 = loop_count + 2;
            goto or_event_818_13_1_end;
        }
        not_always_818_13 = loop_count + 2;
        or_result_818_13 = true;
        or_temp_result_818_13_1 = true;
        or_event_818_13_1_end: ;
        playerreflect_464_instances.clear_saved_selection();
        if (or_temp_result_818_13_1) {
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_818_13) goto or_final_or_event_818_13_1_end;
        playerothers_131_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_818_13_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_818_13_1) {
            playerreflect_464_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_818_13_1_end: ;
}
void Frames::event_func_2163()
{
    // event 819_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_819_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto event_819_13_end;
        FrameObject * single_instance_819_13_0; single_instance_819_13_0 = pick_random(qualifier_19);
        if (single_instance_819_13_0 == NULL) goto event_819_13_end;
        ((Active*)((Active*)single_instance_819_13_0))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 30);
    }
    event_819_13_end: ;
}
void Frames::event_func_2164()
{
    // event 820_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_820_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 14);
    }
    event_820_13_end: ;
}
void Frames::event_func_2165()
{
    // event 821_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_821_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (1))) goto event_821_13_end;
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
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_821_13_end: ;
}
void Frames::event_func_2166()
{
    // event 822_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_822_13_end;
        every_822_13 += manager.dt;
        if (every_822_13 < 0.1) goto event_822_13_end;
        every_822_13 -= 0.1;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (15))) goto event_822_13_end;
        media.play_id(SOUND_MILLA_FLY_2_170, -1, 1);
    }
    event_822_13_end: ;
}
void Frames::event_func_2167()
{
    // event 823_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_823_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, get_max(80-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)*2, 0));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.9);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_823_13_end: ;
}
void Frames::event_func_2168()
{
    // event 824_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_824_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-2))) goto event_824_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-0.5, -2));
    }
    event_824_13_end: ;
}
void Frames::event_func_2169()
{
    // event 825_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_825_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_825_13_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
    event_825_13_end: ;
}
void Frames::event_func_2170()
{
    // event 826_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_826_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_826_13_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
    event_826_13_end: ;
}
void Frames::event_func_2171()
{
    // event 827_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_827_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 15);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(5+((Active*)*it)->alterables->values.get(0)*0.5, 30));
        }
    }
    event_827_13_end: ;
}
void Frames::event_func_2172()
{
    // event 828_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_828_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_828_13_end;
        if (not_always_828_13 > loop_count) {
            not_always_828_13 = loop_count + 2;
            goto event_828_13_end;
        }
        not_always_828_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_828_13_end: ;
}
void Frames::event_func_2173()
{
    // event 829_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_829_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_829_13_end;
        if (not_always_829_13 > loop_count) {
            not_always_829_13 = loop_count + 2;
            goto event_829_13_end;
        }
        not_always_829_13 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_829_13_end: ;
}
void Frames::event_func_2174()
{
    // event 830_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_830_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto event_830_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_830_13_end;
        FrameObject * single_instance_830_13_0; single_instance_830_13_0 = pick_random(qualifier_19);
        if (single_instance_830_13_0 == NULL) goto event_830_13_end;
        ((Active*)((Active*)single_instance_830_13_0))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 30);
    }
    event_830_13_end: ;
}
void Frames::event_func_2175()
{
    // event 831_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_831_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_831_13_end: ;
}
void Frames::event_func_2176()
{
    // event 832_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_832_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (5))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_832_13_end;
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
    }
    event_832_13_end: ;
}
void Frames::event_func_2177()
{
    // event 833_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_833_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_833_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_833_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 50));
        }
    }
    event_833_13_end: ;
}
void Frames::event_func_2178()
{
    // event 834_13
    bool or_result_834_13 = false;
    bool or_temp_result_834_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_834_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (355))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_834_13_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_834_13_0_end;
        or_result_834_13 = true;
        or_temp_result_834_13_0 = true;
    }
    or_event_834_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_834_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 834_13
    bool or_temp_result_834_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_834_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_834_13_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_834_13_1_end;
        or_result_834_13 = true;
        or_temp_result_834_13_1 = true;
    }
    or_event_834_13_1_end: ;
    if (or_temp_result_834_13_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 834_13
    bool or_temp_result_834_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_834_13_2_end;
        if (test_obstacle(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+16*((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_box_index(3)+2)) goto or_event_834_13_2_end;
        or_result_834_13 = true;
        or_temp_result_834_13_2 = true;
    }
    or_event_834_13_2_end: ;
    // event 834_13
    bool or_temp_result_834_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_834_13_3_end;
        playersensorbottombig_414_instances.clear_selection();
        playerdig_465_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, playerdig_465_instances)) goto or_event_834_13_3_end;
        or_result_834_13 = true;
        or_temp_result_834_13_3 = true;
        or_event_834_13_3_end: ;
        playerdig_465_instances.clear_saved_selection();
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_834_13_3) {
            playerdig_465_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_834_13) goto or_final_or_event_834_13_3_end;
        playermovementvalues_257_instances.empty_selection();
        playerdig_465_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_834_13_0 || or_temp_result_834_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_834_13_3) {
            playerdig_465_instances.restore_selection();
        }
        if (or_temp_result_834_13_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_834_13_0 || or_temp_result_834_13_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_834_13_3_end: ;
}
void Frames::event_func_2179()
{
    // event 835_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_835_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_835_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_835_13_end: ;
}
void Frames::event_func_2180()
{
    // event 836_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_836_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (120))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_836_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_836_13_end: ;
}
void Frames::event_func_2181()
{
    // event 838_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_838_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_838_13_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_off(1))) goto event_838_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_838_13_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) < (8))) goto event_838_13_end;
        ((Active*)get_instance(playerdig_465_instances))->alterables->flags.enable(1);
        FrameObject * single_instance_838_13_0; single_instance_838_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdig_465_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_838_13_0 == NULL)
                    single_instance_838_13_0 = new_obj;
            }
        }
        if (single_instance_838_13_0 == NULL) {
            single_instance_838_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_838_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_838_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_838_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_838_13_0))->set_direction(8);
        ((Active*)((Active*)single_instance_838_13_0))->alterables->flags.enable(2);
    }
    event_838_13_end: ;
}
void Frames::event_func_2182()
{
    // event 839_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_839_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_839_13_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_off(1))) goto event_839_13_end;
        media.play_id(SOUND_MILLA_WHIMPER_2_183, -1, 1);
    }
    event_839_13_end: ;
}
void Frames::event_func_2183()
{
    // event 840_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_840_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_840_13_end;
        if (!(((Active*)get_instance(playerdig_465_instances))->alterables->flags.is_on(1))) goto event_840_13_end;
        {
            if (loops == NULL) goto dynamic_840_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_dig_74+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_840_13_0_end;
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
        dynamic_840_13_0_end: ;
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_840_13_end: ;
}
void Frames::event_func_2184()
{
    // event 841_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_841_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_841_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 5);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerdig_465_instances))->paste(4);
    }
    event_841_13_end: ;
}
void Frames::event_func_2185()
{
    // event 842_13
    bool or_result_842_13 = false;
    bool or_temp_result_842_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_842_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_842_13_0_end;
        or_result_842_13 = true;
        or_temp_result_842_13_0 = true;
    }
    or_event_842_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_842_13_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 842_13
    bool or_temp_result_842_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto or_event_842_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_842_13_1_end;
        or_result_842_13 = true;
        or_temp_result_842_13_1 = true;
        or_event_842_13_1_end: ;
        if (or_temp_result_842_13_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_842_13) goto or_final_or_event_842_13_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_842_13_0 || or_temp_result_842_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerdig_465_instances.clear_selection();
        for (ObjectIterator it(playerdig_465_instances); !it.end(); ++it) {
            ((Active*)*it)->paste(4);
        }
    }
    or_final_or_event_842_13_1_end: ;
}
void Frames::event_func_2186()
{
    // event 843_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_843_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_843_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) == (0))) goto event_843_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (48))) goto event_843_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_843_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_843_13_end: ;
}
void Frames::event_func_2187()
{
    // event 844_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_844_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_844_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) > (0))) goto event_844_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (5))) goto event_844_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 1);
    }
    event_844_13_end: ;
}
void Frames::event_func_2188()
{
    // event 845_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_845_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_845_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (5))) goto event_845_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 2);
    }
    event_845_13_end: ;
}
void Frames::event_func_2189()
{
    // event 846_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_846_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (13))) goto event_846_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_846_13_end: ;
}
void Frames::event_func_2190()
{
    // event 847_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_847_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (30))) goto event_847_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_847_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_847_13_end: ;
}
void Frames::event_func_2191()
{
    // event 848_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_848_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 4);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 100);
        }
    }
    event_848_13_end: ;
}
void Frames::event_func_2192()
{
    // event 849_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_849_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_849_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_849_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_849_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
    }
    event_849_13_end: ;
}
void Frames::event_func_2193()
{
    // event 850_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_850_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_850_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_850_13_end;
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
    }
    event_850_13_end: ;
}
void Frames::event_func_2194()
{
    // event 851_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_851_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (4))) goto event_851_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (5))) goto event_851_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (6))) goto event_851_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_frame(0);
        ((Active*)get_instance(playerreflect_464_instances))->restore_frame();
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
        media.play_id(SOUND_MILLA_BARRIER_2_422, -1, 1);
    }
    event_851_13_end: ;
}
void Frames::event_func_2195()
{
    // event 852_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_852_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_852_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_852_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-0.2, 0));
    }
    event_852_13_end: ;
}
void Frames::event_func_2196()
{
    // event 853_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_853_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_853_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_853_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.2, 0));
    }
    event_853_13_end: ;
}
void Frames::event_func_2197()
{
    // event 854_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_854_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_854_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (-2))) goto event_854_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (2))) goto event_854_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_854_13_end: ;
}
void Frames::event_func_2198()
{
    // event 855_13
    bool or_result_855_13 = false;
    bool or_temp_result_855_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto or_event_855_13_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_855_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_855_13_0_end;
        or_result_855_13 = true;
        or_temp_result_855_13_0 = true;
    }
    or_event_855_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_855_13_0) {
        playerinput_19_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 855_13
    bool or_temp_result_855_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto or_event_855_13_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_855_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_855_13_1_end;
        or_result_855_13 = true;
        or_temp_result_855_13_1 = true;
        or_event_855_13_1_end: ;
        if (or_temp_result_855_13_1) {
            playerinput_19_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_855_13) goto or_final_or_event_855_13_1_end;
        playerreflect_464_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_855_13_0 || or_temp_result_855_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_855_13_0 || or_temp_result_855_13_1) {
            playerreflect_464_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0+(1-((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(11))*4);
        }
    }
    or_final_or_event_855_13_1_end: ;
}
void Frames::event_func_2199()
{
    // event 856_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_856_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_856_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_856_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_856_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4);
        }
    }
    event_856_13_end: ;
}
void Frames::event_func_2200()
{
    // event 857_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_857_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_857_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_857_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_857_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, -45*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
    }
    event_857_13_end: ;
}
void Frames::event_func_2201()
{
    // event 858_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_858_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_858_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 20);
        ((Active*)get_instance(playerreflect_464_instances))->set_direction(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2)+((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle());
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_858_13_end: ;
}
void Frames::event_func_2202()
{
    // event 859_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_859_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_859_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_859_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(2)) goto event_859_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        media.play_id(SOUND_MILLA_SHOT_2_420, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_859_13_end: ;
}
void Frames::event_func_2203()
{
    // event 860_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_860_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_860_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_860_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_860_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_860_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+5, 5));
    }
    event_860_13_end: ;
}
void Frames::event_func_2204()
{
    // event 861_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_861_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_861_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_861_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_861_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_861_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_861_13_end: ;
}
void Frames::event_func_2205()
{
    // event 862_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_862_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_862_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_862_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_862_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        media.play_id(SOUND_MILLA_SHOTSUPER_421, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-7);
    }
    event_862_13_end: ;
}
void Frames::event_func_2206()
{
    // event 863_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_863_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_863_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*40);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_863_13_end: ;
}
void Frames::event_func_2207()
{
    // event 864_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_864_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_864_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_864_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_864_13_end: ;
}
void Frames::event_func_2208()
{
    // event 865_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_865_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_865_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_865_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_865_13_end: ;
}
void Frames::event_func_2209()
{
    // event 866_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1)) goto event_866_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_866_13_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (8))) goto event_866_13_end;
        ((Counter*)get_instance(guirings_130_instances))->set(8);
    }
    event_866_13_end: ;
}
void Frames::event_func_2210()
{
    // event 867_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_867_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_867_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = true;
        }
    }
    event_867_13_end: ;
}
void Frames::event_func_2211()
{
    // event 868_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_868_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_868_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (1))) goto event_868_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_868_13_end: ;
}
void Frames::event_func_2212()
{
    // event 869_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_869_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_869_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_869_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_869_13_end: ;
}
void Frames::event_func_2213()
{
    // event 870_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_870_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_870_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_870_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_870_13_end: ;
}
