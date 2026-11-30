#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15241()
{
    // event 1968_70
    bool or_result_1968_70 = false;
    bool or_temp_result_1968_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto or_event_1968_70_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1968_70_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1968_70_0_end;
        if (not_always_1968_70 > loop_count) {
            not_always_1968_70 = loop_count + 2;
            goto or_event_1968_70_0_end;
        }
        not_always_1968_70 = loop_count + 2;
        or_result_1968_70 = true;
        or_temp_result_1968_70_0 = true;
    }
    or_event_1968_70_0_end: ;
    // event 1968_70
    bool or_temp_result_1968_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto or_event_1968_70_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1968_70_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1968_70_1_end;
        if (not_always_1968_70 > loop_count) {
            not_always_1968_70 = loop_count + 2;
            goto or_event_1968_70_1_end;
        }
        not_always_1968_70 = loop_count + 2;
        or_result_1968_70 = true;
        or_temp_result_1968_70_1 = true;
        or_event_1968_70_1_end: ;
        if (!or_result_1968_70) goto or_final_or_event_1968_70_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1968_70_1_end: ;
}
void Frames::event_func_15242()
{
    // event 1969_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1969_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1969_70_end;
        if (not_always_1969_70 > loop_count) {
            not_always_1969_70 = loop_count + 2;
            goto event_1969_70_end;
        }
        not_always_1969_70 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1969_70_end: ;
}
void Frames::event_func_15243()
{
    // event 1970_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1970_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1970_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1970_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1970_70_end: ;
}
void Frames::event_func_15244()
{
    // event 1971_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1971_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1971_70_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1971_70_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1971_70_end: ;
}
void Frames::event_func_15245()
{
    // event 1972_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1972_70_end;
        if (!((global_values->get(27)) == (0))) goto event_1972_70_end;
        if (not_always_1972_70 > loop_count) {
            not_always_1972_70 = loop_count + 2;
            goto event_1972_70_end;
        }
        not_always_1972_70 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1972_70_end: ;
}
void Frames::event_func_15246()
{
    // event 1976_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1976_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1976_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1976_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1976_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1976_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1976_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1976_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1976_70_end: ;
}
void Frames::event_func_15247()
{
    // event 1977_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1977_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1977_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1977_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1977_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1977_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1977_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1977_70_end: ;
}
void Frames::event_func_15248()
{
    // event 1978_70
    bool or_result_1978_70 = false;
    bool or_temp_result_1978_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1978_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1978_70_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1978_70_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1978_70_0_end;
        or_result_1978_70 = true;
        or_temp_result_1978_70_0 = true;
    }
    or_event_1978_70_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1978_70_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1978_70
    bool or_temp_result_1978_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1978_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1978_70_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1978_70_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1978_70_1_end;
        or_result_1978_70 = true;
        or_temp_result_1978_70_1 = true;
        or_event_1978_70_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1978_70_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1978_70) goto or_final_or_event_1978_70_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1978_70_0 || or_temp_result_1978_70_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1978_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1978_70_1_end: ;
}
void Frames::event_func_15249()
{
    // event 1979_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1979_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1979_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1979_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1979_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1979_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1979_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1979_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1979_70_end: ;
}
void Frames::event_func_15250()
{
    // event 1980_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1980_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1980_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1980_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1980_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1980_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1980_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1980_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1980_70_end: ;
}
void Frames::event_func_15251()
{
    // event 1981_70
    bool or_result_1981_70 = false;
    bool or_temp_result_1981_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1981_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1981_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1981_70_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1981_70_0_end;
        or_result_1981_70 = true;
        or_temp_result_1981_70_0 = true;
    }
    or_event_1981_70_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1981_70_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1981_70
    bool or_temp_result_1981_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1981_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1981_70_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1981_70_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1981_70_1_end;
        or_result_1981_70 = true;
        or_temp_result_1981_70_1 = true;
        or_event_1981_70_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1981_70_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1981_70) goto or_final_or_event_1981_70_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1981_70_0 || or_temp_result_1981_70_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1981_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1981_70_1_end: ;
}
void Frames::event_func_15252()
{
    // event 1982_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1982_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1982_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1982_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1982_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1982_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1982_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1982_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1982_70_end: ;
}
void Frames::event_func_15253()
{
    // event 1983_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1983_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1983_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1983_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1983_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1983_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1983_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1983_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1983_70_end: ;
}
void Frames::event_func_15254()
{
    // event 1984_70
    bool or_result_1984_70 = false;
    bool or_temp_result_1984_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1984_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1984_70_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1984_70_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1984_70_0_end;
        or_result_1984_70 = true;
        or_temp_result_1984_70_0 = true;
    }
    or_event_1984_70_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1984_70_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1984_70
    bool or_temp_result_1984_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1984_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1984_70_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1984_70_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1984_70_1_end;
        or_result_1984_70 = true;
        or_temp_result_1984_70_1 = true;
        or_event_1984_70_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1984_70_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1984_70) goto or_final_or_event_1984_70_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1984_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1984_70_0 || or_temp_result_1984_70_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1984_70_1_end: ;
}
void Frames::event_func_15255()
{
    // event 1985_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1985_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1985_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1985_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1985_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1985_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1985_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1985_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1985_70_end: ;
}
void Frames::event_func_15256()
{
    // event 1986_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1986_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1986_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1986_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1986_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1986_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1986_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1986_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1986_70_end: ;
}
void Frames::event_func_15257()
{
    // event 1987_70
    bool or_result_1987_70 = false;
    bool or_temp_result_1987_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1987_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1987_70_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1987_70_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1987_70_0_end;
        or_result_1987_70 = true;
        or_temp_result_1987_70_0 = true;
    }
    or_event_1987_70_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1987_70_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1987_70
    bool or_temp_result_1987_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1987_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1987_70_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1987_70_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1987_70_1_end;
        or_result_1987_70 = true;
        or_temp_result_1987_70_1 = true;
        or_event_1987_70_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1987_70_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1987_70) goto or_final_or_event_1987_70_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1987_70_0 || or_temp_result_1987_70_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1987_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1987_70_1_end: ;
}
void Frames::event_func_15258()
{
    // event 1988_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1988_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1988_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1988_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1988_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1988_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1988_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1988_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1988_70_end: ;
}
void Frames::event_func_15259()
{
    // event 1989_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1989_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1989_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1989_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1989_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1989_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1989_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1989_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1989_70_end: ;
}
void Frames::event_func_15260()
{
    // event 1990_70
    bool or_result_1990_70 = false;
    bool or_temp_result_1990_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1990_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1990_70_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1990_70_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1990_70_0_end;
        or_result_1990_70 = true;
        or_temp_result_1990_70_0 = true;
    }
    or_event_1990_70_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1990_70_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1990_70
    bool or_temp_result_1990_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1990_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1990_70_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1990_70_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1990_70_1_end;
        or_result_1990_70 = true;
        or_temp_result_1990_70_1 = true;
        or_event_1990_70_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1990_70_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1990_70) goto or_final_or_event_1990_70_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1990_70_0 || or_temp_result_1990_70_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1990_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1990_70_1_end: ;
}
void Frames::event_func_15261()
{
    // event 1991_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1991_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1991_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (12))) goto event_1991_70_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->test_animation(5))) goto event_1991_70_end;
        if (!media.is_channel_playing(20-1)) goto event_1991_70_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1991_70_end;
        ((Active*)get_instance(brevon_3823_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3823_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_1991_70_end: ;
}
void Frames::event_func_15262()
{
    // event 1992_70
    bool or_result_1992_70 = false;
    bool or_temp_result_1992_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1992_70_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1992_70_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_1992_70_0_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1992_70_0_end;
        or_result_1992_70 = true;
        or_temp_result_1992_70_0 = true;
    }
    or_event_1992_70_0_end: ;
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_1992_70_0) {
        brevon_3823_instances.save_selection();
    }
    // event 1992_70
    bool or_temp_result_1992_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1992_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1992_70_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_1992_70_1_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_1992_70_1_end;
        or_result_1992_70 = true;
        or_temp_result_1992_70_1 = true;
        or_event_1992_70_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1992_70_1) {
            brevon_3823_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1992_70) goto or_final_or_event_1992_70_1_end;
        brevon_3823_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1992_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1992_70_0 || or_temp_result_1992_70_1) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1992_70_1_end: ;
}
void Frames::event_func_15263()
{
    // event 1993_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1993_70_end;
        if (!((global_values->get(27)) == (1))) goto event_1993_70_end;
        if (not_always_1993_70 > loop_count) {
            not_always_1993_70 = loop_count + 2;
            goto event_1993_70_end;
        }
        not_always_1993_70 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1993_70_end: ;
}
void Frames::event_func_15264()
{
    // event 1994_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_1994_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1994_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1994_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1994_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1994_70_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1994_70_end: ;
}
void Frames::event_func_15265()
{
    // event 1995_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_1995_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1995_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1995_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1995_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1995_70_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1995_70_end: ;
}
void Frames::event_func_15266()
{
    // event 1996_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_1996_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1996_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1996_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1996_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1996_70_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1996_70_end: ;
}
void Frames::event_func_15267()
{
    // event 1997_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_1997_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1997_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1997_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1997_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1997_70_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1997_70_end: ;
}
void Frames::event_func_15268()
{
    // event 1998_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_1998_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1998_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1998_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1998_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1998_70_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1998_70_end: ;
}
void Frames::event_func_15269()
{
    // event 1999_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_1999_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1999_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1999_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1999_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1999_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1999_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1999_70_end: ;
}
void Frames::event_func_15270()
{
    // event 2000_70
    bool or_result_2000_70 = false;
    bool or_temp_result_2000_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2000_70_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2000_70_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2000_70_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2000_70_0_end;
        or_result_2000_70 = true;
        or_temp_result_2000_70_0 = true;
    }
    or_event_2000_70_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_2000_70_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 2000_70
    bool or_temp_result_2000_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2000_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2000_70_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2000_70_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2000_70_1_end;
        or_result_2000_70 = true;
        or_temp_result_2000_70_1 = true;
        or_event_2000_70_1_end: ;
        if (or_temp_result_2000_70_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_2000_70) goto or_final_or_event_2000_70_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_2000_70_0 || or_temp_result_2000_70_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_2000_70_0 || or_temp_result_2000_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2000_70_1_end: ;
}
void Frames::event_func_15271()
{
    // event 2001_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2001_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_2001_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_2001_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2001_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_2001_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2001_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2001_70_end: ;
}
void Frames::event_func_15272()
{
    // event 2002_70
    bool or_result_2002_70 = false;
    bool or_temp_result_2002_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2002_70_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2002_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2002_70_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2002_70_0_end;
        or_result_2002_70 = true;
        or_temp_result_2002_70_0 = true;
    }
    or_event_2002_70_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_2002_70_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 2002_70
    bool or_temp_result_2002_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2002_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2002_70_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2002_70_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2002_70_1_end;
        or_result_2002_70 = true;
        or_temp_result_2002_70_1 = true;
        or_event_2002_70_1_end: ;
        if (or_temp_result_2002_70_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_2002_70) goto or_final_or_event_2002_70_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_2002_70_0 || or_temp_result_2002_70_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_2002_70_0 || or_temp_result_2002_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2002_70_1_end: ;
}
void Frames::event_func_15273()
{
    // event 2003_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2003_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_2003_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_2003_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2003_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_2003_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2003_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2003_70_end: ;
}
void Frames::event_func_15274()
{
    // event 2004_70
    bool or_result_2004_70 = false;
    bool or_temp_result_2004_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2004_70_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2004_70_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2004_70_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2004_70_0_end;
        or_result_2004_70 = true;
        or_temp_result_2004_70_0 = true;
    }
    or_event_2004_70_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_2004_70_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 2004_70
    bool or_temp_result_2004_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2004_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2004_70_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2004_70_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2004_70_1_end;
        or_result_2004_70 = true;
        or_temp_result_2004_70_1 = true;
        or_event_2004_70_1_end: ;
        if (or_temp_result_2004_70_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_2004_70) goto or_final_or_event_2004_70_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_2004_70_0 || or_temp_result_2004_70_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_2004_70_0 || or_temp_result_2004_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2004_70_1_end: ;
}
void Frames::event_func_15275()
{
    // event 2005_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2005_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_2005_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_2005_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2005_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_2005_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2005_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2005_70_end: ;
}
void Frames::event_func_15276()
{
    // event 2006_70
    bool or_result_2006_70 = false;
    bool or_temp_result_2006_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2006_70_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2006_70_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2006_70_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2006_70_0_end;
        or_result_2006_70 = true;
        or_temp_result_2006_70_0 = true;
    }
    or_event_2006_70_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_2006_70_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 2006_70
    bool or_temp_result_2006_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2006_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2006_70_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2006_70_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2006_70_1_end;
        or_result_2006_70 = true;
        or_temp_result_2006_70_1 = true;
        or_event_2006_70_1_end: ;
        if (or_temp_result_2006_70_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_2006_70) goto or_final_or_event_2006_70_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_2006_70_0 || or_temp_result_2006_70_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_2006_70_0 || or_temp_result_2006_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2006_70_1_end: ;
}
void Frames::event_func_15277()
{
    // event 2007_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2007_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_2007_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_2007_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2007_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_2007_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2007_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2007_70_end: ;
}
void Frames::event_func_15278()
{
    // event 2008_70
    bool or_result_2008_70 = false;
    bool or_temp_result_2008_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2008_70_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2008_70_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2008_70_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2008_70_0_end;
        or_result_2008_70 = true;
        or_temp_result_2008_70_0 = true;
    }
    or_event_2008_70_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_2008_70_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 2008_70
    bool or_temp_result_2008_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2008_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2008_70_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2008_70_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2008_70_1_end;
        or_result_2008_70 = true;
        or_temp_result_2008_70_1 = true;
        or_event_2008_70_1_end: ;
        if (or_temp_result_2008_70_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_2008_70) goto or_final_or_event_2008_70_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_2008_70_0 || or_temp_result_2008_70_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_2008_70_0 || or_temp_result_2008_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2008_70_1_end: ;
}
void Frames::event_func_15279()
{
    // event 2009_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2009_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_2009_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (12))) goto event_2009_70_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->test_animation(5))) goto event_2009_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_2009_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2009_70_end;
        ((Active*)get_instance(brevon_3823_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3823_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_2009_70_end: ;
}
void Frames::event_func_15280()
{
    // event 2010_70
    bool or_result_2010_70 = false;
    bool or_temp_result_2010_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2010_70_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2010_70_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2010_70_0_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2010_70_0_end;
        or_result_2010_70 = true;
        or_temp_result_2010_70_0 = true;
    }
    or_event_2010_70_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_2010_70_0) {
        brevon_3823_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 2010_70
    bool or_temp_result_2010_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2010_70_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_2010_70_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2010_70_1_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2010_70_1_end;
        or_result_2010_70 = true;
        or_temp_result_2010_70_1 = true;
        or_event_2010_70_1_end: ;
        if (or_temp_result_2010_70_1) {
            brevon_3823_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_2010_70) goto or_final_or_event_2010_70_1_end;
        brevon_3823_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_2010_70_0 || or_temp_result_2010_70_1) {
            brevon_3823_instances.restore_selection();
        }
        if (or_temp_result_2010_70_0 || or_temp_result_2010_70_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2010_70_1_end: ;
}
void Frames::event_func_15281()
{
    // event 2012_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2012_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_2012_70_end: ;
}
void Frames::event_func_15282()
{
    // event 2013_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2013_70_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_2013_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) < (8))) goto event_2013_70_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 8);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2013_70_end: ;
}
void Frames::event_func_15283()
{
    // event 2014_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2014_70_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_2014_70_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2014_70_end: ;
}
void Frames::event_func_15284()
{
    // event 2015_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2015_70_end;
        if (!((kingdomstonewave_3796_instances.size()) == (0))) goto event_2015_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) < (3))) goto event_2015_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (240))) goto event_2015_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.enable(1);
    }
    event_2015_70_end: ;
}
void Frames::event_func_15285()
{
    // event 2016_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2016_70_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(1))) goto event_2016_70_end;
        FrameObject * single_instance_2016_70_0; single_instance_2016_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3796(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2016_70_0 == NULL)
                    single_instance_2016_70_0 = new_obj;
            }
        }
        if (single_instance_2016_70_0 == NULL) {
            single_instance_2016_70_0 = add_object(create_kingdomstonewave_3796(0, 0), 0);
            single_instance_2016_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2016_70_0))->alterables->values.set(0, -2);
    }
    event_2016_70_end: ;
}
void Frames::event_func_15286()
{
    // event 2017_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2017_70_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(1))) goto event_2017_70_end;
        FrameObject * single_instance_2017_70_0; single_instance_2017_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3796(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2017_70_0 == NULL)
                    single_instance_2017_70_0 = new_obj;
            }
        }
        if (single_instance_2017_70_0 == NULL) {
            single_instance_2017_70_0 = add_object(create_kingdomstonewave_3796(0, 0), 0);
            single_instance_2017_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2017_70_0))->alterables->values.set(0, 2);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.disable(1);
    }
    event_2017_70_end: ;
}
void Frames::event_func_15287()
{
    // event 2018_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2018_70_end;
        if (!((kingdomstonewave_3796_instances.size()) > (0))) goto event_2018_70_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (22))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_2018_70_end;
        FrameObject * single_instance_2018_70_0; single_instance_2018_70_0 = pick_random(kingdomstonewave_3796_instances);
        if (single_instance_2018_70_0 == NULL) goto event_2018_70_end;
        FrameObject * single_instance_2018_70_1; single_instance_2018_70_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_147(((Active*)single_instance_2018_70_0)->x + 0, ((Active*)single_instance_2018_70_0)->y + 0), ((Active*)single_instance_2018_70_0)->layer);
            if (single_instance_2018_70_1 == NULL)
                single_instance_2018_70_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_2018_70_1))->set_x(((Active*)single_instance_2018_70_1)->get_x()-30+randrange_event(62));
    }
    event_2018_70_end: ;
}
void Frames::event_func_15288()
{
    // event 2019_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2019_70_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_2019_70_end: ;
}
void Frames::event_func_15289()
{
    // event 2020_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2020_70_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_2020_70_end;
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_2020_70_end: ;
}
void Frames::event_func_15290()
{
    // event 2021_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2021_70_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_2021_70_end;
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient((((Active*)*it)->alterables->values.get(1)-10)*10);
        }
    }
    event_2021_70_end: ;
}
void Frames::event_func_15291()
{
    // event 2022_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2022_70_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_2022_70_end;
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2022_70_end: ;
}
void Frames::event_func_15292()
{
    // event 2023_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2023_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_2023_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2023_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_2023_70_end;
        global_values->set(1, 2);
        FrameObject * single_instance_2023_70_0; single_instance_2023_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2023_70_0 == NULL)
                    single_instance_2023_70_0 = new_obj;
            }
        }
        if (single_instance_2023_70_0 == NULL) {
            single_instance_2023_70_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_2023_70_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_2023_70_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_2023_70_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_2023_70_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2023_70_0))->alterables->flags.enable(1);
    }
    event_2023_70_end: ;
}
void Frames::event_func_15293()
{
    // event 2024_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2024_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_2024_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(kingdomstone_1711_instances))->get_y()+40));
    }
    event_2024_70_end: ;
}
void Frames::event_func_15294()
{
    // event 2025_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2025_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_2025_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) goto event_2025_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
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
        // {}
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_2025_70_end: ;
}
void Frames::event_func_15295()
{
    // event 2026_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2026_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_2026_70_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
    }
    event_2026_70_end: ;
}
void Frames::event_func_15296()
{
    // event 2027_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2027_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_2027_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(kingdomstone_1711_instances))->get_x()-64))) goto event_2027_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2027_70_end: ;
}
void Frames::event_func_15297()
{
    // event 2028_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2028_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2028_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2028_70_end: ;
}
void Frames::event_func_15298()
{
    // event 2029_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2029_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2029_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (30))) goto event_2029_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2029_70_end: ;
}
void Frames::event_func_15299()
{
    // event 2030_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2030_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2030_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (50))) goto event_2030_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2030_70_end: ;
}
void Frames::event_func_15300()
{
    // event 2031_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2031_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2031_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (70))) goto event_2031_70_end;
        ((Active*)get_instance(device_3507_instances))->set_visible(true);
        FrameObject * single_instance_2031_70_0; single_instance_2031_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(device_3507_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2031_70_0 == NULL)
                    single_instance_2031_70_0 = new_obj;
            }
        }
        if (single_instance_2031_70_0 == NULL) {
            single_instance_2031_70_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_2031_70_0->destroy();
        }
        media.play_id(SOUND_COMMON_DOORUNLOCK_288, -1, 1);
    }
    event_2031_70_end: ;
}
void Frames::event_func_15301()
{
    // event 2032_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2032_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2032_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (90))) goto event_2032_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_direction(1);
        media.play_id(SOUND_COMPUTER_391, -1, 1);
    }
    event_2032_70_end: ;
}
void Frames::event_func_15302()
{
    // event 2033_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2033_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2033_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (90))) goto event_2033_70_end;
        ((Active*)get_instance(computerterminal3_3807_instances))->set_x_scale(((Active*)get_instance(computerterminal3_3807_instances))->alterables->values.get(0)*0.01);
        {
            FrameObject * parent = ((Active*)get_instance(computerterminal_3806_instances));
            if (parent == NULL) goto pos_end_2033_70_0;
            ((Active*)get_instance(computerterminal3_3807_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2033_70_0: ;
        }
        ((Active*)get_instance(computerterminal3_3807_instances))->alterables->values.set(0, get_min(((Active*)get_instance(computerterminal3_3807_instances))->alterables->values.get(0)+1, 100));
    }
    event_2033_70_end: ;
}
void Frames::event_func_15303()
{
    // event 2034_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2034_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2034_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (120))) goto event_2034_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (150))) goto event_2034_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2034_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
    }
    event_2034_70_end: ;
}
void Frames::event_func_15304()
{
    // event 2035_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2035_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2035_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (120))) goto event_2035_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (150))) goto event_2035_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2035_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(true);
    }
    event_2035_70_end: ;
}
void Frames::event_func_15305()
{
    // event 2036_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2036_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2036_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (150))) goto event_2036_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2036_70_end: ;
}
void Frames::event_func_15306()
{
    // event 2037_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2037_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2037_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (150))) goto event_2037_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (180))) goto event_2037_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2037_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
    }
    event_2037_70_end: ;
}
void Frames::event_func_15307()
{
    // event 2038_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2038_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2038_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (150))) goto event_2038_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (180))) goto event_2038_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2038_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(true);
    }
    event_2038_70_end: ;
}
void Frames::event_func_15308()
{
    // event 2039_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2039_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2039_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (180))) goto event_2039_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2039_70_end: ;
}
void Frames::event_func_15309()
{
    // event 2040_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2040_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2040_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (180))) goto event_2040_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (210))) goto event_2040_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2040_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
    }
    event_2040_70_end: ;
}
void Frames::event_func_15310()
{
    // event 2041_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2041_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2041_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (180))) goto event_2041_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (210))) goto event_2041_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2041_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
    }
    event_2041_70_end: ;
}
void Frames::event_func_15311()
{
    // event 2042_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2042_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2042_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (210))) goto event_2042_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2042_70_end: ;
}
void Frames::event_func_15312()
{
    // event 2043_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2043_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2043_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (210))) goto event_2043_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (240))) goto event_2043_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2043_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal3_3807_instances))->set_visible(false);
    }
    event_2043_70_end: ;
}
void Frames::event_func_15313()
{
    // event 2044_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2044_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2044_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (210))) goto event_2044_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (240))) goto event_2044_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2044_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal3_3807_instances))->set_visible(true);
    }
    event_2044_70_end: ;
}
void Frames::event_func_15314()
{
    // event 2045_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2045_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2045_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (240))) goto event_2045_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal3_3807_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
        media.play_id(SOUND_SCENE_POWERDOWN_427, -1, 1);
    }
    event_2045_70_end: ;
}
void Frames::event_func_15315()
{
    // event 2046_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2046_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2046_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (280))) goto event_2046_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2046_70_end: ;
}
void Frames::event_func_15316()
{
    // event 2047_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2047_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2047_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (294))) goto event_2047_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
    }
    event_2047_70_end: ;
}
void Frames::event_func_15317()
{
    // event 2048_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2048_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2048_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (360))) goto event_2048_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2048_70_end;
        if (once_condition_2048_70) goto event_2048_70_end;
        once_condition_2048_70 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_gasp2_ogg_238, 19-1);
    }
    event_2048_70_end: ;
}
void Frames::event_func_15318()
{
    // event 2049_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2049_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2049_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (360))) goto event_2049_70_end;
        if (!((global_values->get(1)) == (2))) goto event_2049_70_end;
        if (once_condition_2049_70) goto event_2049_70_end;
        once_condition_2049_70 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_39_00_ogg_239, 19-1);
    }
    event_2049_70_end: ;
}
void Frames::event_func_15319()
{
    // event 2050_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2050_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_2050_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (380))) goto event_2050_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(brevon_3823_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(36);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_2050_70_end: ;
}
void Frames::event_func_15320()
{
    // event 2051_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2051_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_2051_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_2051_70_end: ;
}
void Frames::event_func_15321()
{
    // event 2052_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2052_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_2052_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(brevon_3823_instances))->get_x()+160))) goto event_2052_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_2052_70_end: ;
}
void Frames::event_func_15322()
{
    // event 2053_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2053_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2053_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2053_70_end: ;
}
void Frames::event_func_15323()
{
    // event 2054_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2054_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2054_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (20))) goto event_2054_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-5);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_2054_70_end: ;
}
void Frames::event_func_15324()
{
    // event 2055_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2055_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2055_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (20))) goto event_2055_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
    }
    event_2055_70_end: ;
}
void Frames::event_func_15325()
{
    // event 2056_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2056_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2056_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (10))) goto event_2056_70_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            if (parent == NULL) goto pos_end_2056_70_0;
            ((Active*)get_instance(brevonknifearm_3824_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2056_70_0: ;
        }
        ((Active*)get_instance(brevonknifearm_3824_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(27);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            if (parent == NULL) goto pos_end_2056_70_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -28);
            pos_end_2056_70_1: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(brevonknifearm_3824_instances))->move_front();
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.play_id(SOUND_MILLA_HURT_2_180, -1, 1);
    }
    event_2056_70_end: ;
}
void Frames::event_func_15326()
{
    // event 2057_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2057_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2057_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (33))) goto event_2057_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
        ((Active*)get_instance(brevonknifearm_3824_instances))->set_visible(false);
        ((Active*)get_instance(brevonknifearm_3824_instances))->set_y(0);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(40);
    }
    event_2057_70_end: ;
}
void Frames::event_func_15327()
{
    // event 2058_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2058_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2058_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (40))) goto event_2058_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(90);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(63);
        }
    }
    event_2058_70_end: ;
}
void Frames::event_func_15328()
{
    // event 2059_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2059_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2059_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2059_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (80))) goto event_2059_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+1);
    }
    event_2059_70_end: ;
}
void Frames::event_func_15329()
{
    // event 2060_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2060_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_2060_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (150))) goto event_2060_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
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
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2060_70_end: ;
}
void Frames::event_func_15330()
{
    // event 2061_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2061_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_2061_70_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
    }
    event_2061_70_end: ;
}
void Frames::event_func_15331()
{
    // event 2062_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2062_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_2062_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(device_3507_instances))->get_x()+32))) goto event_2062_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(computerterminal_3806_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_2062_70_end: ;
}
void Frames::event_func_15332()
{
    // event 2063_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2063_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2063_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2063_70_end: ;
}
void Frames::event_func_15333()
{
    // event 2064_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2064_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2064_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (210))) goto event_2064_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2064_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2064_70_end: ;
}
void Frames::event_func_15334()
{
    // event 2065_70
    bool or_result_2065_70 = false;
    bool or_temp_result_2065_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto or_event_2065_70_0_end;
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (210))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1711_instances.has_selection()) goto or_event_2065_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2065_70_0_end;
        or_result_2065_70 = true;
        or_temp_result_2065_70_0 = true;
    }
    or_event_2065_70_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    kingdomstone_1711_instances.clear_saved_selection();
    if (or_temp_result_2065_70_0) {
        playerskincarol_462_instances.save_selection();
        kingdomstone_1711_instances.save_selection();
    }
    // event 2065_70
    bool or_temp_result_2065_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto or_event_2065_70_1_end;
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (15))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1711_instances.has_selection()) goto or_event_2065_70_1_end;
        or_result_2065_70 = true;
        or_temp_result_2065_70_1 = true;
        or_event_2065_70_1_end: ;
        if (or_temp_result_2065_70_1) {
            kingdomstone_1711_instances.save_selection();
        }
        if (!or_result_2065_70) goto or_final_or_event_2065_70_1_end;
        kingdomstone_1711_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_2065_70_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_2065_70_0 || or_temp_result_2065_70_1) {
            kingdomstone_1711_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    or_final_or_event_2065_70_1_end: ;
}
void Frames::event_func_15335()
{
    // event 2066_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2066_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2066_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (5))) goto event_2066_70_end;
        ((Active*)get_instance(device_3507_instances))->alterables->values.set(0, -4);
        ((Active*)get_instance(device_3507_instances))->alterables->values.set(1, -1);
    }
    event_2066_70_end: ;
}
void Frames::event_func_15336()
{
    // event 2067_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2067_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2067_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (5))) goto event_2067_70_end;
        ((Active*)get_instance(device_3507_instances))->set_x(((Active*)get_instance(device_3507_instances))->get_x()+((Active*)get_instance(device_3507_instances))->alterables->values.get(0));
        ((Active*)get_instance(device_3507_instances))->set_y(get_min(((Active*)get_instance(device_3507_instances))->get_y()+((Active*)get_instance(device_3507_instances))->alterables->values.get(1), ((Active*)get_instance(brevon_3823_instances))->get_y()-8));
        ((Active*)get_instance(device_3507_instances))->alterables->values.add(1, 0.2);
    }
    event_2067_70_end: ;
}
void Frames::event_func_15337()
{
    // event 2068_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2068_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2068_70_end;
        if (!((((Active*)get_instance(device_3507_instances))->get_y()) >= (((Active*)get_instance(brevon_3823_instances))->get_y()-8))) goto event_2068_70_end;
        ((Active*)get_instance(device_3507_instances))->alterables->values.set(1, 0);
    }
    event_2068_70_end: ;
}
void Frames::event_func_15338()
{
    // event 2069_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2069_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2069_70_end;
        if (!((((Active*)get_instance(device_3507_instances))->get_x()) < (((Active*)get_instance(brevon_3823_instances))->get_x()+34))) goto event_2069_70_end;
        if (!((((Active*)get_instance(device_3507_instances))->alterables->values.get(0)) != (0))) goto event_2069_70_end;
        ((Active*)get_instance(device_3507_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(36);
    }
    event_2069_70_end: ;
}
void Frames::event_func_15339()
{
    // event 2070_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2070_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2070_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (30))) goto event_2070_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (60))) goto event_2070_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2070_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
    }
    event_2070_70_end: ;
}
void Frames::event_func_15340()
{
    // event 2071_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2071_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2071_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (30))) goto event_2071_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (60))) goto event_2071_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2071_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(false);
    }
    event_2071_70_end: ;
}
