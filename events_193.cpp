#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15103()
{
    // event 1765_69
    {
        if (!(group_main_engine_1)) goto event_1765_69_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(labdoorfront_3647_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(labdoorfront_3647_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(labdoorfront_3647_instances))->get_y()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(labdoorfront_3647_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1765_69_end;
        ((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.enable(2);
    }
    event_1765_69_end: ;
}
void Frames::event_func_15104()
{
    // event 1766_69
    {
        if (!(group_main_engine_1)) goto event_1766_69_end;
        if (!(((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.is_on(2))) goto event_1766_69_end;
        ((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.set(0, get_min(((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.get(0)+0.5, 10));
        ((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.enable(1);
    }
    event_1766_69_end: ;
}
void Frames::event_func_15105()
{
    // event 1767_69
    {
        if (!(group_main_engine_1)) goto event_1767_69_end;
        if (!(((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.is_on(2))) goto event_1767_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.get(0)) >= (10))) goto event_1767_69_end;
        ((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.disable(2);
    }
    event_1767_69_end: ;
}
void Frames::event_func_15106()
{
    // event 1768_69
    {
        if (!(group_main_engine_1)) goto event_1768_69_end;
        if (!(((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.is_on(1))) goto event_1768_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.get(0)) == (1))) goto event_1768_69_end;
        if (not_always_1768_69 > loop_count) {
            not_always_1768_69 = loop_count + 2;
            goto event_1768_69_end;
        }
        not_always_1768_69 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_281, -1, 1);
    }
    event_1768_69_end: ;
}
void Frames::event_func_15107()
{
    // event 1769_69
    {
        if (!(group_main_engine_1)) goto event_1769_69_end;
        if (!(((Active*)get_instance(labdoorfront_3647_instances))->alterables->flags.is_off(1))) goto event_1769_69_end;
        if (!((((Active*)get_instance(labdoorfront_3647_instances))->alterables->values.get(0)) == (2))) goto event_1769_69_end;
        if (not_always_1769_69 > loop_count) {
            not_always_1769_69 = loop_count + 2;
            goto event_1769_69_end;
        }
        not_always_1769_69 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_CLOSE_282, -1, 1);
    }
    event_1769_69_end: ;
}
void Frames::event_func_15108()
{
    // event 1790_69
    {
        if (!(group_main_engine_1)) goto event_1790_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1790_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1790_69_end;
        if (not_always_1790_69 > loop_count) {
            not_always_1790_69 = loop_count + 2;
            goto event_1790_69_end;
        }
        not_always_1790_69 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1790_69_end: ;
}
void Frames::event_func_15109()
{
    // event 1800_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1800_69_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (64))) goto event_1800_69_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1800_69_end: ;
}
void Frames::event_func_15110()
{
    // event 1801_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1801_69_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (64))) goto event_1801_69_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1801_69_end: ;
}
void Frames::event_func_15111()
{
    // event 1802_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1802_69_end;
        if (!((global_values->get(3)) < (5))) goto event_1802_69_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(bosssatellite_2376_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height-150);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1802_69_end: ;
}
void Frames::event_func_15112()
{
    // event 1803_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1803_69_end;
        if (!((global_values->get(3)) > (240))) goto event_1803_69_end;
        if (once_condition_1803_69) goto event_1803_69_end;
        once_condition_1803_69 = true;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1803_69_end: ;
}
void Frames::event_func_15113()
{
    // event 1804_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1804_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-1, 880));
    }
    event_1804_69_end: ;
}
void Frames::event_func_15114()
{
    // event 1805_69
    bool or_result_1805_69 = false;
    bool or_temp_result_1805_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1805_69_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1805_69_0_end;
        or_result_1805_69 = true;
        or_temp_result_1805_69_0 = true;
    }
    or_event_1805_69_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1805_69_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1805_69
    bool or_temp_result_1805_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1805_69_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1805_69_1_end;
        or_result_1805_69 = true;
        or_temp_result_1805_69_1 = true;
    }
    or_event_1805_69_1_end: ;
    if (or_temp_result_1805_69_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1805_69
    bool or_temp_result_1805_69_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1805_69_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1805_69_2_end;
        or_result_1805_69 = true;
        or_temp_result_1805_69_2 = true;
        or_event_1805_69_2_end: ;
        if (or_temp_result_1805_69_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1805_69) goto or_final_or_event_1805_69_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1805_69_0 || or_temp_result_1805_69_1 || or_temp_result_1805_69_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1805_69_2_end: ;
}
void Frames::event_func_15115()
{
    // event 1806_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1806_69_end;
        if (!((global_values->get(3)) > (120))) goto event_1806_69_end;
        if (once_condition_1806_69) goto event_1806_69_end;
        once_condition_1806_69 = true;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1806_69_end: ;
}
void Frames::event_func_15116()
{
    // event 1807_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1807_69_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1807_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1807_69_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1807_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1807_69_end: ;
}
void Frames::event_func_15117()
{
    // event 1808_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1808_69_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1808_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1808_69_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1808_69_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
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
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
    }
    event_1808_69_end: ;
}
void Frames::event_func_15118()
{
    // event 1809_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1809_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1809_69_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1809_69_end: ;
}
void Frames::event_func_15119()
{
    // event 1810_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1810_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1810_69_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1810_69_end;
        global_values->set(4, 13);
        next_frame = 15 + 0;    
    
    }
    event_1810_69_end: ;
}
void Frames::event_func_15120()
{
    // event 1812_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1812_69_end;
        bosssatellitetop_2371_instances.clear_selection();
        for (ObjectIterator it(bosssatellitetop_2371_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosssatellitethrusters_2375_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1812_69_end: ;
}
void Frames::event_func_15121()
{
    // event 1813_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1813_69_end;
        bosssatellitearm_2377_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2377_instances.has_selection()) goto event_1813_69_end;
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosssatellite_2376_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1813_69_end: ;
}
void Frames::event_func_15122()
{
    // event 1814_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1814_69_end;
        bosssatellitearm_2377_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssatellitearm_2377_instances.has_selection()) goto event_1814_69_end;
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosssatellite_2376_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1814_69_end: ;
}
void Frames::event_func_15123()
{
    // event 1815_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1815_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1815_69_end;
        bosssatellitearm_2377_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+18)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.02, 0));
        }
    }
    event_1815_69_end: ;
}
void Frames::event_func_15124()
{
    // event 1816_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1816_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1816_69_end;
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
            ((Active*)*it)->move_back();
        }
        bosssatellitearm_2377_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        bosssatellitethrusters_2375_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
        bosssatellitetop_2371_instances.clear_selection();
        for (ObjectIterator it(bosssatellitetop_2371_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1816_69_end: ;
}
void Frames::event_func_15125()
{
    // event 1817_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1817_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1817_69_end;
        bosssatellitearm_2377_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+5)%MathHelper()%360);
        }
    }
    event_1817_69_end: ;
}
void Frames::event_func_15126()
{
    // event 1818_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1818_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(bosssatellite_2376_instances, default_active_instance))->alterables->values.get(10)-((Active*)get_single(bosssatellite_2376_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1818_69_end;
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_1818_69_end: ;
}
void Frames::event_func_15127()
{
    // event 1819_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1819_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(bosssatellite_2376_instances, default_active_instance))->alterables->values.get(10)+((Active*)get_single(bosssatellite_2376_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1819_69_end;
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
    }
    event_1819_69_end: ;
}
void Frames::event_func_15128()
{
    // event 1820_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1820_69_end;
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosssatellite_2376_instances.has_selection()) goto event_1820_69_end;
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+10)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(7))*3);
        }
        bosssatellitearm_2377_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3));
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3)*0.2);
            ((Active*)*it)->set_scale(1.0+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get_int(3)*-0.002);
        }
        bosssatellitethrusters_2375_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->alterables->values.get(7))*3);
        }
        bosssatellitetop_2371_instances.clear_selection();
        for (ObjectIterator it(bosssatellitetop_2371_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->alterables->values.get(7))*3);
        }
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(bosssatellitetop_2371_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssatellite_2376_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    event_1820_69_end: ;
}
void Frames::event_func_15129()
{
    // event 1821_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1821_69_end;
        if (once_condition_1821_69) goto event_1821_69_end;
        once_condition_1821_69 = true;
        bosssparkytail_3430_instances.clear_selection();
        spread_value(bosssparkytail_3430_instances, 0, 1);
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.1-((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(0)*30);
        }
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1821_69_end: ;
}
void Frames::event_func_15130()
{
    // event 1822_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1822_69_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1822_69_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-2, -30));
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1822_69_end: ;
}
void Frames::event_func_15131()
{
    // event 1823_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1823_69_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1823_69_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+2, 30));
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1823_69_end: ;
}
void Frames::event_func_15132()
{
    // event 1824_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1824_69_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyleftarm_3453_instances.has_selection()) goto event_1824_69_end;
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1824_69_end: ;
}
void Frames::event_func_15133()
{
    // event 1825_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1825_69_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyleftarm_3453_instances.has_selection()) goto event_1825_69_end;
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_1825_69_end: ;
}
void Frames::event_func_15134()
{
    // event 1826_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1826_69_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyrightarm_3454_instances.has_selection()) goto event_1826_69_end;
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1826_69_end: ;
}
void Frames::event_func_15135()
{
    // event 1827_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1827_69_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyrightarm_3454_instances.has_selection()) goto event_1827_69_end;
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_1827_69_end: ;
}
void Frames::event_func_15136()
{
    // event 1828_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1828_69_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+4)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(5))*20);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5)*2)*-8);
        }
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2)*-10);
        }
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2)*-10);
        }
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-3+90+((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)*3-90+((Active*)*it)->alterables->values.get(0), 0);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+356)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_x()+sin_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*30)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->get_y()+cos_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*30)*((Active*)*it)->alterables->values.get(0)*(((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)get_single(bosssparky_3452_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.08));
        }
    }
    event_1828_69_end: ;
}
void Frames::event_func_15137()
{
    // event 1829_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1829_69_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1829_69_end;
        FrameObject * single_instance_1829_69_0; single_instance_1829_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1829_69_0 == NULL)
                    single_instance_1829_69_0 = new_obj;
            }
        }
        if (single_instance_1829_69_0 == NULL) {
            single_instance_1829_69_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1829_69_0->destroy();
        }
    }
    event_1829_69_end: ;
}
void Frames::event_func_15138()
{
    // event 1830_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1830_69_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1830_69_end;
        FrameObject * single_instance_1830_69_0; single_instance_1830_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1830_69_0 == NULL)
                    single_instance_1830_69_0 = new_obj;
            }
        }
        if (single_instance_1830_69_0 == NULL) {
            single_instance_1830_69_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1830_69_0->destroy();
        }
    }
    event_1830_69_end: ;
}
void Frames::event_func_15139()
{
    // event 1831_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1831_69_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1831_69_end;
        FrameObject * single_instance_1831_69_0; single_instance_1831_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1831_69_0 == NULL)
                    single_instance_1831_69_0 = new_obj;
            }
        }
        if (single_instance_1831_69_0 == NULL) {
            single_instance_1831_69_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1831_69_0->destroy();
        }
    }
    event_1831_69_end: ;
}
void Frames::event_func_15140()
{
    // event 1832_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1832_69_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1832_69_end;
        FrameObject * single_instance_1832_69_0; single_instance_1832_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1832_69_0 == NULL)
                    single_instance_1832_69_0 = new_obj;
            }
        }
        if (single_instance_1832_69_0 == NULL) {
            single_instance_1832_69_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1832_69_0->destroy();
        }
    }
    event_1832_69_end: ;
}
void Frames::event_func_15141()
{
    // event 1833_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1833_69_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1833_69_end;
        FrameObject * single_instance_1833_69_0; single_instance_1833_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1833_69_0 == NULL)
                    single_instance_1833_69_0 = new_obj;
            }
        }
        if (single_instance_1833_69_0 == NULL) {
            single_instance_1833_69_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1833_69_0->destroy();
        }
    }
    event_1833_69_end: ;
}
void Frames::event_func_15142()
{
    // event 1834_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1834_69_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1834_69_end;
        FrameObject * single_instance_1834_69_0; single_instance_1834_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1834_69_0 == NULL)
                    single_instance_1834_69_0 = new_obj;
            }
        }
        if (single_instance_1834_69_0 == NULL) {
            single_instance_1834_69_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1834_69_0->destroy();
        }
    }
    event_1834_69_end: ;
}
void Frames::event_func_15143()
{
    // event 1835_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1835_69_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1835_69_end;
        FrameObject * single_instance_1835_69_0; single_instance_1835_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_69_0 == NULL)
                    single_instance_1835_69_0 = new_obj;
            }
        }
        if (single_instance_1835_69_0 == NULL) {
            single_instance_1835_69_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1835_69_0->destroy();
        }
    }
    event_1835_69_end: ;
}
void Frames::event_func_15144()
{
    // event 1836_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1836_69_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1836_69_end;
        FrameObject * single_instance_1836_69_0; single_instance_1836_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1836_69_0 == NULL)
                    single_instance_1836_69_0 = new_obj;
            }
        }
        if (single_instance_1836_69_0 == NULL) {
            single_instance_1836_69_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1836_69_0->destroy();
        }
    }
    event_1836_69_end: ;
}
void Frames::event_func_15145()
{
    // event 1837_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1837_69_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1837_69_end;
        FrameObject * single_instance_1837_69_0; single_instance_1837_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1837_69_0 == NULL)
                    single_instance_1837_69_0 = new_obj;
            }
        }
        if (single_instance_1837_69_0 == NULL) {
            single_instance_1837_69_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1837_69_0->destroy();
        }
    }
    event_1837_69_end: ;
}
void Frames::event_func_15146()
{
    // event 1838_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1838_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1838_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1838_69_end: ;
}
void Frames::event_func_15147()
{
    // event 1839_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1839_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1839_69_end;
        if (not_always_1839_69 > loop_count) {
            not_always_1839_69 = loop_count + 2;
            goto event_1839_69_end;
        }
        not_always_1839_69 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1839_69_end: ;
}
void Frames::event_func_15148()
{
    // event 1840_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1840_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1840_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_584_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_69();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1840_69_end: ;
}
void Frames::event_func_15149()
{
    // event 1841_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1841_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1841_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1841_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1841_69_end: ;
}
void Frames::event_func_15150()
{
    // event 1842_69
    bool or_result_1842_69 = false;
    bool or_temp_result_1842_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1842_69_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1842_69_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1842_69_0_end;
        if (not_always_1842_69 > loop_count) {
            not_always_1842_69 = loop_count + 2;
            goto or_event_1842_69_0_end;
        }
        not_always_1842_69 = loop_count + 2;
        or_result_1842_69 = true;
        or_temp_result_1842_69_0 = true;
    }
    or_event_1842_69_0_end: ;
    // event 1842_69
    bool or_temp_result_1842_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto or_event_1842_69_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1842_69_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1842_69_1_end;
        if (not_always_1842_69 > loop_count) {
            not_always_1842_69 = loop_count + 2;
            goto or_event_1842_69_1_end;
        }
        not_always_1842_69 = loop_count + 2;
        or_result_1842_69 = true;
        or_temp_result_1842_69_1 = true;
        or_event_1842_69_1_end: ;
        if (!or_result_1842_69) goto or_final_or_event_1842_69_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1842_69_1_end: ;
}
void Frames::event_func_15151()
{
    // event 1843_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1843_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1843_69_end;
        if (not_always_1843_69 > loop_count) {
            not_always_1843_69 = loop_count + 2;
            goto event_1843_69_end;
        }
        not_always_1843_69 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1843_69_end: ;
}
void Frames::event_func_15152()
{
    // event 1844_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1844_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1844_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1844_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1844_69_end: ;
}
void Frames::event_func_15153()
{
    // event 1845_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1845_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1845_69_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1845_69_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1845_69_end: ;
}
void Frames::event_func_15154()
{
    // event 1846_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1846_69_end;
        if (!((global_values->get(27)) == (0))) goto event_1846_69_end;
        if (not_always_1846_69 > loop_count) {
            not_always_1846_69 = loop_count + 2;
            goto event_1846_69_end;
        }
        not_always_1846_69 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1846_69_end: ;
}
void Frames::event_func_15155()
{
    // event 1850_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1850_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1850_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1850_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1850_69_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1850_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1850_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1850_69_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1850_69_end: ;
}
void Frames::event_func_15156()
{
    // event 1851_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1851_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1851_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1851_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1851_69_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1851_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1851_69_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1851_69_end: ;
}
void Frames::event_func_15157()
{
    // event 1852_69
    bool or_result_1852_69 = false;
    bool or_temp_result_1852_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1852_69_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1852_69_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1852_69_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1852_69_0_end;
        or_result_1852_69 = true;
        or_temp_result_1852_69_0 = true;
    }
    or_event_1852_69_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1852_69_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1852_69
    bool or_temp_result_1852_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1852_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1852_69_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1852_69_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1852_69_1_end;
        or_result_1852_69 = true;
        or_temp_result_1852_69_1 = true;
        or_event_1852_69_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1852_69_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1852_69) goto or_final_or_event_1852_69_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1852_69_0 || or_temp_result_1852_69_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1852_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1852_69_1_end: ;
}
void Frames::event_func_15158()
{
    // event 1853_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1853_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1853_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1853_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1853_69_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1853_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1853_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1853_69_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1853_69_end: ;
}
void Frames::event_func_15159()
{
    // event 1854_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1854_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1854_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1854_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1854_69_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1854_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1854_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1854_69_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1854_69_end: ;
}
void Frames::event_func_15160()
{
    // event 1855_69
    bool or_result_1855_69 = false;
    bool or_temp_result_1855_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1855_69_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1855_69_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1855_69_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1855_69_0_end;
        or_result_1855_69 = true;
        or_temp_result_1855_69_0 = true;
    }
    or_event_1855_69_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1855_69_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1855_69
    bool or_temp_result_1855_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1855_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1855_69_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1855_69_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1855_69_1_end;
        or_result_1855_69 = true;
        or_temp_result_1855_69_1 = true;
        or_event_1855_69_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1855_69_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1855_69) goto or_final_or_event_1855_69_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1855_69_0 || or_temp_result_1855_69_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1855_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1855_69_1_end: ;
}
void Frames::event_func_15161()
{
    // event 1856_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1856_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1856_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1856_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1856_69_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1856_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1856_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1856_69_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1856_69_end: ;
}
void Frames::event_func_15162()
{
    // event 1857_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1857_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1857_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1857_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1857_69_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1857_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1857_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1857_69_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1857_69_end: ;
}
void Frames::event_func_15163()
{
    // event 1858_69
    bool or_result_1858_69 = false;
    bool or_temp_result_1858_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1858_69_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1858_69_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1858_69_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1858_69_0_end;
        or_result_1858_69 = true;
        or_temp_result_1858_69_0 = true;
    }
    or_event_1858_69_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1858_69_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1858_69
    bool or_temp_result_1858_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1858_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1858_69_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1858_69_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1858_69_1_end;
        or_result_1858_69 = true;
        or_temp_result_1858_69_1 = true;
        or_event_1858_69_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1858_69_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1858_69) goto or_final_or_event_1858_69_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1858_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1858_69_0 || or_temp_result_1858_69_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1858_69_1_end: ;
}
void Frames::event_func_15164()
{
    // event 1859_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1859_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1859_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1859_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1859_69_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1859_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1859_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1859_69_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1859_69_end: ;
}
void Frames::event_func_15165()
{
    // event 1860_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1860_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1860_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1860_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1860_69_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1860_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1860_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1860_69_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1860_69_end: ;
}
void Frames::event_func_15166()
{
    // event 1861_69
    bool or_result_1861_69 = false;
    bool or_temp_result_1861_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1861_69_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1861_69_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1861_69_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1861_69_0_end;
        or_result_1861_69 = true;
        or_temp_result_1861_69_0 = true;
    }
    or_event_1861_69_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1861_69_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1861_69
    bool or_temp_result_1861_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1861_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1861_69_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1861_69_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1861_69_1_end;
        or_result_1861_69 = true;
        or_temp_result_1861_69_1 = true;
        or_event_1861_69_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1861_69_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1861_69) goto or_final_or_event_1861_69_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1861_69_0 || or_temp_result_1861_69_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1861_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1861_69_1_end: ;
}
void Frames::event_func_15167()
{
    // event 1862_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1862_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1862_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1862_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1862_69_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1862_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1862_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1862_69_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1862_69_end: ;
}
void Frames::event_func_15168()
{
    // event 1863_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1863_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1863_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1863_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1863_69_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1863_69_end;
        if (!media.is_channel_playing(20-1)) goto event_1863_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1863_69_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1863_69_end: ;
}
void Frames::event_func_15169()
{
    // event 1864_69
    bool or_result_1864_69 = false;
    bool or_temp_result_1864_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1864_69_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1864_69_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1864_69_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1864_69_0_end;
        or_result_1864_69 = true;
        or_temp_result_1864_69_0 = true;
    }
    or_event_1864_69_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1864_69_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1864_69
    bool or_temp_result_1864_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1864_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1864_69_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1864_69_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1864_69_1_end;
        or_result_1864_69 = true;
        or_temp_result_1864_69_1 = true;
        or_event_1864_69_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1864_69_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1864_69) goto or_final_or_event_1864_69_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1864_69_0 || or_temp_result_1864_69_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1864_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1864_69_1_end: ;
}
void Frames::event_func_15170()
{
    // event 1865_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1865_69_end;
        if (!((global_values->get(27)) == (1))) goto event_1865_69_end;
        if (not_always_1865_69 > loop_count) {
            not_always_1865_69 = loop_count + 2;
            goto event_1865_69_end;
        }
        not_always_1865_69 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1865_69_end: ;
}
void Frames::event_func_15171()
{
    // event 1866_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1866_69_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1866_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1866_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1866_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1866_69_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1866_69_end: ;
}
void Frames::event_func_15172()
{
    // event 1867_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1867_69_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1867_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1867_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1867_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1867_69_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1867_69_end: ;
}
void Frames::event_func_15173()
{
    // event 1868_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1868_69_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1868_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1868_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1868_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1868_69_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1868_69_end: ;
}
void Frames::event_func_15174()
{
    // event 1869_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1869_69_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1869_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1869_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1869_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1869_69_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1869_69_end: ;
}
void Frames::event_func_15175()
{
    // event 1870_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1870_69_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1870_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1870_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1870_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1870_69_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1870_69_end: ;
}
void Frames::event_func_15176()
{
    // event 1871_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1871_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1871_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1871_69_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1871_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1871_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1871_69_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1871_69_end: ;
}
void Frames::event_func_15177()
{
    // event 1872_69
    bool or_result_1872_69 = false;
    bool or_temp_result_1872_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1872_69_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1872_69_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1872_69_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1872_69_0_end;
        or_result_1872_69 = true;
        or_temp_result_1872_69_0 = true;
    }
    or_event_1872_69_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1872_69_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1872_69
    bool or_temp_result_1872_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1872_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1872_69_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1872_69_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1872_69_1_end;
        or_result_1872_69 = true;
        or_temp_result_1872_69_1 = true;
        or_event_1872_69_1_end: ;
        if (or_temp_result_1872_69_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1872_69) goto or_final_or_event_1872_69_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1872_69_0 || or_temp_result_1872_69_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1872_69_0 || or_temp_result_1872_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1872_69_1_end: ;
}
void Frames::event_func_15178()
{
    // event 1873_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1873_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1873_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1873_69_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1873_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1873_69_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1873_69_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1873_69_end: ;
}
void Frames::event_func_15179()
{
    // event 1874_69
    bool or_result_1874_69 = false;
    bool or_temp_result_1874_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1874_69_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1874_69_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1874_69_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1874_69_0_end;
        or_result_1874_69 = true;
        or_temp_result_1874_69_0 = true;
    }
    or_event_1874_69_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1874_69_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1874_69
    bool or_temp_result_1874_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1874_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1874_69_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1874_69_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1874_69_1_end;
        or_result_1874_69 = true;
        or_temp_result_1874_69_1 = true;
        or_event_1874_69_1_end: ;
        if (or_temp_result_1874_69_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1874_69) goto or_final_or_event_1874_69_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1874_69_0 || or_temp_result_1874_69_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1874_69_0 || or_temp_result_1874_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1874_69_1_end: ;
}
void Frames::event_func_15180()
{
    // event 1875_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1875_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1875_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1875_69_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1875_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1875_69_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1875_69_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1875_69_end: ;
}
void Frames::event_func_15181()
{
    // event 1876_69
    bool or_result_1876_69 = false;
    bool or_temp_result_1876_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1876_69_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1876_69_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1876_69_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1876_69_0_end;
        or_result_1876_69 = true;
        or_temp_result_1876_69_0 = true;
    }
    or_event_1876_69_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1876_69_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1876_69
    bool or_temp_result_1876_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1876_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1876_69_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1876_69_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1876_69_1_end;
        or_result_1876_69 = true;
        or_temp_result_1876_69_1 = true;
        or_event_1876_69_1_end: ;
        if (or_temp_result_1876_69_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1876_69) goto or_final_or_event_1876_69_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1876_69_0 || or_temp_result_1876_69_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1876_69_0 || or_temp_result_1876_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1876_69_1_end: ;
}
void Frames::event_func_15182()
{
    // event 1877_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1877_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1877_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1877_69_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1877_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1877_69_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1877_69_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1877_69_end: ;
}
void Frames::event_func_15183()
{
    // event 1878_69
    bool or_result_1878_69 = false;
    bool or_temp_result_1878_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1878_69_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1878_69_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1878_69_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1878_69_0_end;
        or_result_1878_69 = true;
        or_temp_result_1878_69_0 = true;
    }
    or_event_1878_69_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1878_69_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1878_69
    bool or_temp_result_1878_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1878_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1878_69_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1878_69_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1878_69_1_end;
        or_result_1878_69 = true;
        or_temp_result_1878_69_1 = true;
        or_event_1878_69_1_end: ;
        if (or_temp_result_1878_69_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1878_69) goto or_final_or_event_1878_69_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1878_69_0 || or_temp_result_1878_69_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1878_69_0 || or_temp_result_1878_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1878_69_1_end: ;
}
void Frames::event_func_15184()
{
    // event 1879_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto event_1879_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1879_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1879_69_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1879_69_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1879_69_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1879_69_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1879_69_end: ;
}
void Frames::event_func_15185()
{
    // event 1880_69
    bool or_result_1880_69 = false;
    bool or_temp_result_1880_69_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1880_69_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1880_69_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1880_69_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1880_69_0_end;
        or_result_1880_69 = true;
        or_temp_result_1880_69_0 = true;
    }
    or_event_1880_69_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1880_69_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1880_69
    bool or_temp_result_1880_69_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1)) goto or_event_1880_69_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1880_69_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1880_69_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1880_69_1_end;
        or_result_1880_69 = true;
        or_temp_result_1880_69_1 = true;
        or_event_1880_69_1_end: ;
        if (or_temp_result_1880_69_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1880_69) goto or_final_or_event_1880_69_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1880_69_0 || or_temp_result_1880_69_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1880_69_0 || or_temp_result_1880_69_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1880_69_1_end: ;
}
void Frames::event_func_15186()
{
    // event 1882_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1882_69_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1882_69_end: ;
}
void Frames::event_func_15187()
{
    // event 1884_69
    {
        if (!(group_main_engine_1)) goto event_1884_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (0))) goto event_1884_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5000))) goto event_1884_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (800))) goto event_1884_69_end;
        if (!((global_values->get(4)) < (3))) goto event_1884_69_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(0, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_br_pa_05_ogg_237, 29-1);
        media.lock(29-1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(true);
    }
    event_1884_69_end: ;
}
void Frames::event_func_15188()
{
    // event 1886_69
    {
        if (!(group_main_engine_1)) goto event_1886_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1886_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) == (390))) goto event_1886_69_end;
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_text(((Text*)get_instance(subtitledata_3572_instances))->get_paragraph(1));
    }
    event_1886_69_end: ;
}
void Frames::event_func_15189()
{
    // event 1887_69
    {
        if (!(group_main_engine_1)) goto event_1887_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1887_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) == (540))) goto event_1887_69_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(1, 1);
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
        media.play_id(SOUND_COMMON_TBALARM2_312, -1, 1);
        ((Active*)get_instance(alarmlight_3616_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(alarmlight_3616_instances))->set_x_scale(43);
        ((Active*)get_instance(alarmlight_3616_instances))->set_y_scale(24);
        ((Active*)get_instance(alarmlight_3616_instances))->set_visible(true);
    }
    event_1887_69_end: ;
}
void Frames::event_func_15190()
{
    // event 1888_69
    {
        if (!(group_main_engine_1)) goto event_1888_69_end;
        if (!(((Active*)get_instance(alarmlight_3616_instances))->alterables->flags.is_on(1))) goto event_1888_69_end;
        ((Active*)get_instance(alarmlight_3616_instances))->blend_color.set_alpha_coefficient(get_max(cos_deg(((Active*)get_instance(alarmlight_3616_instances))->alterables->values.get(0))*200+180, 0));
        ((Active*)get_instance(alarmlight_3616_instances))->alterables->values.set(0, (((Active*)get_instance(alarmlight_3616_instances))->alterables->values.get(0)+5)%MathHelper()%360);
        ((Active*)get_instance(alarmlight_3616_instances))->alterables->values.add(1, 1);
    }
    event_1888_69_end: ;
}
void Frames::event_func_15191()
{
    // event 1889_69
    {
        if (!(group_main_engine_1)) goto event_1889_69_end;
        if (!(((Active*)get_instance(alarmlight_3616_instances))->alterables->flags.is_on(1))) goto event_1889_69_end;
        if (!((((Active*)get_instance(alarmlight_3616_instances))->alterables->values.get(1)) > (300))) goto event_1889_69_end;
        if (!((((Active*)get_instance(alarmlight_3616_instances))->alterables->values.get(0)) < (20))) goto event_1889_69_end;
        ((Active*)get_instance(alarmlight_3616_instances))->alterables->flags.disable(1);
    }
    event_1889_69_end: ;
}
void Frames::event_func_15192()
{
    // event 1890_69
    {
        if (!(group_main_engine_1)) goto event_1890_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(0)) == (1))) goto event_1890_69_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(1)) > (600))) goto event_1890_69_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(1, 1);
        ((TextBlitter*)get_instance(subtitletext_3573_instances))->set_visible(false);
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.add(0, 1);
    }
    event_1890_69_end: ;
}
void Frames::event_func_15193()
{
    // event 1891_69
    {
        if (!(group_main_engine_1)) goto event_1891_69_end;
        if (!((global_values->get(4)) < (2))) goto event_1891_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3874))) goto event_1891_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3974))) goto event_1891_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (920))) goto event_1891_69_end;
        global_values->set(4, 2);
        global_values->set(5, 3874);
        global_values->set(6, 1090);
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
    event_1891_69_end: ;
}
void Frames::event_func_15194()
{
    // event 1892_69
    {
        if (!(group_main_engine_1)) goto event_1892_69_end;
        if (!((global_values->get(4)) < (3))) goto event_1892_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7500))) goto event_1892_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7684))) goto event_1892_69_end;
        global_values->set(4, 3);
        global_values->set(5, 7584);
        global_values->set(6, 1080);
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
    event_1892_69_end: ;
}
void Frames::event_func_15195()
{
    // event 1893_69
    {
        if (!(group_main_engine_1)) goto event_1893_69_end;
        if (!((global_values->get(4)) < (4))) goto event_1893_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10000))) goto event_1893_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10364))) goto event_1893_69_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (504))) goto event_1893_69_end;
        global_values->set(4, 4);
        global_values->set(5, 10208);
        global_values->set(6, 480);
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
    event_1893_69_end: ;
}
void Frames::event_func_15196()
{
    // event 2057_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2057_69_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (2))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_2057_69_end;
        if (!((global_values->get(4)) == (1))) goto event_2057_69_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, -40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1928);
    }
    event_2057_69_end: ;
}
void Frames::event_func_15197()
{
    // event 2058_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2058_69_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_2058_69_end;
        if (!((global_values->get(4)) == (1))) goto event_2058_69_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 256);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1984);
    }
    event_2058_69_end: ;
}
void Frames::event_func_15198()
{
    // event 2099_69
    {
        if (!(group_main_engine_1)) goto event_2099_69_end;
        fd3backpillar_3734_instances.clear_selection();
        for (ObjectIterator it(fd3backpillar_3734_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.8+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(frame_top()*0.8+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle((((((Active*)*it)->get_x()-frame_left())*1.0)/MathHelper()/global_values->get(16))*45.0-22.5, 0);
        }
    }
    event_2099_69_end: ;
}
void Frames::event_func_15199()
{
    // event 2103_69
    {
        if (!(group_main_engine_1)) goto event_2103_69_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (5))) goto event_2103_69_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.sub(5, 512);
    }
    event_2103_69_end: ;
}
void Frames::event_func_15200()
{
    // event 2104_69
    {
        if (!(group_pause_1)) goto event_2104_69_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2104_69_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2104_69_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2104_69_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2104_69_end;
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        bosssatellitethrusters_2375_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2361_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2361_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        hazardorbitbeamscan_3785_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(lockeddoorseal_2797_instances))->stop_animation();
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->stop_animation();
    }
    event_2104_69_end: ;
}
void Frames::event_func_15201()
{
    // event 2105_69
    bool or_result_2105_69 = false;
    bool or_temp_result_2105_69_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2105_69_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2105_69_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2105_69_0_end;
        or_result_2105_69 = true;
        or_temp_result_2105_69_0 = true;
    }
    or_event_2105_69_0_end: ;
    // event 2105_69
    bool or_temp_result_2105_69_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2105_69_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2105_69_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2105_69_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2105_69_1_end;
        or_result_2105_69 = true;
        or_temp_result_2105_69_1 = true;
        or_event_2105_69_1_end: ;
        if (!or_result_2105_69) goto or_final_or_event_2105_69_1_end;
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        bosssatellitethrusters_2375_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydnalaser_2361_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2361_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        hazardorbitbeamscan_3785_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->start_animation();
        ((Active*)get_instance(lockeddoorseal_2797_instances))->start_animation();
    }
    or_final_or_event_2105_69_1_end: ;
}
void Frames::handle_frame_70_events()
{
    test_collisions_69();
    event_func_2892();
    event_func_2896();
    event_func_2900();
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
    event_func_5670();
    event_func_5671();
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
    event_func_1596();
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
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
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
    event_func_1673();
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
    event_func_2899();
    event_func_2901();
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
    event_func_3858();
    event_func_3859();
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
    event_func_1858();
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
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_15039();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_15040();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_10981();
    event_func_1900();
    event_func_15041();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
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
    event_func_1935();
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
    event_func_1969();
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
    event_func_15042();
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
    event_func_2085();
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
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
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
    event_func_2158();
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
    event_func_2165();
    event_func_2166();
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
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
    event_func_2183();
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
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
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
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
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
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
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
    event_func_2417();
    event_func_2418();
    event_func_2419();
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
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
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
    event_func_2614();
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
    event_func_6332();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_6333();
    event_func_6334();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_14251();
    event_func_14252();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_15043();
    event_func_14258();
    event_func_14259();
    event_func_14260();
    event_func_14261();
    event_func_14262();
    event_func_14263();
    event_func_14264();
    event_func_14265();
    event_func_15044();
    event_func_15045();
    event_func_15046();
    event_func_15047();
    event_func_15048();
    event_func_15049();
    event_func_15050();
    event_func_15051();
    event_func_15052();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10352();
    event_func_10353();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10362();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10368();
    event_func_10369();
    event_func_10370();
    event_func_10371();
    event_func_10372();
    event_func_10373();
    event_func_10374();
    event_func_10375();
    event_func_10376();
    event_func_10377();
    event_func_10378();
    event_func_10379();
    event_func_10380();
    event_func_10381();
    event_func_10382();
    event_func_10383();
    event_func_10384();
    event_func_10385();
    event_func_10386();
    event_func_10387();
    event_func_10388();
    event_func_10389();
    event_func_10390();
    event_func_10391();
    event_func_10392();
    event_func_10393();
    event_func_10394();
    event_func_10395();
    event_func_10396();
    event_func_10397();
    event_func_10398();
    event_func_10399();
    event_func_10400();
    event_func_10401();
    event_func_10402();
    event_func_10403();
    event_func_10404();
    event_func_10405();
    event_func_10406();
    event_func_10407();
    event_func_10408();
    event_func_10409();
    event_func_10410();
    event_func_10411();
    event_func_10412();
    event_func_10413();
    event_func_10414();
    event_func_10415();
    event_func_10416();
    event_func_10417();
    event_func_10417();
    event_func_10417();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10419();
    event_func_10420();
    event_func_10421();
    event_func_10422();
    event_func_10423();
    event_func_10424();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_15053();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_11034();
    event_func_11035();
    event_func_14672();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_13759();
    event_func_13760();
    event_func_11036();
    event_func_11037();
    event_func_11038();
    event_func_11039();
    event_func_11040();
    event_func_11041();
    event_func_11042();
    event_func_11043();
    event_func_11044();
    event_func_11045();
    event_func_11046();
    event_func_11047();
    event_func_11048();
    event_func_11049();
    event_func_11050();
    event_func_11051();
    event_func_11052();
    event_func_15054();
    event_func_15055();
    event_func_11055();
    event_func_11056();
    event_func_11057();
    event_func_11690();
    event_func_11691();
    event_func_11692();
    event_func_11693();
    event_func_11694();
    event_func_11695();
    event_func_11696();
    event_func_11697();
    event_func_11698();
    event_func_11699();
    event_func_11700();
    event_func_11701();
    event_func_11702();
    event_func_11703();
    event_func_11704();
    event_func_11705();
    event_func_11706();
    event_func_11707();
    event_func_15056();
    event_func_11709();
    event_func_8975();
    event_func_8976();
    event_func_8977();
    event_func_8978();
    event_func_8979();
    event_func_8980();
    event_func_8981();
    event_func_8982();
    event_func_8984();
    event_func_13519();
    event_func_8988();
    event_func_8989();
    event_func_8990();
    event_func_8991();
    event_func_8992();
    event_func_8993();
    event_func_9398();
    event_func_9399();
    event_func_9400();
    event_func_9401();
    event_func_9402();
    event_func_9403();
    event_func_9404();
    event_func_9405();
    event_func_9406();
    event_func_9407();
    event_func_9408();
    event_func_15057();
    event_func_9410();
    event_func_9411();
    event_func_9412();
    event_func_9413();
    event_func_9414();
    event_func_9415();
    event_func_9416();
    event_func_9417();
    event_func_9418();
    event_func_9419();
    event_func_9420();
    event_func_9421();
    event_func_9422();
    event_func_9423();
    event_func_14318();
    event_func_14319();
    event_func_14320();
    event_func_14321();
    event_func_14322();
    event_func_14323();
    event_func_14324();
    event_func_14325();
    event_func_14326();
    event_func_14327();
    event_func_14328();
    event_func_14329();
    event_func_14330();
    event_func_14331();
    event_func_15058();
    event_func_14333();
    event_func_14334();
    event_func_12137();
    event_func_12140();
    event_func_9979();
    event_func_9980();
    event_func_9981();
    event_func_9982();
    event_func_9983();
    event_func_9984();
    event_func_9985();
    event_func_9986();
    event_func_9987();
    event_func_9988();
    event_func_5777();
    event_func_15059();
    event_func_15060();
    event_func_15061();
    event_func_15062();
    event_func_15063();
    event_func_15064();
    event_func_15065();
    event_func_15066();
    event_func_15067();
    event_func_15068();
    event_func_15069();
    event_func_15070();
    event_func_15071();
    event_func_15072();
    event_func_15073();
    event_func_15074();
    event_func_15075();
    event_func_15076();
    event_func_15077();
    event_func_15078();
    event_func_15079();
    event_func_15080();
    event_func_15081();
    event_func_15082();
    event_func_15083();
    event_func_15084();
    event_func_15085();
    event_func_15086();
    event_func_15087();
    event_func_15088();
    event_func_15089();
    event_func_15090();
    event_func_15091();
    event_func_15092();
    event_func_15093();
    event_func_15094();
    event_func_15095();
    event_func_15096();
    event_func_15097();
    event_func_15098();
    event_func_15099();
    event_func_15100();
    event_func_15101();
    event_func_15102();
    event_func_15103();
    event_func_15104();
    event_func_15105();
    event_func_15106();
    event_func_15107();
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11710();
    event_func_11711();
    event_func_14824();
    event_func_11713();
    event_func_11714();
    event_func_11715();
    event_func_11716();
    event_func_14825();
    event_func_14826();
    event_func_14827();
    event_func_15108();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1) goto group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1_end;
    event_func_15109();
    event_func_15110();
    event_func_15111();
    event_func_15112();
    event_func_15113();
    event_func_15114();
    event_func_15115();
    event_func_15116();
    event_func_15117();
    event_func_15118();
    event_func_15119();
    event_func_15120();
    event_func_15121();
    event_func_15122();
    event_func_15123();
    event_func_15124();
    event_func_15125();
    event_func_15126();
    event_func_15127();
    event_func_15128();
    event_func_15129();
    event_func_15130();
    event_func_15131();
    event_func_15132();
    event_func_15133();
    event_func_15134();
    event_func_15135();
    event_func_15136();
    event_func_15137();
    event_func_15138();
    event_func_15139();
    event_func_15140();
    event_func_15141();
    event_func_15142();
    event_func_15143();
    event_func_15144();
    event_func_15145();
    event_func_15146();
    event_func_15147();
    event_func_15148();
    event_func_15149();
    event_func_15150();
    event_func_15151();
    event_func_15152();
    event_func_15153();
    event_func_15154();
    if (!group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_15155();
    event_func_15156();
    event_func_15157();
    event_func_15158();
    event_func_15159();
    event_func_15160();
    event_func_15161();
    event_func_15162();
    event_func_15163();
    event_func_15164();
    event_func_15165();
    event_func_15166();
    event_func_15167();
    event_func_15168();
    event_func_15169();
    group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_15170();
    if (!group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1_end;
    event_func_15171();
    event_func_15172();
    event_func_15173();
    event_func_15174();
    event_func_15175();
    event_func_15176();
    event_func_15177();
    event_func_15178();
    event_func_15179();
    event_func_15180();
    event_func_15181();
    event_func_15182();
    event_func_15183();
    event_func_15184();
    event_func_15185();
    group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1_end: ;
    event_func_15186();
    group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1_end: ;
    event_func_15187();
    event_func_14830();
    event_func_15188();
    event_func_15189();
    event_func_15190();
    event_func_15191();
    event_func_15192();
    event_func_15193();
    event_func_15194();
    event_func_15195();
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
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
    event_func_4094();
    event_func_4095();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_11155();
    event_func_15196();
    event_func_15197();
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
    event_func_15198();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_15199();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_15200();
    event_func_15201();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_4114();
    event_func_4115();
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
