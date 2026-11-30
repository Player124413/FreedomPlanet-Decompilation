#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9064()
{
    // event 1645_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1645_36_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1645_36_end;
        FrameObject * single_instance_1645_36_0; single_instance_1645_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1645_36_0 == NULL)
                    single_instance_1645_36_0 = new_obj;
            }
        }
        if (single_instance_1645_36_0 == NULL) {
            single_instance_1645_36_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1645_36_0->destroy();
        }
    }
    event_1645_36_end: ;
}
void Frames::event_func_9065()
{
    // event 1646_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1646_36_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1646_36_end;
        FrameObject * single_instance_1646_36_0; single_instance_1646_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1646_36_0 == NULL)
                    single_instance_1646_36_0 = new_obj;
            }
        }
        if (single_instance_1646_36_0 == NULL) {
            single_instance_1646_36_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1646_36_0->destroy();
        }
    }
    event_1646_36_end: ;
}
void Frames::event_func_9066()
{
    // event 1647_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1647_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1647_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1647_36_end: ;
}
void Frames::event_func_9067()
{
    // event 1648_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1648_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1648_36_end;
        if (not_always_1648_36 > loop_count) {
            not_always_1648_36 = loop_count + 2;
            goto event_1648_36_end;
        }
        not_always_1648_36 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1648_36_end: ;
}
void Frames::event_func_9068()
{
    // event 1649_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1649_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1649_36_end;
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
                loop_voice_36();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1649_36_end: ;
}
void Frames::event_func_9069()
{
    // event 1650_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1650_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1650_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1650_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1650_36_end: ;
}
void Frames::event_func_9070()
{
    // event 1651_36
    bool or_result_1651_36 = false;
    bool or_temp_result_1651_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1651_36_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1651_36_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1651_36_0_end;
        if (not_always_1651_36 > loop_count) {
            not_always_1651_36 = loop_count + 2;
            goto or_event_1651_36_0_end;
        }
        not_always_1651_36 = loop_count + 2;
        or_result_1651_36 = true;
        or_temp_result_1651_36_0 = true;
    }
    or_event_1651_36_0_end: ;
    // event 1651_36
    bool or_temp_result_1651_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1651_36_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1651_36_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1651_36_1_end;
        if (not_always_1651_36 > loop_count) {
            not_always_1651_36 = loop_count + 2;
            goto or_event_1651_36_1_end;
        }
        not_always_1651_36 = loop_count + 2;
        or_result_1651_36 = true;
        or_temp_result_1651_36_1 = true;
        or_event_1651_36_1_end: ;
        if (!or_result_1651_36) goto or_final_or_event_1651_36_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1651_36_1_end: ;
}
void Frames::event_func_9071()
{
    // event 1652_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1652_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1652_36_end;
        if (not_always_1652_36 > loop_count) {
            not_always_1652_36 = loop_count + 2;
            goto event_1652_36_end;
        }
        not_always_1652_36 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1652_36_end: ;
}
void Frames::event_func_9072()
{
    // event 1653_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1653_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1653_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1653_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1653_36_end: ;
}
void Frames::event_func_9073()
{
    // event 1654_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1654_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1654_36_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1654_36_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1654_36_end: ;
}
void Frames::event_func_9074()
{
    // event 1655_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1655_36_end;
        if (!((global_values->get(27)) == (0))) goto event_1655_36_end;
        if (not_always_1655_36 > loop_count) {
            not_always_1655_36 = loop_count + 2;
            goto event_1655_36_end;
        }
        not_always_1655_36 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1655_36_end: ;
}
void Frames::event_func_9075()
{
    // event 1659_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1659_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1659_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1659_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1659_36_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1659_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1659_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1659_36_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1659_36_end: ;
}
void Frames::event_func_9076()
{
    // event 1660_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1660_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1660_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1660_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1660_36_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1660_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1660_36_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1660_36_end: ;
}
void Frames::event_func_9077()
{
    // event 1661_36
    bool or_result_1661_36 = false;
    bool or_temp_result_1661_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1661_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1661_36_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1661_36_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1661_36_0_end;
        or_result_1661_36 = true;
        or_temp_result_1661_36_0 = true;
    }
    or_event_1661_36_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1661_36_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1661_36
    bool or_temp_result_1661_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1661_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1661_36_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1661_36_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1661_36_1_end;
        or_result_1661_36 = true;
        or_temp_result_1661_36_1 = true;
        or_event_1661_36_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1661_36_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1661_36) goto or_final_or_event_1661_36_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1661_36_0 || or_temp_result_1661_36_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1661_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1661_36_1_end: ;
}
void Frames::event_func_9078()
{
    // event 1662_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1662_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1662_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1662_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1662_36_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1662_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1662_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1662_36_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1662_36_end: ;
}
void Frames::event_func_9079()
{
    // event 1663_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1663_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1663_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1663_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1663_36_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1663_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1663_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1663_36_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1663_36_end: ;
}
void Frames::event_func_9080()
{
    // event 1664_36
    bool or_result_1664_36 = false;
    bool or_temp_result_1664_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1664_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1664_36_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1664_36_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1664_36_0_end;
        or_result_1664_36 = true;
        or_temp_result_1664_36_0 = true;
    }
    or_event_1664_36_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1664_36_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1664_36
    bool or_temp_result_1664_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1664_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1664_36_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1664_36_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1664_36_1_end;
        or_result_1664_36 = true;
        or_temp_result_1664_36_1 = true;
        or_event_1664_36_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1664_36_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1664_36) goto or_final_or_event_1664_36_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1664_36_0 || or_temp_result_1664_36_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1664_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1664_36_1_end: ;
}
void Frames::event_func_9081()
{
    // event 1665_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1665_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1665_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1665_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1665_36_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1665_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1665_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1665_36_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1665_36_end: ;
}
void Frames::event_func_9082()
{
    // event 1666_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1666_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1666_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1666_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1666_36_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1666_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1666_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1666_36_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1666_36_end: ;
}
void Frames::event_func_9083()
{
    // event 1667_36
    bool or_result_1667_36 = false;
    bool or_temp_result_1667_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1667_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1667_36_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1667_36_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1667_36_0_end;
        or_result_1667_36 = true;
        or_temp_result_1667_36_0 = true;
    }
    or_event_1667_36_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1667_36_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1667_36
    bool or_temp_result_1667_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1667_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1667_36_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1667_36_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1667_36_1_end;
        or_result_1667_36 = true;
        or_temp_result_1667_36_1 = true;
        or_event_1667_36_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1667_36_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1667_36) goto or_final_or_event_1667_36_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1667_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1667_36_0 || or_temp_result_1667_36_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1667_36_1_end: ;
}
void Frames::event_func_9084()
{
    // event 1668_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1668_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1668_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1668_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1668_36_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1668_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1668_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1668_36_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1668_36_end: ;
}
void Frames::event_func_9085()
{
    // event 1669_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1669_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1669_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1669_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1669_36_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1669_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1669_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1669_36_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1669_36_end: ;
}
void Frames::event_func_9086()
{
    // event 1670_36
    bool or_result_1670_36 = false;
    bool or_temp_result_1670_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1670_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1670_36_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1670_36_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1670_36_0_end;
        or_result_1670_36 = true;
        or_temp_result_1670_36_0 = true;
    }
    or_event_1670_36_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1670_36_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1670_36
    bool or_temp_result_1670_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1670_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1670_36_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1670_36_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1670_36_1_end;
        or_result_1670_36 = true;
        or_temp_result_1670_36_1 = true;
        or_event_1670_36_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1670_36_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1670_36) goto or_final_or_event_1670_36_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1670_36_0 || or_temp_result_1670_36_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1670_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1670_36_1_end: ;
}
void Frames::event_func_9087()
{
    // event 1671_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1671_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1671_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1671_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1671_36_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1671_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1671_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1671_36_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1671_36_end: ;
}
void Frames::event_func_9088()
{
    // event 1672_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1672_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1672_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1672_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1672_36_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1672_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1672_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1672_36_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1672_36_end: ;
}
void Frames::event_func_9089()
{
    // event 1673_36
    bool or_result_1673_36 = false;
    bool or_temp_result_1673_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1673_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1673_36_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1673_36_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1673_36_0_end;
        or_result_1673_36 = true;
        or_temp_result_1673_36_0 = true;
    }
    or_event_1673_36_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1673_36_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1673_36
    bool or_temp_result_1673_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1673_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1673_36_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1673_36_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1673_36_1_end;
        or_result_1673_36 = true;
        or_temp_result_1673_36_1 = true;
        or_event_1673_36_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1673_36_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1673_36) goto or_final_or_event_1673_36_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1673_36_0 || or_temp_result_1673_36_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1673_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1673_36_1_end: ;
}
void Frames::event_func_9090()
{
    // event 1674_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1674_36_end;
        if (!((global_values->get(27)) == (1))) goto event_1674_36_end;
        if (not_always_1674_36 > loop_count) {
            not_always_1674_36 = loop_count + 2;
            goto event_1674_36_end;
        }
        not_always_1674_36 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1674_36_end: ;
}
void Frames::event_func_9091()
{
    // event 1675_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1675_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1675_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1675_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1675_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1675_36_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1675_36_end: ;
}
void Frames::event_func_9092()
{
    // event 1676_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1676_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1676_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1676_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1676_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1676_36_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1676_36_end: ;
}
void Frames::event_func_9093()
{
    // event 1677_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1677_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1677_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1677_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1677_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1677_36_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1677_36_end: ;
}
void Frames::event_func_9094()
{
    // event 1678_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1678_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1678_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1678_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1678_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1678_36_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1678_36_end: ;
}
void Frames::event_func_9095()
{
    // event 1679_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1679_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1679_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1679_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1679_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1679_36_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1679_36_end: ;
}
void Frames::event_func_9096()
{
    // event 1680_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1680_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1680_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1680_36_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1680_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1680_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1680_36_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1680_36_end: ;
}
void Frames::event_func_9097()
{
    // event 1681_36
    bool or_result_1681_36 = false;
    bool or_temp_result_1681_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1681_36_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1681_36_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1681_36_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1681_36_0_end;
        or_result_1681_36 = true;
        or_temp_result_1681_36_0 = true;
    }
    or_event_1681_36_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1681_36_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1681_36
    bool or_temp_result_1681_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1681_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1681_36_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1681_36_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1681_36_1_end;
        or_result_1681_36 = true;
        or_temp_result_1681_36_1 = true;
        or_event_1681_36_1_end: ;
        if (or_temp_result_1681_36_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1681_36) goto or_final_or_event_1681_36_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1681_36_0 || or_temp_result_1681_36_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1681_36_0 || or_temp_result_1681_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1681_36_1_end: ;
}
void Frames::event_func_9098()
{
    // event 1682_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1682_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1682_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1682_36_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1682_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1682_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1682_36_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1682_36_end: ;
}
void Frames::event_func_9099()
{
    // event 1683_36
    bool or_result_1683_36 = false;
    bool or_temp_result_1683_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1683_36_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1683_36_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1683_36_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1683_36_0_end;
        or_result_1683_36 = true;
        or_temp_result_1683_36_0 = true;
    }
    or_event_1683_36_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1683_36_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1683_36
    bool or_temp_result_1683_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1683_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1683_36_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1683_36_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1683_36_1_end;
        or_result_1683_36 = true;
        or_temp_result_1683_36_1 = true;
        or_event_1683_36_1_end: ;
        if (or_temp_result_1683_36_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1683_36) goto or_final_or_event_1683_36_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1683_36_0 || or_temp_result_1683_36_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1683_36_0 || or_temp_result_1683_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1683_36_1_end: ;
}
void Frames::event_func_9100()
{
    // event 1684_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1684_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1684_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1684_36_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1684_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1684_36_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1684_36_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1684_36_end: ;
}
void Frames::event_func_9101()
{
    // event 1685_36
    bool or_result_1685_36 = false;
    bool or_temp_result_1685_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1685_36_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1685_36_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1685_36_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1685_36_0_end;
        or_result_1685_36 = true;
        or_temp_result_1685_36_0 = true;
    }
    or_event_1685_36_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1685_36_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1685_36
    bool or_temp_result_1685_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1685_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1685_36_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1685_36_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1685_36_1_end;
        or_result_1685_36 = true;
        or_temp_result_1685_36_1 = true;
        or_event_1685_36_1_end: ;
        if (or_temp_result_1685_36_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1685_36) goto or_final_or_event_1685_36_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1685_36_0 || or_temp_result_1685_36_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1685_36_0 || or_temp_result_1685_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1685_36_1_end: ;
}
void Frames::event_func_9102()
{
    // event 1686_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1686_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1686_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1686_36_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1686_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1686_36_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1686_36_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1686_36_end: ;
}
void Frames::event_func_9103()
{
    // event 1687_36
    bool or_result_1687_36 = false;
    bool or_temp_result_1687_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1687_36_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1687_36_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1687_36_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1687_36_0_end;
        or_result_1687_36 = true;
        or_temp_result_1687_36_0 = true;
    }
    or_event_1687_36_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1687_36_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1687_36
    bool or_temp_result_1687_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1687_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1687_36_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1687_36_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1687_36_1_end;
        or_result_1687_36 = true;
        or_temp_result_1687_36_1 = true;
        or_event_1687_36_1_end: ;
        if (or_temp_result_1687_36_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1687_36) goto or_final_or_event_1687_36_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1687_36_0 || or_temp_result_1687_36_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1687_36_0 || or_temp_result_1687_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1687_36_1_end: ;
}
void Frames::event_func_9104()
{
    // event 1688_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1688_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1688_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1688_36_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1688_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1688_36_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1688_36_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1688_36_end: ;
}
void Frames::event_func_9105()
{
    // event 1689_36
    bool or_result_1689_36 = false;
    bool or_temp_result_1689_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1689_36_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1689_36_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1689_36_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1689_36_0_end;
        or_result_1689_36 = true;
        or_temp_result_1689_36_0 = true;
    }
    or_event_1689_36_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1689_36_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1689_36
    bool or_temp_result_1689_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1689_36_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1689_36_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1689_36_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1689_36_1_end;
        or_result_1689_36 = true;
        or_temp_result_1689_36_1 = true;
        or_event_1689_36_1_end: ;
        if (or_temp_result_1689_36_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1689_36) goto or_final_or_event_1689_36_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1689_36_0 || or_temp_result_1689_36_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1689_36_0 || or_temp_result_1689_36_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1689_36_1_end: ;
}
void Frames::event_func_9106()
{
    // event 1691_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1691_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1691_36_end: ;
}
void Frames::event_func_9107()
{
    // event 1692_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1692_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) < (4))) goto event_1692_36_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+3, 50));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(12, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(8, 0);
    }
    event_1692_36_end: ;
}
void Frames::event_func_9108()
{
    // event 1693_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1693_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) == (1))) goto event_1693_36_end;
        if (once_condition_1693_36) goto event_1693_36_end;
        once_condition_1693_36 = true;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1693_36_end: ;
}
void Frames::event_func_9109()
{
    // event 1694_36
    bool or_result_1694_36 = false;
    bool or_temp_result_1694_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1694_36_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1694_36_0_end;
        or_result_1694_36 = true;
        or_temp_result_1694_36_0 = true;
    }
    or_event_1694_36_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1694_36_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1694_36
    bool or_temp_result_1694_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1694_36_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1694_36_1_end;
        or_result_1694_36 = true;
        or_temp_result_1694_36_1 = true;
    }
    or_event_1694_36_1_end: ;
    if (or_temp_result_1694_36_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1694_36
    bool or_temp_result_1694_36_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1694_36_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1694_36_2_end;
        or_result_1694_36 = true;
        or_temp_result_1694_36_2 = true;
        or_event_1694_36_2_end: ;
        if (or_temp_result_1694_36_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1694_36) goto or_final_or_event_1694_36_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1694_36_0 || or_temp_result_1694_36_1 || or_temp_result_1694_36_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1694_36_2_end: ;
}
void Frames::event_func_9110()
{
    // event 1695_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1695_36_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1695_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1695_36_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1695_36_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.add(16, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1695_36_end: ;
}
void Frames::event_func_9111()
{
    // event 1696_36
    bool or_result_1696_36 = false;
    bool or_temp_result_1696_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1696_36_0_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto or_event_1696_36_0_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1696_36_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1696_36_0_end;
        or_result_1696_36 = true;
        or_temp_result_1696_36_0 = true;
    }
    or_event_1696_36_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    bossspademask_2356_instances.clear_saved_selection();
    bossspade_2319_instances.clear_saved_selection();
    if (or_temp_result_1696_36_0) {
        playermovementvalues_257_instances.save_selection();
        bossspademask_2356_instances.save_selection();
        bossspade_2319_instances.save_selection();
    }
    // event 1696_36
    bool or_temp_result_1696_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1696_36_1_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto or_event_1696_36_1_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1696_36_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1696_36_1_end;
        or_result_1696_36 = true;
        or_temp_result_1696_36_1 = true;
        or_event_1696_36_1_end: ;
        if (or_temp_result_1696_36_1) {
            playermovementvalues_257_instances.save_selection();
            bossspademask_2356_instances.save_selection();
            bossspade_2319_instances.save_selection();
        }
        if (!or_result_1696_36) goto or_final_or_event_1696_36_1_end;
        bossspademask_2356_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        bossspade_2319_instances.empty_selection();
        if (or_temp_result_1696_36_0 || or_temp_result_1696_36_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1696_36_0 || or_temp_result_1696_36_1) {
            bossspademask_2356_instances.restore_selection();
        }
        if (or_temp_result_1696_36_0 || or_temp_result_1696_36_1) {
            bossspade_2319_instances.restore_selection();
        }
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(257, 2): 'playermovementvalues_257_instances', (2356, 2): 'bossspademask_2356_instances', (583, 2): 'dialogbox_583_instances', (2319, 2): 'bossspade_2319_instances'}
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1696_36_1_end: ;
}
void Frames::event_func_9112()
{
    // event 1697_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1697_36_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1697_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (1))) goto event_1697_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (4))) goto event_1697_36_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1697_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1697_36_end: ;
}
void Frames::event_func_9113()
{
    // event 1698_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1698_36_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1698_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1698_36_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1698_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.add(16, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1698_36_end: ;
}
void Frames::event_func_9114()
{
    // event 1699_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1699_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) == (4))) goto event_1699_36_end;
        if (((Active*)get_instance(dialogbox_583_instances))->flags & VISIBLE) goto event_1699_36_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 = false;
    
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(8, -1);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.set(16, 0);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
    }
    event_1699_36_end: ;
}
void Frames::event_func_9115()
{
    // event 1700_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1700_36_end;
        if (!(((Active*)get_instance(bossspade_2319_instances))->test_animation(0))) goto event_1700_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(40);
    }
    event_1700_36_end: ;
}
void Frames::event_func_9116()
{
    // event 1701_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1701_36_end;
        if (!(((Active*)get_instance(bossspade_2319_instances))->test_animation(40))) goto event_1701_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_frame(((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->get_frame());
    }
    event_1701_36_end: ;
}
void Frames::event_func_9117()
{
    // event 1703_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1703_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(zaoshipfalling_2254_instances))->set_y(((Active*)get_instance(zaoshipfalling_2254_instances))->alterables->values.get(0));
    }
    event_1703_36_end: ;
}
void Frames::event_func_9118()
{
    // event 1704_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1704_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) == (0))) goto event_1704_36_end;
        if (once_condition_1704_36) goto event_1704_36_end;
        once_condition_1704_36 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 220);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1704_36_end: ;
}
void Frames::event_func_9119()
{
    // event 1705_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1705_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) == (0))) goto event_1705_36_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(1888);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(1944);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(69);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1705_36_end: ;
}
void Frames::event_func_9120()
{
    // event 1706_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1706_36_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1706_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) == (0))) goto event_1706_36_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.add(0, 1);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1706_36_end: ;
}
void Frames::event_func_9121()
{
    // event 1707_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1707_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1707_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) < (180))) goto event_1707_36_end;
        ((Active*)get_instance(zaoshipfalling_2254_instances))->set_x(((Active*)get_instance(zaoshipfalling_2254_instances))->get_x()+1);
    }
    event_1707_36_end: ;
}
void Frames::event_func_9122()
{
    // event 1708_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1708_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) > (30))) goto event_1708_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) < (180))) goto event_1708_36_end;
        if (!((global_values->get_int(3)%MathHelper()%40) == (0))) goto event_1708_36_end;
        FrameObject * single_instance_1708_36_0; single_instance_1708_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(zaoshipfalling_2254_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1708_36_0 == NULL)
                    single_instance_1708_36_0 = new_obj;
            }
        }
        if (single_instance_1708_36_0 == NULL) {
            single_instance_1708_36_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1708_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1708_36_0))->set_scale(0.4);
        ((Active*)((Active*)single_instance_1708_36_0))->set_y(((Active*)single_instance_1708_36_0)->get_y()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1708_36_0))->set_x(((Active*)single_instance_1708_36_0)->get_x()-50+randrange_event(101));
        {
            if (loops == NULL) goto dynamic_1708_36_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1708_36_1_end;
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
        dynamic_1708_36_1_end: ;
        // {}
        // {}
    }
    event_1708_36_end: ;
}
void Frames::event_func_9123()
{
    // event 1709_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1709_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) > (30))) goto event_1709_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) < (180))) goto event_1709_36_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (13))) goto event_1709_36_end;
        FrameObject * single_instance_1709_36_0; single_instance_1709_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(zaoshipfalling_2254_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_36_0 == NULL)
                    single_instance_1709_36_0 = new_obj;
            }
        }
        if (single_instance_1709_36_0 == NULL) {
            single_instance_1709_36_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1709_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1709_36_0))->set_scale(0.4);
        ((Active*)((Active*)single_instance_1709_36_0))->set_y(((Active*)single_instance_1709_36_0)->get_y()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1709_36_0))->set_x(((Active*)single_instance_1709_36_0)->get_x()-80+randrange_event(101));
        {
            if (loops == NULL) goto dynamic_1709_36_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1709_36_1_end;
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
        dynamic_1709_36_1_end: ;
        // {}
        // {}
    }
    event_1709_36_end: ;
}
void Frames::event_func_9124()
{
    // event 1710_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1710_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) == (180))) goto event_1710_36_end;
        media.play_id(SOUND_COMMON_EXPLODE3_356, -1, 1);
        FrameObject * single_instance_1710_36_0; single_instance_1710_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(zaoshipfalling_2254_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -62, parent->y + 11), parent->layer);
                if (single_instance_1710_36_0 == NULL)
                    single_instance_1710_36_0 = new_obj;
            }
        }
        if (single_instance_1710_36_0 == NULL) {
            single_instance_1710_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1710_36_0->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1710_36_end: ;
}
void Frames::event_func_9125()
{
    // event 1711_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1711_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) > (230))) goto event_1711_36_end;
        ((Active*)get_instance(zaoshipfalling_2254_instances))->alterables->values.add(0, ((Active*)get_instance(zaoshipfalling_2254_instances))->alterables->values.get(1));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, ((Active*)get_instance(zaoshipfalling_2254_instances))->alterables->values.get(1)*0.85);
        ((Active*)get_instance(zaoshipfalling_2254_instances))->alterables->values.add(1, 0.1);
        ((Active*)get_instance(zaoshipfalling_2254_instances))->set_angle(0-((Active*)get_instance(zaoshipfalling_2254_instances))->alterables->values.get(1), 0);
    }
    event_1711_36_end: ;
}
void Frames::event_func_9126()
{
    // event 1712_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1712_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) == (240))) goto event_1712_36_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_18_01_ogg_174, 15-1);
    }
    event_1712_36_end: ;
}
void Frames::event_func_9127()
{
    // event 1713_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1713_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) == (260))) goto event_1713_36_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_17_01_ogg_175, 16-1);
    }
    event_1713_36_end: ;
}
void Frames::event_func_9128()
{
    // event 1714_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1714_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) == (270))) goto event_1714_36_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_12_03_ogg_176, 17-1);
    }
    event_1714_36_end: ;
}
void Frames::event_func_9129()
{
    // event 1715_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1715_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) == (280))) goto event_1715_36_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_to_to_12_02_ogg_177, 18-1);
    }
    event_1715_36_end: ;
}
void Frames::event_func_9130()
{
    // event 1716_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1716_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) == (460))) goto event_1716_36_end;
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
        media.play_id(SOUND_BIGSPLASH_404, -1, 1);
    }
    event_1716_36_end: ;
}
void Frames::event_func_9131()
{
    // event 1717_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1717_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) > (460))) goto event_1717_36_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-3, 0));
        }
    }
    event_1717_36_end: ;
}
void Frames::event_func_9132()
{
    // event 1718_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1718_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(2)) > (660))) goto event_1718_36_end;
        global_values->set(4, 0);
        next_frame = 80 + 0;    
    
    }
    event_1718_36_end: ;
}
void Frames::event_func_9133()
{
    // event 1720_36
    {
        if (!(group_main_engine_1)) goto event_1720_36_end;
        levelsbplatform1_2221_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(11))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2221_instances.has_selection()) goto event_1720_36_end;
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+4, ((Active*)*it)->alterables->values.get(16)));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 40));
        }
    }
    event_1720_36_end: ;
}
void Frames::event_func_9134()
{
    // event 1721_36
    {
        if (!(group_main_engine_1)) goto event_1721_36_end;
        levelsbplatform1_2221_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (((Active*)get_single(levelsbplatform1_2221_instances, default_active_instance))->alterables->values.get(16)))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2221_instances.has_selection()) goto event_1721_36_end;
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(11);
        }
    }
    event_1721_36_end: ;
}
void Frames::event_func_9135()
{
    // event 1723_36
    {
        if (!(group_main_engine_1)) goto event_1723_36_end;
        if (!((global_values->get(4)) < (2))) goto event_1723_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7192))) goto event_1723_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7392))) goto event_1723_36_end;
        global_values->set(4, 2);
        global_values->set(5, 7192);
        global_values->set(6, 616);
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
    event_1723_36_end: ;
}
void Frames::event_func_9136()
{
    // event 1724_36
    {
        if (!(group_main_engine_1)) goto event_1724_36_end;
        if (!((global_values->get(4)) < (3))) goto event_1724_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10800))) goto event_1724_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10900))) goto event_1724_36_end;
        global_values->set(4, 3);
        global_values->set(5, 10872);
        global_values->set(6, 588);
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
    event_1724_36_end: ;
}
void Frames::event_func_9137()
{
    // event 1726_36
    {
        if (!(group_main_engine_1)) goto event_1726_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+600))) goto event_1726_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1726_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1726_36_end;
        if (!((minibossbarrier_968_instances.size()) > (0))) goto event_1726_36_end;
        if (not_always_1726_36 > loop_count) {
            not_always_1726_36 = loop_count + 2;
            goto event_1726_36_end;
        }
        not_always_1726_36 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1726_36_end: ;
}
void Frames::event_func_9138()
{
    // event 1727_36
    {
        if (!(group_main_engine_1)) goto event_1727_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_1727_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+600))) goto event_1727_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1727_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1727_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-300))) goto event_1727_36_end;
        if (!((minibossbarrier_968_instances.size()) > (0))) goto event_1727_36_end;
        if (once_condition_1727_36) goto event_1727_36_end;
        once_condition_1727_36 = true;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_chopper_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = true;
        }
    }
    event_1727_36_end: ;
}
void Frames::event_func_9139()
{
    // event 1728_36
    {
        if (!(group_main_engine_1)) goto event_1728_36_end;
        if (!((minibossbarrier_968_instances.size()) == (0))) goto event_1728_36_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1728_36_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1728_36_end: ;
}
void Frames::event_func_9140()
{
    // event 1729_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1729_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1729_36_end;
        if (once_condition_1729_36) goto event_1729_36_end;
        once_condition_1729_36 = true;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, frame_left()-200);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(6, 6);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(4);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
    }
    event_1729_36_end: ;
}
void Frames::event_func_9141()
{
    // event 1730_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1730_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1730_36_end: ;
}
void Frames::event_func_9142()
{
    // event 1731_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1731_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(8))*((Active*)*it)->alterables->values.get(11));
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1731_36_0;
            ((Active*)get_instance(bosschopperblade_2343_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1731_36_0: ;
        }
        ((Active*)get_instance(bosschopperblade_2343_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperblade_2343_instances))->move_front(((Active*)get_single(bosschopper_2341_instances)));
    }
    event_1731_36_end: ;
}
void Frames::event_func_9143()
{
    // event 1732_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1732_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1732_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(11)+sin_deg(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(8)-20-((Active*)*it)->alterables->values.get(0)*20)*((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1732_36_end: ;
}
void Frames::event_func_9144()
{
    // event 1733_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1733_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(10), 0);
        }
        ((Active*)get_instance(bosschopperblade_2343_instances))->set_angle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1733_36_end: ;
}
void Frames::event_func_9145()
{
    // event 1734_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1734_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1734_36_end;
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2340_instances));
            if (parent == NULL) goto pos_end_1734_36_0;
            ((Active*)get_instance(bosschoppertailblade_2342_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1734_36_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2340_instances));
            if (parent == NULL) goto pos_end_1734_36_1;
            ((Active*)get_instance(bosschoppertailblade2_2339_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1734_36_1: ;
        }
    }
    event_1734_36_end: ;
}
void Frames::event_func_9146()
{
    // event 1735_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1735_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1735_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1735_36_end: ;
}
void Frames::event_func_9147()
{
    // event 1736_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1736_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1736_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1736_36_end: ;
}
void Frames::event_func_9148()
{
    // event 1737_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1737_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1737_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+6)%MathHelper()%360);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1737_36_0;
            ((Active*)get_instance(bosschopperbars_2337_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1737_36_0: ;
        }
        ((Active*)get_instance(bosschopperbars_2337_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars_2337_instances))->set_angle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(10), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1737_36_1;
            ((Active*)get_instance(bosschopperbars2_2338_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1737_36_1: ;
        }
        ((Active*)get_instance(bosschopperbars2_2338_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars2_2338_instances))->set_angle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1737_36_end: ;
}
void Frames::event_func_9149()
{
    // event 1738_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1738_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1738_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (32+((Active*)get_single(bosschoppertail_2340_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1738_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1738_36_end: ;
}
void Frames::event_func_9150()
{
    // event 1739_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1739_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1739_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-32-((Active*)get_single(bosschoppertail_2340_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1739_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 8);
        }
    }
    event_1739_36_end: ;
}
void Frames::event_func_9151()
{
    // event 1740_36
    bool or_result_1740_36 = false;
    bool or_temp_result_1740_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1740_36_0_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1740_36_0_end;
        or_result_1740_36 = true;
        or_temp_result_1740_36_0 = true;
    }
    or_event_1740_36_0_end: ;
    bosschopper_2341_instances.clear_saved_selection();
    if (or_temp_result_1740_36_0) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1740_36
    bool or_temp_result_1740_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1740_36_1_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1740_36_1_end;
        or_result_1740_36 = true;
        or_temp_result_1740_36_1 = true;
        or_event_1740_36_1_end: ;
        if (or_temp_result_1740_36_1) {
            bosschopper_2341_instances.save_selection();
        }
        if (!or_result_1740_36) goto or_final_or_event_1740_36_1_end;
        bosschopper_2341_instances.empty_selection();
        if (or_temp_result_1740_36_0 || or_temp_result_1740_36_1) {
            bosschopper_2341_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.2, 3));
        }
    }
    or_final_or_event_1740_36_1_end: ;
}
void Frames::event_func_9152()
{
    // event 1741_36
    bool or_result_1741_36 = false;
    bool or_temp_result_1741_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1741_36_0_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1741_36_0_end;
        or_result_1741_36 = true;
        or_temp_result_1741_36_0 = true;
    }
    or_event_1741_36_0_end: ;
    bosschopper_2341_instances.clear_saved_selection();
    if (or_temp_result_1741_36_0) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1741_36
    bool or_temp_result_1741_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1741_36_1_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1741_36_1_end;
        or_result_1741_36 = true;
        or_temp_result_1741_36_1 = true;
        or_event_1741_36_1_end: ;
        if (or_temp_result_1741_36_1) {
            bosschopper_2341_instances.save_selection();
        }
        if (!or_result_1741_36) goto or_final_or_event_1741_36_1_end;
        bosschopper_2341_instances.empty_selection();
        if (or_temp_result_1741_36_0 || or_temp_result_1741_36_1) {
            bosschopper_2341_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, -3));
        }
    }
    or_final_or_event_1741_36_1_end: ;
}
void Frames::event_func_9153()
{
    // event 1742_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1742_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1742_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1742_36_end: ;
}
void Frames::event_func_9154()
{
    // event 1743_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1743_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1743_36_end;
        FrameObject * single_instance_1743_36_0; single_instance_1743_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschopperbars_2337_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2247(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1743_36_0 == NULL)
                    single_instance_1743_36_0 = new_obj;
            }
        }
        if (single_instance_1743_36_0 == NULL) {
            single_instance_1743_36_0 = add_object(create_bossmissile_2247(0, 0), 0);
            single_instance_1743_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1743_36_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1743_36_0))->alterables->values.set(5, 1);
        ((Active*)((Active*)single_instance_1743_36_0))->get_movement()->set_speed(50);
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 10);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1743_36_end: ;
}
void Frames::event_func_9155()
{
    // event 1744_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1744_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1744_36_end;
        FrameObject * single_instance_1744_36_0; single_instance_1744_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschopperbars_2337_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2247(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1744_36_0 == NULL)
                    single_instance_1744_36_0 = new_obj;
            }
        }
        if (single_instance_1744_36_0 == NULL) {
            single_instance_1744_36_0 = add_object(create_bossmissile_2247(0, 0), 0);
            single_instance_1744_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1744_36_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1744_36_0))->alterables->values.set(5, -1);
        ((Active*)((Active*)single_instance_1744_36_0))->get_movement()->set_speed(50);
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 10);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1744_36_end: ;
}
void Frames::event_func_9156()
{
    // event 1745_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1745_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1745_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->values.set(7, 7);
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, get_max((((Active*)get_instance(player_406_instances))->get_x()-100-((Active*)*it)->alterables->values.get(4))*0.03, -5));
        }
    }
    event_1745_36_end: ;
}
void Frames::event_func_9157()
{
    // event 1746_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1746_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1746_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(7, 7);
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, get_min((((Active*)get_instance(player_406_instances))->get_x()+100-((Active*)*it)->alterables->values.get(4))*0.03, 5));
        }
    }
    event_1746_36_end: ;
}
void Frames::event_func_9158()
{
    // event 1747_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1747_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1747_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 2);
        }
    }
    event_1747_36_end: ;
}
void Frames::event_func_9159()
{
    // event 1748_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1748_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1748_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
    }
    event_1748_36_end: ;
}
void Frames::event_func_9160()
{
    // event 1749_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1749_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1749_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -4));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1749_36_end: ;
}
void Frames::event_func_9161()
{
    // event 1750_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1750_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1750_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 300);
        }
    }
    event_1750_36_end: ;
}
void Frames::event_func_9162()
{
    // event 1751_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1751_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances))->get_y()+30))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1751_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 200);
        }
    }
    event_1751_36_end: ;
}
void Frames::event_func_9163()
{
    // event 1752_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1752_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1752_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, -3);
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1752_36_end: ;
}
