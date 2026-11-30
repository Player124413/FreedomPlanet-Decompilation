#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15809()
{
    // event 1701_72
    bool or_result_1701_72 = false;
    bool or_temp_result_1701_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1701_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1701_72_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1701_72_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1701_72_0_end;
        or_result_1701_72 = true;
        or_temp_result_1701_72_0 = true;
    }
    or_event_1701_72_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1701_72_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1701_72
    bool or_temp_result_1701_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1701_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1701_72_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1701_72_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1701_72_1_end;
        or_result_1701_72 = true;
        or_temp_result_1701_72_1 = true;
        or_event_1701_72_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1701_72_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1701_72) goto or_final_or_event_1701_72_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1701_72_0 || or_temp_result_1701_72_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1701_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1701_72_1_end: ;
}
void Frames::event_func_15810()
{
    // event 1702_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1702_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1702_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1702_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1702_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1702_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1702_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1702_72_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1702_72_end: ;
}
void Frames::event_func_15811()
{
    // event 1703_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1703_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1703_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1703_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1703_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1703_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1703_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1703_72_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1703_72_end: ;
}
void Frames::event_func_15812()
{
    // event 1704_72
    bool or_result_1704_72 = false;
    bool or_temp_result_1704_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1704_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1704_72_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1704_72_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1704_72_0_end;
        or_result_1704_72 = true;
        or_temp_result_1704_72_0 = true;
    }
    or_event_1704_72_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1704_72_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1704_72
    bool or_temp_result_1704_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1704_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1704_72_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1704_72_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1704_72_1_end;
        or_result_1704_72 = true;
        or_temp_result_1704_72_1 = true;
        or_event_1704_72_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1704_72_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1704_72) goto or_final_or_event_1704_72_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1704_72_0 || or_temp_result_1704_72_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1704_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1704_72_1_end: ;
}
void Frames::event_func_15813()
{
    // event 1705_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1705_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1705_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1705_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1705_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1705_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1705_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1705_72_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1705_72_end: ;
}
void Frames::event_func_15814()
{
    // event 1706_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1706_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1706_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1706_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1706_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1706_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1706_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1706_72_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1706_72_end: ;
}
void Frames::event_func_15815()
{
    // event 1707_72
    bool or_result_1707_72 = false;
    bool or_temp_result_1707_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1707_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1707_72_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1707_72_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1707_72_0_end;
        or_result_1707_72 = true;
        or_temp_result_1707_72_0 = true;
    }
    or_event_1707_72_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1707_72_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1707_72
    bool or_temp_result_1707_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1707_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1707_72_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1707_72_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1707_72_1_end;
        or_result_1707_72 = true;
        or_temp_result_1707_72_1 = true;
        or_event_1707_72_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1707_72_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1707_72) goto or_final_or_event_1707_72_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1707_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1707_72_0 || or_temp_result_1707_72_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1707_72_1_end: ;
}
void Frames::event_func_15816()
{
    // event 1708_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1708_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1708_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1708_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1708_72_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1708_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1708_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1708_72_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1708_72_end: ;
}
void Frames::event_func_15817()
{
    // event 1709_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1709_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1709_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1709_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1709_72_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1709_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1709_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1709_72_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1709_72_end: ;
}
void Frames::event_func_15818()
{
    // event 1710_72
    bool or_result_1710_72 = false;
    bool or_temp_result_1710_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1710_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1710_72_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1710_72_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1710_72_0_end;
        or_result_1710_72 = true;
        or_temp_result_1710_72_0 = true;
    }
    or_event_1710_72_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1710_72_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1710_72
    bool or_temp_result_1710_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1710_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1710_72_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1710_72_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1710_72_1_end;
        or_result_1710_72 = true;
        or_temp_result_1710_72_1 = true;
        or_event_1710_72_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1710_72_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1710_72) goto or_final_or_event_1710_72_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1710_72_0 || or_temp_result_1710_72_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1710_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1710_72_1_end: ;
}
void Frames::event_func_15819()
{
    // event 1711_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1711_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1711_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1711_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1711_72_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1711_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1711_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1711_72_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1711_72_end: ;
}
void Frames::event_func_15820()
{
    // event 1712_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1712_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1712_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1712_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1712_72_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1712_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1712_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1712_72_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1712_72_end: ;
}
void Frames::event_func_15821()
{
    // event 1713_72
    bool or_result_1713_72 = false;
    bool or_temp_result_1713_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1713_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1713_72_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1713_72_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1713_72_0_end;
        or_result_1713_72 = true;
        or_temp_result_1713_72_0 = true;
    }
    or_event_1713_72_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1713_72_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1713_72
    bool or_temp_result_1713_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1713_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1713_72_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1713_72_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1713_72_1_end;
        or_result_1713_72 = true;
        or_temp_result_1713_72_1 = true;
        or_event_1713_72_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1713_72_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1713_72) goto or_final_or_event_1713_72_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1713_72_0 || or_temp_result_1713_72_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1713_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1713_72_1_end: ;
}
void Frames::event_func_15822()
{
    // event 1714_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1714_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1714_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (12))) goto event_1714_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->test_animation(5))) goto event_1714_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1714_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1714_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3823_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_1714_72_end: ;
}
void Frames::event_func_15823()
{
    // event 1715_72
    bool or_result_1715_72 = false;
    bool or_temp_result_1715_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1715_72_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1715_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_1715_72_0_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1715_72_0_end;
        or_result_1715_72 = true;
        or_temp_result_1715_72_0 = true;
    }
    or_event_1715_72_0_end: ;
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_1715_72_0) {
        brevon_3823_instances.save_selection();
    }
    // event 1715_72
    bool or_temp_result_1715_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1715_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1715_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_1715_72_1_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1715_72_1_end;
        or_result_1715_72 = true;
        or_temp_result_1715_72_1 = true;
        or_event_1715_72_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1715_72_1) {
            brevon_3823_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1715_72) goto or_final_or_event_1715_72_1_end;
        brevon_3823_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1715_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1715_72_0 || or_temp_result_1715_72_1) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1715_72_1_end: ;
}
void Frames::event_func_15824()
{
    // event 1716_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1716_72_end;
        if (!((global_values->get(27)) == (1))) goto event_1716_72_end;
        if (not_always_1716_72 > loop_count) {
            not_always_1716_72 = loop_count + 2;
            goto event_1716_72_end;
        }
        not_always_1716_72 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1716_72_end: ;
}
void Frames::event_func_15825()
{
    // event 1717_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1717_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1717_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1717_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1717_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1717_72_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1717_72_end: ;
}
void Frames::event_func_15826()
{
    // event 1718_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1718_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1718_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1718_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1718_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1718_72_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1718_72_end: ;
}
void Frames::event_func_15827()
{
    // event 1719_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1719_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1719_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1719_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1719_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1719_72_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1719_72_end: ;
}
void Frames::event_func_15828()
{
    // event 1720_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1720_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1720_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1720_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1720_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1720_72_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1720_72_end: ;
}
void Frames::event_func_15829()
{
    // event 1721_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1721_72_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1721_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1721_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1721_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1721_72_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1721_72_end: ;
}
void Frames::event_func_15830()
{
    // event 1722_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1722_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1722_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1722_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1722_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1722_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1722_72_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1722_72_end: ;
}
void Frames::event_func_15831()
{
    // event 1723_72
    bool or_result_1723_72 = false;
    bool or_temp_result_1723_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1723_72_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1723_72_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1723_72_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1723_72_0_end;
        or_result_1723_72 = true;
        or_temp_result_1723_72_0 = true;
    }
    or_event_1723_72_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1723_72_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1723_72
    bool or_temp_result_1723_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1723_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1723_72_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1723_72_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1723_72_1_end;
        or_result_1723_72 = true;
        or_temp_result_1723_72_1 = true;
        or_event_1723_72_1_end: ;
        if (or_temp_result_1723_72_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1723_72) goto or_final_or_event_1723_72_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1723_72_0 || or_temp_result_1723_72_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1723_72_0 || or_temp_result_1723_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1723_72_1_end: ;
}
void Frames::event_func_15832()
{
    // event 1724_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1724_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1724_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1724_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1724_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1724_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1724_72_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1724_72_end: ;
}
void Frames::event_func_15833()
{
    // event 1725_72
    bool or_result_1725_72 = false;
    bool or_temp_result_1725_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1725_72_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1725_72_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1725_72_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1725_72_0_end;
        or_result_1725_72 = true;
        or_temp_result_1725_72_0 = true;
    }
    or_event_1725_72_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1725_72_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1725_72
    bool or_temp_result_1725_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1725_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1725_72_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1725_72_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1725_72_1_end;
        or_result_1725_72 = true;
        or_temp_result_1725_72_1 = true;
        or_event_1725_72_1_end: ;
        if (or_temp_result_1725_72_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1725_72) goto or_final_or_event_1725_72_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1725_72_0 || or_temp_result_1725_72_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1725_72_0 || or_temp_result_1725_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1725_72_1_end: ;
}
void Frames::event_func_15834()
{
    // event 1726_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1726_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1726_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1726_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1726_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1726_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1726_72_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1726_72_end: ;
}
void Frames::event_func_15835()
{
    // event 1727_72
    bool or_result_1727_72 = false;
    bool or_temp_result_1727_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1727_72_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1727_72_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1727_72_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1727_72_0_end;
        or_result_1727_72 = true;
        or_temp_result_1727_72_0 = true;
    }
    or_event_1727_72_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1727_72_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1727_72
    bool or_temp_result_1727_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1727_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1727_72_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1727_72_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1727_72_1_end;
        or_result_1727_72 = true;
        or_temp_result_1727_72_1 = true;
        or_event_1727_72_1_end: ;
        if (or_temp_result_1727_72_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1727_72) goto or_final_or_event_1727_72_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1727_72_0 || or_temp_result_1727_72_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1727_72_0 || or_temp_result_1727_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1727_72_1_end: ;
}
void Frames::event_func_15836()
{
    // event 1728_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1728_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1728_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1728_72_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1728_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1728_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1728_72_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1728_72_end: ;
}
void Frames::event_func_15837()
{
    // event 1729_72
    bool or_result_1729_72 = false;
    bool or_temp_result_1729_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1729_72_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1729_72_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1729_72_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1729_72_0_end;
        or_result_1729_72 = true;
        or_temp_result_1729_72_0 = true;
    }
    or_event_1729_72_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1729_72_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1729_72
    bool or_temp_result_1729_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1729_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1729_72_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1729_72_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1729_72_1_end;
        or_result_1729_72 = true;
        or_temp_result_1729_72_1 = true;
        or_event_1729_72_1_end: ;
        if (or_temp_result_1729_72_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1729_72) goto or_final_or_event_1729_72_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1729_72_0 || or_temp_result_1729_72_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1729_72_0 || or_temp_result_1729_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1729_72_1_end: ;
}
void Frames::event_func_15838()
{
    // event 1730_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1730_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1730_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1730_72_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1730_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1730_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1730_72_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1730_72_end: ;
}
void Frames::event_func_15839()
{
    // event 1731_72
    bool or_result_1731_72 = false;
    bool or_temp_result_1731_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1731_72_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1731_72_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1731_72_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1731_72_0_end;
        or_result_1731_72 = true;
        or_temp_result_1731_72_0 = true;
    }
    or_event_1731_72_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1731_72_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1731_72
    bool or_temp_result_1731_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1731_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1731_72_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1731_72_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1731_72_1_end;
        or_result_1731_72 = true;
        or_temp_result_1731_72_1 = true;
        or_event_1731_72_1_end: ;
        if (or_temp_result_1731_72_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1731_72) goto or_final_or_event_1731_72_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1731_72_0 || or_temp_result_1731_72_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1731_72_0 || or_temp_result_1731_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1731_72_1_end: ;
}
void Frames::event_func_15840()
{
    // event 1732_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1732_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1732_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (12))) goto event_1732_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->test_animation(5))) goto event_1732_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1732_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1732_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3823_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_1732_72_end: ;
}
void Frames::event_func_15841()
{
    // event 1733_72
    bool or_result_1733_72 = false;
    bool or_temp_result_1733_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1733_72_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1733_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_1733_72_0_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1733_72_0_end;
        or_result_1733_72 = true;
        or_temp_result_1733_72_0 = true;
    }
    or_event_1733_72_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_1733_72_0) {
        brevon_3823_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1733_72
    bool or_temp_result_1733_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1733_72_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1733_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_1733_72_1_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1733_72_1_end;
        or_result_1733_72 = true;
        or_temp_result_1733_72_1 = true;
        or_event_1733_72_1_end: ;
        if (or_temp_result_1733_72_1) {
            brevon_3823_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1733_72) goto or_final_or_event_1733_72_1_end;
        brevon_3823_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1733_72_0 || or_temp_result_1733_72_1) {
            brevon_3823_instances.restore_selection();
        }
        if (or_temp_result_1733_72_0 || or_temp_result_1733_72_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1733_72_1_end: ;
}
void Frames::event_func_15842()
{
    // event 1735_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1735_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1735_72_end: ;
}
void Frames::event_func_15843()
{
    // event 1736_72
    {
        if (!(group_main_engine_1)) goto event_1736_72_end;
        if (!((brevoncrosshair_3929_instances.size()) == (0))) goto event_1736_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (384))) goto event_1736_72_end;
        if (!((global_values->get(4)) <= (1))) goto event_1736_72_end;
        if (once_condition_1736_72) goto event_1736_72_end;
        once_condition_1736_72 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1736_72_end: ;
}
void Frames::event_func_15844()
{
    // event 1737_72
    {
        if (!(group_main_engine_1)) goto event_1737_72_end;
        if (!((brevoncrosshair_3929_instances.size()) == (0))) goto event_1737_72_end;
        if (!(((Active*)get_instance(redflash_3877_instances))->alterables->flags.is_off(1))) goto event_1737_72_end;
        ((Active*)get_instance(redflash_3877_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(redflash_3877_instances))->blend_color.set_alpha_coefficient(((Active*)get_instance(redflash_3877_instances))->alterables->values.get(0));
    }
    event_1737_72_end: ;
}
void Frames::event_func_15845()
{
    // event 1738_72
    {
        if (!(group_main_engine_1)) goto event_1738_72_end;
        if (!((((Active*)get_instance(redflash_3877_instances))->alterables->values.get(0)) >= (255))) goto event_1738_72_end;
        if (!(((Active*)get_instance(redflash_3877_instances))->alterables->flags.is_off(1))) goto event_1738_72_end;
        ((Active*)get_instance(redflash_3877_instances))->set_visible(false);
        ((Active*)get_instance(redflash_3877_instances))->alterables->flags.enable(1);
    }
    event_1738_72_end: ;
}
void Frames::event_func_15846()
{
    // event 1739_72
    {
        if (!(group_main_engine_1)) goto event_1739_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (0))) goto event_1739_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 32);
    }
    event_1739_72_end: ;
}
void Frames::event_func_15847()
{
    // event 1742_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1742_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1742_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+357)%MathHelper()%360);
        }
    }
    event_1742_72_end: ;
}
void Frames::event_func_15848()
{
    // event 1743_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1743_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1743_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
        }
    }
    event_1743_72_end: ;
}
void Frames::event_func_15849()
{
    // event 1744_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1744_72_end;
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1744_72_end: ;
}
void Frames::event_func_15850()
{
    // event 1745_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1745_72_end;
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1745_72_end: ;
}
void Frames::event_func_15851()
{
    // event 1746_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1746_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1746_72_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1746_72_end: ;
}
void Frames::event_func_15852()
{
    // event 1747_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1747_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1747_72_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_1747_72_end;
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.sub(3, 100);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(3));
        }
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, -1);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, frame_right()+1000);
        }
    }
    event_1747_72_end: ;
}
void Frames::event_func_15853()
{
    // event 1748_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1748_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1748_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.02, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.02, 0));
        }
    }
    event_1748_72_end: ;
}
void Frames::event_func_15854()
{
    // event 1749_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1749_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1749_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1749_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1749_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1749_72_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1749_72_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1749_72_end: ;
}
void Frames::event_func_15855()
{
    // event 1750_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1750_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1750_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1750_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1750_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1750_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ABSOLUTION_CHARGE_344, -1, 1);
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1750_72_end: ;
}
void Frames::event_func_15856()
{
    // event 1751_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1751_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1751_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1751_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (2))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1751_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1751_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(brevonmechturret_3458_instances, it.current_index, default_active_instance))->alterables->flags.get(1));
        }
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 540);
        }
    }
    event_1751_72_end: ;
}
void Frames::event_func_15857()
{
    // event 1752_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1752_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1752_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1752_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1752_72_end: ;
}
void Frames::event_func_15858()
{
    // event 1753_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1753_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1753_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1753_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
    }
    event_1753_72_end: ;
}
void Frames::event_func_15859()
{
    // event 1754_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1754_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1754_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1754_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1754_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*8);
        }
    }
    event_1754_72_end: ;
}
void Frames::event_func_15860()
{
    // event 1755_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1755_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1755_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1755_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1755_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1755_72_end: ;
}
void Frames::event_func_15861()
{
    // event 1756_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1756_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1756_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1756_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1756_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1756_72_end: ;
}
void Frames::event_func_15862()
{
    // event 1757_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1757_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1757_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)*40);
            ((Active*)*it)->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(0, 270+cos_deg(((Active*)*it)->alterables->values.get(1))*-60);
            ((Active*)*it)->move_back();
        }
    }
    event_1757_72_end: ;
}
void Frames::event_func_15863()
{
    // event 1758_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1758_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1758_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+2);
        }
    }
    event_1758_72_end: ;
}
void Frames::event_func_15864()
{
    // event 1759_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1759_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (60))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1759_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
        }
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_1759_72_end: ;
}
void Frames::event_func_15865()
{
    // event 1760_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1760_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1760_72_end;
        if (!((((Active*)get_single(brevonmechturret_3458_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%15) == (0))) goto event_1760_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1760_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1760_72_end;
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        FrameObject * single_instance_1760_72_0; single_instance_1760_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_3458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1760_72_0 == NULL)
                    single_instance_1760_72_0 = new_obj;
            }
        }
        if (single_instance_1760_72_0 == NULL) {
            single_instance_1760_72_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_1760_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1760_72_0))->set_direction(get_direction_int(((Active*)single_instance_1760_72_0)->x, ((Active*)single_instance_1760_72_0)->y, ((Active*)get_single(brevonmechturret_3458_instances))->x + 0, ((Active*)get_single(brevonmechturret_3458_instances))->y + 0));
        ((Active*)((Active*)single_instance_1760_72_0))->set_direction(((Active*)single_instance_1760_72_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_1760_72_0))->get_movement()->set_speed(100);
    }
    event_1760_72_end: ;
}
void Frames::event_func_15866()
{
    // event 1761_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1761_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1761_72_end;
        if (!((((Active*)get_single(brevonmechturret_3458_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%45) == (0))) goto event_1761_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1761_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1761_72_end;
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_single(brevonmechturret_3458_instances, it.current_index))->x + 0, ((Active*)get_single(brevonmechturret_3458_instances, it.current_index))->y + 0));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->get_movement()->set_speed(100);
        }
        FrameObject * single_instance_1761_72_0; single_instance_1761_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_3458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossboostmissile_3879(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_72_0 == NULL)
                    single_instance_1761_72_0 = new_obj;
            }
        }
        if (single_instance_1761_72_0 == NULL) {
            single_instance_1761_72_0 = add_object(create_bossboostmissile_3879(0, 0), 0);
            single_instance_1761_72_0->destroy();
        }
        media.play_id(SOUND_MORPHER2_385, -1, 1);
        ((Active*)((Active*)single_instance_1761_72_0))->move_back();
        FrameObject * single_instance_1761_72_1; single_instance_1761_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_3458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectmissilewarning_3880(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_72_1 == NULL)
                    single_instance_1761_72_1 = new_obj;
            }
        }
        if (single_instance_1761_72_1 == NULL) {
            single_instance_1761_72_1 = add_object(create_effectmissilewarning_3880(0, 0), 0);
            single_instance_1761_72_1->destroy();
        }
    }
    event_1761_72_end: ;
}
void Frames::event_func_15867()
{
    // event 1762_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1762_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1762_72_end;
        if (!((((Active*)get_single(brevonmechturret_3458_instances, default_active_instance))->alterables->values.get(1)%MathHelper()%9) == (0))) goto event_1762_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1762_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1762_72_end;
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        FrameObject * single_instance_1762_72_0; single_instance_1762_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechturret_3458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_675(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1762_72_0 == NULL)
                    single_instance_1762_72_0 = new_obj;
            }
        }
        if (single_instance_1762_72_0 == NULL) {
            single_instance_1762_72_0 = add_object(create_minibossacid_675(0, 0), 0);
            single_instance_1762_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1762_72_0))->alterables->values.set(0, cos_deg(((Active*)get_single(brevonmechturret_3458_instances, default_active_instance))->alterables->values.get(0))*10);
        ((Active*)((Active*)single_instance_1762_72_0))->alterables->values.set(1, sin_deg(((Active*)get_single(brevonmechturret_3458_instances, default_active_instance))->alterables->values.get(0))*-10);
        ((Active*)((Active*)single_instance_1762_72_0))->alterables->flags.enable(1);
    }
    event_1762_72_end: ;
}
void Frames::event_func_15868()
{
    // event 1763_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1763_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1763_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-3, 1));
        }
    }
    event_1763_72_end: ;
}
void Frames::event_func_15869()
{
    // event 1764_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1764_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1764_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1764_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
    }
    event_1764_72_end: ;
}
void Frames::event_func_15870()
{
    // event 1765_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1765_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1765_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1765_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1765_72_end: ;
}
void Frames::event_func_15871()
{
    // event 1766_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1766_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1766_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-3, 0));
        }
    }
    event_1766_72_end: ;
}
void Frames::event_func_15872()
{
    // event 1767_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1767_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1767_72_end;
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(-90);
        }
    }
    event_1767_72_end: ;
}
void Frames::event_func_15873()
{
    // event 1768_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1768_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1768_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1768_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1768_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1768_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(3));
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 10));
    }
    event_1768_72_end: ;
}
void Frames::event_func_15874()
{
    // event 1769_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1769_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1769_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1769_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1769_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1769_72_end: ;
}
void Frames::event_func_15875()
{
    // event 1770_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1770_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1770_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1770_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1770_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 30*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1770_72_end: ;
}
void Frames::event_func_15876()
{
    // event 1771_72
    bool or_result_1771_72 = false;
    bool or_temp_result_1771_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1771_72_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1771_72_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1771_72_0_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1771_72_0_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1771_72_0_end;
        or_result_1771_72 = true;
        or_temp_result_1771_72_0 = true;
    }
    or_event_1771_72_0_end: ;
    brevonmechweakspot_3441_instances.clear_saved_selection();
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1771_72_0) {
        brevonmechweakspot_3441_instances.save_selection();
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1771_72
    bool or_temp_result_1771_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1771_72_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1771_72_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1771_72_1_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1771_72_1_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1771_72_1_end;
        or_result_1771_72 = true;
        or_temp_result_1771_72_1 = true;
        or_event_1771_72_1_end: ;
        if (or_temp_result_1771_72_1) {
            brevonmechweakspot_3441_instances.save_selection();
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1771_72) goto or_final_or_event_1771_72_1_end;
        brevonmechweakspot_3441_instances.empty_selection();
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1771_72_0 || or_temp_result_1771_72_1) {
            brevonmechweakspot_3441_instances.restore_selection();
        }
        if (or_temp_result_1771_72_0 || or_temp_result_1771_72_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1771_72_0 || or_temp_result_1771_72_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4)+50);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(2, -800);
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(brevonmechtorso_2668_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction((((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)+1)*8);
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(-90);
        }
    }
    or_final_or_event_1771_72_1_end: ;
}
void Frames::event_func_15877()
{
    // event 1772_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1772_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1772_72_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
    }
    event_1772_72_end: ;
}
void Frames::event_func_15878()
{
    // event 1773_72
    bool or_result_1773_72 = false;
    bool or_temp_result_1773_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1773_72_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1773_72_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1773_72_0_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1773_72_0_end;
        or_result_1773_72 = true;
        or_temp_result_1773_72_0 = true;
    }
    or_event_1773_72_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechbackground_2638_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1773_72_0) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechbackground_2638_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1773_72
    bool or_temp_result_1773_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1773_72_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1773_72_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1773_72_1_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1773_72_1_end;
        or_result_1773_72 = true;
        or_temp_result_1773_72_1 = true;
        or_event_1773_72_1_end: ;
        if (or_temp_result_1773_72_1) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechbackground_2638_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1773_72) goto or_final_or_event_1773_72_1_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        brevonmechbackground_2638_instances.empty_selection();
        if (or_temp_result_1773_72_0 || or_temp_result_1773_72_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1773_72_0 || or_temp_result_1773_72_1) {
            brevonmechbackground_2638_instances.restore_selection();
        }
        if (or_temp_result_1773_72_0 || or_temp_result_1773_72_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonmechbackground_2638_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    or_final_or_event_1773_72_1_end: ;
}
void Frames::event_func_15879()
{
    // event 1774_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1774_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1774_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1774_72_end;
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
        }
    }
    event_1774_72_end: ;
}
void Frames::event_func_15880()
{
    // event 1775_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1775_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1775_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1775_72_end;
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
        }
    }
    event_1775_72_end: ;
}
void Frames::event_func_15881()
{
    // event 1776_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1776_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1776_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)+100))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1776_72_end;
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1776_72_end: ;
}
void Frames::event_func_15882()
{
    // event 1777_72
    bool or_result_1777_72 = false;
    bool or_temp_result_1777_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1777_72_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1777_72_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1777_72_0_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1200))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1777_72_0_end;
        or_result_1777_72 = true;
        or_temp_result_1777_72_0 = true;
    }
    or_event_1777_72_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1777_72_0) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1777_72
    bool or_temp_result_1777_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1777_72_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1777_72_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1777_72_1_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1200))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1777_72_1_end;
        or_result_1777_72 = true;
        or_temp_result_1777_72_1 = true;
        or_event_1777_72_1_end: ;
        if (or_temp_result_1777_72_1) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1777_72) goto or_final_or_event_1777_72_1_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1777_72_0 || or_temp_result_1777_72_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1777_72_0 || or_temp_result_1777_72_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4)+50);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1777_72_1_end: ;
}
void Frames::event_func_15883()
{
    // event 1778_72
    bool or_result_1778_72 = false;
    bool or_temp_result_1778_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1778_72_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1778_72_0_end;
        or_result_1778_72 = true;
        or_temp_result_1778_72_0 = true;
    }
    or_event_1778_72_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    if (or_temp_result_1778_72_0) {
        brevonmechtorso_2668_instances.save_selection();
    }
    // event 1778_72
    bool or_temp_result_1778_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1778_72_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1778_72_1_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1778_72_1_end;
        or_result_1778_72 = true;
        or_temp_result_1778_72_1 = true;
    }
    or_event_1778_72_1_end: ;
    brevonmechbackground_2638_instances.clear_saved_selection();
    if (or_temp_result_1778_72_1) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechbackground_2638_instances.save_selection();
    }
    // event 1778_72
    bool or_temp_result_1778_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1778_72_2_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1778_72_2_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1778_72_2_end;
        or_result_1778_72 = true;
        or_temp_result_1778_72_2 = true;
        or_event_1778_72_2_end: ;
        if (or_temp_result_1778_72_2) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechbackground_2638_instances.save_selection();
        }
        if (!or_result_1778_72) goto or_final_or_event_1778_72_2_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechbackground_2638_instances.empty_selection();
        if (or_temp_result_1778_72_0 || or_temp_result_1778_72_1 || or_temp_result_1778_72_2) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1778_72_1 || or_temp_result_1778_72_2) {
            brevonmechbackground_2638_instances.restore_selection();
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 5));
        }
    }
    or_final_or_event_1778_72_2_end: ;
}
void Frames::event_func_15884()
{
    // event 1779_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1779_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1779_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1779_72_end: ;
}
void Frames::event_func_15885()
{
    // event 1780_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1780_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1780_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1780_72_end: ;
}
void Frames::event_func_15886()
{
    // event 1781_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1781_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1781_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*8);
            ((Active*)*it)->alterables->values.add(2, 10*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1781_72_end: ;
}
void Frames::event_func_15887()
{
    // event 1782_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1782_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1782_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1782_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_LAND1_408, -1, 1);
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20);
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        {
            loop_shockwave_running = true;
            int times = int(6);
            loop_shockwave_index = 0;
            while (loop_shockwave_index < times) {
                loop_shockwave_72();
                if (!loop_shockwave_running) break;
                loop_shockwave_index++;
            }
        }
        // {}
        // {(2668, 2): 'brevonmechtorso_2668_instances', (2674, 2): 'brevonmechfrontclaw_2674_instances', (2676, 2): 'brevonmechanimations_2676_instances'}
    }
    event_1782_72_end: ;
}
void Frames::event_func_15888()
{
    // event 1783_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1783_72_end;
        brevonmechhead_2669_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2669_instances, playercharactersensor_400_instances)) goto event_1783_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1783_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1783_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1783_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1783_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1783_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1783_72_end: ;
}
void Frames::event_func_15889()
{
    // event 1784_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1784_72_end;
        brevonmechhead_2669_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2669_instances, playercharactersensor_400_instances)) goto event_1784_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1784_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1784_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1784_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1784_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) > (0))) goto event_1784_72_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_single(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*15);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(11), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(12))));
    }
    event_1784_72_end: ;
}
void Frames::event_func_15890()
{
    // event 1785_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1785_72_end;
        brevonmechhead_2669_instances.clear_selection();
        enemyelitemask_2636_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2669_instances, enemyelitemask_2636_instances)) goto event_1785_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1785_72_end;
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechturret_3458_instances.has_selection()) goto event_1785_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1785_72_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)*15);
        }
    }
    event_1785_72_end: ;
}
void Frames::event_func_15891()
{
    // event 1786_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1786_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1786_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1786_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1786_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-250-((Active*)*it)->alterables->values.get(2))*0.03+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(8, get_max(-7, get_min(((Active*)*it)->alterables->values.get(8), 7)));
        }
    }
    event_1786_72_end: ;
}
void Frames::event_func_15892()
{
    // event 1787_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1787_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1787_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1787_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1787_72_end: ;
}
void Frames::event_func_15893()
{
    // event 1788_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1788_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1788_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(9), get_min(((Active*)*it)->alterables->values.get(2), ((Active*)*it)->alterables->values.get(10))));
        }
    }
    event_1788_72_end: ;
}
void Frames::event_func_15894()
{
    // event 1789_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1789_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1789_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1789_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1789_72_end: ;
}
void Frames::event_func_15895()
{
    // event 1790_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1790_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1790_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1790_72_end;
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -10);
        }
        FrameObject * single_instance_1790_72_0; single_instance_1790_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonmechlaser_3379(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1790_72_0 == NULL)
                    single_instance_1790_72_0 = new_obj;
            }
        }
        if (single_instance_1790_72_0 == NULL) {
            single_instance_1790_72_0 = add_object(create_brevonmechlaser_3379(0, 0), 0);
            single_instance_1790_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1790_72_0))->alterables->values.set(4, 90+((Active*)get_instance(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*-120);
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
        FrameObject * single_instance_1790_72_1; single_instance_1790_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbrevonmechwarning_3380(parent->x + 0, parent->y + -800), parent->layer);
                if (single_instance_1790_72_1 == NULL)
                    single_instance_1790_72_1 = new_obj;
            }
        }
        if (single_instance_1790_72_1 == NULL) {
            single_instance_1790_72_1 = add_object(create_effectbrevonmechwarning_3380(0, 0), 0);
            single_instance_1790_72_1->destroy();
        }
    }
    event_1790_72_end: ;
}
void Frames::event_func_15896()
{
    // event 1791_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1791_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1791_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1791_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+358.5)%MathHelper()%360);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.5);
        }
    }
    event_1791_72_end: ;
}
void Frames::event_func_15897()
{
    // event 1792_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1792_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1792_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1792_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1.5)%MathHelper()%360);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.5);
        }
    }
    event_1792_72_end: ;
}
void Frames::event_func_15898()
{
    // event 1793_72
    bool or_result_1793_72 = false;
    bool or_temp_result_1793_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1793_72_0_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1793_72_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1793_72_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1793_72_0_end;
        or_result_1793_72 = true;
        or_temp_result_1793_72_0 = true;
    }
    or_event_1793_72_0_end: ;
    brevonmechweakspot_3441_instances.clear_saved_selection();
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1793_72_0) {
        brevonmechweakspot_3441_instances.save_selection();
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1793_72
    bool or_temp_result_1793_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1793_72_1_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1793_72_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1793_72_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1793_72_1_end;
        or_result_1793_72 = true;
        or_temp_result_1793_72_1 = true;
        or_event_1793_72_1_end: ;
        if (or_temp_result_1793_72_1) {
            brevonmechweakspot_3441_instances.save_selection();
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1793_72) goto or_final_or_event_1793_72_1_end;
        brevonmechweakspot_3441_instances.empty_selection();
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1793_72_0 || or_temp_result_1793_72_1) {
            brevonmechweakspot_3441_instances.restore_selection();
        }
        if (or_temp_result_1793_72_0 || or_temp_result_1793_72_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1793_72_0 || or_temp_result_1793_72_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        FrameObject * single_instance_1793_72_0; single_instance_1793_72_0 = NULL;
        // select single: true false false
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonmechlaser_3379(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1793_72_0 == NULL)
                    single_instance_1793_72_0 = new_obj;
            }
        }
        if (single_instance_1793_72_0 == NULL) {
            single_instance_1793_72_0 = add_object(create_brevonmechlaser_3379(0, 0), 0);
            single_instance_1793_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1793_72_0))->alterables->values.set(4, 90+((Active*)get_single(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*-120);
        FrameObject * single_instance_1793_72_1; single_instance_1793_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbrevonmechwarning_3380(parent->x + 0, parent->y + -800), parent->layer);
                if (single_instance_1793_72_1 == NULL)
                    single_instance_1793_72_1 = new_obj;
            }
        }
        if (single_instance_1793_72_1 == NULL) {
            single_instance_1793_72_1 = add_object(create_effectbrevonmechwarning_3380(0, 0), 0);
            single_instance_1793_72_1->destroy();
        }
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
    }
    or_final_or_event_1793_72_1_end: ;
}
void Frames::event_func_15899()
{
    // event 1794_72
    bool or_result_1794_72 = false;
    bool or_temp_result_1794_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1794_72_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1794_72_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1794_72_0_end;
        or_result_1794_72 = true;
        or_temp_result_1794_72_0 = true;
    }
    or_event_1794_72_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1794_72_0) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1794_72
    bool or_temp_result_1794_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1794_72_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1794_72_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1794_72_1_end;
        or_result_1794_72 = true;
        or_temp_result_1794_72_1 = true;
        or_event_1794_72_1_end: ;
        if (or_temp_result_1794_72_1) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1794_72) goto or_final_or_event_1794_72_1_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1794_72_0 || or_temp_result_1794_72_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1794_72_0 || or_temp_result_1794_72_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LAND2_409, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 5));
        }
    }
    or_final_or_event_1794_72_1_end: ;
}
void Frames::event_func_15900()
{
    // event 1795_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1795_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1795_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1795_72_end: ;
}
void Frames::event_func_15901()
{
    // event 1796_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1796_72_end;
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1796_72_0: ;
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2639_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1796_72_1: ;
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1796_72_2: ;
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechfrontarm_2673_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1796_72_3: ;
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontknee_2667_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1796_72_4: ;
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg2_2666_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1796_72_5: ;
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg_2664_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1796_72_6: ;
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackarm_2641_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1796_72_7: ;
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2639_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_8;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1796_72_8: ;
        }
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index, default_active_instance))->alterables->values.get(3)+56);
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2665_instances, it.current_index));
            if (parent == NULL) goto pos_end_1796_72_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1796_72_9: ;
        }
    }
    event_1796_72_end: ;
}
void Frames::event_func_15902()
{
    // event 1797_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1797_72_end;
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1797_72_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1797_72_0: ;
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances, it.current_index));
            if (parent == NULL) goto pos_end_1797_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1797_72_1: ;
        }
    }
    event_1797_72_end: ;
}
void Frames::event_func_15903()
{
    // event 1798_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1798_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1798_72_end;
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1798_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -20, parent->get_y() + 17);
            pos_end_1798_72_0: ;
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1798_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 86, parent->get_y() + 17);
            pos_end_1798_72_1: ;
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1798_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 74, parent->get_y() + -10);
            pos_end_1798_72_2: ;
        }
        // icache destruction
        bossmorphertube2_3605_instances.clear_selection();
        bossmorpherbody_3610_instances.clear_selection();
        bossmorphergrill2_3606_instances.clear_selection();
        brevonmechbackclaw_2640_instances.clear_selection();
        bossmorpherorb1_3597_instances.clear_selection();
        bossmorpherorb2_3596_instances.clear_selection();
        brevonmechfrontarm_2673_instances.clear_selection();
        bossmorpherwheel2_3602_instances.clear_selection();
        brevonmechbackwing_2663_instances.clear_selection();
        bossmorpherwheel4_3600_instances.clear_selection();
        brevonmechfrontknee_2667_instances.clear_selection();
        brevonmechfrontleg_2664_instances.clear_selection();
        bossmorphertube1_3604_instances.clear_selection();
        brevonmechbackarm_2641_instances.clear_selection();
        bossmorpherwheel3_3601_instances.clear_selection();
        brevonmechfrontclaw_2674_instances.clear_selection();
        brevonmechhead_2669_instances.clear_selection();
        bossmorphernode2_3608_instances.clear_selection();
        bossmorpherwheel1_3603_instances.clear_selection();
        bossmorphergrill1_3607_instances.clear_selection();
        bossmorphernode1_3609_instances.clear_selection();
        brevonmechfrontleg2_2666_instances.clear_selection();
        brevonmechtorso_2668_instances.clear_selection();
        brevonmechaxle_2675_instances.clear_selection();
        brevonmechfrontwing_2671_instances.clear_selection();
        brevonmechfrontfoot_2670_instances.clear_selection();
        bossmorpherpelvis_3599_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+(((Active*)get_instance(brevonmechweakspot_3441_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1798_72_end: ;
}
void Frames::event_func_15904()
{
    // event 1799_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1799_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1799_72_end;
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1799_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 20, parent->get_y() + 17);
            pos_end_1799_72_0: ;
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1799_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -86, parent->get_y() + 17);
            pos_end_1799_72_1: ;
        }
        // icache destruction
        brevonmechfrontarm_2673_instances.clear_selection();
        bossmorpherbody_3610_instances.clear_selection();
        bossmorphergrill2_3606_instances.clear_selection();
        brevonmechbackclaw_2640_instances.clear_selection();
        brevonmechaxle_2675_instances.clear_selection();
        bossmorpherorb2_3596_instances.clear_selection();
        bossmorphertube2_3605_instances.clear_selection();
        bossmorpherwheel2_3602_instances.clear_selection();
        brevonmechbackwing_2663_instances.clear_selection();
        bossmorpherwheel4_3600_instances.clear_selection();
        brevonmechfrontknee_2667_instances.clear_selection();
        brevonmechfrontleg_2664_instances.clear_selection();
        bossmorphertube1_3604_instances.clear_selection();
        brevonmechbackarm_2641_instances.clear_selection();
        bossmorpherwheel3_3601_instances.clear_selection();
        brevonmechfrontclaw_2674_instances.clear_selection();
        brevonmechhead_2669_instances.clear_selection();
        bossmorphernode2_3608_instances.clear_selection();
        bossmorpherwheel1_3603_instances.clear_selection();
        bossmorphergrill1_3607_instances.clear_selection();
        bossmorphernode1_3609_instances.clear_selection();
        brevonmechfrontleg2_2666_instances.clear_selection();
        brevonmechtorso_2668_instances.clear_selection();
        bossmorpherorb1_3597_instances.clear_selection();
        brevonmechfrontwing_2671_instances.clear_selection();
        brevonmechabdomen_2665_instances.clear_selection();
        brevonmechfrontfoot_2670_instances.clear_selection();
        bossmorpherpelvis_3599_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(brevonmechweakspot_3441_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1799_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -74, parent->get_y() + -10);
            pos_end_1799_72_2: ;
        }
    }
    event_1799_72_end: ;
}
void Frames::event_func_15905()
{
    // event 1800_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1800_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1800_72_end: ;
}
void Frames::event_func_15906()
{
    // event 1801_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1801_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1801_72_end: ;
}
void Frames::event_func_15907()
{
    // event 1802_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1802_72_end;
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 353*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 335*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 75*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 194*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1802_72_end: ;
}
void Frames::event_func_15908()
{
    // event 1803_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1803_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1803_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*50*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1803_72_end: ;
}
