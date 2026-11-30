#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8546()
{
    // event 1520_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1520_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1520_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1520_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1520_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1520_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1520_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1520_35_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1520_35_end: ;
}
void Frames::event_func_8547()
{
    // event 1521_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1521_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1521_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1521_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1521_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1521_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1521_35_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1521_35_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1521_35_end: ;
}
void Frames::event_func_8548()
{
    // event 1522_35
    bool or_result_1522_35 = false;
    bool or_temp_result_1522_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1522_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1522_35_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1522_35_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1522_35_0_end;
        or_result_1522_35 = true;
        or_temp_result_1522_35_0 = true;
    }
    or_event_1522_35_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1522_35_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1522_35
    bool or_temp_result_1522_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1522_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1522_35_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1522_35_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1522_35_1_end;
        or_result_1522_35 = true;
        or_temp_result_1522_35_1 = true;
        or_event_1522_35_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1522_35_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1522_35) goto or_final_or_event_1522_35_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1522_35_0 || or_temp_result_1522_35_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1522_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1522_35_1_end: ;
}
void Frames::event_func_8549()
{
    // event 1523_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1523_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1523_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1523_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1523_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1523_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1523_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1523_35_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1523_35_end: ;
}
void Frames::event_func_8550()
{
    // event 1524_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1524_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1524_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1524_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1524_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1524_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1524_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1524_35_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1524_35_end: ;
}
void Frames::event_func_8551()
{
    // event 1525_35
    bool or_result_1525_35 = false;
    bool or_temp_result_1525_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1525_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1525_35_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1525_35_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1525_35_0_end;
        or_result_1525_35 = true;
        or_temp_result_1525_35_0 = true;
    }
    or_event_1525_35_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1525_35_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1525_35
    bool or_temp_result_1525_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1525_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1525_35_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1525_35_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1525_35_1_end;
        or_result_1525_35 = true;
        or_temp_result_1525_35_1 = true;
        or_event_1525_35_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1525_35_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1525_35) goto or_final_or_event_1525_35_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1525_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1525_35_0 || or_temp_result_1525_35_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1525_35_1_end: ;
}
void Frames::event_func_8552()
{
    // event 1526_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1526_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1526_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1526_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1526_35_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1526_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1526_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1526_35_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1526_35_end: ;
}
void Frames::event_func_8553()
{
    // event 1527_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1527_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1527_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1527_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1527_35_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1527_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1527_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1527_35_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1527_35_end: ;
}
void Frames::event_func_8554()
{
    // event 1528_35
    bool or_result_1528_35 = false;
    bool or_temp_result_1528_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1528_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1528_35_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1528_35_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1528_35_0_end;
        or_result_1528_35 = true;
        or_temp_result_1528_35_0 = true;
    }
    or_event_1528_35_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1528_35_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1528_35
    bool or_temp_result_1528_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1528_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1528_35_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1528_35_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1528_35_1_end;
        or_result_1528_35 = true;
        or_temp_result_1528_35_1 = true;
        or_event_1528_35_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1528_35_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1528_35) goto or_final_or_event_1528_35_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1528_35_0 || or_temp_result_1528_35_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1528_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1528_35_1_end: ;
}
void Frames::event_func_8555()
{
    // event 1529_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1529_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1529_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1529_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1529_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1529_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1529_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1529_35_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1529_35_end: ;
}
void Frames::event_func_8556()
{
    // event 1530_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1530_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1530_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1530_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1530_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1530_35_end;
        if (!media.is_channel_playing(20-1)) goto event_1530_35_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1530_35_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1530_35_end: ;
}
void Frames::event_func_8557()
{
    // event 1531_35
    bool or_result_1531_35 = false;
    bool or_temp_result_1531_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1531_35_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1531_35_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1531_35_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1531_35_0_end;
        or_result_1531_35 = true;
        or_temp_result_1531_35_0 = true;
    }
    or_event_1531_35_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1531_35_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1531_35
    bool or_temp_result_1531_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1531_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1531_35_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1531_35_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1531_35_1_end;
        or_result_1531_35 = true;
        or_temp_result_1531_35_1 = true;
        or_event_1531_35_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1531_35_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1531_35) goto or_final_or_event_1531_35_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1531_35_0 || or_temp_result_1531_35_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1531_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1531_35_1_end: ;
}
void Frames::event_func_8558()
{
    // event 1532_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1)) goto event_1532_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1532_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (9))) goto event_1532_35_end;
        if (!(((Active*)get_instance(themagister_2240_instances))->test_animation(5))) goto event_1532_35_end;
        ((Active*)get_instance(themagister_2240_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6));
    }
    event_1532_35_end: ;
}
void Frames::event_func_8559()
{
    // event 1533_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1533_35_end;
        if (!((global_values->get(27)) == (1))) goto event_1533_35_end;
        if (not_always_1533_35 > loop_count) {
            not_always_1533_35 = loop_count + 2;
            goto event_1533_35_end;
        }
        not_always_1533_35 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1533_35_end: ;
}
void Frames::event_func_8560()
{
    // event 1534_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1534_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1534_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1534_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1534_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1534_35_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1534_35_end: ;
}
void Frames::event_func_8561()
{
    // event 1535_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1535_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1535_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1535_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1535_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1535_35_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1535_35_end: ;
}
void Frames::event_func_8562()
{
    // event 1536_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1536_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1536_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1536_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1536_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1536_35_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1536_35_end: ;
}
void Frames::event_func_8563()
{
    // event 1537_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1537_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1537_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1537_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1537_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1537_35_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1537_35_end: ;
}
void Frames::event_func_8564()
{
    // event 1538_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1538_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1538_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1538_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1538_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1538_35_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1538_35_end: ;
}
void Frames::event_func_8565()
{
    // event 1539_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1539_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1539_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1539_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1539_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1539_35_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1539_35_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1539_35_end: ;
}
void Frames::event_func_8566()
{
    // event 1540_35
    bool or_result_1540_35 = false;
    bool or_temp_result_1540_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1540_35_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1540_35_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1540_35_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1540_35_0_end;
        or_result_1540_35 = true;
        or_temp_result_1540_35_0 = true;
    }
    or_event_1540_35_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1540_35_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1540_35
    bool or_temp_result_1540_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1540_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1540_35_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1540_35_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1540_35_1_end;
        or_result_1540_35 = true;
        or_temp_result_1540_35_1 = true;
        or_event_1540_35_1_end: ;
        if (or_temp_result_1540_35_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1540_35) goto or_final_or_event_1540_35_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1540_35_0 || or_temp_result_1540_35_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1540_35_0 || or_temp_result_1540_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1540_35_1_end: ;
}
void Frames::event_func_8567()
{
    // event 1541_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1541_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1541_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1541_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1541_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1541_35_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1541_35_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1541_35_end: ;
}
void Frames::event_func_8568()
{
    // event 1542_35
    bool or_result_1542_35 = false;
    bool or_temp_result_1542_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1542_35_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1542_35_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1542_35_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1542_35_0_end;
        or_result_1542_35 = true;
        or_temp_result_1542_35_0 = true;
    }
    or_event_1542_35_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1542_35_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1542_35
    bool or_temp_result_1542_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1542_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1542_35_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1542_35_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1542_35_1_end;
        or_result_1542_35 = true;
        or_temp_result_1542_35_1 = true;
        or_event_1542_35_1_end: ;
        if (or_temp_result_1542_35_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1542_35) goto or_final_or_event_1542_35_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1542_35_0 || or_temp_result_1542_35_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1542_35_0 || or_temp_result_1542_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1542_35_1_end: ;
}
void Frames::event_func_8569()
{
    // event 1543_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1543_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1543_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1543_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1543_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1543_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1543_35_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1543_35_end: ;
}
void Frames::event_func_8570()
{
    // event 1544_35
    bool or_result_1544_35 = false;
    bool or_temp_result_1544_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1544_35_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1544_35_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1544_35_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1544_35_0_end;
        or_result_1544_35 = true;
        or_temp_result_1544_35_0 = true;
    }
    or_event_1544_35_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1544_35_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1544_35
    bool or_temp_result_1544_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1544_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1544_35_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1544_35_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1544_35_1_end;
        or_result_1544_35 = true;
        or_temp_result_1544_35_1 = true;
        or_event_1544_35_1_end: ;
        if (or_temp_result_1544_35_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1544_35) goto or_final_or_event_1544_35_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1544_35_0 || or_temp_result_1544_35_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1544_35_0 || or_temp_result_1544_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1544_35_1_end: ;
}
void Frames::event_func_8571()
{
    // event 1545_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1545_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1545_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1545_35_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1545_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1545_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1545_35_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1545_35_end: ;
}
void Frames::event_func_8572()
{
    // event 1546_35
    bool or_result_1546_35 = false;
    bool or_temp_result_1546_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1546_35_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1546_35_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1546_35_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1546_35_0_end;
        or_result_1546_35 = true;
        or_temp_result_1546_35_0 = true;
    }
    or_event_1546_35_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1546_35_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1546_35
    bool or_temp_result_1546_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1546_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1546_35_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1546_35_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1546_35_1_end;
        or_result_1546_35 = true;
        or_temp_result_1546_35_1 = true;
        or_event_1546_35_1_end: ;
        if (or_temp_result_1546_35_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1546_35) goto or_final_or_event_1546_35_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1546_35_0 || or_temp_result_1546_35_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1546_35_0 || or_temp_result_1546_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1546_35_1_end: ;
}
void Frames::event_func_8573()
{
    // event 1547_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto event_1547_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1547_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1547_35_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1547_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1547_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1547_35_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1547_35_end: ;
}
void Frames::event_func_8574()
{
    // event 1548_35
    bool or_result_1548_35 = false;
    bool or_temp_result_1548_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1548_35_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1548_35_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1548_35_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1548_35_0_end;
        or_result_1548_35 = true;
        or_temp_result_1548_35_0 = true;
    }
    or_event_1548_35_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1548_35_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1548_35
    bool or_temp_result_1548_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1)) goto or_event_1548_35_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1548_35_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1548_35_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1548_35_1_end;
        or_result_1548_35 = true;
        or_temp_result_1548_35_1 = true;
        or_event_1548_35_1_end: ;
        if (or_temp_result_1548_35_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1548_35) goto or_final_or_event_1548_35_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1548_35_0 || or_temp_result_1548_35_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1548_35_0 || or_temp_result_1548_35_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1548_35_1_end: ;
}
void Frames::event_func_8575()
{
    // event 1550_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1550_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1550_35_end: ;
}
void Frames::event_func_8576()
{
    // event 1551_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1551_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(1, 1);
    }
    event_1551_35_end: ;
}
void Frames::event_func_8577()
{
    // event 1552_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1552_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1552_35_end;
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2860);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1140);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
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
    }
    event_1552_35_end: ;
}
void Frames::event_func_8578()
{
    // event 1553_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1553_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1553_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_1553_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
    }
    event_1553_35_end: ;
}
void Frames::event_func_8579()
{
    // event 1554_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1554_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (1))) goto event_1554_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) <= (2))) goto event_1554_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*99+1950)*0.01);
    }
    event_1554_35_end: ;
}
void Frames::event_func_8580()
{
    // event 1555_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1555_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) < (2))) goto event_1555_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (120))) goto event_1555_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 11);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(0, 2);
    }
    event_1555_35_end: ;
}
void Frames::event_func_8581()
{
    // event 1556_35
    bool or_result_1556_35 = false;
    bool or_temp_result_1556_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1556_35_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1556_35_0_end;
        or_result_1556_35 = true;
        or_temp_result_1556_35_0 = true;
    }
    or_event_1556_35_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1556_35_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1556_35
    bool or_temp_result_1556_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1556_35_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1556_35_1_end;
        or_result_1556_35 = true;
        or_temp_result_1556_35_1 = true;
    }
    or_event_1556_35_1_end: ;
    if (or_temp_result_1556_35_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1556_35
    bool or_temp_result_1556_35_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto or_event_1556_35_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1556_35_2_end;
        or_result_1556_35 = true;
        or_temp_result_1556_35_2 = true;
        or_event_1556_35_2_end: ;
        if (or_temp_result_1556_35_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1556_35) goto or_final_or_event_1556_35_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1556_35_0 || or_temp_result_1556_35_1 || or_temp_result_1556_35_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1556_35_2_end: ;
}
void Frames::event_func_8582()
{
    // event 1557_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1557_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1557_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (11))) goto event_1557_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (14))) goto event_1557_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1557_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1557_35_end: ;
}
void Frames::event_func_8583()
{
    // event 1558_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1558_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (12))) goto event_1558_35_end;
        if (once_condition_1558_35) goto event_1558_35_end;
        once_condition_1558_35 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(48);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-14);
        }
    }
    event_1558_35_end: ;
}
void Frames::event_func_8584()
{
    // event 1559_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1559_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1559_35_end;
        if (not_always_1559_35 > loop_count) {
            not_always_1559_35 = loop_count + 2;
            goto event_1559_35_end;
        }
        not_always_1559_35 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1950);
    }
    event_1559_35_end: ;
}
void Frames::event_func_8585()
{
    // event 1560_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1560_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1560_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1560_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1560_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_x(frame_left()-40);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1560_35_end: ;
}
void Frames::event_func_8586()
{
    // event 1561_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1561_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (3))) goto event_1561_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (50))) goto event_1561_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_1561_35_end: ;
}
void Frames::event_func_8587()
{
    // event 1562_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1562_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (3))) goto event_1562_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (70))) goto event_1562_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1562_35_end: ;
}
void Frames::event_func_8588()
{
    // event 1563_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1563_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1563_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (15))) goto event_1563_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (17))) goto event_1563_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1563_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1563_35_end: ;
}
void Frames::event_func_8589()
{
    // event 1564_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1564_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1564_35_end;
        if (not_always_1564_35 > loop_count) {
            not_always_1564_35 = loop_count + 2;
            goto event_1564_35_end;
        }
        not_always_1564_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1564_35_end: ;
}
void Frames::event_func_8590()
{
    // event 1565_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1565_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1565_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1565_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1565_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1565_35_end: ;
}
void Frames::event_func_8591()
{
    // event 1566_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1566_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (18))) goto event_1566_35_end;
        if (not_always_1566_35 > loop_count) {
            not_always_1566_35 = loop_count + 2;
            goto event_1566_35_end;
        }
        not_always_1566_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1566_35_end: ;
}
void Frames::event_func_8592()
{
    // event 1567_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1567_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1567_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1567_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y()-14);
        }
    }
    event_1567_35_end: ;
}
void Frames::event_func_8593()
{
    // event 1568_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1568_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1568_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (90))) goto event_1568_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(60);
        }
    }
    event_1568_35_end: ;
}
void Frames::event_func_8594()
{
    // event 1569_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1569_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1569_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (105))) goto event_1569_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1569_35_end: ;
}
void Frames::event_func_8595()
{
    // event 1570_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1570_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1570_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (18))) goto event_1570_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (21))) goto event_1570_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1570_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1570_35_end: ;
}
void Frames::event_func_8596()
{
    // event 1571_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1571_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (19))) goto event_1571_35_end;
        if (not_always_1571_35 > loop_count) {
            not_always_1571_35 = loop_count + 2;
            goto event_1571_35_end;
        }
        not_always_1571_35 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1571_35_end: ;
}
void Frames::event_func_8597()
{
    // event 1572_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1572_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (20))) goto event_1572_35_end;
        if (!((media.get_channel_position(-1 +20)) > (2500))) goto event_1572_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1572_35_end: ;
}
void Frames::event_func_8598()
{
    // event 1573_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1573_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1573_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (21))) goto event_1573_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1573_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1573_35_end: ;
}
void Frames::event_func_8599()
{
    // event 1574_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1574_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1574_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1574_35_end: ;
}
void Frames::event_func_8600()
{
    // event 1575_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1575_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1575_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1575_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1575_35_end: ;
}
void Frames::event_func_8601()
{
    // event 1576_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1576_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1576_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (80))) goto event_1576_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1576_35_end: ;
}
void Frames::event_func_8602()
{
    // event 1577_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1577_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1577_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (100))) goto event_1577_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1577_35_end: ;
}
void Frames::event_func_8603()
{
    // event 1578_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1578_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1578_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (22))) goto event_1578_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1578_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1578_35_end: ;
}
void Frames::event_func_8604()
{
    // event 1579_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1579_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1579_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (23))) goto event_1579_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1579_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1579_35_end: ;
}
void Frames::event_func_8605()
{
    // event 1580_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1580_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1580_35_end;
        if (not_always_1580_35 > loop_count) {
            not_always_1580_35 = loop_count + 2;
            goto event_1580_35_end;
        }
        not_always_1580_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
            group_pause_1 = false;
    
    }
    event_1580_35_end: ;
}
void Frames::event_func_8606()
{
    // event 1581_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1581_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1581_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1581_35_end: ;
}
void Frames::event_func_8607()
{
    // event 1582_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1582_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1582_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1582_35_end;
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
    }
    event_1582_35_end: ;
}
void Frames::event_func_8608()
{
    // event 1583_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1583_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1583_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1583_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1583_35_end: ;
}
void Frames::event_func_8609()
{
    // event 1584_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1584_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_1584_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1584_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1100);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1051);
            ((Active*)*it)->set_x(829);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_x(1500);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_x(1050);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1584_35_end: ;
}
void Frames::event_func_8610()
{
    // event 1585_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1585_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (10))) goto event_1585_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1585_35_end: ;
}
void Frames::event_func_8611()
{
    // event 1586_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1586_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1586_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (10))) goto event_1586_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1586_35_end: ;
}
void Frames::event_func_8612()
{
    // event 1587_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1587_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_1587_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1587_35_end: ;
}
void Frames::event_func_8613()
{
    // event 1588_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1588_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_1588_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1588_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 26);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1588_35_end: ;
}
void Frames::event_func_8614()
{
    // event 1589_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1589_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1589_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (26))) goto event_1589_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (30))) goto event_1589_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1589_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1589_35_end: ;
}
void Frames::event_func_8615()
{
    // event 1590_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1590_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (27))) goto event_1590_35_end;
        if (not_always_1590_35 > loop_count) {
            not_always_1590_35 = loop_count + 2;
            goto event_1590_35_end;
        }
        not_always_1590_35 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1590_35_end: ;
}
void Frames::event_func_8616()
{
    // event 1591_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1591_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1591_35_end;
        if (not_always_1591_35 > loop_count) {
            not_always_1591_35 = loop_count + 2;
            goto event_1591_35_end;
        }
        not_always_1591_35 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1591_35_end: ;
}
void Frames::event_func_8617()
{
    // event 1592_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1592_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1592_35_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1592_35_end;
        if (!((media.get_channel_position(-1 +20)) < (1900))) goto event_1592_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1592_35_end: ;
}
void Frames::event_func_8618()
{
    // event 1593_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1593_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1593_35_end;
        if (!((media.get_channel_position(-1 +20)) > (1900))) goto event_1593_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 18);
    }
    event_1593_35_end: ;
}
void Frames::event_func_8619()
{
    // event 1594_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1594_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (30))) goto event_1594_35_end;
        if (not_always_1594_35 > loop_count) {
            not_always_1594_35 = loop_count + 2;
            goto event_1594_35_end;
        }
        not_always_1594_35 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1594_35_end: ;
}
void Frames::event_func_8620()
{
    // event 1595_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1595_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1595_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (30))) goto event_1595_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1595_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1595_35_end: ;
}
void Frames::event_func_8621()
{
    // event 1596_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1596_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (13))) goto event_1596_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (40))) goto event_1596_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(42);
        }
    }
    event_1596_35_end: ;
}
void Frames::event_func_8622()
{
    // event 1597_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1597_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (13))) goto event_1597_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (120))) goto event_1597_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1597_35_end: ;
}
void Frames::event_func_8623()
{
    // event 1598_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1598_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1598_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (31))) goto event_1598_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1598_35_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1598_35_end: ;
}
void Frames::event_func_8624()
{
    // event 1599_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1599_35_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1599_35_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (32))) goto event_1599_35_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1599_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1599_35_end: ;
}
void Frames::event_func_8625()
{
    // event 1600_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1600_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_1600_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1600_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (100))) goto event_1600_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1600_35_end: ;
}
void Frames::event_func_8626()
{
    // event 1601_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1601_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_1601_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1601_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (100))) goto event_1601_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1601_35_end: ;
}
void Frames::event_func_8627()
{
    // event 1602_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1602_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_1602_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (100))) goto event_1602_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (150))) goto event_1602_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_layer(3-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1602_35_end: ;
}
void Frames::event_func_8628()
{
    // event 1603_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1603_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_1603_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (150))) goto event_1603_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (230))) goto event_1603_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1603_35_end: ;
}
void Frames::event_func_8629()
{
    // event 1604_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1604_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_1604_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (270))) goto event_1604_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
        }
    }
    event_1604_35_end: ;
}
void Frames::event_func_8630()
{
    // event 1605_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1605_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_1605_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (300))) goto event_1605_35_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1605_35_end: ;
}
void Frames::event_func_8631()
{
    // event 1606_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1606_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_1606_35_end;
        if (not_always_1606_35 > loop_count) {
            not_always_1606_35 = loop_count + 2;
            goto event_1606_35_end;
        }
        not_always_1606_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
            group_pause_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1606_35_end: ;
}
void Frames::event_func_8632()
{
    // event 1607_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1607_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_1607_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1607_35_end;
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
    }
    event_1607_35_end: ;
}
void Frames::event_func_8633()
{
    // event 1608_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1608_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_1608_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1608_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1608_35_end: ;
}
void Frames::event_func_8634()
{
    // event 1609_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1609_35_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_1609_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1609_35_end;
        global_values->set(4, 7);
        next_frame = 83 + 0;    
    
    }
    event_1609_35_end: ;
}
void Frames::event_func_8635()
{
    // event 1618_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1618_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_1618_35_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)-100+randrange_event(201));
            ((Active*)*it)->alterables->values.set(0, 0-randrange_event(90));
        }
        FrameObject * single_instance_1618_35_0; single_instance_1618_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectwarning_1189_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickcannonbullet_2175(parent->x + 0, parent->y + -800), parent->layer);
                if (single_instance_1618_35_0 == NULL)
                    single_instance_1618_35_0 = new_obj;
            }
        }
        if (single_instance_1618_35_0 == NULL) {
            single_instance_1618_35_0 = add_object(create_gimmickcannonbullet_2175(0, 0), 0);
            single_instance_1618_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1618_35_0))->alterables->values.set(0, ((Active*)single_instance_1618_35_0)->get_x());
        ((Active*)((Active*)single_instance_1618_35_0))->alterables->values.set(1, ((Active*)single_instance_1618_35_0)->get_y());
        ((Active*)((Active*)single_instance_1618_35_0))->alterables->values.set(3, 270);
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 60);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1618_35_end: ;
}
void Frames::event_func_8636()
{
    // event 1619_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1619_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_1619_35_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1619_35_end: ;
}
void Frames::event_func_8637()
{
    // event 1620_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1620_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_1620_35_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1620_35_end: ;
}
void Frames::event_func_8638()
{
    // event 1621_35
    bool or_result_1621_35 = false;
    bool or_temp_result_1621_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1621_35_0_end;
        if (!((global_values->get_int(3)%MathHelper()%17) == (0))) goto or_event_1621_35_0_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!levelairship1_2184_instances.has_selection()) goto or_event_1621_35_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1621_35_0_end;
        or_result_1621_35 = true;
        or_temp_result_1621_35_0 = true;
    }
    or_event_1621_35_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    levelairship1_2184_instances.clear_saved_selection();
    if (or_temp_result_1621_35_0) {
        masterlevel_37_instances.save_selection();
        levelairship1_2184_instances.save_selection();
    }
    // event 1621_35
    bool or_temp_result_1621_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1621_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%22) == (0))) goto or_event_1621_35_1_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!levelairship1_2184_instances.has_selection()) goto or_event_1621_35_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1621_35_1_end;
        or_result_1621_35 = true;
        or_temp_result_1621_35_1 = true;
        or_event_1621_35_1_end: ;
        if (or_temp_result_1621_35_1) {
            masterlevel_37_instances.save_selection();
            levelairship1_2184_instances.save_selection();
        }
        if (!or_result_1621_35) goto or_final_or_event_1621_35_1_end;
        masterlevel_37_instances.empty_selection();
        levelairship1_2184_instances.empty_selection();
        if (or_temp_result_1621_35_0 || or_temp_result_1621_35_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1621_35_0 || or_temp_result_1621_35_1) {
            levelairship1_2184_instances.restore_selection();
        }
        FrameObject * single_instance_1621_35_0; single_instance_1621_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelairship1_2184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2176(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1621_35_0 == NULL)
                    single_instance_1621_35_0 = new_obj;
            }
        }
        if (single_instance_1621_35_0 == NULL) {
            single_instance_1621_35_0 = add_object(create_shipbullet_2176(0, 0), 0);
            single_instance_1621_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_35_0))->set_x(((Active*)single_instance_1621_35_0)->get_x()+randrange_event(150));
    }
    or_final_or_event_1621_35_1_end: ;
}
void Frames::event_func_8639()
{
    // event 1622_35
    bool or_result_1622_35 = false;
    bool or_temp_result_1622_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1622_35_0_end;
        if (!((global_values->get_int(3)%MathHelper()%17) == (0))) goto or_event_1622_35_0_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!levelairship1_2184_instances.has_selection()) goto or_event_1622_35_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1622_35_0_end;
        or_result_1622_35 = true;
        or_temp_result_1622_35_0 = true;
    }
    or_event_1622_35_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    levelairship1_2184_instances.clear_saved_selection();
    if (or_temp_result_1622_35_0) {
        masterlevel_37_instances.save_selection();
        levelairship1_2184_instances.save_selection();
    }
    // event 1622_35
    bool or_temp_result_1622_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1622_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%22) == (0))) goto or_event_1622_35_1_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!levelairship1_2184_instances.has_selection()) goto or_event_1622_35_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1622_35_1_end;
        or_result_1622_35 = true;
        or_temp_result_1622_35_1 = true;
        or_event_1622_35_1_end: ;
        if (or_temp_result_1622_35_1) {
            masterlevel_37_instances.save_selection();
            levelairship1_2184_instances.save_selection();
        }
        if (!or_result_1622_35) goto or_final_or_event_1622_35_1_end;
        masterlevel_37_instances.empty_selection();
        levelairship1_2184_instances.empty_selection();
        if (or_temp_result_1622_35_0 || or_temp_result_1622_35_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1622_35_0 || or_temp_result_1622_35_1) {
            levelairship1_2184_instances.restore_selection();
        }
        FrameObject * single_instance_1622_35_0; single_instance_1622_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelairship1_2184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2176(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1622_35_0 == NULL)
                    single_instance_1622_35_0 = new_obj;
            }
        }
        if (single_instance_1622_35_0 == NULL) {
            single_instance_1622_35_0 = add_object(create_shipbullet_2176(0, 0), 0);
            single_instance_1622_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1622_35_0))->set_x(((Active*)single_instance_1622_35_0)->get_x()+randrange_event(150));
    }
    or_final_or_event_1622_35_1_end: ;
}
void Frames::event_func_8640()
{
    // event 1623_35
    bool or_result_1623_35 = false;
    bool or_temp_result_1623_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1623_35_0_end;
        if (!((global_values->get_int(3)%MathHelper()%17) == (0))) goto or_event_1623_35_0_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!levelairship1_2184_instances.has_selection()) goto or_event_1623_35_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1623_35_0_end;
        or_result_1623_35 = true;
        or_temp_result_1623_35_0 = true;
    }
    or_event_1623_35_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    levelairship1_2184_instances.clear_saved_selection();
    if (or_temp_result_1623_35_0) {
        masterlevel_37_instances.save_selection();
        levelairship1_2184_instances.save_selection();
    }
    // event 1623_35
    bool or_temp_result_1623_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1623_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%22) == (0))) goto or_event_1623_35_1_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!levelairship1_2184_instances.has_selection()) goto or_event_1623_35_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1623_35_1_end;
        or_result_1623_35 = true;
        or_temp_result_1623_35_1 = true;
        or_event_1623_35_1_end: ;
        if (or_temp_result_1623_35_1) {
            masterlevel_37_instances.save_selection();
            levelairship1_2184_instances.save_selection();
        }
        if (!or_result_1623_35) goto or_final_or_event_1623_35_1_end;
        masterlevel_37_instances.empty_selection();
        levelairship1_2184_instances.empty_selection();
        if (or_temp_result_1623_35_0 || or_temp_result_1623_35_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1623_35_0 || or_temp_result_1623_35_1) {
            levelairship1_2184_instances.restore_selection();
        }
        FrameObject * single_instance_1623_35_0; single_instance_1623_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelairship1_2184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2176(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1623_35_0 == NULL)
                    single_instance_1623_35_0 = new_obj;
            }
        }
        if (single_instance_1623_35_0 == NULL) {
            single_instance_1623_35_0 = add_object(create_shipbullet_2176(0, 0), 0);
            single_instance_1623_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1623_35_0))->set_x(((Active*)single_instance_1623_35_0)->get_x()+randrange_event(150));
    }
    or_final_or_event_1623_35_1_end: ;
}
void Frames::event_func_8641()
{
    // event 1624_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1624_35_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1624_35_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1624_35_end: ;
}
void Frames::event_func_8642()
{
    // event 1625_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1625_35_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1625_35_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_35_end: ;
}
void Frames::event_func_8643()
{
    // event 1626_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1626_35_end;
        gimmickcannonbullet_2175_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbullet_2175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1626_35_end: ;
}
void Frames::event_func_8644()
{
    // event 1628_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1628_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1628_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1200))) goto event_1628_35_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(4)+((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(5)+((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(6)) >= (3))) goto event_1628_35_end;
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2194_instances.has_selection()) goto event_1628_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosstornado_2239_instances))->get_y()-500, frame_top()-200));
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(43);
            ((Active*)*it)->set_y_scale(24);
        }
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_162);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_bosses_cannon_fire_1 = false;
    
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1628_35_end: ;
}
void Frames::event_func_8645()
{
    // event 1629_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1629_35_end;
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2194_instances.has_selection()) goto event_1629_35_end;
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 0.5);
        }
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2194, 2): 'leveldarksky_2194_instances'}
    }
    event_1629_35_end: ;
}
