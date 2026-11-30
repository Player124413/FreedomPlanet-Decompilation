#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19477()
{
    // event 1986_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1986_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1986_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (91))) goto event_1986_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1986_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1986_82_end: ;
}
void Frames::event_func_19478()
{
    // event 1987_82
    bool or_result_1987_82 = false;
    bool or_temp_result_1987_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1987_82_0_end;
        themagister_2240_instances.clear_selection();
        for (ObjectIterator it(themagister_2240_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!themagister_2240_instances.has_selection()) goto or_event_1987_82_0_end;
        if (!((global_values->get(0)) != (1))) goto or_event_1987_82_0_end;
        or_result_1987_82 = true;
        or_temp_result_1987_82_0 = true;
    }
    or_event_1987_82_0_end: ;
    themagister_2240_instances.clear_saved_selection();
    if (or_temp_result_1987_82_0) {
        themagister_2240_instances.save_selection();
    }
    // event 1987_82
    bool or_temp_result_1987_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1987_82_1_end;
        themagister_2240_instances.clear_selection();
        for (ObjectIterator it(themagister_2240_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
        }
        if (!themagister_2240_instances.has_selection()) goto or_event_1987_82_1_end;
        if (!((global_values->get(0)) == (1))) goto or_event_1987_82_1_end;
        or_result_1987_82 = true;
        or_temp_result_1987_82_1 = true;
        or_event_1987_82_1_end: ;
        if (or_temp_result_1987_82_1) {
            themagister_2240_instances.save_selection();
        }
        if (!or_result_1987_82) goto or_final_or_event_1987_82_1_end;
        themagister_2240_instances.empty_selection();
        if (or_temp_result_1987_82_0 || or_temp_result_1987_82_1) {
            themagister_2240_instances.restore_selection();
        }
        for (ObjectIterator it(themagister_2240_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_pause_1 = false;
    
    }
    or_final_or_event_1987_82_1_end: ;
}
void Frames::event_func_19479()
{
    // event 1988_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1988_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1988_82_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1988_82_end: ;
}
void Frames::event_func_19480()
{
    // event 1989_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1989_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1989_82_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1989_82_end;
        next_frame = 83 + 0;    
    
        global_values->set(4, 21);
        media.stop_channel(25-1);
    }
    event_1989_82_end: ;
}
void Frames::event_func_19481()
{
    // event 1990_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1990_82_end;
        if (!((global_values->get(0)) == (1))) goto event_1990_82_end;
            group_pause_1 = false;
    
    }
    event_1990_82_end: ;
}
void Frames::event_func_19482()
{
    // event 1991_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1991_82_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1991_82_end;
        if (!((global_values->get(0)) == (1))) goto event_1991_82_end;
        if (!((global_values->get(3)) > (50))) goto event_1991_82_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.enable(3);
    }
    event_1991_82_end: ;
}
void Frames::event_func_19483()
{
    // event 1992_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1992_82_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (0))) goto event_1992_82_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_1992_82_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->alterables->flags.is_on(3))) goto event_1992_82_end;
        next_frame = 86 + 0;    
    
        global_values->set(4, 21);
        media.stop_channel(25-1);
    }
    event_1992_82_end: ;
}
void Frames::event_func_19484()
{
    // event 1993_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_1993_82_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_y(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(9))*8);
        npchologram2_3199_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3199_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3198_instances));
            if (parent == NULL) goto pos_end_1993_82_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1993_82_0: ;
        }
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npchologram2_3199_instances, it.current_index));
            if (parent == NULL) goto pos_end_1993_82_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1993_82_1: ;
        }
    }
    event_1993_82_end: ;
}
void Frames::event_func_19485()
{
    // event 1994_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_1994_82_end;
        if (!(((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.is_off(1))) goto event_1994_82_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 2);
    }
    event_1994_82_end: ;
}
void Frames::event_func_19486()
{
    // event 1995_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_1995_82_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_1995_82_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(14)) == (1))) goto event_1995_82_end;
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcpangu_3198_instances))->set_direction(0);
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1995_82_end: ;
}
void Frames::event_func_19487()
{
    // event 1996_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_1996_82_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_1996_82_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(14)) == (-1))) goto event_1996_82_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_direction(16);
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1996_82_end: ;
}
void Frames::event_func_19488()
{
    // event 1997_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_1997_82_end;
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3200_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3200_instances.has_selection()) goto event_1997_82_end;
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1997_82_end: ;
}
void Frames::event_func_19489()
{
    // event 1998_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_1998_82_end;
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3201_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3201_instances.has_selection()) goto event_1998_82_end;
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1998_82_end: ;
}
void Frames::event_func_19490()
{
    // event 2208_82
    {
        if (!(group_main_engine_1)) goto event_2208_82_end;
        brevondistant_4146_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4146_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!brevondistant_4146_instances.has_selection()) goto event_2208_82_end;
        for (ObjectIterator it(brevondistant_4146_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(parallaxcrashedship_4144_instances, it.current_index, default_systembox_instance))->get_x()+366);
            ((Active*)*it)->set_y(((SystemBox*)get_instance(parallaxcrashedship_4144_instances, it.current_index, default_systembox_instance))->get_y()-6);
        }
    }
    event_2208_82_end: ;
}
void Frames::event_func_19491()
{
    // event 2209_82
    {
        if (!(group_main_engine_1)) goto event_2209_82_end;
        endingsparkle_595_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)*0.5+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(frame_top()*0.9+140-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.3);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+2+sin_deg(((Active*)*it)->alterables->values.get(0))*1.5)%MathHelper()%360);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.005);
        }
    }
    event_2209_82_end: ;
}
void Frames::event_func_19492()
{
    // event 2210_82
    {
        if (!(group_pause_1)) goto event_2210_82_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2210_82_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2210_82_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2210_82_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2210_82_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_470_instances))->move_front();
        ((Active*)get_instance(crystal_473_instances))->move_front();
        ((Active*)get_instance(dialogarrow_585_instances))->stop_animation();
        ((Active*)get_instance(npcmayor_4091_instances))->stop_animation();
        ((Active*)get_instance(npcgong_651_instances))->stop_animation();
        ((Active*)get_instance(playerassistcopilot_2344_instances))->stop_animation();
        ((Active*)get_instance(spaceheroship_4131_instances))->stop_animation();
        ((Active*)get_instance(npcpangu_3198_instances))->stop_animation();
        npchologram2_3199_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3199_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->stop_animation();
        ((Active*)get_instance(npcsyntax_2644_instances))->stop_animation();
        ((Active*)get_instance(bgfireplace2_4149_instances))->stop_animation();
        playerdragonrider_4126_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->stop_animation();
        ((Active*)get_instance(npcneera_2589_instances))->stop_animation();
        ((Active*)get_instance(npcdail_4158_instances))->stop_animation();
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        comet_4129_instances.clear_selection();
        for (ObjectIterator it(comet_4129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        endingsparkle_595_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2210_82_end: ;
}
void Frames::event_func_19493()
{
    // event 2211_82
    bool or_result_2211_82 = false;
    bool or_temp_result_2211_82_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2211_82_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2211_82_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2211_82_0_end;
        or_result_2211_82 = true;
        or_temp_result_2211_82_0 = true;
    }
    or_event_2211_82_0_end: ;
    // event 2211_82
    bool or_temp_result_2211_82_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2211_82_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2211_82_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2211_82_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2211_82_1_end;
        or_result_2211_82 = true;
        or_temp_result_2211_82_1 = true;
        or_event_2211_82_1_end: ;
        if (!or_result_2211_82) goto or_final_or_event_2211_82_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(dialogarrow_585_instances))->start_animation();
        ((Active*)get_instance(npcmayor_4091_instances))->start_animation();
        ((Active*)get_instance(npcgong_651_instances))->start_animation();
        ((Active*)get_instance(playerassistcopilot_2344_instances))->start_animation();
        ((Active*)get_instance(spaceheroship_4131_instances))->start_animation();
        ((Active*)get_instance(npcpangu_3198_instances))->start_animation();
        npchologram2_3199_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3199_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->start_animation();
        ((Active*)get_instance(npcsyntax_2644_instances))->start_animation();
        ((Active*)get_instance(bgfireplace2_4149_instances))->start_animation();
        playerdragonrider_4126_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->start_animation();
        ((Active*)get_instance(npcneera_2589_instances))->start_animation();
        ((Active*)get_instance(npcdail_4158_instances))->start_animation();
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        comet_4129_instances.clear_selection();
        for (ObjectIterator it(comet_4129_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        endingsparkle_595_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_595_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2211_82_1_end: ;
}
void Frames::event_func_19494()
{
    // event 2218_82
    {
        if (!(group_pause_1)) goto event_2218_82_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) >= (3))) goto event_2218_82_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) <= (4))) goto event_2218_82_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2218_82_end;
        if (!((global_values->get(4)) != (3))) goto event_2218_82_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->alterables->flags.is_off(6))) goto event_2218_82_end;
        global_values->set(4, 0);
        next_frame = 85 + 0;    
    
        media.stop_samples();
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.enable(6);
    }
    event_2218_82_end: ;
}
void Frames::event_func_19495()
{
    // event 2219_82
    {
        if (!(group_pause_1)) goto event_2219_82_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2219_82_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2219_82_end;
        if (!((global_values->get(4)) == (3))) goto event_2219_82_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->alterables->flags.is_off(6))) goto event_2219_82_end;
        global_values->set(4, 0);
        next_frame = 86 + 0;    
    
        media.stop_samples();
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.enable(6);
    }
    event_2219_82_end: ;
}
void Frames::event_func_19496()
{
    // event 2220_82
    {
        if (!(group_pause_1)) goto event_2220_82_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2220_82_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2220_82_end;
        if (!((global_values->get(4)) == (3))) goto event_2220_82_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->alterables->flags.is_off(6))) goto event_2220_82_end;
        media.stop_samples();
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        global_values->set(4, 14);
        next_frame = 15 + 0;    
    
        ((Active*)get_instance(themagister_2240_instances))->alterables->flags.enable(6);
    }
    event_2220_82_end: ;
}
void Frames::handle_frame_83_events()
{
    test_collisions_82();
    event_func_2892();
    event_func_2896();
    event_func_18069();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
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
    event_func_2867();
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
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_6318();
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
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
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
    event_func_2876();
    event_func_1595();
    event_func_18026();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_manage_actions_1) goto group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end;
    event_func_18027();
    event_func_18028();
    event_func_18029();
    event_func_18030();
    event_func_18031();
    event_func_18032();
    event_func_18033();
    event_func_18034();
    event_func_18035();
    event_func_18036();
    event_func_18037();
    event_func_18038();
    event_func_18039();
    event_func_18040();
    event_func_18041();
    event_func_18042();
    event_func_18043();
    event_func_18044();
    event_func_18045();
    event_func_18046();
    event_func_18047();
    event_func_18048();
    event_func_18049();
    event_func_18050();
    event_func_18051();
    event_func_18052();
    event_func_18053();
    event_func_18054();
    event_func_18055();
    event_func_18056();
    event_func_18057();
    event_func_18058();
    event_func_18059();
    event_func_18060();
    event_func_18061();
    event_func_18062();
    event_func_18063();
    event_func_18064();
    event_func_18065();
    event_func_18066();
    event_func_18067();
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
    event_func_1672();
    event_func_18973();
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
    event_func_2884();
    event_func_2885();
    event_func_2886();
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
    event_func_2887();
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
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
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
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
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
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_18068();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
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
    event_func_1849();
    event_func_1850();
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
    event_func_2910();
    event_func_1857();
    event_func_17055();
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
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_1873();
    event_func_18070();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_18071();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_18072();
    event_func_1883();
    event_func_18073();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_18074();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_18075();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_18076();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
    event_func_1908();
    event_func_18077();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_18078();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_18079();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
    event_func_1968();
    event_func_18080();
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
    event_func_2957();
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
    event_func_18081();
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
    event_func_18082();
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
    event_func_2958();
    event_func_2097();
    event_func_2959();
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
    event_func_18974();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_18083();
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
    event_func_18975();
    event_func_2166();
    event_func_18084();
    event_func_2168();
    event_func_18085();
    event_func_18086();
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
    event_func_18976();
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
    event_func_2207();
    event_func_2208();
    event_func_18087();
    event_func_18088();
    event_func_18089();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_18090();
    event_func_18091();
    event_func_18092();
    event_func_2206();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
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
    event_func_18093();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_18094();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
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
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_18095();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_18096();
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
    event_func_17057();
    event_func_2418();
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
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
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
    event_func_18097();
    event_func_18098();
    event_func_2488();
    event_func_2489();
    event_func_18099();
    event_func_18100();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_18101();
    event_func_18102();
    event_func_2497();
    event_func_2498();
    event_func_18103();
    event_func_18104();
    event_func_2501();
    event_func_2502();
    event_func_18105();
    event_func_18106();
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
    event_func_3074();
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
    event_func_3075();
    event_func_3076();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_3077();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_3078();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_3079();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_3080();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_3085();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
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
    event_func_6324();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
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
    event_func_3113();
    event_func_3114();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_15108();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_2620();
    event_func_3135();
    event_func_13317();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_5617();
    event_func_5618();
    event_func_13318();
    event_func_5620();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end;
    event_func_15789();
    event_func_15790();
    event_func_15791();
    event_func_15792();
    event_func_18977();
    event_func_15794();
    event_func_15795();
    event_func_15796();
    event_func_15797();
    event_func_15798();
    event_func_15799();
    event_func_15800();
    event_func_15801();
    event_func_15802();
    event_func_15803();
    event_func_15804();
    event_func_15805();
    event_func_15806();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_15807();
    event_func_15808();
    event_func_15809();
    event_func_15810();
    event_func_15811();
    event_func_15812();
    event_func_15813();
    event_func_15814();
    event_func_15815();
    event_func_15816();
    event_func_15817();
    event_func_15818();
    event_func_15819();
    event_func_15820();
    event_func_18978();
    event_func_18979();
    event_func_18980();
    event_func_15821();
    event_func_18981();
    event_func_18982();
    event_func_18983();
    event_func_18984();
    event_func_18985();
    event_func_18986();
    event_func_18987();
    event_func_18988();
    event_func_18989();
    event_func_18990();
    event_func_18991();
    event_func_18992();
    event_func_15823();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_15824();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_15825();
    event_func_15826();
    event_func_15827();
    event_func_15828();
    event_func_15829();
    event_func_15830();
    event_func_15831();
    event_func_15832();
    event_func_15833();
    event_func_15834();
    event_func_15835();
    event_func_15836();
    event_func_15837();
    event_func_15838();
    event_func_15839();
    event_func_18993();
    event_func_18994();
    event_func_18995();
    event_func_18996();
    event_func_18997();
    event_func_18998();
    event_func_18999();
    event_func_19000();
    event_func_19001();
    event_func_19002();
    event_func_19003();
    event_func_19004();
    event_func_19005();
    event_func_19006();
    event_func_15841();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_15842();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end: ;
    event_func_3139();
    event_func_3140();
    event_func_3141();
    event_func_3142();
    if (!group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1) goto group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1_end;
    event_func_19007();
    event_func_19008();
    event_func_19009();
    event_func_19010();
    event_func_19011();
    event_func_19012();
    event_func_19013();
    event_func_19014();
    event_func_19015();
    event_func_19016();
    event_func_19017();
    event_func_19018();
    event_func_19019();
    event_func_19020();
    event_func_19021();
    event_func_19022();
    event_func_19023();
    event_func_19024();
    event_func_19025();
    event_func_19026();
    event_func_19027();
    event_func_19028();
    event_func_19029();
    event_func_19030();
    event_func_19031();
    event_func_19032();
    event_func_19033();
    event_func_19034();
    event_func_19035();
    event_func_19036();
    event_func_19037();
    event_func_19038();
    event_func_19039();
    event_func_19040();
    event_func_19041();
    event_func_19042();
    event_func_19043();
    event_func_19044();
    event_func_19045();
    event_func_19046();
    event_func_19047();
    event_func_19048();
    event_func_19049();
    event_func_19050();
    event_func_19051();
    event_func_19052();
    event_func_19053();
    event_func_19054();
    event_func_19055();
    event_func_19056();
    event_func_19057();
    event_func_19058();
    event_func_19059();
    event_func_19060();
    event_func_19061();
    event_func_19062();
    event_func_19063();
    event_func_19064();
    event_func_19065();
    event_func_19066();
    event_func_19067();
    event_func_19068();
    event_func_19069();
    event_func_19070();
    event_func_19071();
    event_func_19072();
    event_func_19073();
    event_func_19074();
    event_func_19075();
    event_func_19076();
    event_func_19077();
    event_func_19078();
    event_func_19079();
    event_func_19080();
    event_func_19081();
    event_func_19082();
    event_func_19083();
    event_func_19084();
    event_func_19085();
    event_func_19086();
    event_func_19087();
    event_func_19088();
    event_func_19089();
    event_func_19090();
    event_func_19091();
    event_func_19092();
    event_func_19093();
    event_func_19094();
    event_func_19095();
    event_func_19096();
    event_func_19097();
    event_func_19098();
    event_func_19099();
    event_func_19100();
    event_func_19101();
    event_func_19102();
    event_func_19103();
    event_func_19104();
    event_func_19105();
    event_func_19106();
    event_func_19107();
    event_func_19108();
    event_func_19109();
    event_func_19110();
    event_func_19111();
    event_func_19112();
    event_func_19113();
    event_func_19114();
    event_func_19115();
    event_func_19116();
    event_func_19117();
    event_func_19118();
    event_func_19119();
    event_func_19120();
    event_func_19121();
    event_func_19122();
    event_func_19123();
    event_func_19124();
    event_func_19125();
    event_func_19126();
    event_func_19127();
    event_func_19128();
    event_func_19129();
    event_func_19130();
    event_func_19131();
    event_func_19132();
    event_func_19133();
    event_func_19134();
    event_func_19135();
    event_func_19136();
    event_func_19137();
    event_func_19138();
    event_func_19139();
    event_func_19140();
    event_func_19141();
    event_func_19142();
    event_func_19143();
    event_func_19144();
    event_func_19145();
    event_func_19146();
    event_func_19147();
    event_func_19148();
    event_func_19149();
    event_func_19150();
    event_func_19151();
    event_func_19152();
    event_func_19153();
    event_func_19154();
    event_func_19155();
    event_func_19156();
    event_func_19157();
    event_func_19158();
    event_func_19159();
    event_func_19160();
    event_func_19161();
    event_func_19162();
    event_func_19163();
    event_func_19164();
    event_func_19165();
    event_func_19166();
    event_func_19167();
    event_func_19168();
    event_func_19169();
    event_func_19170();
    event_func_19171();
    event_func_19172();
    event_func_19173();
    event_func_19174();
    event_func_19175();
    event_func_19176();
    event_func_19177();
    event_func_19178();
    event_func_19179();
    event_func_19180();
    event_func_19181();
    event_func_19182();
    event_func_19183();
    event_func_19184();
    event_func_19185();
    event_func_19186();
    event_func_19187();
    event_func_19188();
    event_func_19189();
    event_func_19190();
    event_func_19191();
    event_func_19192();
    event_func_19193();
    event_func_19194();
    event_func_19195();
    event_func_19196();
    event_func_19197();
    event_func_19198();
    event_func_19199();
    event_func_19200();
    event_func_19201();
    event_func_19202();
    event_func_19203();
    event_func_19204();
    event_func_19205();
    event_func_19206();
    event_func_19207();
    event_func_19208();
    event_func_19209();
    event_func_19210();
    event_func_19211();
    event_func_19212();
    event_func_19213();
    event_func_19214();
    event_func_19215();
    event_func_19216();
    event_func_19217();
    event_func_19218();
    event_func_19219();
    event_func_19220();
    event_func_19221();
    event_func_19222();
    event_func_19223();
    event_func_19224();
    event_func_19225();
    event_func_19226();
    event_func_19227();
    event_func_19228();
    event_func_19229();
    event_func_19230();
    event_func_19231();
    event_func_19232();
    event_func_19233();
    event_func_19234();
    event_func_19235();
    event_func_19236();
    event_func_19237();
    event_func_19238();
    event_func_19239();
    event_func_19240();
    event_func_19241();
    event_func_19242();
    event_func_19243();
    event_func_19244();
    event_func_19245();
    event_func_19246();
    event_func_19247();
    event_func_19248();
    event_func_19249();
    event_func_19250();
    event_func_19251();
    event_func_19252();
    event_func_19253();
    event_func_19254();
    event_func_19255();
    event_func_19256();
    event_func_19257();
    group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_1) goto group_main_engine_level_specific_methods_cutscenes_cities_unite_1_end;
    event_func_19258();
    event_func_19259();
    event_func_19260();
    event_func_19261();
    event_func_19262();
    event_func_19263();
    event_func_19264();
    event_func_19265();
    event_func_19266();
    event_func_19267();
    event_func_19268();
    event_func_19269();
    event_func_19270();
    event_func_19271();
    event_func_19272();
    event_func_19273();
    event_func_19274();
    event_func_19275();
    event_func_19276();
    event_func_19277();
    event_func_19278();
    event_func_19279();
    event_func_19280();
    event_func_19281();
    event_func_19282();
    event_func_19283();
    event_func_19284();
    event_func_19285();
    event_func_19286();
    event_func_19287();
    event_func_19288();
    event_func_19289();
    event_func_19290();
    event_func_19291();
    event_func_19292();
    event_func_19293();
    event_func_19294();
    event_func_19295();
    event_func_19296();
    event_func_19297();
    event_func_19298();
    event_func_19299();
    event_func_19300();
    event_func_19301();
    event_func_19302();
    event_func_19303();
    event_func_19304();
    event_func_19305();
    event_func_19306();
    event_func_19307();
    event_func_19308();
    event_func_19309();
    event_func_19310();
    event_func_19311();
    event_func_19312();
    event_func_19313();
    event_func_19314();
    event_func_19315();
    event_func_19316();
    event_func_19317();
    event_func_19318();
    event_func_19319();
    event_func_19320();
    event_func_19321();
    event_func_19322();
    event_func_19323();
    event_func_19324();
    if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1) goto group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1_end;
    event_func_19325();
    event_func_19326();
    event_func_19327();
    event_func_19328();
    event_func_19329();
    event_func_19330();
    event_func_19331();
    event_func_19332();
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1) goto group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1_end;
    event_func_19333();
    event_func_19334();
    event_func_19335();
    event_func_19336();
    event_func_19337();
    event_func_19338();
    event_func_19339();
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1_end: ;
    event_func_19340();
    event_func_19341();
    event_func_19342();
    event_func_19343();
    event_func_19344();
    event_func_19345();
    event_func_19346();
    event_func_19347();
    event_func_19348();
    event_func_19349();
    event_func_19350();
    event_func_19351();
    event_func_19352();
    event_func_19353();
    event_func_19354();
    event_func_19355();
    event_func_19356();
    event_func_19357();
    event_func_19358();
    event_func_19359();
    event_func_19360();
    event_func_19361();
    event_func_19362();
    event_func_19363();
    event_func_19364();
    event_func_19365();
    event_func_19366();
    event_func_19367();
    event_func_19368();
    event_func_19369();
    event_func_19370();
    event_func_19371();
    group_main_engine_level_specific_methods_cutscenes_cities_unite_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ship_crash_1) goto group_main_engine_level_specific_methods_cutscenes_ship_crash_1_end;
    event_func_19372();
    event_func_19373();
    event_func_19374();
    event_func_19375();
    event_func_19376();
    event_func_19377();
    event_func_19378();
    event_func_19379();
    event_func_19380();
    event_func_19381();
    event_func_19382();
    event_func_19383();
    event_func_19384();
    event_func_19385();
    event_func_19386();
    event_func_19387();
    event_func_19388();
    event_func_19389();
    event_func_19390();
    event_func_19391();
    event_func_19392();
    event_func_19393();
    event_func_19394();
    event_func_19395();
    event_func_19396();
    event_func_19397();
    event_func_19398();
    event_func_19399();
    event_func_19400();
    event_func_19401();
    event_func_19402();
    event_func_19403();
    event_func_19404();
    event_func_19405();
    event_func_19406();
    event_func_19407();
    event_func_19408();
    event_func_19409();
    event_func_19410();
    group_main_engine_level_specific_methods_cutscenes_ship_crash_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_1) goto group_main_engine_level_specific_methods_cutscenes_ending_1_end;
    event_func_19411();
    event_func_19412();
    if (!group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1) goto group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1_end;
    event_func_19413();
    event_func_19414();
    event_func_19415();
    event_func_19416();
    event_func_19417();
    event_func_19418();
    event_func_19419();
    event_func_19420();
    event_func_19421();
    group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1) goto group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1_end;
    event_func_19422();
    event_func_19423();
    event_func_19424();
    event_func_19425();
    event_func_19426();
    event_func_19427();
    event_func_19428();
    event_func_19429();
    event_func_19430();
    event_func_19431();
    event_func_19432();
    event_func_19433();
    event_func_19434();
    event_func_19435();
    event_func_19436();
    event_func_19437();
    event_func_19438();
    event_func_19439();
    event_func_19440();
    event_func_19441();
    event_func_19442();
    event_func_19443();
    event_func_19444();
    event_func_19445();
    event_func_19446();
    event_func_19447();
    event_func_19448();
    event_func_19449();
    event_func_19450();
    event_func_19451();
    event_func_19452();
    event_func_19453();
    event_func_19454();
    event_func_19455();
    event_func_19456();
    event_func_19457();
    event_func_19458();
    event_func_19459();
    event_func_19460();
    event_func_19461();
    event_func_19462();
    event_func_19463();
    event_func_19464();
    event_func_19465();
    event_func_19466();
    event_func_19467();
    event_func_19468();
    event_func_19469();
    event_func_19470();
    event_func_19471();
    event_func_19472();
    event_func_19473();
    event_func_19474();
    event_func_19475();
    event_func_19476();
    event_func_19477();
    event_func_19478();
    event_func_19479();
    event_func_19480();
    group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1_end: ;
    event_func_19481();
    event_func_19482();
    event_func_19483();
    group_main_engine_level_specific_methods_cutscenes_ending_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_pangu_1) goto group_main_engine_level_specific_methods_cutscenes_pangu_1_end;
    event_func_19484();
    event_func_19485();
    event_func_19486();
    event_func_19487();
    event_func_19488();
    event_func_19489();
    group_main_engine_level_specific_methods_cutscenes_pangu_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_all_shields_1) goto group_main_engine_interface_and_post_processing_methods_all_shields_1_end;
    event_func_3791();
    event_func_3792();
    event_func_3793();
    event_func_3794();
    event_func_3795();
    event_func_3796();
    event_func_3797();
    event_func_3798();
    event_func_3799();
    group_main_engine_interface_and_post_processing_methods_all_shields_1_end: ;
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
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
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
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
    event_func_18947();
    event_func_4095();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_11576();
    event_func_11577();
    event_func_11578();
    event_func_11579();
    event_func_11580();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_19490();
    event_func_19491();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_19492();
    event_func_19493();
    event_func_2775();
    event_func_18950();
    event_func_3387();
    event_func_3388();
    event_func_4112();
    event_func_18016();
    event_func_19494();
    event_func_19495();
    event_func_19496();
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
void Frames::handle_frame_83_pre_events()
{
    event_func_2781();
}
void Frames::event_func_19497()
{
    // event 23_82
    {
        if (!(group_main_engine_1)) goto event_23_82_end;
        levelparallaxpiece0_482_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.9);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.96);
            ((SystemBox*)*it)->alterables->values.set(4, 0.96);
        }
        levelparallaxpiece2_484_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.9);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.85);
        levelparallaxpiece6_528_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.75);
            ((SystemBox*)*it)->alterables->values.set(4, 0.75);
        }
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -0.3);
        }
        parallaxcrashedship_4144_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4144_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.7);
            ((SystemBox*)*it)->alterables->values.set(4, 0.7);
        }
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.7);
            ((SystemBox*)*it)->alterables->values.set(4, 0.7);
            ((SystemBox*)*it)->alterables->values.set(6, -0.5);
        }
        levelparallaxpiece1_483_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_483_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.9);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        levelparallaxpiece8_779_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece8_779_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 1);
            ((SystemBox*)*it)->alterables->values.set(4, 1);
        }
        levelparallaxpiece6layer2_4137_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4137_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.75);
            ((SystemBox*)*it)->alterables->values.set(4, 0.75);
        }
    }
    event_23_82_end: ;
}
void Frames::event_func_19498()
{
    // event 1506_82
    {
        if (!(group_main_engine_1)) goto event_1506_82_end;
        if (!((global_values->get(4)) == (0))) goto event_1506_82_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1) {
            group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(478, 2): 'levelcardfade_478_instances', (24, 2): 'levelcardfade2_24_instances'}
        parallaxcrashedship_4144_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4144_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_483_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_483_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece8_779_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece8_779_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        brevondistant_4146_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4146_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet_4129_instances.clear_selection();
        for (ObjectIterator it(comet_4129_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet2_4128_instances.clear_selection();
        for (ObjectIterator it(comet2_4128_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torqueship_4029_instances.clear_selection();
        for (ObjectIterator it(torqueship_4029_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4147_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece6layer2_4137_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4137_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        playerdragontail_4124_instances.clear_selection();
        spread_value(playerdragontail_4124_instances, 0, 1);
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        playerzaotank2_4154_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4154_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerzaotank_4155_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4155_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(3, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_pangu_1) {
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = true;
        }
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(0, 3360);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(1, 180);
    }
    event_1506_82_end: ;
}
void Frames::event_func_19499()
{
    // event 1761_82
    {
        if (!(group_main_engine_1)) goto event_1761_82_end;
        if (!((global_values->get(4)) == (1))) goto event_1761_82_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(478, 2): 'levelcardfade_478_instances', (24, 2): 'levelcardfade2_24_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        parallaxcrashedship_4144_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4144_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelparallaxpiece1_483_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_483_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece8_779_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece8_779_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        comet2_4128_instances.clear_selection();
        for (ObjectIterator it(comet2_4128_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet_4129_instances.clear_selection();
        for (ObjectIterator it(comet_4129_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevondistant_4146_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4146_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torqueship_4029_instances.clear_selection();
        for (ObjectIterator it(torqueship_4029_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4147_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece6layer2_4137_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4137_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3177_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3178_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3179_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        for (ObjectIterator it(soldierwagon_4147_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        ((Active*)get_instance(npcneera_2589_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_cutscenes_pangu_1) {
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = true;
        }
        jeepbase_4132_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel1_4133_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4134_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4134_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(0, 600);
        playerdragontail_4124_instances.clear_selection();
        spread_value(playerdragontail_4124_instances, 0, 1);
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1761_82_end: ;
}
void Frames::event_func_19500()
{
    // event 1879_82
    {
        if (!(group_main_engine_1)) goto event_1879_82_end;
        if (!((global_values->get(4)) == (2))) goto event_1879_82_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_ship_crash_1) {
            group_main_engine_level_specific_methods_cutscenes_ship_crash_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(478, 2): 'levelcardfade_478_instances', (24, 2): 'levelcardfade2_24_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        parallaxcrashedship_4144_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4144_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(false);
        }
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(false);
        }
        jeepbase_4132_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel1_4133_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4134_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4134_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxpiece2_484_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece0_482_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_pause_1 = false;
    
        global_values->set(3, 0);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        torqueship_4029_instances.clear_selection();
        for (ObjectIterator it(torqueship_4029_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        soldierwagon_4147_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4147_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        caravanwheel_1510_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxpiece6_528_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3177_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3178_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3179_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(false);
        }
        playerzaotank_4155_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4155_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerzaotank2_4154_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4154_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1879_82_end: ;
}
void Frames::event_func_19501()
{
    // event 1919_82
    {
        if (!(group_main_engine_1)) goto event_1919_82_end;
        if (!((global_values->get(4)) == (3))) goto event_1919_82_end;
        if (!group_main_engine_level_specific_methods_cutscenes_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_79();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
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
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepbase_4132_instances.clear_selection();
        for (ObjectIterator it(jeepbase_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel1_4133_instances.clear_selection();
        for (ObjectIterator it(jeepwheel1_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        jeepwheel2_4134_instances.clear_selection();
        for (ObjectIterator it(jeepwheel2_4134_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        parallaxcrashedship_4144_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4144_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        objecttententrance_568_instances.clear_selection();
        for (ObjectIterator it(objecttententrance_568_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece0_482_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece2_484_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2_484_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        soldierwagon_4147_instances.clear_selection();
        for (ObjectIterator it(soldierwagon_4147_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxpiece6_528_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3178_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3179_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3177_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->destroy();
        }
        playerzaotank2_4154_instances.clear_selection();
        for (ObjectIterator it(playerzaotank2_4154_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerzaotank_4155_instances.clear_selection();
        for (ObjectIterator it(playerzaotank_4155_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(3, 0);
    }
    event_1919_82_end: ;
}
void Frames::on_frame_83_start_events()
{
    event_func_17454();
    event_func_4271();
    event_func_3400();
    event_func_13323();
    event_func_17459();
    event_func_17460();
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
    event_func_19497();
    event_func_3404();
    event_func_18400();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_2817();
    event_func_4127();
    event_func_19498();
    event_func_19499();
    event_func_19500();
    event_func_19501();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_13329();
    event_func_18960();
    event_func_11592();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_83_init()
{
    index = 82;
    width = 4800;
    height = 1600;
    virtual_width = 4800;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_83_images();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&caravanengine_1519_instances, &bossholodragonhitspot1_3194_instances, &bossholodragonhitspot2_3195_instances, &bossholodragonhitspot3_3196_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece1_483_instances, &levelparallaxpiece6layer2_4137_instances, &parallaxcrashedship_4144_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(10, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &bossclawbase_1517_instances, &hazardspikesup_575_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &playerskinmilla_463_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_32_instances[] = {&bossholodragonbreath_3173_instances, &bossholodragontoptooth_3174_instances, &bossholodragonbottomtooth_3175_instances, &bossholodragonscale_3176_instances, &bossholodragonscale2_3177_instances, &bossholodragonscale3_3178_instances, &bossholodragonscale4_3179_instances, &bossholodragoneye_3180_instances, &bossholodragonpupil_3181_instances, &bossholodragonear_3183_instances, &bossholodragonbrow_3184_instances, NULL};
    qualifier_32.set(11, &qualifier_32_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece8_4122(320, 0), 0);
    add_background_object(create_levelparallaxpiece0_3322(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3324(0, 168), 0);
    add_background_object(create_levelparallaxpiece1_4123(320, 168), 0);
    add_background_object(create_levelparallaxpiece5_3325(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3326(0, 304), 0);
    add_object(create_playerdragontail_4124(-180, 1332), 0);
    add_object(create_playerdragontail_4124(-212, 1332), 0);
    add_object(create_playerdragontail_4124(-244, 1332), 0);
    add_object(create_playerdragontail_4124(-276, 1332), 0);
    add_object(create_playerdragontail_4124(-308, 1332), 0);
    add_object(create_playerdragontail_4124(-340, 1332), 0);
    add_object(create_playerdragontail_4124(-372, 1332), 0);
    add_object(create_playerdragontail_4124(-404, 1332), 0);
    add_object(create_playerdragontail_4124(-436, 1332), 0);
    add_object(create_playerdragontail_4124(-468, 1332), 0);
    add_object(create_playerdragonhead_4125(-157, 1337), 0);
    add_object(create_playerdragonrider_4126(-169, 1315), 0);
    add_object(create_comet2_4128(623, -89), 0);
    add_object(create_comet_4129(839, 183), 0);
    add_object(create_spaceheroship_4131(573, -26), 0);
    add_object(create_dragontailpath_4136(-380, 1364), 0);
    add_background_object(create_levelparallaxpiece6layer2_4137(0, 304), 1);
    add_background_object(create_jeeppart6_4138(552, 1808), 1);
    add_background_object(create_jeeppart2_4139(552, 1832), 1);
    add_background_object(create_jeeppart3_4140(464, 1832), 1);
    add_background_object(create_jeeppart5_4141(680, 1832), 1);
    add_background_object(create_jeeppart1_4142(488, 1832), 1);
    add_background_object(create_jeeppart1_4142(616, 1832), 1);
    add_background_object(create_jeeppart4_4143(592, 1784), 1);
    add_background_object(create_caravanplatform8_1397(2528, 1408), 1);
    add_background_object(create_caravanplatform8_1397(2816, 1408), 1);
    add_background_object(create_caravanplatform8_1397(2624, 1408), 1);
    add_background_object(create_caravanplatform8_1397(2720, 1408), 1);
    add_background_object(create_caravanplatform8_1397(3024, 1392), 1);
    add_background_object(create_caravanplatform12_1443(3000, 1336), 1);
    add_background_object(create_caravanplatform12_1443(3192, 1408), 1);
    add_background_object(create_caravanplatform3_1444(2536, 1456), 1);
    add_background_object(create_caravanplatform3_1444(2792, 1456), 1);
    add_background_object(create_caravanplatform3_1444(2728, 1456), 1);
    add_background_object(create_caravanplatform3_1444(3128, 1456), 1);
    add_background_object(create_caravanplatform9_1451(2856, 1456), 1);
    add_background_object(create_caravanplatform_1449(2512, 1456), 1);
    add_background_object(create_caravanplatform4_1446(3000, 1456), 1);
    add_background_object(create_caravanplatform4_1446(2600, 1456), 1);
    add_background_object(create_caravanplatform4_1446(2664, 1456), 1);
    add_background_object(create_caravanplatform4_1446(2936, 1456), 1);
    add_background_object(create_caravanplatform4_1446(3064, 1456), 1);
    add_background_object(create_caravanplatform2_1450(2936, 1416), 1);
    add_background_object(create_caravanplatform2_1450(2936, 1376), 1);
    add_background_object(create_caravanplatform2_1450(2936, 1336), 1);
    add_background_object(create_caravanplatform10_1453(2936, 1464), 1);
    add_background_object(create_caravanplatform10_1453(3016, 1464), 1);
    add_background_object(create_caravantruck_1454(3016, 1336), 1);
    add_background_object(create_caravantruck3_1455(3064, 1336), 1);
    add_background_object(create_caravanplatform12_1443(3000, 1304), 1);
    add_background_object(create_caravanplatform11_1456(2992, 1376), 1);
    add_background_object(create_caravanplatform11_1456(2992, 1376), 1);
    add_background_object(create_bossclawbaseback_1457(2872, 1392), 1);
    add_background_object(create_caravanplatform13_1481(2952, 1376), 1);
    add_background_object(create_caravantruck2_4048(3136, 1408), 1);
    add_background_object(create_caravanplatform14_1483(2936, 1336), 1);
    add_background_object(create_caravanplatform14_1483(2936, 1376), 1);
    add_background_object(create_caravandoor_4049(3032, 1408), 1);
    add_background_object(create_backguard_4090(3072, 1384), 1);
    add_background_object(create_backguard_4090(3040, 1384), 1);
    add_background_object(create_parallaxcrashedship_4144(64, 320), 1);
    add_background_object(create_levelparallaxpiece7_4145(0, 496), 1);
    add_object(create_npcmerc_1407(2800, 1439), 1);
    add_object(create_npcmerc_1407(2648, 1439), 1);
    add_object(create_yellowspringup_451(2904, 1408), 1);
    add_object(create_caravanwheel_1510(2568, 1504), 1);
    add_object(create_caravanwheel_1510(2824, 1504), 1);
    add_object(create_caravanwheel_1510(2760, 1504), 1);
    add_object(create_caravanwheel_1510(3160, 1504), 1);
    add_object(create_bossclawbase_1517(2896, 1416), 1);
    add_object(create_caravanengine_1519(3156, 1404), 1);
    add_object(create_active_4052(3186, 1528), 1);
    add_object(create_npcmerc_1407(2688, 1439), 1);
    add_object(create_npcmerc_1407(2752, 1439), 1);
    add_object(create_npcmerc_1407(2832, 1439), 1);
    add_object(create_npcmerc_1407(2776, 1439), 1);
    add_object(create_npcmerc_1407(2720, 1439), 1);
    add_object(create_npcmerc_1407(2672, 1439), 1);
    add_object(create_npcmerc_1407(2568, 1439), 1);
    add_object(create_npcmerc_1407(2608, 1439), 1);
    add_object(create_brevondistant_4146(-57, 638), 1);
    add_object(create_brevondistant2_4130(-57, 650), 1);
    add_object(create_npcshieldguard_4135(3976, 1512), 1);
    add_object(create_npcshieldguard_4135(4024, 1520), 1);
    add_object(create_npcshieldguard_4135(3944, 1504), 1);
    add_object(create_npcshieldguard_4135(4000, 1512), 1);
    add_object(create_npcshieldguard_4135(4056, 1520), 1);
    add_object(create_soldierwagon_4147(2376, 1456), 1);
    add_object(create_soldierwagon_4147(2120, 1456), 1);
    add_object(create_soldierwagon_4147(1864, 1456), 1);
    add_object(create_caravanwheel_1510(2440, 1504), 1);
    add_object(create_caravanwheel_1510(2312, 1504), 1);
    add_object(create_caravanwheel_1510(2184, 1504), 1);
    add_object(create_caravanwheel_1510(2056, 1504), 1);
    add_object(create_caravanwheel_1510(1928, 1504), 1);
    add_object(create_caravanwheel_1510(1800, 1504), 1);
    add_object(create_soldierwagon_4147(1608, 1456), 1);
    add_object(create_caravanwheel_1510(1672, 1504), 1);
    add_object(create_caravanwheel_1510(1544, 1504), 1);
    add_object(create_zaosnowmound_4148(3640, 1528), 1);
    add_object(create_soldierwagon_4147(1352, 1456), 1);
    add_object(create_caravanwheel_1510(1416, 1504), 1);
    add_object(create_caravanwheel_1510(1288, 1504), 1);
    add_object(create_soldierwagon_4147(1096, 1456), 1);
    add_object(create_caravanwheel_1510(1160, 1504), 1);
    add_object(create_caravanwheel_1510(1032, 1504), 1);
    add_object(create_soldierwagon_4147(840, 1456), 1);
    add_object(create_caravanwheel_1510(904, 1504), 1);
    add_object(create_caravanwheel_1510(776, 1504), 1);
    add_object(create_soldierwagon_4147(584, 1456), 1);
    add_object(create_caravanwheel_1510(648, 1504), 1);
    add_object(create_caravanwheel_1510(520, 1504), 1);
    add_object(create_soldierwagon_4147(328, 1456), 1);
    add_object(create_caravanwheel_1510(392, 1504), 1);
    add_object(create_caravanwheel_1510(264, 1504), 1);
    add_object(create_npcstofficer_4082(3290, 1759), 1);
    add_background_object(create_bgsnowdune2_3328(3720, 1464), 2);
    add_background_object(create_bgsnowdune2_3328(3128, 1448), 2);
    add_background_object(create_bgsnowdune2_3328(3864, 1488), 2);
    add_background_object(create_bgsnowdune2_3328(3760, 1448), 2);
    add_background_object(create_bgdeadtree_3329(1576, 1384), 2);
    add_background_object(create_bgdeadtree_3329(272, 1424), 2);
    add_background_object(create_bgsnowdune2_3328(1440, 1448), 2);
    add_background_object(create_bgsnowmound_3332(1792, 1512), 2);
    add_background_object(create_bgsnowmound_3332(1872, 1512), 2);
    add_background_object(create_bgsnowmound_3332(1944, 1512), 2);
    add_background_object(create_bgsnowmound_3332(2048, 1512), 2);
    add_background_object(create_bgsnowmound_3332(2120, 1512), 2);
    add_background_object(create_bgsnowmound_3332(2184, 1520), 2);
    add_background_object(create_bgdeadtree_3329(2336, 1424), 2);
    add_background_object(create_bgsnowdune2_3328(2400, 1480), 2);
    add_background_object(create_bgdeadtree_3329(4528, 1376), 2);
    add_background_object(create_bgsnowdune2_3328(4392, 1440), 2);
    add_background_object(create_bgdeadtree_3329(192, 144), 2);
    add_background_object(create_bgsnowmound_3332(4672, 280), 2);
    add_background_object(create_bgsnowmound_3332(4552, 280), 2);
    add_background_object(create_bgsnowmound_3332(4424, 280), 2);
    add_background_object(create_bgsnowmound_3332(4296, 280), 2);
    add_background_object(create_bgsnowmound_3332(4176, 280), 2);
    add_background_object(create_treehousesolidblack2_653(4160, 440), 2);
    add_background_object(create_treehousesolidblack2_653(4288, 440), 2);
    add_background_object(create_treehousesolidblack2_653(4416, 440), 2);
    add_background_object(create_treehousesolidblack2_653(4544, 440), 2);
    add_background_object(create_treehousesolidblack2_653(4672, 440), 2);
    add_background_object(create_treehousesolidblack2_653(4288, 568), 2);
    add_background_object(create_treehousesolidblack2_653(4416, 568), 2);
    add_background_object(create_treehousesolidblack2_653(4544, 568), 2);
    add_background_object(create_treehousesolidblack2_653(4672, 568), 2);
    add_background_object(create_treehousesolidblack2_653(4288, 696), 2);
    add_background_object(create_treehousesolidblack2_653(4416, 696), 2);
    add_background_object(create_treehousesolidblack2_653(4544, 696), 2);
    add_background_object(create_treehousesolidblack2_653(4672, 696), 2);
    add_background_object(create_fdfloor1_3710(4288, 760), 2);
    add_object(create_torqueship_4029(2359, 1516), 2);
    add_object(create_jeepbase_4132(5000, 1468), 2);
    add_object(create_objecttent2_602(1952, 1432), 2);
    add_object(create_objecttent_600(2112, 1432), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(4856, 269), 2);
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
    add_object(create_objecttent_600(1944, 1432), 2);
    add_object(create_objecttent2_602(1784, 1432), 2);
    add_object(create_bgfireplace2_4149(2304, 1464), 2);
    add_object(create_jeepwheel1_4133(5064, 1504), 2);
    add_object(create_jeepwheel2_4134(4936, 1504), 2);
    add_object(create_thrusterflame_4027(-258, 1520), 2);
    add_object(create_playerassistcopilot_2344(4942, 1400), 2);
    add_object(create_bossholodragonbreath_3173(5304, 1480), 2);
    add_object(create_bossholodragontoptooth_3174(5365, 1422), 2);
    add_object(create_bossholodragontoptooth_3174(5333, 1438), 2);
    add_object(create_bossholodragontoptooth_3174(5301, 1454), 2);
    add_object(create_bossholodragontoptooth_3174(5269, 1470), 2);
    add_object(create_bossholodragontoptooth_3174(5237, 1486), 2);
    add_object(create_bossholodragontoptooth_3174(5205, 1502), 2);
    add_object(create_bossholodragontoptooth_3174(5173, 1518), 2);
    add_object(create_bossholodragontoptooth_3174(5141, 1534), 2);
    add_object(create_bossholodragonbottomtooth_3175(5403, 1485), 2);
    add_object(create_bossholodragonbottomtooth_3175(5371, 1501), 2);
    add_object(create_bossholodragonbottomtooth_3175(5339, 1517), 2);
    add_object(create_bossholodragonbottomtooth_3175(5307, 1533), 2);
    add_object(create_bossholodragonbottomtooth_3175(5275, 1549), 2);
    add_object(create_bossholodragonbottomtooth_3175(5243, 1565), 2);
    add_object(create_bossholodragonbottomtooth_3175(5211, 1581), 2);
    add_object(create_bossholodragonscale_3176(5187, 1507), 2);
    add_object(create_bossholodragonscale_3176(5251, 1475), 2);
    add_object(create_bossholodragonscale_3176(5315, 1443), 2);
    add_object(create_bossholodragonscale2_3177(5568, 1243), 2);
    add_object(create_bossholodragonscale2_3177(5648, 1243), 2);
    add_object(create_bossholodragonscale2_3177(5728, 1243), 2);
    add_object(create_bossholodragonscale2_3177(5808, 1243), 2);
    add_object(create_bossholodragonscale2_3177(5888, 1243), 2);
    add_object(create_bossholodragonscale2_3177(5968, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6048, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6128, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6208, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6288, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6368, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6448, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6528, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6608, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6688, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6768, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6848, 1243), 2);
    add_object(create_bossholodragonscale2_3177(6928, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7008, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7088, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7176, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7264, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7368, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7472, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7576, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7680, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7784, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7888, 1243), 2);
    add_object(create_bossholodragonscale2_3177(7992, 1243), 2);
    add_object(create_bossholodragonscale2_3177(8096, 1243), 2);
    add_object(create_bossholodragonscale2_3177(8200, 1243), 2);
    add_object(create_bossholodragonscale2_3177(8304, 1243), 2);
    add_object(create_bossholodragonscale3_3178(5608, 1267), 2);
    add_object(create_bossholodragonscale3_3178(5688, 1267), 2);
    add_object(create_bossholodragonscale3_3178(5768, 1267), 2);
    add_object(create_bossholodragonscale3_3178(5848, 1267), 2);
    add_object(create_bossholodragonscale3_3178(5928, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6008, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6088, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6168, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6248, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6328, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6408, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6488, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6568, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6648, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6728, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6808, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6888, 1267), 2);
    add_object(create_bossholodragonscale3_3178(6968, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7048, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7128, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7216, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7312, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7416, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7520, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7624, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7728, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7832, 1267), 2);
    add_object(create_bossholodragonscale3_3178(7936, 1267), 2);
    add_object(create_bossholodragonscale3_3178(8040, 1267), 2);
    add_object(create_bossholodragonscale3_3178(8144, 1267), 2);
    add_object(create_bossholodragonscale3_3178(8248, 1267), 2);
    add_object(create_bossholodragonscale4_3179(5648, 1307), 2);
    add_object(create_bossholodragonscale4_3179(5728, 1307), 2);
    add_object(create_bossholodragonscale4_3179(5808, 1307), 2);
    add_object(create_bossholodragonscale4_3179(5888, 1307), 2);
    add_object(create_bossholodragonscale4_3179(5968, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6048, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6128, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6208, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6288, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6368, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6448, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6528, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6608, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6688, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6768, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6848, 1307), 2);
    add_object(create_bossholodragonscale4_3179(6928, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7008, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7088, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7168, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7256, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7360, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7464, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7568, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7672, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7776, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7880, 1307), 2);
    add_object(create_bossholodragonscale4_3179(7984, 1307), 2);
    add_object(create_bossholodragonscale4_3179(8088, 1307), 2);
    add_object(create_bossholodragonscale4_3179(8192, 1307), 2);
    add_object(create_bossholodragoneye_3180(5344, 1272), 2);
    add_object(create_bossholodragonpupil_3181(5344, 1272), 2);
    add_object(create_bossholodragonneck_3182(5464, 1376), 2);
    add_object(create_bossholodragonear_3183(5552, 1168), 2);
    add_object(create_bossholodragonbrow_3184(5344, 1272), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgsnow1_3349(2256, 1528), 3);
    add_background_object(create_bgrocks1_3338(4032, 312), 3);
    add_background_object(create_bgsnow1_3349(4032, 296), 3);
    add_background_object(create_bgsnow1_3349(4160, 296), 3);
    add_background_object(create_bgrocks1_3338(4544, 312), 3);
    add_background_object(create_bgsnow1_3349(4544, 296), 3);
    add_background_object(create_bgsnow1_3349(4672, 296), 3);
    add_background_object(create_bgrocks1_3338(4288, 312), 3);
    add_background_object(create_bgsnow1_3349(4288, 296), 3);
    add_background_object(create_bgsnow1_3349(4416, 296), 3);
    add_background_object(create_bgrocks1_3338(0, 288), 3);
    add_background_object(create_bgrocks9_3352(256, 288), 3);
    add_background_object(create_bgrocks1_3338(0, 1544), 3);
    add_background_object(create_bgrocks1_3338(256, 1544), 3);
    add_background_object(create_bgsnow1_3349(128, 1528), 3);
    add_background_object(create_bgsnow1_3349(256, 1528), 3);
    add_background_object(create_bgsnow1_3349(0, 1528), 3);
    add_background_object(create_bgsnow1_3349(384, 1528), 3);
    add_background_object(create_bgrocks1_3338(-568, 1088), 3);
    add_background_object(create_bgrocks10_3353(-536, 1120), 3);
    add_background_object(create_bgrocks11_3340(-568, 1136), 3);
    add_background_object(create_bgrocks2_3343(-528, 1120), 3);
    add_background_object(create_bgrocks3_3345(-536, 1128), 3);
    add_background_object(create_bgrocks4_3342(-536, 1136), 3);
    add_background_object(create_bgrocks5_3346(-528, 1136), 3);
    add_background_object(create_bgrocks6_3351(-544, 1120), 3);
    add_background_object(create_bgrocks7_3344(-560, 1112), 3);
    add_background_object(create_bgrocks8_3356(-552, 1128), 3);
    add_background_object(create_bgrocks9_3352(-520, 1112), 3);
    add_background_object(create_bgsnow1_3349(-544, 1136), 3);
    add_background_object(create_bgsnow1_3349(-512, 1136), 3);
    add_background_object(create_bgsnow2_3363(-528, 1144), 3);
    add_background_object(create_bgsnow3_3362(-520, 1128), 3);
    add_background_object(create_bgsnow4_3364(-520, 1136), 3);
    add_background_object(create_bgsnow5_3357(-512, 1136), 3);
    add_background_object(create_bgsnow6_3358(-512, 1120), 3);
    add_background_object(create_bgsnow7_3361(-520, 1128), 3);
    add_background_object(create_bgsnow8_3354(-472, 1136), 3);
    add_background_object(create_bgsnow9_3347(-456, 1144), 3);
    add_background_object(create_bgrocks14_3341(-424, 1112), 3);
    add_background_object(create_bgrocks12_3365(-472, 1104), 3);
    add_background_object(create_bgrocks13_3337(-560, 1128), 3);
    add_background_object(create_bgrocks1_3338(512, 1544), 3);
    add_background_object(create_bgrocks1_3338(768, 1544), 3);
    add_background_object(create_bgsnow1_3349(640, 1528), 3);
    add_background_object(create_bgsnow1_3349(768, 1528), 3);
    add_background_object(create_bgsnow1_3349(512, 1528), 3);
    add_background_object(create_bgsnow1_3349(896, 1528), 3);
    add_background_object(create_bgrocks1_3338(1024, 1544), 3);
    add_background_object(create_bgrocks1_3338(1280, 1544), 3);
    add_background_object(create_bgsnow1_3349(1152, 1528), 3);
    add_background_object(create_bgsnow1_3349(1280, 1528), 3);
    add_background_object(create_bgsnow1_3349(1024, 1528), 3);
    add_background_object(create_bgsnow1_3349(1408, 1528), 3);
    add_background_object(create_bgrocks1_3338(1536, 1544), 3);
    add_background_object(create_bgrocks1_3338(1792, 1544), 3);
    add_background_object(create_bgsnow1_3349(1664, 1528), 3);
    add_background_object(create_bgsnow1_3349(1792, 1528), 3);
    add_background_object(create_bgsnow1_3349(1536, 1528), 3);
    add_background_object(create_bgsnow1_3349(1920, 1528), 3);
    add_background_object(create_bgrocks1_3338(2048, 1544), 3);
    add_background_object(create_bgsnow1_3349(2048, 1528), 3);
    add_background_object(create_bgsnow1_3349(2176, 1528), 3);
    add_background_object(create_bgrocks1_3338(2304, 1544), 3);
    add_background_object(create_bgsnow1_3349(2304, 1528), 3);
    add_background_object(create_bgsnow1_3349(2432, 1528), 3);
    add_background_object(create_bgrocks1_3338(2560, 1544), 3);
    add_background_object(create_bgsnow1_3349(2560, 1528), 3);
    add_background_object(create_bgsnow1_3349(2688, 1528), 3);
    add_background_object(create_bgrocks1_3338(2816, 1544), 3);
    add_background_object(create_bgsnow1_3349(2816, 1528), 3);
    add_background_object(create_bgsnow1_3349(2944, 1528), 3);
    add_background_object(create_bgrocks1_3338(3072, 1544), 3);
    add_background_object(create_bgsnow1_3349(3072, 1528), 3);
    add_background_object(create_bgsnow1_3349(3200, 1528), 3);
    add_background_object(create_bgfireplace_4150(2288, 1512), 3);
    add_background_object(create_bgrocks1_3338(3328, 1544), 3);
    add_background_object(create_bgsnow1_3349(3328, 1528), 3);
    add_background_object(create_bgsnow1_3349(3456, 1528), 3);
    add_background_object(create_bgrocks1_3338(3584, 1544), 3);
    add_background_object(create_bgsnow1_3349(3584, 1528), 3);
    add_background_object(create_bgsnow1_3349(3712, 1528), 3);
    add_background_object(create_bgrocks1_3338(3840, 1544), 3);
    add_background_object(create_bgsnow1_3349(3840, 1528), 3);
    add_background_object(create_bgsnow1_3349(3968, 1528), 3);
    add_background_object(create_bgrocks1_3338(4096, 1544), 3);
    add_background_object(create_bgsnow1_3349(4096, 1528), 3);
    add_background_object(create_bgsnow1_3349(4224, 1528), 3);
    add_background_object(create_bgrocks1_3338(4352, 1544), 3);
    add_background_object(create_bgsnow1_3349(4352, 1528), 3);
    add_background_object(create_bgsnow1_3349(4480, 1528), 3);
    add_background_object(create_bgrocks1_3338(4608, 1544), 3);
    add_background_object(create_bgsnow1_3349(4608, 1528), 3);
    add_background_object(create_bgsnow1_3349(4736, 1528), 3);
    add_background_object(create_bgrocks4_3342(0, 208), 3);
    add_background_object(create_bgrocks7_3344(128, 240), 3);
    add_background_object(create_bgrocks15_3339(16, 224), 3);
    add_background_object(create_bgsnow8_3354(256, 256), 3);
    add_background_object(create_bgrocks15_3339(128, 288), 3);
    add_background_object(create_bgsnow4_3364(128, 224), 3);
    add_background_object(create_bgsnow2_3363(0, 192), 3);
    add_background_object(create_bgrocks1_3338(0, 416), 3);
    add_background_object(create_bgrocks9_3352(256, 416), 3);
    add_background_object(create_bgrocks1_3338(0, 544), 3);
    add_background_object(create_bgrocks9_3352(256, 544), 3);
    add_background_object(create_bgrocks1_3338(0, 928), 3);
    add_background_object(create_bgrocks9_3352(256, 928), 3);
    add_background_object(create_bgrocks1_3338(0, 1056), 3);
    add_background_object(create_bgrocks9_3352(256, 1056), 3);
    add_background_object(create_bgrocks8_3356(0, 1168), 3);
    add_background_object(create_bgrocks8_3356(128, 1168), 3);
    add_background_object(create_bgrocks1_3338(0, 672), 3);
    add_background_object(create_bgrocks9_3352(256, 672), 3);
    add_background_object(create_bgrocks1_3338(0, 800), 3);
    add_background_object(create_bgrocks9_3352(256, 800), 3);
    add_background_object(create_bgrocks1_3338(792, 1112), 3);
    add_background_object(create_bgsnow1_3349(792, 1096), 3);
    add_background_object(create_bgsnow1_3349(920, 1096), 3);
    add_background_object(create_bgrocks8_3356(792, 1224), 3);
    add_background_object(create_bgrocks8_3356(920, 1224), 3);
    add_background_object(create_bgrocks10_3353(776, 1104), 3);
    add_background_object(create_bgrocks9_3352(1048, 1104), 3);
    add_background_object(create_bgsnow8_3354(1048, 1096), 3);
    add_background_object(create_bgsnow9_3347(776, 1096), 3);
    add_background_object(create_backdrop6_606(4432, 128), 3);
    add_background_object(create_backdrop6_606(4496, 128), 3);
    add_background_object(create_backdrop6_606(4560, 128), 3);
    add_background_object(create_backdrop6_606(4680, 128), 3);
    add_background_object(create_backdrop6_606(4368, 128), 3);
    add_background_object(create_backdrop6_606(4624, 128), 3);
    add_background_object(create_backdrop6_606(4240, 128), 3);
    add_background_object(create_backdrop6_606(4304, 128), 3);
    add_background_object(create_backdrop7_4151(4184, 128), 3);
    add_background_object(create_backdrop8_4152(4736, 128), 3);
    add_background_object(create_tentfloorfadeleft_630(4184, 296), 3);
    add_background_object(create_tentfloorfaderight_631(4672, 296), 3);
    add_background_object(create_treehousesolidblack2_653(4544, 0), 3);
    add_background_object(create_treehousesolidblack2_653(4672, 0), 3);
    add_background_object(create_treehousesolidblack2_653(4288, 0), 3);
    add_background_object(create_treehousesolidblack2_653(4416, 0), 3);
    add_background_object(create_treehousesolidblack2_653(4160, 0), 3);
    add_background_object(create_treehousesolidblack2_653(4032, 0), 3);
    add_background_object(create_treehousesolidblack2_653(4056, 256), 3);
    add_background_object(create_treehousesolidblack2_653(4056, 128), 3);
    add_background_object(create_treehousesolidblack2_653(3928, 256), 3);
    add_background_object(create_treehousesolidblack2_653(3928, 128), 3);
    add_background_object(create_treehousesolidblack2_653(3904, 0), 3);
    add_background_object(create_tentfloorfadeleft_630(4184, 344), 3);
    add_background_object(create_tentfloorfaderight_631(4672, 344), 3);
    add_background_object(create_tentfloorfaderight_631(4672, 392), 3);
    add_background_object(create_tentfloorfadeleft_630(4184, 392), 3);
    add_background_object(create_treehousesolidblack2_653(4056, 384), 3);
    add_background_object(create_treehousesolidblack2_653(3928, 384), 3);
    add_background_object(create_hearttank_628(4296, 216), 3);
    add_background_object(create_backdrop12_4153(4592, 280), 3);
    add_background_object(create_backdrop12_4153(4464, 280), 3);
    add_background_object(create_backdrop12_4153(4336, 280), 3);
    add_background_object(create_fdpowercore1_3803(4408, 504), 3);
    add_background_object(create_fdpowercore2_3801(4544, 696), 3);
    add_background_object(create_fdpowercore2_3801(4544, 632), 3);
    add_background_object(create_fdpowercore3_3802(4544, 568), 3);
    add_background_object(create_fdcoreterminal_3804(4448, 680), 3);
    add_background_object(create_fdcoreterminal_3804(4608, 680), 3);
    add_background_object(create_fdfloor1_3710(4352, 760), 3);
    add_background_object(create_fdfloor1_3710(4416, 760), 3);
    add_background_object(create_fdfloor1_3710(4480, 760), 3);
    add_background_object(create_fdfloor1_3710(4608, 760), 3);
    add_background_object(create_fdfloor1_3710(4672, 760), 3);
    add_background_object(create_fdfloor1_3710(4736, 760), 3);
    add_object(create_playerzaotank2_4154(3347, 254), 3);
    add_object(create_playerzaotank_4155(3360, 268), 3);
    add_object(create_playerstartingpoint_375(189, 1509), 3);
    add_object(create_objectdigspot_751(4840, 168), 3);
    add_object(create_themagister_2240(-212, 1439), 3);
    add_object(create_gongshield_650(-272, 1424), 3);
    add_object(create_npcgong_651(-272, 1424), 3);
    add_object(create_npcmayor_4091(-328, 1424), 3);
    add_object(create_brevon_3823(827, 1097), 3);
    add_object(create_monitorrings_424(4544, 264), 3);
    add_object(create_monitorrings_424(4416, 264), 3);
    add_object(create_layerobject_10(-160, 536), 3);
    add_object(create_npcneera_2589(4399, 271), 3);
    add_object(create_magisterletter_4156(3497, 1687), 3);
    add_object(create_bossholodragonhitspot1_3194(5568, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(5648, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(5728, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(5808, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(5888, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(5968, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6048, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6128, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6208, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6288, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6368, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6448, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6528, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6608, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6688, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6768, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6848, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(6928, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7008, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7088, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7176, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7264, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7368, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7472, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7576, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7680, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7784, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7888, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(7992, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(8096, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(8200, 1216), 3);
    add_object(create_bossholodragonhitspot1_3194(8304, 1216), 3);
    add_object(create_bossholodragonhitspot2_3195(5608, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(5688, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(5768, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(5848, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(5928, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6008, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6088, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6168, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6248, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6328, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6408, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6488, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6568, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6648, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6728, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6808, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6888, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(6968, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7048, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7128, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7216, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7312, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7416, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7520, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7624, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7728, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7832, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(7936, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(8040, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(8144, 1240), 3);
    add_object(create_bossholodragonhitspot2_3195(8248, 1240), 3);
    add_object(create_bossholodragonhitspot3_3196(5648, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(5728, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(5808, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(5888, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(5968, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6048, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6128, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6208, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6288, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6368, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6448, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6528, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6608, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6688, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6768, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6848, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(6928, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7008, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7088, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7168, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7256, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7360, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7464, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7568, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7672, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7776, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7880, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(7984, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(8088, 1288), 3);
    add_object(create_bossholodragonhitspot3_3196(8192, 1288), 3);
    add_object(create_npchologram1_3185(2910, 1796), 3);
    add_object(create_npcpangu_3198(3040, 1794), 3);
    add_object(create_npchologram2_3199(3014, 1798), 3);
    add_object(create_npcpanguleftarm_3200(3074, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3082, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3098, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3106, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3114, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3122, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3138, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3146, 1796), 3);
    add_object(create_npcpanguleftarm_3200(3154, 1796), 3);
    add_object(create_npcpangurightarm_3201(3074, 1804), 3);
    add_object(create_npcpangurightarm_3201(3082, 1804), 3);
    add_object(create_npcpangurightarm_3201(3098, 1804), 3);
    add_object(create_npcpangurightarm_3201(3106, 1804), 3);
    add_object(create_npcpangurightarm_3201(3114, 1804), 3);
    add_object(create_npcpangurightarm_3201(3122, 1804), 3);
    add_object(create_npcpangurightarm_3201(3138, 1804), 3);
    add_object(create_npcpangurightarm_3201(3146, 1804), 3);
    add_object(create_npcpangurightarm_3201(3154, 1804), 3);
    add_object(create_npcshellduck_550(-148, 1281), 3);
    add_object(create_playerzaotank2_4154(3283, 254), 3);
    add_object(create_playerzaotank_4155(3296, 268), 3);
    add_object(create_schmupfloor_4157(3200, 288), 3);
    add_object(create_schmupfloor_4157(3264, 288), 3);
    add_object(create_schmupfloor_4157(3328, 288), 3);
    add_object(create_schmupfloor_4157(3392, 288), 3);
    add_object(create_schmupfloor_4157(3456, 288), 3);
    add_object(create_schmupfloor_4157(3520, 288), 3);
    add_object(create_schmupfloor_4157(3584, 288), 3);
    add_object(create_schmupfloor_4157(3648, 288), 3);
    add_object(create_playerzaotank2_4154(3219, 254), 3);
    add_object(create_playerzaotank_4155(3232, 268), 3);
    add_object(create_kingdomstone_3805(4576, 672), 3);
    add_object(create_computerterminal_3806(4456, 680), 3);
    add_object(create_computerterminal2_3808(4616, 680), 3);
    add_object(create_enemyspawntube_2320(4576, 804), 3);
    add_object(create_npcsyntaxleftarm_2642(4905, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4921, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4937, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4953, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4969, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4985, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(5001, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4889, 602), 3);
    add_object(create_npcsyntaxleftarm_2642(4873, 602), 3);
    add_object(create_npcsyntaxrightarm_2643(4905, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4921, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4937, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4953, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4969, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4985, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(5001, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4889, 610), 3);
    add_object(create_npcsyntaxrightarm_2643(4873, 610), 3);
    add_object(create_npcsyntax_4117(4448, 645), 3);
    add_object(create_npcdail_4158(4428, 759), 3);
    add_object(create_npcserpentine_997(4388, 732), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_backdrop10_660(4736, 128), 4);
    add_background_object(create_backdrop11_661(4184, 128), 4);
    add_background_object(create_backdrop9_659(4240, 264), 4);
    add_background_object(create_backdrop_609(4256, 264), 4);
    add_object(create_objecttententrance_655(2112, 1432), 4);
    add_object(create_objecttententrance_655(1944, 1432), 4);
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
    add_object(create_playerskinmilla_4127(-91, 273), 5);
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
    add_object(create_hazardspikesup_2551(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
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
    add_object(create_sarassteampluginfreedomplanet_26(-232, -88), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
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
    add_object(create_message_4159(56, 40), 6);
    add_object(create_dialogdata_4160(-136, 464), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_locationname_587(16, 192), 7);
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
    loop_jeeps_running = false;
    loop_jeeps_index = 0;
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
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_sttroops_running = false;
    loop_sttroops_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_82, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_82, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_82, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_82, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_82, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_82, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_82, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_82, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_82, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_82, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_82, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_82, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_82, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_82, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_82, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_82, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_82, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_82, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_82, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_82, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_82, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_82, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_82, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_82, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_82, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_82, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_82, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_82, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_82, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_82, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_82, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_82, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_82, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_82, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_82, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_82, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_82, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_82, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_82, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_82, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_82, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_82, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_82, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_82, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_82, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    once_condition_1614_82 = false;
    not_always_1459_13 = loop_count;
    once_condition_1743_82 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1790_69 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ship_crash_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    once_condition_1923_82 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    once_condition_1742_82 = false;
    not_always_2145_46 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    once_condition_554_79 = false;
    group_main_engine_level_specific_methods_cutscenes_ending_1 = false;
    once_condition_1599_82 = false;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_1771_82 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_1764_82 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_2144_46 = loop_count;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1692_72 = loop_count;
    not_always_1580_82 = loop_count;
    not_always_64_0 = loop_count;
    once_condition_1687_82 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    once_condition_138_0 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1874_82 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1690_82 = false;
    once_condition_2058_81 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    once_condition_1744_82 = false;
    once_condition_1691_82 = false;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    once_condition_1693_82 = false;
    once_condition_539_79 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    not_always_1716_72 = loop_count;
    not_always_1581_82 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_cities_unite_1 = false;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1 = false;
    group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1056_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_pangu_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1749_82 = loop_count;
    once_condition_1881_82 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    once_condition_1752_82 = false;
    not_always_65_0 = loop_count;
    not_always_1852_15 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_1850_82 = false;
    once_condition_1972_82 = false;
    once_condition_64_13 = false;
    once_condition_1792_82 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_1802_82 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    once_condition_1508_82 = false;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_1851_82 = false;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_450_13 = loop_count;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1691_72 = loop_count;
    once_condition_1598_82 = false;
    group_mac_controls_1 = false;
    once_condition_1688_82 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    once_condition_1776_82 = false;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
    not_always_140_0 = loop_count;
    not_always_103_0 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1 = true;
    once_condition_1864_82 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_1932_82 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    not_always_1688_72 = loop_count;
    once_condition_1650_82 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_1747_82 = false;
    once_condition_63_13 = false;
    not_always_1456_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_1507_82 = false;
    once_condition_1973_82 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    once_condition_66_13 = false;
    not_always_66_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    once_condition_1772_82 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    once_condition_1613_82 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    not_always_97_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1855_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    once_condition_1610_82 = false;
    not_always_1340_14 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    not_always_1695_72 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_1713_82 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_1692_82 = false;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    once_condition_1791_82 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_19502()
{
    // event 1643_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1643_83_end;
        breakableshuigangpillar_4245_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4245_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!breakableshuigangpillar_4245_instances.has_selection()) goto event_1643_83_end;
        FrameObject * single_instance_1643_83_0; single_instance_1643_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableshuigangpillar_4245_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableshuigangpillarpiece_4161(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_83_0 == NULL)
                    single_instance_1643_83_0 = new_obj;
            }
        }
        if (single_instance_1643_83_0 == NULL) {
            single_instance_1643_83_0 = add_object(create_breakableshuigangpillarpiece_4161(0, 0), 0);
            single_instance_1643_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1643_83_0))->alterables->values.set(2, loop_pillar_index);
        ((Active*)((Active*)single_instance_1643_83_0))->force_frame(((Active*)single_instance_1643_83_0)->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1643_83_0))->alterables->values.set(1, -5+((Active*)single_instance_1643_83_0)->alterables->values.get(2)*2);
        ((Active*)((Active*)single_instance_1643_83_0))->alterables->values.set(0, 20+((Active*)single_instance_1643_83_0)->alterables->values.get(2));
    }
    event_1643_83_end: ;
}
void Frames::loop_pillar_83()
{
    event_func_19502();
}
void Frames::event_func_19503()
{
    // event 1872_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1872_83_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1872_83_end;
        FrameObject * single_instance_1872_83_0; single_instance_1872_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1872_83_0 == NULL)
                    single_instance_1872_83_0 = new_obj;
            }
        }
        if (single_instance_1872_83_0 == NULL) {
            single_instance_1872_83_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1872_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_83_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1872_83_0))->force_frame(115+((Active*)get_single(enemyelitemask_2636_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1872_83_end: ;
}
void Frames::loop_spawndebris_83()
{
    event_func_1240();
    event_func_19503();
}
void Frames::event_func_19504()
{
    // event 1736_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1736_83_end;
        FrameObject * single_instance_1736_83_0; single_instance_1736_83_0 = NULL;
        // select single: true false false
        npcking_4240_instances.clear_selection();
        for (ObjectIterator p_it(npcking_4240_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 0, parent->y + -35), parent->layer);
                if (single_instance_1736_83_0 == NULL)
                    single_instance_1736_83_0 = new_obj;
            }
        }
        if (single_instance_1736_83_0 == NULL) {
            single_instance_1736_83_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_1736_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1736_83_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_1736_83;
        swap_1736_83.clear();
        {
            swap_1736_83.push_back(((Active*)single_instance_1736_83_0));
        }
        ((Active*)((Active*)single_instance_1736_83_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1736_83_0))->set_x(((Active*)single_instance_1736_83_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1736_83_0))->set_y(((Active*)single_instance_1736_83_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1736_83_0))->set_direction(pick_random(6, 0, 1, 2, 3, 4, 5));
        ((Active*)((Active*)single_instance_1736_83_0))->get_movement()->set_deceleration(0);
        swap_position(swap_1736_83);
    }
    event_1736_83_end: ;
}
void Frames::loop_head_83()
{
    event_func_19504();
}
void Frames::event_func_19505()
{
    // event 3122_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3122_83_end;
        if (!((global_values->get(4)) != (19))) goto event_3122_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub5_ogg_310, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3122_83_end: ;
}
void Frames::event_func_19506()
{
    // event 3123_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3123_83_end;
        if (!((global_values->get(4)) == (19))) goto event_3123_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub3_ogg_311, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3123_83_end: ;
}
void Frames::event_func_19507()
{
    // event 3124_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3124_83_end;
        if (!((global_values->get(4)) == (20))) goto event_3124_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_rescue_ogg_100, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3124_83_end: ;
}
void Frames::loop_play_music_5_83()
{
    event_func_19505();
    event_func_19506();
    event_func_19507();
}
void Frames::event_func_19508()
{
    // event 3125_83
    bool or_result_3125_83 = false;
    bool or_temp_result_3125_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3125_83_0_end;
        if (!((global_values->get(4)) < (2))) goto or_event_3125_83_0_end;
        or_result_3125_83 = true;
        or_temp_result_3125_83_0 = true;
    }
    or_event_3125_83_0_end: ;
    // event 3125_83
    bool or_temp_result_3125_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3125_83_1_end;
        if (!((global_values->get(4)) == (5))) goto or_event_3125_83_1_end;
        or_result_3125_83 = true;
        or_temp_result_3125_83_1 = true;
        or_event_3125_83_1_end: ;
        if (!or_result_3125_83) goto or_final_or_event_3125_83_1_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_brevon_ogg_292, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_3125_83_1_end: ;
}
void Frames::event_func_19509()
{
    // event 3127_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3127_83_end;
        if (!((global_values->get(4)) == (3))) goto event_3127_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10c_ogg_236, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3127_83_end: ;
}
void Frames::event_func_19510()
{
    // event 3128_83
    bool or_result_3128_83 = false;
    bool or_temp_result_3128_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3128_83_0_end;
        if (!((global_values->get(4)) == (4))) goto or_event_3128_83_0_end;
        or_result_3128_83 = true;
        or_temp_result_3128_83_0 = true;
    }
    or_event_3128_83_0_end: ;
    // event 3128_83
    bool or_temp_result_3128_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_3128_83_1_end;
        if (!((global_values->get(4)) == (6))) goto or_event_3128_83_1_end;
        or_result_3128_83 = true;
        or_temp_result_3128_83_1 = true;
        or_event_3128_83_1_end: ;
        if (!or_result_3128_83) goto or_final_or_event_3128_83_1_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub2_ogg_312, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_3128_83_1_end: ;
}
void Frames::event_func_19511()
{
    // event 3129_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3129_83_end;
        if (!((global_values->get(4)) == (7))) goto event_3129_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_chase_ogg_140, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3129_83_end: ;
}
void Frames::event_func_19512()
{
    // event 3130_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3130_83_end;
        if (!((global_values->get(4)) >= (9))) goto event_3130_83_end;
        if (!((global_values->get(4)) <= (11))) goto event_3130_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub3_ogg_311, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3130_83_end: ;
}
void Frames::event_func_19513()
{
    // event 3131_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3131_83_end;
        if (!((global_values->get(4)) == (12))) goto event_3131_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_brevon_ogg_292, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3131_83_end: ;
}
void Frames::event_func_19514()
{
    // event 3132_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3132_83_end;
        if (!((global_values->get(4)) == (13))) goto event_3132_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_night_ogg_101, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3132_83_end: ;
}
void Frames::event_func_19515()
{
    // event 3133_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3133_83_end;
        if (!((global_values->get(4)) == (14))) goto event_3133_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_secret_ogg_46, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3133_83_end: ;
}
void Frames::event_func_19516()
{
    // event 3134_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3134_83_end;
        if (!((global_values->get(4)) >= (16))) goto event_3134_83_end;
        if (!((global_values->get(4)) <= (18))) goto event_3134_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_night_ogg_101, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3134_83_end: ;
}
void Frames::event_func_19517()
{
    // event 3135_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3135_83_end;
        if (!((global_values->get(4)) == (19))) goto event_3135_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_river_ogg_290, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3135_83_end: ;
}
void Frames::event_func_19518()
{
    // event 3136_83
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_3136_83_end;
        if (!((global_values->get(4)) == (20))) goto event_3136_83_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_hub4_ogg_216, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_3136_83_end: ;
}
void Frames::loop_play_music_6_83()
{
    event_func_19508();
    event_func_18965();
    event_func_19509();
    event_func_19510();
    event_func_19511();
    event_func_19512();
    event_func_19513();
    event_func_19514();
    event_func_19515();
    event_func_19516();
    event_func_19517();
    event_func_19518();
}
void Frames::event_func_19519()
{
    // event 2402_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1)) goto event_2402_83_end;
        enemyelite_2635_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyelite_2635(0, 1655), 3);
            enemyelite_2635_instances.add_back();
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6300+loop_st_index*40+sin_deg(loop_st_index*65)*30);
            ((Active*)*it)->move_back();
        }
    }
    event_2402_83_end: ;
}
void Frames::loop_st_83()
{
    event_func_19519();
}
void Frames::loop_wrapper_sound_hurt1_83(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_83(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_83(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_83(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_83(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_46();
}
void Frames::loop_wrapper_sound_idle7_83(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_83(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_83(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_83(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_83(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_83(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_83(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_46();
}
void Frames::loop_wrapper_process_call_fadeout_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_46();
}
void Frames::loop_wrapper_sound_explode8_83(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_46();
}
void Frames::loop_wrapper_sound_hurt2_83(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_83(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_83(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_83(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_83(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_83(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_46();
}
void Frames::loop_wrapper_play_music_2_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_46();
}
void Frames::loop_wrapper_sound_attack1_83(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_83(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_83(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_46();
}
void Frames::loop_wrapper_sound_uppercut3_83(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_83(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_46();
}
void Frames::loop_wrapper_play_music_0_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_46();
}
void Frames::loop_wrapper_process_call_lock_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_46();
}
void Frames::loop_wrapper_play_music_3_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_46();
}
void Frames::loop_wrapper_play_music_4_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_46();
}
void Frames::loop_wrapper_play_music_5_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_83();
}
void Frames::loop_wrapper_play_music_6_83(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_83();
}
void Frames::loop_wrapper_sound_go0_83(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_83(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_46();
}
