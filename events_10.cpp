#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_810()
{
    // event 94_5
    {
        if (!(group_start_1)) goto event_94_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_94_5_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_94_5_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_94_5_0: ;
        }
    }
    event_94_5_end: ;
}
void Frames::event_func_811()
{
    // event 95_5
    {
        if (!(group_start_1)) goto event_95_5_end;
        if (!(((Active*)get_instance(stagename_225_instances))->alterables->flags.is_on(0))) goto event_95_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_95_5_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
            group_start_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 9);
        fade_54_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_54(0, 0), 3);
            fade_54_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 3);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    event_95_5_end: ;
}
void Frames::event_func_812()
{
    // event 96_5
    {
        if (!(group_start_1)) goto event_96_5_end;
        if (!(((Active*)get_instance(stagename_225_instances))->alterables->flags.is_on(0))) goto event_96_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_96_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 24)) > (0))) goto event_96_5_end;
        ((Active*)get_instance(mahjong_215_instances))->set_visible(true);
    }
    event_96_5_end: ;
}
void Frames::event_func_813()
{
    // event 97_5
    bool or_result_97_5 = false;
    bool or_temp_result_97_5_0 = false;
    {
        if (!(group_start_1)) goto or_event_97_5_0_end;
        stagename_225_instances.clear_selection();
        for (ObjectIterator it(stagename_225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!stagename_225_instances.has_selection()) goto or_event_97_5_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_97_5_0_end;
        or_result_97_5 = true;
        or_temp_result_97_5_0 = true;
    }
    or_event_97_5_0_end: ;
    stagename_225_instances.clear_saved_selection();
    crystalcursor_76_instances.clear_saved_selection();
    if (or_temp_result_97_5_0) {
        stagename_225_instances.save_selection();
        crystalcursor_76_instances.save_selection();
    }
    // event 97_5
    bool or_temp_result_97_5_1 = false;
    {
        if (!(group_start_1)) goto or_event_97_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_97_5_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_97_5_1_end;
        or_result_97_5 = true;
        or_temp_result_97_5_1 = true;
        or_event_97_5_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_97_5_1) {
            playerinput_19_instances.save_selection();
            crystalcursor_76_instances.save_selection();
        }
        if (!or_result_97_5) goto or_final_or_event_97_5_1_end;
        crystalcursor_76_instances.empty_selection();
        stagename_225_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_97_5_0) {
            stagename_225_instances.restore_selection();
        }
        if (or_temp_result_97_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_97_5_0 || or_temp_result_97_5_1) {
            crystalcursor_76_instances.restore_selection();
        }
            group_start_1 = false;
    
        if (!group_return_to_stage_selection_1) {
            group_return_to_stage_selection_1 = true;
        }
        start_216_instances.clear_selection();
        for (ObjectIterator it(start_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+80);
        }
        yes_122_instances.clear_selection();
        for (ObjectIterator it(yes_122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+80);
        }
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(stagename_225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        stageselect_227_instances.clear_selection();
        for (ObjectIterator it(stageselect_227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(479);
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_97_5_1_end: ;
}
void Frames::event_func_814()
{
    // event 98_5
    {
        if (!(group_start_1)) goto event_98_5_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_98_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) > (2))) goto event_98_5_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(yes_122_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
    }
    event_98_5_end: ;
}
void Frames::event_func_815()
{
    // event 99_5
    bool or_result_99_5 = false;
    bool or_temp_result_99_5_0 = false;
    {
        if (!(group_start_1)) goto or_event_99_5_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_99_5_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_99_5_0_end;
        or_result_99_5 = true;
        or_temp_result_99_5_0 = true;
    }
    or_event_99_5_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    crystalcursor_76_instances.clear_saved_selection();
    if (or_temp_result_99_5_0) {
        playerinput_19_instances.save_selection();
        crystalcursor_76_instances.save_selection();
    }
    // event 99_5
    bool or_temp_result_99_5_1 = false;
    {
        if (!(group_start_1)) goto or_event_99_5_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_99_5_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_99_5_1_end;
        or_result_99_5 = true;
        or_temp_result_99_5_1 = true;
        or_event_99_5_1_end: ;
        if (or_temp_result_99_5_1) {
            playerinput_19_instances.save_selection();
            crystalcursor_76_instances.save_selection();
        }
        if (!or_result_99_5) goto or_final_or_event_99_5_1_end;
        crystalcursor_76_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_99_5_0 || or_temp_result_99_5_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_99_5_0 || or_temp_result_99_5_1) {
            crystalcursor_76_instances.restore_selection();
        }
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        return_118_instances.clear_selection();
        for (ObjectIterator it(return_118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(18, 7);
        }
    }
    or_final_or_event_99_5_1_end: ;
}
void Frames::event_func_816()
{
    // event 100_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_100_5_end;
        if (not_always_100_5 > loop_count) {
            not_always_100_5 = loop_count + 2;
            goto event_100_5_end;
        }
        not_always_100_5 = loop_count + 2;
        ((Active*)get_instance(recordlabel_218_instances))->set_visible(true);
        ((Active*)get_instance(return_118_instances))->set_x(479);
        ((Active*)get_instance(return_118_instances))->set_direction(0);
    }
    event_100_5_end: ;
}
void Frames::event_func_817()
{
    // event 101_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_101_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(4)) <= (0))) goto event_101_5_end;
        ((Active*)get_instance(recordlabel_218_instances))->set_direction(8);
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(active11_219_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_229_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(false);
        ((Active*)get_instance(recordback_212_instances))->set_visible(true);
    }
    event_101_5_end: ;
}
void Frames::event_func_818()
{
    // event 102_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_102_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(4)) > (0))) goto event_102_5_end;
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(recordlabel_218_instances))->set_direction(0);
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_229_instances))->set_visible(true);
        ((Active*)get_instance(active11_219_instances))->set_visible(true);
        ((Active*)get_instance(recordback_212_instances))->set_visible(true);
    }
    event_102_5_end: ;
}
void Frames::event_func_819()
{
    // event 103_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_103_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
        }
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(1, ((Active*)get_instance(stagename_225_instances))->alterables->values.get(23));
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(2, ((Active*)get_instance(stagename_225_instances))->alterables->values.get(24));
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(21, (((Active*)get_instance(stagename_225_instances))->alterables->values.get(21)*7+((Active*)get_instance(stagename_225_instances))->alterables->values.get(1))*0.125);
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(22, (((Active*)get_instance(stagename_225_instances))->alterables->values.get(22)*7+((Active*)get_instance(stagename_225_instances))->alterables->values.get(2))*0.125);
    }
    event_103_5_end: ;
}
void Frames::event_func_820()
{
    // event 104_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_104_5_end;
        if (!((((Active*)get_instance(return_118_instances))->get_x()) <= (((Active*)get_instance(return_118_instances))->alterables->values.get(0)))) goto event_104_5_end;
            group_return_to_stage_selection_1 = false;
    
        if (!group_stage_selection_1) {
            group_stage_selection_1 = true;
        }
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystalcursor_76_instances))->set_y(-80);
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
        ((Active*)get_instance(return_118_instances))->alterables->values.set(23, 0);
    }
    event_104_5_end: ;
}
void Frames::event_func_821()
{
    // event 105_5
    {
        if (!(group_update_records_1)) goto event_105_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)*3)+1)) != (0))) goto event_105_5_end;
        if (not_always_105_5 > loop_count) {
            not_always_105_5 = loop_count + 2;
            goto event_105_5_end;
        }
        not_always_105_5 = loop_count + 2;
        ((Active*)get_instance(recordlabel_218_instances))->set_direction(0);
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(true);
    }
    event_105_5_end: ;
}
void Frames::event_func_822()
{
    // event 106_5
    {
        if (!(group_update_records_1)) goto event_106_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)*3)+1)) == (0))) goto event_106_5_end;
        ((Active*)get_instance(recordlabel_218_instances))->set_direction(8);
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(false);
    }
    event_106_5_end: ;
}
void Frames::event_func_823()
{
    // event 108_5
    {
        if (!(group_transition_1)) goto event_108_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_108_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_108_5_end;
        next_frame = 12 + 0;    
    
    }
    event_108_5_end: ;
}
void Frames::event_func_824()
{
    // event 109_5
    {
        if (!(group_transition_1)) goto event_109_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_109_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_109_5_end;
        next_frame = 6 + 0;    
    
    }
    event_109_5_end: ;
}
void Frames::event_func_825()
{
    // event 110_5
    {
        if (!(group_transition_1)) goto event_110_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_110_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_110_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (0))) goto event_110_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 16 + 0;    
    
    }
    event_110_5_end: ;
}
void Frames::event_func_826()
{
    // event 111_5
    {
        if (!(group_transition_1)) goto event_111_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_111_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_111_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (1))) goto event_111_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 20 + 0;    
    
    }
    event_111_5_end: ;
}
void Frames::event_func_827()
{
    // event 112_5
    {
        if (!(group_transition_1)) goto event_112_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_112_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_112_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (2))) goto event_112_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 24 + 0;    
    
    }
    event_112_5_end: ;
}
void Frames::event_func_828()
{
    // event 113_5
    {
        if (!(group_transition_1)) goto event_113_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_113_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_113_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (3))) goto event_113_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 29 + 0;    
    
    }
    event_113_5_end: ;
}
void Frames::event_func_829()
{
    // event 114_5
    {
        if (!(group_transition_1)) goto event_114_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_114_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_114_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (4))) goto event_114_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 35 + 0;    
    
    }
    event_114_5_end: ;
}
void Frames::event_func_830()
{
    // event 115_5
    {
        if (!(group_transition_1)) goto event_115_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_115_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_115_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (5))) goto event_115_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 39 + 0;    
    
    }
    event_115_5_end: ;
}
void Frames::event_func_831()
{
    // event 116_5
    {
        if (!(group_transition_1)) goto event_116_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_116_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_116_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (6))) goto event_116_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 44 + 0;    
    
    }
    event_116_5_end: ;
}
void Frames::event_func_832()
{
    // event 117_5
    {
        if (!(group_transition_1)) goto event_117_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_117_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_117_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (7))) goto event_117_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 50 + 0;    
    
    }
    event_117_5_end: ;
}
void Frames::event_func_833()
{
    // event 118_5
    {
        if (!(group_transition_1)) goto event_118_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_118_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_118_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (8))) goto event_118_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 56 + 0;    
    
    }
    event_118_5_end: ;
}
void Frames::event_func_834()
{
    // event 119_5
    {
        if (!(group_transition_1)) goto event_119_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_119_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_119_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (9))) goto event_119_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 59 + 0;    
    
    }
    event_119_5_end: ;
}
void Frames::event_func_835()
{
    // event 120_5
    {
        if (!(group_transition_1)) goto event_120_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_120_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_120_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (10))) goto event_120_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 65 + 0;    
    
    }
    event_120_5_end: ;
}
void Frames::event_func_836()
{
    // event 121_5
    {
        if (!(group_transition_1)) goto event_121_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_121_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_121_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (11))) goto event_121_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 67 + 0;    
    
    }
    event_121_5_end: ;
}
void Frames::event_func_837()
{
    // event 122_5
    {
        if (!(group_transition_1)) goto event_122_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_122_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_122_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (12))) goto event_122_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 69 + 0;    
    
    }
    event_122_5_end: ;
}
void Frames::event_func_838()
{
    // event 123_5
    {
        if (!(group_transition_1)) goto event_123_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_123_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_123_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (13))) goto event_123_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 71 + 0;    
    
    }
    event_123_5_end: ;
}
void Frames::event_func_839()
{
    // event 124_5
    {
        if (!(group_transition_1)) goto event_124_5_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_124_5_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_124_5_end;
        if (!((((Active*)get_instance(stagename_225_instances))->alterables->values.get(0)) == (14))) goto event_124_5_end;
        global_values->set(4, 1);
        global_values->set(0, 0);
        next_frame = 73 + 0;    
    
    }
    event_124_5_end: ;
}
void Frames::event_func_840()
{
    // event 125_5
    {
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_125_5_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_125_5_end;
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(0, ((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(stagename_225_instances))->force_frame(((Active*)get_instance(stagename_225_instances))->alterables->values.get(0));
    }
    event_125_5_end: ;
}
void Frames::event_func_841()
{
    // event 126_5
    {
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) > (10))) goto event_126_5_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18), 50));
    }
    event_126_5_end: ;
}
void Frames::event_func_842()
{
    // event 127_5
    {
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_127_5_end: ;
}
void Frames::handle_frame_6_events()
{
    test_collisions_5();
    if (next_frame != -1) return;
    event_func_735();
    event_func_736();
    event_func_737();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_683();
    event_func_683();
    event_func_683();
    event_func_683();
    event_func_738();
    event_func_739();
    event_func_740();
    event_func_741();
    event_func_742();
    event_func_743();
    group_fade_in_1_end: ;
    event_func_744();
    event_func_745();
    event_func_746();
    event_func_747();
    event_func_748();
    event_func_749();
    event_func_750();
    event_func_751();
    event_func_752();
    event_func_753();
    event_func_754();
    event_func_755();
    event_func_756();
    event_func_757();
    event_func_758();
    if (!group_demo_mode_1) goto group_demo_mode_1_end;
    event_func_759();
    event_func_760();
    event_func_761();
    event_func_762();
    event_func_763();
    event_func_764();
    event_func_765();
    group_demo_mode_1_end: ;
    event_func_766();
    event_func_767();
    event_func_768();
    if (!group_stage_selection_1) goto group_stage_selection_1_end;
    event_func_769();
    event_func_770();
    event_func_771();
    event_func_772();
    event_func_773();
    event_func_774();
    event_func_775();
    event_func_776();
    event_func_777();
    event_func_778();
    event_func_779();
    event_func_780();
    event_func_781();
    event_func_782();
    event_func_783();
    event_func_784();
    event_func_785();
    event_func_786();
    event_func_787();
    event_func_788();
    event_func_789();
    event_func_790();
    event_func_791();
    event_func_792();
    event_func_793();
    event_func_794();
    event_func_795();
    event_func_796();
    event_func_797();
    event_func_798();
    event_func_799();
    group_stage_selection_1_end: ;
    if (!group_confirm_selection_1) goto group_confirm_selection_1_end;
    event_func_800();
    event_func_801();
    event_func_802();
    event_func_803();
    event_func_804();
    event_func_805();
    event_func_806();
    group_confirm_selection_1_end: ;
    if (!group_start_1) goto group_start_1_end;
    event_func_807();
    event_func_808();
    event_func_809();
    event_func_810();
    event_func_811();
    event_func_812();
    event_func_813();
    event_func_814();
    event_func_815();
    group_start_1_end: ;
    if (!group_return_to_stage_selection_1) goto group_return_to_stage_selection_1_end;
    event_func_816();
    event_func_817();
    event_func_818();
    event_func_819();
    event_func_820();
    group_return_to_stage_selection_1_end: ;
    if (!group_update_records_1) goto group_update_records_1_end;
    event_func_821();
    event_func_822();
    group_update_records_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_648();
    event_func_823();
    event_func_824();
    event_func_825();
    event_func_826();
    event_func_827();
    event_func_828();
    event_func_829();
    event_func_830();
    event_func_831();
    event_func_832();
    event_func_833();
    event_func_834();
    event_func_835();
    event_func_836();
    event_func_837();
    event_func_838();
    event_func_839();
    group_transition_1_end: ;
    event_func_840();
    event_func_841();
    event_func_842();
    event_func_404();
    event_func_405();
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
    event_func_224();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_671();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
}
void Frames::handle_frame_6_pre_events()
{
}
void Frames::event_func_843()
{
    // event 1_5
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
    }
    event_1_5_end: ;
}
void Frames::event_func_844()
{
    // event 2_5
    {
        set_display_center(320+(106-global_values->get(19)*53), -1);
        ((TextBlitter*)get_instance(helpmessage_156_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(return_118_instances))->alterables->values.set(0, ((Active*)get_instance(return_118_instances))->get_x());
    }
    event_2_5_end: ;
}
void Frames::event_func_845()
{
    // event 3_5
    {
        {
            loop_game_reset_running = true;
            int times = int(1);
            loop_game_reset_index = 0;
            while (loop_game_reset_index < times) {
                loop_game_reset_5();
                if (!loop_game_reset_running) break;
                loop_game_reset_index++;
            }
        }
        // {}
        // {}
    }
    event_3_5_end: ;
}
void Frames::event_func_846()
{
    // event 5_5
    {
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->set_size(((SystemBox*)*it)->alterables->values.get(0)*4, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->get_x());
        }
        ((SystemBox*)get_instance(bg1layer1_159_instances))->alterables->values.set(3, 0.8);
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_x());
        }
        ((SystemBox*)get_instance(bg1layer2_160_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg1layer3_161_instances))->alterables->values.set(3, 0);
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(4, ((SystemBox*)*it)->get_y());
        }
        ((SystemBox*)get_instance(bg2layer3_165_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg2layer2_164_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg2layer1_163_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg2layer4_166_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg1layer4_162_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg3layer1_167_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg3layer2_168_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg3layer3_169_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg3layer4_170_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg4layer4_174_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg4layer3_173_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg4layer2_172_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg4layer1_171_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg5layer4_178_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg5layer3_177_instances))->alterables->values.set(3, -5);
        ((SystemBox*)get_instance(bg5layer2_176_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg5layer1_175_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg6layer4_182_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg6layer3_181_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg6layer2_180_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg6layer1_179_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bgalayer1_186_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bgalayer2_187_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bgalayer3_188_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg7layer3_185_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg7layer2_184_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg7layer1_183_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg8layer1_189_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg8layer2_190_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg8layer3_191_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg9layer1_192_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg9layer2_193_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg9layer3_194_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg10layer1_195_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(bg10layer2_196_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg10layer3_197_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg10layer4_198_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg11layer1_199_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(bg11layer2_200_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg12layer2_205_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg11layer3_201_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg11layer4_202_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg12layer4_209_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg14layer1_203_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(bg13layer1_207_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(bg12layer1_204_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(bg12layer3_206_instances))->alterables->values.set(3, 0.3);
    }
    event_5_5_end: ;
}
void Frames::event_func_847()
{
    // event 11_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(8, 1)) >= (18))) goto event_11_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_215_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_215_instances))->alterables->flags.enable(3);
    }
    event_11_5_end: ;
}
void Frames::event_func_848()
{
    // event 12_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(9, 1)) >= (18))) goto event_12_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_215_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_215_instances))->alterables->flags.enable(3);
    }
    event_12_5_end: ;
}
void Frames::event_func_849()
{
    // event 13_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(10, 1)) >= (18))) goto event_13_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_215_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_215_instances))->alterables->flags.enable(3);
    }
    event_13_5_end: ;
}
void Frames::event_func_850()
{
    // event 14_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(11, 1)) >= (18))) goto event_14_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_215_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_215_instances))->alterables->flags.enable(3);
    }
    event_14_5_end: ;
}
void Frames::event_func_851()
{
    // event 15_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(12, 1)) >= (18))) goto event_15_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_215_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_215_instances))->alterables->flags.enable(3);
    }
    event_15_5_end: ;
}
void Frames::event_func_852()
{
    // event 26_5
    {
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(21, ((Active*)get_instance(stagename_225_instances))->get_x());
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(22, ((Active*)get_instance(stagename_225_instances))->get_y());
        ((Active*)get_instance(start_216_instances))->set_x(frame_right()+80);
        ((Active*)get_instance(yes_122_instances))->set_x(frame_right()+80);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(23, ((Active*)get_instance(stagename_225_instances))->get_x());
        ((Active*)get_instance(stagename_225_instances))->alterables->values.set(24, ((Active*)get_instance(stagename_225_instances))->get_y());
    }
    event_26_5_end: ;
}
void Frames::event_func_853()
{
    // event 28_5
    {
        stageicon1_224_instances.clear_selection();
        spread_value(stageicon1_224_instances, 0, 0);
        spread_value(stageicon1_224_instances, 4, 0);
    }
    event_28_5_end: ;
}
void Frames::on_frame_6_start_events()
{
    event_func_843();
    event_func_844();
    event_func_845();
    event_func_727();
    event_func_846();
    event_func_847();
    event_func_848();
    event_func_849();
    event_func_850();
    event_func_851();
    event_func_852();
    event_func_853();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_6_init()
{
    index = 5;
    width = 644;
    height = 800;
    virtual_width = 644;
    virtual_height = 800;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_6_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&stageicon1_224_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&bg1layer1_159_instances, &bg1layer2_160_instances, &bg1layer3_161_instances, &bg1layer4_162_instances, &bg2layer1_163_instances, &bg2layer2_164_instances, &bg2layer3_165_instances, &bg2layer4_166_instances, &bg3layer1_167_instances, &bg3layer2_168_instances, &bg3layer3_169_instances, &bg3layer4_170_instances, &bg4layer1_171_instances, &bg4layer2_172_instances, &bg4layer3_173_instances, &bg4layer4_174_instances, &bg5layer1_175_instances, &bg5layer2_176_instances, &bg5layer3_177_instances, &bg5layer4_178_instances, &bg6layer1_179_instances, &bg6layer2_180_instances, &bg6layer3_181_instances, &bg6layer4_182_instances, &bg7layer1_183_instances, &bg7layer2_184_instances, &bg7layer3_185_instances, &bgalayer1_186_instances, &bgalayer2_187_instances, &bgalayer3_188_instances, &bg8layer1_189_instances, &bg8layer2_190_instances, &bg8layer3_191_instances, &bg9layer1_192_instances, &bg9layer2_193_instances, &bg9layer3_194_instances, &bg10layer1_195_instances, &bg10layer2_196_instances, &bg10layer3_197_instances, &bg10layer4_198_instances, &bg11layer1_199_instances, &bg11layer2_200_instances, &bg11layer3_201_instances, &bg11layer4_202_instances, &bg14layer1_203_instances, &bg12layer1_204_instances, &bg12layer2_205_instances, &bg12layer3_206_instances, &bg13layer1_207_instances, &bg13layer2_208_instances, &bg12layer4_209_instances, NULL};
    qualifier_0.set(51, &qualifier_0_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&yes_122_instances, &return_118_instances, &mahjong_215_instances, &stagename_225_instances, NULL};
    qualifier_1.set(4, &qualifier_1_instances[0]);
    add_background_object(create_lockedback_158(208, 56), 0);
    add_background_object(create_bg1layer1_159(208, 56), 0);
    add_background_object(create_bg1layer2_160(208, 56), 0);
    add_background_object(create_bg1layer3_161(208, 56), 0);
    add_background_object(create_bg1layer4_162(208, 56), 0);
    add_background_object(create_bg2layer1_163(208, 104), 0);
    add_background_object(create_bg2layer2_164(208, 104), 0);
    add_background_object(create_bg2layer3_165(208, 104), 0);
    add_background_object(create_bg2layer4_166(208, 104), 0);
    add_background_object(create_bg3layer1_167(208, 152), 0);
    add_background_object(create_bg3layer2_168(208, 152), 0);
    add_background_object(create_bg3layer3_169(208, 152), 0);
    add_background_object(create_bg3layer4_170(208, 152), 0);
    add_background_object(create_bg4layer1_171(208, 200), 0);
    add_background_object(create_bg4layer2_172(208, 200), 0);
    add_background_object(create_bg4layer3_173(208, 200), 0);
    add_background_object(create_bg4layer4_174(208, 200), 0);
    add_background_object(create_bg5layer1_175(208, 248), 0);
    add_background_object(create_bg5layer2_176(208, 248), 0);
    add_background_object(create_bg5layer3_177(208, 248), 0);
    add_background_object(create_bg5layer4_178(208, 248), 0);
    add_background_object(create_bg6layer1_179(208, 296), 0);
    add_background_object(create_bg6layer2_180(208, 296), 0);
    add_background_object(create_bg6layer3_181(208, 296), 0);
    add_background_object(create_bg6layer4_182(208, 296), 0);
    add_background_object(create_bg7layer1_183(208, 344), 0);
    add_background_object(create_bg7layer2_184(208, 344), 0);
    add_background_object(create_bg7layer3_185(208, 344), 0);
    add_background_object(create_bgalayer1_186(208, 728), 0);
    add_background_object(create_bgalayer2_187(208, 728), 0);
    add_background_object(create_bgalayer3_188(208, 728), 0);
    add_background_object(create_bg8layer1_189(208, 392), 0);
    add_background_object(create_bg8layer2_190(208, 392), 0);
    add_background_object(create_bg8layer3_191(208, 392), 0);
    add_background_object(create_bg9layer1_192(208, 440), 0);
    add_background_object(create_bg9layer2_193(208, 440), 0);
    add_background_object(create_bg9layer3_194(208, 440), 0);
    add_background_object(create_bg10layer1_195(208, 488), 0);
    add_background_object(create_bg10layer2_196(208, 488), 0);
    add_background_object(create_bg10layer3_197(208, 488), 0);
    add_background_object(create_bg10layer4_198(208, 488), 0);
    add_background_object(create_bg11layer1_199(208, 536), 0);
    add_background_object(create_bg11layer2_200(208, 536), 0);
    add_background_object(create_bg11layer3_201(208, 536), 0);
    add_background_object(create_bg11layer4_202(208, 536), 0);
    add_background_object(create_bg14layer1_203(208, 680), 0);
    add_background_object(create_bg12layer1_204(208, 584), 0);
    add_background_object(create_bg12layer2_205(208, 584), 0);
    add_background_object(create_bg12layer3_206(208, 584), 0);
    add_background_object(create_bg13layer1_207(208, 632), 0);
    add_background_object(create_bg13layer2_208(208, 632), 0);
    add_background_object(create_bg12layer4_209(208, 584), 0);
    add_background_object(create_quickbackdrop_210(208, 104), 1);
    add_background_object(create_quickbackdrop_210(416, 104), 1);
    add_background_object(create_quickbackdrop_210(0, 120), 1);
    add_background_object(create_quickbackdrop_210(0, 0), 1);
    add_background_object(create_quickbackdrop_210(208, 120), 1);
    add_background_object(create_quickbackdrop_210(416, 120), 1);
    add_background_object(create_quickbackdrop_210(440, 120), 1);
    add_background_object(create_quickbackdrop_210(480, 0), 1);
    add_background_object(create_quickbackdrop_210(416, -72), 1);
    add_background_object(create_quickbackdrop_210(208, -72), 1);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 1);
    add_background_object(create_checkerpattern_211(48, 0), 1);
    add_object(create_recordback_212(248, 152), 1);
    add_object(create_masterlevel_37(-24, 56), 1);
    add_object(create_playerinput_19(-176, 0), 1);
    add_object(create_masterinput_20(-152, 0), 1);
    add_object(create_inputsp1_21(-128, 0), 1);
    add_object(create_globalinputdata_22(-104, 0), 1);
    add_object(create_ringsparkle_147(-73, 167), 1);
    add_object(create_return_118(479, 183), 1);
    add_object(create_mahjong_215(455, 159), 1);
    add_object(create_yes_122(525, 160), 1);
    add_object(create_start_216(524, 135), 1);
    add_object(create_recordcolon2_217(328, 158), 1);
    add_object(create_recordcolon2_217(352, 158), 1);
    add_object(create_recordlabel_218(256, 158), 1);
    add_object(create_active11_219(280, 170), 1);
    add_object(create_guirings_130(-32, -80), 1);
    add_object(create_controllermusic_136(-32, -32), 1);
    add_object(create_playerothers_131(-24, 32), 1);
    add_object(create_guienergy_132(8, -56), 1);
    add_object(create_guilifebasemeter_133(72, -16), 1);
    add_object(create_stageicon1_224(128, 528), 1);
    add_object(create_stageicon1_224(128, 488), 1);
    add_object(create_stageicon1_224(128, 448), 1);
    add_object(create_stageicon1_224(128, 408), 1);
    add_object(create_stageicon1_224(128, 368), 1);
    add_object(create_stageicon1_224(128, 328), 1);
    add_object(create_stageicon1_224(128, 288), 1);
    add_object(create_stageicon1_224(128, 248), 1);
    add_object(create_stageicon1_224(128, 208), 1);
    add_object(create_stageicon1_224(128, 168), 1);
    add_object(create_stageicon1_224(128, 128), 1);
    add_object(create_stageicon1_224(128, 88), 1);
    add_object(create_stageicon1_224(128, 48), 1);
    add_object(create_stagename_225(344, 120), 1);
    add_object(create_guicrystal_128(38, -69), 1);
    add_object(create_crystalcursor_226(211, 269), 1);
    add_object(create_stageselect_227(324, 27), 1);
    add_object(create_timerecordmil_228(380, 169), 1);
    add_object(create_crystalrecord_229(352, 186), 1);
    add_object(create_timerecordsec_230(356, 169), 1);
    add_object(create_timerecordmin_231(332, 169), 1);
    add_object(create_sarassteampluginfreedomplanet_26(-64, -32), 1);
    add_object(create_mapdata_30(-144, 56), 1);
    add_object(create_savedata_28(-32, 0), 1);
    add_object(create_recorddata_34(-64, 0), 1);
    add_object(create_windowcontrol_27(-144, 24), 1);
    add_object(create_mapdata2_32(-144, 64), 1);
    add_background_object(create_quickbackdrop_210(624, 128), 2);
    add_background_object(create_backgroundsystembox2_232(0, 0), 2);
    add_background_object(create_backdrop_155(0, 200), 2);
    add_background_object(create_backdrop_155(176, 200), 2);
    add_background_object(create_backdrop_155(352, 200), 2);
    add_background_object(create_backdrop_155(528, 200), 2);
    add_object(create_fade_54(48, -376), 2);
    add_object(create_fadein_157(176, 0), 2);
    add_object(create_fadein_157(208, 0), 2);
    add_object(create_fadein_157(240, 0), 2);
    add_object(create_fadein_157(272, 0), 2);
    add_object(create_fadein_157(304, 0), 2);
    add_object(create_fadein_157(336, 0), 2);
    add_object(create_fadein_157(368, 0), 2);
    add_object(create_fadein_157(400, 0), 2);
    add_object(create_fadein_157(432, 0), 2);
    add_object(create_fadein_157(464, 0), 2);
    add_object(create_fadein_157(176, 32), 2);
    add_object(create_fadein_157(208, 32), 2);
    add_object(create_fadein_157(240, 32), 2);
    add_object(create_fadein_157(272, 32), 2);
    add_object(create_fadein_157(304, 32), 2);
    add_object(create_fadein_157(336, 32), 2);
    add_object(create_fadein_157(368, 32), 2);
    add_object(create_fadein_157(400, 32), 2);
    add_object(create_fadein_157(432, 32), 2);
    add_object(create_fadein_157(464, 32), 2);
    add_object(create_fadein_157(176, 64), 2);
    add_object(create_fadein_157(208, 64), 2);
    add_object(create_fadein_157(240, 64), 2);
    add_object(create_fadein_157(272, 64), 2);
    add_object(create_fadein_157(304, 64), 2);
    add_object(create_fadein_157(336, 64), 2);
    add_object(create_fadein_157(368, 64), 2);
    add_object(create_fadein_157(400, 64), 2);
    add_object(create_fadein_157(432, 64), 2);
    add_object(create_fadein_157(464, 64), 2);
    add_object(create_fadein_157(176, 96), 2);
    add_object(create_fadein_157(208, 96), 2);
    add_object(create_fadein_157(240, 96), 2);
    add_object(create_fadein_157(272, 96), 2);
    add_object(create_fadein_157(304, 96), 2);
    add_object(create_fadein_157(336, 96), 2);
    add_object(create_fadein_157(368, 96), 2);
    add_object(create_fadein_157(400, 96), 2);
    add_object(create_fadein_157(432, 96), 2);
    add_object(create_fadein_157(464, 96), 2);
    add_object(create_fadein_157(176, 128), 2);
    add_object(create_fadein_157(208, 128), 2);
    add_object(create_fadein_157(240, 128), 2);
    add_object(create_fadein_157(272, 128), 2);
    add_object(create_fadein_157(304, 128), 2);
    add_object(create_fadein_157(336, 128), 2);
    add_object(create_fadein_157(368, 128), 2);
    add_object(create_fadein_157(400, 128), 2);
    add_object(create_fadein_157(432, 128), 2);
    add_object(create_fadein_157(464, 128), 2);
    add_object(create_fadein_157(176, 160), 2);
    add_object(create_fadein_157(208, 160), 2);
    add_object(create_fadein_157(240, 160), 2);
    add_object(create_fadein_157(272, 160), 2);
    add_object(create_fadein_157(304, 160), 2);
    add_object(create_fadein_157(336, 160), 2);
    add_object(create_fadein_157(368, 160), 2);
    add_object(create_fadein_157(400, 160), 2);
    add_object(create_fadein_157(432, 160), 2);
    add_object(create_fadein_157(464, 160), 2);
    add_object(create_fadein_157(176, 192), 2);
    add_object(create_fadein_157(208, 192), 2);
    add_object(create_fadein_157(240, 192), 2);
    add_object(create_fadein_157(272, 192), 2);
    add_object(create_fadein_157(304, 192), 2);
    add_object(create_fadein_157(336, 192), 2);
    add_object(create_fadein_157(368, 192), 2);
    add_object(create_fadein_157(400, 192), 2);
    add_object(create_fadein_157(432, 192), 2);
    add_object(create_fadein_157(464, 192), 2);
    add_object(create_fadein_157(176, 224), 2);
    add_object(create_fadein_157(208, 224), 2);
    add_object(create_fadein_157(240, 224), 2);
    add_object(create_fadein_157(272, 224), 2);
    add_object(create_fadein_157(304, 224), 2);
    add_object(create_fadein_157(336, 224), 2);
    add_object(create_fadein_157(368, 224), 2);
    add_object(create_fadein_157(400, 224), 2);
    add_object(create_fadein_157(432, 224), 2);
    add_object(create_fadein_157(464, 224), 2);
    add_object(create_fadein_157(144, 0), 2);
    add_object(create_fadein_157(144, 32), 2);
    add_object(create_fadein_157(144, 64), 2);
    add_object(create_fadein_157(144, 96), 2);
    add_object(create_fadein_157(144, 128), 2);
    add_object(create_fadein_157(144, 160), 2);
    add_object(create_fadein_157(144, 192), 2);
    add_object(create_fadein_157(144, 224), 2);
    add_object(create_fadein_157(496, 0), 2);
    add_object(create_fadein_157(496, 32), 2);
    add_object(create_fadein_157(496, 64), 2);
    add_object(create_fadein_157(496, 96), 2);
    add_object(create_fadein_157(496, 128), 2);
    add_object(create_fadein_157(496, 160), 2);
    add_object(create_fadein_157(496, 192), 2);
    add_object(create_fadein_157(496, 224), 2);
    add_object(create_fadein_157(112, 0), 2);
    add_object(create_fadein_157(112, 32), 2);
    add_object(create_fadein_157(112, 64), 2);
    add_object(create_fadein_157(112, 96), 2);
    add_object(create_fadein_157(112, 128), 2);
    add_object(create_fadein_157(112, 160), 2);
    add_object(create_fadein_157(112, 192), 2);
    add_object(create_fadein_157(112, 224), 2);
    add_object(create_helpmessage_233(112, 216), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_game_reset_running = false;
    loop_game_reset_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_transition_1 = false;
    not_always_102_0 = loop_count;
    group_return_to_stage_selection_1 = false;
    not_always_121_0 = loop_count;
    group_confirm_selection_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_66_0 = loop_count;
    not_always_22_5 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_mac_controls_1 = false;
    group_fade_in_1 = true;
    group_sound_events_milla_1 = false;
    not_always_103_0 = loop_count;
    group_demo_mode_1 = false;
    not_always_96_0 = loop_count;
    not_always_53_5 = loop_count;
    not_always_97_0 = loop_count;
    group_sound_events_torque_1 = false;
    group_update_records_1 = false;
    once_condition_138_0 = false;
    not_always_99_0 = loop_count;
    group_start_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_debug_mode_1 = false;
    not_always_168_0 = loop_count;
    not_always_105_5 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_66_5 = loop_count;
    not_always_64_0 = loop_count;
    not_always_150_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_84_5 = loop_count;
    not_always_130_0 = loop_count;
    not_always_65_5 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_100_5 = loop_count;
    group_sound_events_lilac_1 = false;
    group_stage_selection_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_140_0 = loop_count;
}
void Frames::test_collisions_6()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_854()
{
    // event 4_6
    {
        ((SystemBox*)get_instance(checkerpattern_140_instances))->set_global_position(((SystemBox*)get_instance(checkerpattern_140_instances))->get_x(), 0-((SystemBox*)get_instance(checkerpattern_140_instances))->alterables->values.get(0));
        ((SystemBox*)get_instance(checkerpattern_140_instances))->alterables->values.set(0, (((SystemBox*)get_instance(checkerpattern_140_instances))->alterables->values.get(0)+0.5)%MathHelper()%64);
    }
    event_4_6_end: ;
}
void Frames::event_func_855()
{
    // event 15_6
    {
        if (!(group_select_1)) goto event_15_6_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_15_6_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_15_6_end: ;
}
void Frames::event_func_856()
{
    // event 16_6
    {
        if (!(group_select_1)) goto event_16_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_16_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
    }
    event_16_6_end: ;
}
void Frames::event_func_857()
{
    // event 17_6
    {
        if (!(group_select_1)) goto event_17_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_17_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (4))) goto event_17_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_17_6_end: ;
}
void Frames::event_func_858()
{
    // event 18_6
    {
        if (!(group_select_1)) goto event_18_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_18_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_18_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(0, 1);
    }
    event_18_6_end: ;
}
void Frames::event_func_859()
{
    // event 19_6
    {
        if (!(group_select_1)) goto event_19_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_19_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) > (0))) goto event_19_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_19_6_end: ;
}
void Frames::event_func_860()
{
    // event 20_6
    {
        if (!(group_select_1)) goto event_20_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_20_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_20_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(0, 1);
    }
    event_20_6_end: ;
}
void Frames::event_func_861()
{
    // event 22_6
    {
        if (!(group_select_1)) goto event_22_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_22_6_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) < (2))) goto event_22_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_22_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_22_6_end: ;
}
void Frames::event_func_862()
{
    // event 23_6
    {
        if (!(group_select_1)) goto event_23_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_23_6_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) < (2))) goto event_23_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_23_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_23_6_end: ;
}
void Frames::event_func_863()
{
    // event 25_6
    {
        if (!(group_select_1)) goto event_25_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) > (30))) goto event_25_6_end;
        ((Active*)get_instance(character2_236_instances))->set_direction(8);
        ((Active*)get_instance(character1_235_instances))->set_direction(8);
        ((Active*)get_instance(character3_237_instances))->set_direction(8);
    }
    event_25_6_end: ;
}
void Frames::event_func_864()
{
    // event 26_6
    {
        if (!(group_select_1)) goto event_26_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) < (10))) goto event_26_6_end;
        ((Active*)get_instance(character1_235_instances))->set_direction(0);
        ((Active*)get_instance(character2_236_instances))->set_direction(0);
        ((Active*)get_instance(character3_237_instances))->set_direction(0);
    }
    event_26_6_end: ;
}
void Frames::event_func_865()
{
    // event 27_6
    {
        if (!(group_select_1)) goto event_27_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_27_6_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_27_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(charname1_150_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
    }
    event_27_6_end: ;
}
void Frames::event_func_866()
{
    // event 28_6
    {
        if (!(group_select_1)) goto event_28_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_28_6_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_28_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(charname2_239_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
    }
    event_28_6_end: ;
}
void Frames::event_func_867()
{
    // event 29_6
    {
        if (!(group_select_1)) goto event_29_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_29_6_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_29_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
        ((Active*)get_instance(charname3_240_instances))->alterables->values.set(25, 4);
    }
    event_29_6_end: ;
}
void Frames::event_func_868()
{
    // event 30_6
    {
        if (!(group_select_1)) goto event_30_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_30_6_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_30_6_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(return_118_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(18, 7);
    }
    event_30_6_end: ;
}
void Frames::event_func_869()
{
    // event 32_6
    {
        if (!(group_select_1)) goto event_32_6_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_32_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_32_6_end;
        if (((Active*)get_instance(character2_236_instances))->flags & VISIBLE) goto event_32_6_end;
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
    }
    event_32_6_end: ;
}
void Frames::event_func_870()
{
    // event 33_6
    {
        if (!(group_select_1)) goto event_33_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_33_6_end;
        global_values->set(1, 0);
    }
    event_33_6_end: ;
}
void Frames::event_func_871()
{
    // event 34_6
    {
        if (!(group_select_1)) goto event_34_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_34_6_end;
        global_values->set(1, 1);
    }
    event_34_6_end: ;
}
void Frames::event_func_872()
{
    // event 35_6
    {
        if (!(group_select_1)) goto event_35_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_35_6_end;
        global_values->set(1, 2);
    }
    event_35_6_end: ;
}
void Frames::event_func_873()
{
    // event 36_6
    {
        if (!(group_select_1)) goto event_36_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_36_6_end;
        global_values->set(1, 4);
    }
    event_36_6_end: ;
}
void Frames::event_func_874()
{
    // event 37_6
    {
        if (!(group_select_1)) goto event_37_6_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_37_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (4))) goto event_37_6_end;
            group_select_1 = false;
    
        if (!group_character_selected_1) {
            group_character_selected_1 = true;
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
    }
    event_37_6_end: ;
}
void Frames::event_func_875()
{
    // event 38_6
    bool or_result_38_6 = false;
    bool or_temp_result_38_6_0 = false;
    {
        if (!(group_select_1)) goto or_event_38_6_0_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto or_event_38_6_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_38_6_0_end;
        or_result_38_6 = true;
        or_temp_result_38_6_0 = true;
    }
    or_event_38_6_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    charname1_150_instances.clear_saved_selection();
    if (or_temp_result_38_6_0) {
        crystalcursor_76_instances.save_selection();
        charname1_150_instances.save_selection();
    }
    // event 38_6
    bool or_temp_result_38_6_1 = false;
    {
        if (!(group_select_1)) goto or_event_38_6_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_38_6_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_38_6_1_end;
        or_result_38_6 = true;
        or_temp_result_38_6_1 = true;
        or_event_38_6_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_38_6_1) {
            crystalcursor_76_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_38_6) goto or_final_or_event_38_6_1_end;
        crystalcursor_76_instances.empty_selection();
        charname1_150_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_38_6_0 || or_temp_result_38_6_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_38_6_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_38_6_0) {
            charname1_150_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_select_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.stop_channel(32-1);
        fade_54_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_54(0, 0), 3);
            fade_54_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 3);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    or_final_or_event_38_6_1_end: ;
}
void Frames::event_func_876()
{
    // event 39_6
    {
        if (!(group_select_1)) goto event_39_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_39_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) != (4))) goto event_39_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_39_6_end: ;
}
void Frames::event_func_877()
{
    // event 40_6
    {
        if (!(group_character_selected_1)) goto event_40_6_end;
        if (!((global_values->get(1)) == (0))) goto event_40_6_end;
        if (not_always_40_6 > loop_count) {
            not_always_40_6 = loop_count + 2;
            goto event_40_6_end;
        }
        not_always_40_6 = loop_count + 2;
        media.play_id(SOUND_LILAC_YES_220, -1, 1);
    }
    event_40_6_end: ;
}
void Frames::event_func_878()
{
    // event 41_6
    {
        if (!(group_character_selected_1)) goto event_41_6_end;
        if (!((global_values->get(1)) == (2))) goto event_41_6_end;
        if (not_always_41_6 > loop_count) {
            not_always_41_6 = loop_count + 2;
            goto event_41_6_end;
        }
        not_always_41_6 = loop_count + 2;
        media.play_id(SOUND_CAROL_SWEET_2_221, -1, 1);
    }
    event_41_6_end: ;
}
void Frames::event_func_879()
{
    // event 42_6
    {
        if (!(group_character_selected_1)) goto event_42_6_end;
        if (!((global_values->get(1)) == (4))) goto event_42_6_end;
        if (not_always_42_6 > loop_count) {
            not_always_42_6 = loop_count + 2;
            goto event_42_6_end;
        }
        not_always_42_6 = loop_count + 2;
        media.play_id(SOUND_MILLA_YAY_186, -1, 1);
    }
    event_42_6_end: ;
}
void Frames::event_func_880()
{
    // event 43_6
    {
        if (!(group_character_selected_1)) goto event_43_6_end;
        qualifier_5.clear_selection();
        for (QualifierIterator it(qualifier_5); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)))) { it.deselect(); continue; }
        }
        if (!qualifier_5.has_selection()) goto event_43_6_end;
        for (QualifierIterator it(qualifier_5); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_43_6_end: ;
}
void Frames::event_func_881()
{
    // event 46_6
    {
        if (!(group_character_selected_1)) goto event_46_6_end;
        if (!((((Active*)get_instance(charname1_150_instances))->alterables->values.get(0)) >= (20))) goto event_46_6_end;
        if (!((global_values->get(0)) > (0))) goto event_46_6_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
    }
    event_46_6_end: ;
}
void Frames::event_func_882()
{
    // event 49_6
    {
        if (!(group_transition_1)) goto event_49_6_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_49_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_49_6_end;
        next_frame = 3 + 0;    
    
    }
    event_49_6_end: ;
}
void Frames::event_func_883()
{
    // event 50_6
    {
        if (!(group_transition_1)) goto event_50_6_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_50_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (4))) goto event_50_6_end;
        if (!((global_values->get(0)) <= (0))) goto event_50_6_end;
        next_frame = 5 + 0;    
    
    }
    event_50_6_end: ;
}
void Frames::event_func_884()
{
    // event 51_6
    {
        if (!(group_transition_1)) goto event_51_6_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_51_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (4))) goto event_51_6_end;
        if (!((global_values->get(0)) == (1))) goto event_51_6_end;
        if (!((global_values->get(1)) != (4))) goto event_51_6_end;
        next_frame = 20 + 0;    
    
        global_values->set(4, 0);
    }
    event_51_6_end: ;
}
void Frames::event_func_885()
{
    // event 52_6
    {
        if (!(group_transition_1)) goto event_52_6_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_52_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (4))) goto event_52_6_end;
        if (!((global_values->get(0)) > (0))) goto event_52_6_end;
        if (!((global_values->get(1)) == (4))) goto event_52_6_end;
        next_frame = 16 + 0;    
    
        global_values->set(4, 0);
    }
    event_52_6_end: ;
}
void Frames::event_func_886()
{
    // event 53_6
    {
        if (!(group_transition_1)) goto event_53_6_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_53_6_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (4))) goto event_53_6_end;
        if (!((global_values->get(0)) > (1))) goto event_53_6_end;
        if (!((global_values->get(1)) != (4))) goto event_53_6_end;
        next_frame = 82 + 0;    
    
        global_values->set(4, 2);
    }
    event_53_6_end: ;
}
void Frames::handle_frame_7_events()
{
    test_collisions_6();
    if (next_frame != -1) return;
    event_func_854();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_683();
    event_func_683();
    event_func_683();
    event_func_683();
    event_func_684();
    event_func_685();
    group_fade_in_1_end: ;
    if (!group_select_1) goto group_select_1_end;
    event_func_686();
    event_func_855();
    event_func_856();
    event_func_857();
    event_func_858();
    event_func_859();
    event_func_860();
    event_func_693();
    event_func_861();
    event_func_862();
    event_func_697();
    event_func_863();
    event_func_864();
    event_func_865();
    event_func_866();
    event_func_867();
    event_func_868();
    event_func_702();
    event_func_869();
    event_func_870();
    event_func_871();
    event_func_872();
    event_func_873();
    event_func_874();
    event_func_875();
    event_func_876();
    group_select_1_end: ;
    if (!group_character_selected_1) goto group_character_selected_1_end;
    event_func_877();
    event_func_878();
    event_func_879();
    event_func_880();
    event_func_721();
    event_func_722();
    event_func_881();
    event_func_723();
    group_character_selected_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_648();
    event_func_882();
    event_func_883();
    event_func_884();
    event_func_885();
    event_func_886();
    group_transition_1_end: ;
    event_func_404();
    event_func_405();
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
    event_func_224();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_225();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
}
void Frames::handle_frame_7_pre_events()
{
}
void Frames::event_func_887()
{
    // event 1_6
    {
        set_display_center(320, -1);
        ((ArrayObject*)get_instance(savedata_28_instances))->load(str_save_36+number_to_string(global_values->get(10))+str_dat_37);
        ((TextBlitter*)get_instance(helpmessage_156_instances))->load(str_data_font_bmp_7);
    }
    event_1_6_end: ;
}
void Frames::event_func_888()
{
    // event 2_6
    {
        if (!(!media.is_channel_playing(32-1))) goto event_2_6_end;
        if (!((global_values->get(0)) > (0))) goto event_2_6_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_results_ogg_39, 32-1, 0);
    }
    event_2_6_end: ;
}
void Frames::event_func_889()
{
    // event 3_6
    {
        if (!(!media.is_channel_playing(32-1))) goto event_3_6_end;
        if (!((global_values->get(0)) <= (0))) goto event_3_6_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_menu1_ogg_38, 32-1, 0);
    }
    event_3_6_end: ;
}
void Frames::event_func_890()
{
    // event 11_6
    {
        characterslot_141_instances.clear_selection();
        spread_value(characterslot_141_instances, 0, 0);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, global_values->get(1));
    }
    event_11_6_end: ;
}
void Frames::event_func_891()
{
    // event 12_6
    {
        // group: Unlockable characters
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) < (2))) goto event_12_6_end;
        ((Active*)get_instance(character3_237_instances))->set_visible(false);
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20);
        }
        ((Active*)get_instance(character1_235_instances))->set_y(((Active*)get_instance(character1_235_instances))->get_y()+20);
        ((Active*)get_instance(character2_236_instances))->set_y(((Active*)get_instance(character2_236_instances))->get_y()+20);
        ((Active*)get_instance(charname1_150_instances))->set_y(((Active*)get_instance(charname1_150_instances))->get_y()+20);
        ((Active*)get_instance(charname2_239_instances))->set_y(((Active*)get_instance(charname2_239_instances))->get_y()+20);
        ((Active*)get_instance(charname3_240_instances))->set_visible(false);
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+24);
        }
        ((Active*)get_instance(character1_235_instances))->set_x(((Active*)get_instance(character1_235_instances))->get_x()+24);
        ((Active*)get_instance(character2_236_instances))->set_x(((Active*)get_instance(character2_236_instances))->get_x()+24);
        ((Active*)get_instance(charname1_150_instances))->set_x(((Active*)get_instance(charname1_150_instances))->get_x()+24);
        ((Active*)get_instance(charname2_239_instances))->set_x(((Active*)get_instance(charname2_239_instances))->get_x()+24);
    }
    event_12_6_end: ;
}
void Frames::event_func_892()
{
    // event 13_6
    {
        // group: Unlockable characters
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) < (2))) goto event_13_6_end;
        characterslot_141_instances.clear_selection();
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!characterslot_141_instances.has_selection()) goto event_13_6_end;
        for (ObjectIterator it(characterslot_141_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_13_6_end: ;
}
void Frames::on_frame_7_start_events()
{
    event_func_887();
    event_func_888();
    event_func_889();
    event_func_890();
    event_func_891();
    event_func_892();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_7_init()
{
    index = 6;
    width = 644;
    height = 244;
    virtual_width = 644;
    virtual_height = 244;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_7_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_1_instances[] = {&return_118_instances, &charname1_150_instances, &charname2_239_instances, &charname3_240_instances, NULL};
    qualifier_1.set(4, &qualifier_1_instances[0]);
    static ObjectList* qualifier_5_instances[] = {&character1_235_instances, &character2_236_instances, &character3_237_instances, NULL};
    qualifier_5.set(3, &qualifier_5_instances[0]);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 1);
    add_background_object(create_checkerpattern_140(240, 0), 1);
    add_object(create_characterslot_234(319, 128), 1);
    add_object(create_characterslot_234(255, 84), 1);
    add_object(create_characterslot_234(95, -128), 1);
    add_object(create_characterslot_234(191, 40), 1);
    add_object(create_playerinput_19(-176, 0), 1);
    add_object(create_masterinput_20(-152, 0), 1);
    add_object(create_inputsp1_21(-128, 0), 1);
    add_object(create_globalinputdata_22(-104, 0), 1);
    add_object(create_ringsparkle_147(-73, 167), 1);
    add_object(create_crystalcursor_148(387, 189), 1);
    add_object(create_return_118(439, 191), 1);
    add_object(create_character1_235(199, 48), 1);
    add_object(create_character2_236(263, 92), 1);
    add_object(create_character3_237(327, 136), 1);
    add_object(create_charname1_238(216, 87), 1);
    add_object(create_charname2_239(281, 131), 1);
    add_object(create_charname3_240(345, 175), 1);
    add_object(create_mapdata_30(-144, 56), 1);
    add_object(create_savedata_28(-144, 152), 1);
    add_object(create_windowcontrol_27(-144, 24), 1);
    add_object(create_mapdata2_32(-144, 64), 1);
    add_object(create_recorddata_241(-144, 120), 1);
    add_background_object(create_backgroundsystembox_154(0, 0), 2);
    add_background_object(create_backdrop_155(0, 200), 2);
    add_background_object(create_backdrop_155(176, 200), 2);
    add_background_object(create_backdrop_155(352, 200), 2);
    add_background_object(create_backdrop_155(528, 200), 2);
    add_object(create_helpmessage_233(112, 216), 2);
    add_object(create_characterselect_242(308, 27), 2);
    add_object(create_fade_54(48, -376), 2);
    add_object(create_fadein_157(176, 0), 2);
    add_object(create_fadein_157(208, 0), 2);
    add_object(create_fadein_157(240, 0), 2);
    add_object(create_fadein_157(272, 0), 2);
    add_object(create_fadein_157(304, 0), 2);
    add_object(create_fadein_157(336, 0), 2);
    add_object(create_fadein_157(368, 0), 2);
    add_object(create_fadein_157(400, 0), 2);
    add_object(create_fadein_157(432, 0), 2);
    add_object(create_fadein_157(464, 0), 2);
    add_object(create_fadein_157(176, 32), 2);
    add_object(create_fadein_157(208, 32), 2);
    add_object(create_fadein_157(240, 32), 2);
    add_object(create_fadein_157(272, 32), 2);
    add_object(create_fadein_157(304, 32), 2);
    add_object(create_fadein_157(336, 32), 2);
    add_object(create_fadein_157(368, 32), 2);
    add_object(create_fadein_157(400, 32), 2);
    add_object(create_fadein_157(432, 32), 2);
    add_object(create_fadein_157(464, 32), 2);
    add_object(create_fadein_157(176, 64), 2);
    add_object(create_fadein_157(208, 64), 2);
    add_object(create_fadein_157(240, 64), 2);
    add_object(create_fadein_157(272, 64), 2);
    add_object(create_fadein_157(304, 64), 2);
    add_object(create_fadein_157(336, 64), 2);
    add_object(create_fadein_157(368, 64), 2);
    add_object(create_fadein_157(400, 64), 2);
    add_object(create_fadein_157(432, 64), 2);
    add_object(create_fadein_157(464, 64), 2);
    add_object(create_fadein_157(176, 96), 2);
    add_object(create_fadein_157(208, 96), 2);
    add_object(create_fadein_157(240, 96), 2);
    add_object(create_fadein_157(272, 96), 2);
    add_object(create_fadein_157(304, 96), 2);
    add_object(create_fadein_157(336, 96), 2);
    add_object(create_fadein_157(368, 96), 2);
    add_object(create_fadein_157(400, 96), 2);
    add_object(create_fadein_157(432, 96), 2);
    add_object(create_fadein_157(464, 96), 2);
    add_object(create_fadein_157(176, 128), 2);
    add_object(create_fadein_157(208, 128), 2);
    add_object(create_fadein_157(240, 128), 2);
    add_object(create_fadein_157(272, 128), 2);
    add_object(create_fadein_157(304, 128), 2);
    add_object(create_fadein_157(336, 128), 2);
    add_object(create_fadein_157(368, 128), 2);
    add_object(create_fadein_157(400, 128), 2);
    add_object(create_fadein_157(432, 128), 2);
    add_object(create_fadein_157(464, 128), 2);
    add_object(create_fadein_157(176, 160), 2);
    add_object(create_fadein_157(208, 160), 2);
    add_object(create_fadein_157(240, 160), 2);
    add_object(create_fadein_157(272, 160), 2);
    add_object(create_fadein_157(304, 160), 2);
    add_object(create_fadein_157(336, 160), 2);
    add_object(create_fadein_157(368, 160), 2);
    add_object(create_fadein_157(400, 160), 2);
    add_object(create_fadein_157(432, 160), 2);
    add_object(create_fadein_157(464, 160), 2);
    add_object(create_fadein_157(176, 192), 2);
    add_object(create_fadein_157(208, 192), 2);
    add_object(create_fadein_157(240, 192), 2);
    add_object(create_fadein_157(272, 192), 2);
    add_object(create_fadein_157(304, 192), 2);
    add_object(create_fadein_157(336, 192), 2);
    add_object(create_fadein_157(368, 192), 2);
    add_object(create_fadein_157(400, 192), 2);
    add_object(create_fadein_157(432, 192), 2);
    add_object(create_fadein_157(464, 192), 2);
    add_object(create_fadein_157(176, 224), 2);
    add_object(create_fadein_157(208, 224), 2);
    add_object(create_fadein_157(240, 224), 2);
    add_object(create_fadein_157(272, 224), 2);
    add_object(create_fadein_157(304, 224), 2);
    add_object(create_fadein_157(336, 224), 2);
    add_object(create_fadein_157(368, 224), 2);
    add_object(create_fadein_157(400, 224), 2);
    add_object(create_fadein_157(432, 224), 2);
    add_object(create_fadein_157(464, 224), 2);
    add_object(create_fadein_157(144, 0), 2);
    add_object(create_fadein_157(144, 32), 2);
    add_object(create_fadein_157(144, 64), 2);
    add_object(create_fadein_157(144, 96), 2);
    add_object(create_fadein_157(144, 128), 2);
    add_object(create_fadein_157(144, 160), 2);
    add_object(create_fadein_157(144, 192), 2);
    add_object(create_fadein_157(144, 224), 2);
    add_object(create_fadein_157(496, 0), 2);
    add_object(create_fadein_157(496, 32), 2);
    add_object(create_fadein_157(496, 64), 2);
    add_object(create_fadein_157(496, 96), 2);
    add_object(create_fadein_157(496, 128), 2);
    add_object(create_fadein_157(496, 160), 2);
    add_object(create_fadein_157(496, 192), 2);
    add_object(create_fadein_157(496, 224), 2);
    add_object(create_fadein_157(112, 0), 2);
    add_object(create_fadein_157(112, 32), 2);
    add_object(create_fadein_157(112, 64), 2);
    add_object(create_fadein_157(112, 96), 2);
    add_object(create_fadein_157(112, 128), 2);
    add_object(create_fadein_157(112, 160), 2);
    add_object(create_fadein_157(112, 192), 2);
    add_object(create_fadein_157(112, 224), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_character_selected_1 = false;
    not_always_100_0 = loop_count;
    group_transition_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_121_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_mac_controls_1 = false;
    group_fade_in_1 = true;
    group_sound_events_milla_1 = false;
    not_always_103_0 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_53_4 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_41_6 = loop_count;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_debug_mode_1 = false;
    once_condition_138_0 = false;
    not_always_66_0 = loop_count;
    not_always_40_6 = loop_count;
    not_always_97_0 = loop_count;
    not_always_150_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_42_6 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    group_select_1 = false;
    not_always_65_0 = loop_count;
    not_always_102_0 = loop_count;
    not_always_168_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_9_4 = loop_count;
    not_always_140_0 = loop_count;
}
void Frames::event_func_893()
{
    // event 2_7
    {
        // group: Check for achievements
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_check_index)) == (1))) goto event_2_7_end;
        global_values->set(0, -4);
        next_frame = 9 + 0;    
    
    }
    event_2_7_end: ;
}
void Frames::loop_check_7()
{
    event_func_893();
}
void Frames::event_func_894()
{
    // event 189_7
    {
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(7, 3);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(4, 0);
        media.resume_samples();
        media.stop_samples();
        set_lives(get_max(global_values->get(28)-1, 1));
        global_values->set(23, 1);
    }
    event_189_7_end: ;
}
void Frames::loop_restart_7()
{
    event_func_86();
    event_func_894();
}
void Frames::test_collisions_7()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_895()
{
    // event 4_7
    {
        if (!(frame_time >= 0.1)) goto event_4_7_end;
        if (!((global_values->get(0)) <= (0))) goto event_4_7_end;
        if (not_always_4_7 > loop_count) {
            not_always_4_7 = loop_count + 2;
            goto event_4_7_end;
        }
        not_always_4_7 = loop_count + 2;
        next_frame = 5 + 0;    
    
        media.stop_channel(32-1);
    }
    event_4_7_end: ;
}
void Frames::event_func_896()
{
    // event 5_7
    {
        if (!(frame_time >= 0.1)) goto event_5_7_end;
        if (!((global_values->get(0)) > (0))) goto event_5_7_end;
        if (not_always_5_7 > loop_count) {
            not_always_5_7 = loop_count + 2;
            goto event_5_7_end;
        }
        not_always_5_7 = loop_count + 2;
        next_frame = 3 + 0;    
    
        media.stop_channel(32-1);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(10, 0);
        ((ArrayObject*)get_instance(functionmusic_243_instances))->clear();
        ((ArrayObject*)get_instance(queuemusic_244_instances))->clear();
    }
    event_5_7_end: ;
}
void Frames::event_func_897()
{
    // event 191_7
    {
        // group: Screen size
        if (!(is_key_pressed_once(SDLK_F5))) goto event_191_7_end;
        manager.set_scale_type(2);
        manager.set_window_scale(1.0);
        manager.set_window(false);
        global_values->set(24, 1);
    }
    event_191_7_end: ;
}
