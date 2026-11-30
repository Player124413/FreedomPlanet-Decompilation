#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10568()
{
    // event 1853_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1853_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1853_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (8))) goto event_1853_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1853_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1853_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1853_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1853_43_end: ;
}
void Frames::event_func_10569()
{
    // event 1854_43
    bool or_result_1854_43 = false;
    bool or_temp_result_1854_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1854_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1854_43_0_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1854_43_0_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1854_43_0_end;
        or_result_1854_43 = true;
        or_temp_result_1854_43_0 = true;
    }
    or_event_1854_43_0_end: ;
    npcneera_2589_instances.clear_saved_selection();
    if (or_temp_result_1854_43_0) {
        npcneera_2589_instances.save_selection();
    }
    // event 1854_43
    bool or_temp_result_1854_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1854_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1854_43_1_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1854_43_1_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1854_43_1_end;
        or_result_1854_43 = true;
        or_temp_result_1854_43_1 = true;
        or_event_1854_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1854_43_1) {
            npcneera_2589_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1854_43) goto or_final_or_event_1854_43_1_end;
        dialogbox_583_instances.empty_selection();
        npcneera_2589_instances.empty_selection();
        if (or_temp_result_1854_43_0 || or_temp_result_1854_43_1) {
            npcneera_2589_instances.restore_selection();
        }
        if (or_temp_result_1854_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1854_43_1_end: ;
}
void Frames::event_func_10570()
{
    // event 1855_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1855_43_end;
        if (!((global_values->get(27)) == (1))) goto event_1855_43_end;
        if (not_always_1855_43 > loop_count) {
            not_always_1855_43 = loop_count + 2;
            goto event_1855_43_end;
        }
        not_always_1855_43 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1855_43_end: ;
}
void Frames::event_func_10571()
{
    // event 1856_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1856_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1856_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1856_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1856_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1856_43_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1856_43_end: ;
}
void Frames::event_func_10572()
{
    // event 1857_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1857_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1857_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1857_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1857_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1857_43_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1857_43_end: ;
}
void Frames::event_func_10573()
{
    // event 1858_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1858_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1858_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1858_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1858_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1858_43_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1858_43_end: ;
}
void Frames::event_func_10574()
{
    // event 1859_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1859_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1859_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1859_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1859_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1859_43_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1859_43_end: ;
}
void Frames::event_func_10575()
{
    // event 1860_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1860_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1860_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1860_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1860_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1860_43_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1860_43_end: ;
}
void Frames::event_func_10576()
{
    // event 1861_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1861_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1861_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1861_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1861_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1861_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1861_43_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1861_43_end: ;
}
void Frames::event_func_10577()
{
    // event 1862_43
    bool or_result_1862_43 = false;
    bool or_temp_result_1862_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1862_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1862_43_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1862_43_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1862_43_0_end;
        or_result_1862_43 = true;
        or_temp_result_1862_43_0 = true;
    }
    or_event_1862_43_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1862_43_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1862_43
    bool or_temp_result_1862_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1862_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1862_43_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1862_43_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1862_43_1_end;
        or_result_1862_43 = true;
        or_temp_result_1862_43_1 = true;
        or_event_1862_43_1_end: ;
        if (or_temp_result_1862_43_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1862_43) goto or_final_or_event_1862_43_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1862_43_0 || or_temp_result_1862_43_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1862_43_0 || or_temp_result_1862_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1862_43_1_end: ;
}
void Frames::event_func_10578()
{
    // event 1863_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1863_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1863_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1863_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1863_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1863_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1863_43_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1863_43_end: ;
}
void Frames::event_func_10579()
{
    // event 1864_43
    bool or_result_1864_43 = false;
    bool or_temp_result_1864_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1864_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1864_43_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1864_43_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1864_43_0_end;
        or_result_1864_43 = true;
        or_temp_result_1864_43_0 = true;
    }
    or_event_1864_43_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1864_43_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1864_43
    bool or_temp_result_1864_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1864_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1864_43_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1864_43_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1864_43_1_end;
        or_result_1864_43 = true;
        or_temp_result_1864_43_1 = true;
        or_event_1864_43_1_end: ;
        if (or_temp_result_1864_43_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1864_43) goto or_final_or_event_1864_43_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1864_43_0 || or_temp_result_1864_43_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1864_43_0 || or_temp_result_1864_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1864_43_1_end: ;
}
void Frames::event_func_10580()
{
    // event 1865_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1865_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1865_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1865_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1865_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1865_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1865_43_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1865_43_end: ;
}
void Frames::event_func_10581()
{
    // event 1866_43
    bool or_result_1866_43 = false;
    bool or_temp_result_1866_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1866_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1866_43_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1866_43_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1866_43_0_end;
        or_result_1866_43 = true;
        or_temp_result_1866_43_0 = true;
    }
    or_event_1866_43_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1866_43_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1866_43
    bool or_temp_result_1866_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1866_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1866_43_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1866_43_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1866_43_1_end;
        or_result_1866_43 = true;
        or_temp_result_1866_43_1 = true;
        or_event_1866_43_1_end: ;
        if (or_temp_result_1866_43_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1866_43) goto or_final_or_event_1866_43_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1866_43_0 || or_temp_result_1866_43_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1866_43_0 || or_temp_result_1866_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1866_43_1_end: ;
}
void Frames::event_func_10582()
{
    // event 1867_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1867_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1867_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1867_43_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1867_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1867_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1867_43_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1867_43_end: ;
}
void Frames::event_func_10583()
{
    // event 1868_43
    bool or_result_1868_43 = false;
    bool or_temp_result_1868_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1868_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1868_43_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1868_43_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1868_43_0_end;
        or_result_1868_43 = true;
        or_temp_result_1868_43_0 = true;
    }
    or_event_1868_43_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1868_43_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1868_43
    bool or_temp_result_1868_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1868_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1868_43_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1868_43_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1868_43_1_end;
        or_result_1868_43 = true;
        or_temp_result_1868_43_1 = true;
        or_event_1868_43_1_end: ;
        if (or_temp_result_1868_43_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1868_43) goto or_final_or_event_1868_43_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1868_43_0 || or_temp_result_1868_43_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1868_43_0 || or_temp_result_1868_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1868_43_1_end: ;
}
void Frames::event_func_10584()
{
    // event 1869_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1869_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1869_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1869_43_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1869_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1869_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1869_43_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1869_43_end: ;
}
void Frames::event_func_10585()
{
    // event 1870_43
    bool or_result_1870_43 = false;
    bool or_temp_result_1870_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1870_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1870_43_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1870_43_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1870_43_0_end;
        or_result_1870_43 = true;
        or_temp_result_1870_43_0 = true;
    }
    or_event_1870_43_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1870_43_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1870_43
    bool or_temp_result_1870_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1870_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1870_43_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1870_43_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1870_43_1_end;
        or_result_1870_43 = true;
        or_temp_result_1870_43_1 = true;
        or_event_1870_43_1_end: ;
        if (or_temp_result_1870_43_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1870_43) goto or_final_or_event_1870_43_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1870_43_0 || or_temp_result_1870_43_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1870_43_0 || or_temp_result_1870_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1870_43_1_end: ;
}
void Frames::event_func_10586()
{
    // event 1871_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1871_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1871_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1871_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1871_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1871_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1871_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1871_43_end: ;
}
void Frames::event_func_10587()
{
    // event 1872_43
    bool or_result_1872_43 = false;
    bool or_temp_result_1872_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1872_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1872_43_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1872_43_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1872_43_0_end;
        or_result_1872_43 = true;
        or_temp_result_1872_43_0 = true;
    }
    or_event_1872_43_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1872_43_0) {
        npcserpentine_997_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1872_43
    bool or_temp_result_1872_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1872_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1872_43_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1872_43_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1872_43_1_end;
        or_result_1872_43 = true;
        or_temp_result_1872_43_1 = true;
        or_event_1872_43_1_end: ;
        if (or_temp_result_1872_43_1) {
            npcserpentine_997_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1872_43) goto or_final_or_event_1872_43_1_end;
        dialogbox_583_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1872_43_0 || or_temp_result_1872_43_1) {
            npcserpentine_997_instances.restore_selection();
        }
        if (or_temp_result_1872_43_0 || or_temp_result_1872_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1872_43_1_end: ;
}
void Frames::event_func_10588()
{
    // event 1873_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto event_1873_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1873_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (8))) goto event_1873_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1873_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1873_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1873_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1873_43_end: ;
}
void Frames::event_func_10589()
{
    // event 1874_43
    bool or_result_1874_43 = false;
    bool or_temp_result_1874_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1874_43_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1874_43_0_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1874_43_0_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1874_43_0_end;
        or_result_1874_43 = true;
        or_temp_result_1874_43_0 = true;
    }
    or_event_1874_43_0_end: ;
    npcneera_2589_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1874_43_0) {
        npcneera_2589_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1874_43
    bool or_temp_result_1874_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1)) goto or_event_1874_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1874_43_1_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1874_43_1_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1874_43_1_end;
        or_result_1874_43 = true;
        or_temp_result_1874_43_1 = true;
        or_event_1874_43_1_end: ;
        if (or_temp_result_1874_43_1) {
            npcneera_2589_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1874_43) goto or_final_or_event_1874_43_1_end;
        dialogbox_583_instances.empty_selection();
        npcneera_2589_instances.empty_selection();
        if (or_temp_result_1874_43_0 || or_temp_result_1874_43_1) {
            npcneera_2589_instances.restore_selection();
        }
        if (or_temp_result_1874_43_0 || or_temp_result_1874_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1874_43_1_end: ;
}
void Frames::event_func_10590()
{
    // event 1876_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1876_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1876_43_end: ;
}
void Frames::event_func_10591()
{
    // event 1877_43
    {
        if (!(group_main_engine_1)) goto event_1877_43_end;
        if (!((global_values->get(4)) < (2))) goto event_1877_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (9800))) goto event_1877_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (9999))) goto event_1877_43_end;
        global_values->set(4, 2);
        global_values->set(5, 9826);
        global_values->set(6, 800);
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
    event_1877_43_end: ;
}
void Frames::event_func_10592()
{
    // event 1878_43
    {
        if (!(group_main_engine_1)) goto event_1878_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6860))) goto event_1878_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (9999))) goto event_1878_43_end;
        if (once_condition_1878_43) goto event_1878_43_end;
        once_condition_1878_43 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_12000_193);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1878_43_end: ;
}
void Frames::event_func_10593()
{
    // event 1942_43
    {
        if (!(group_main_engine_1)) goto event_1942_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1942_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1942_43_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1942_43_end;
        if (not_always_1942_43 > loop_count) {
            not_always_1942_43 = loop_count + 2;
            goto event_1942_43_end;
        }
        not_always_1942_43 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1942_43_end: ;
}
void Frames::event_func_10594()
{
    // event 1943_43
    {
        if (!(group_main_engine_1)) goto event_1943_43_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1943_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1943_43_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = true;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemyelitemask_2636_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(enemyelitemask_2636_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(npcserpentine_997_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1943_43_end: ;
}
void Frames::event_func_10595()
{
    // event 1944_43
    {
        if (!(group_main_engine_1)) goto event_1944_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x(), width-60));
        }
    }
    event_1944_43_end: ;
}
void Frames::event_func_10596()
{
    // event 1947_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1947_43_end;
        if (once_condition_1947_43) goto event_1947_43_end;
        once_condition_1947_43 = true;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1987, 2): 'npcserpentine_997_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_se_serp_gotyounow_ogg_194, 25-1);
    }
    event_1947_43_end: ;
}
void Frames::event_func_10597()
{
    // event 1949_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1949_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1949_43_end: ;
}
void Frames::event_func_10598()
{
    // event 1950_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1950_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1950_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1950_43_end: ;
}
void Frames::event_func_10599()
{
    // event 1951_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1951_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1951_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1951_43_end: ;
}
void Frames::event_func_10600()
{
    // event 1952_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1952_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1952_43_end;
        if (!(test_obstacle(((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_x()+24*((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(5), ((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_box_index(3)-8))) goto event_1952_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
        }
    }
    event_1952_43_end: ;
}
void Frames::event_func_10601()
{
    // event 1953_43
    bool or_result_1953_43 = false;
    bool or_temp_result_1953_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_1953_43_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1953_43_0_end;
        or_result_1953_43 = true;
        or_temp_result_1953_43_0 = true;
    }
    or_event_1953_43_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1953_43_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1953_43
    bool or_temp_result_1953_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_1953_43_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1953_43_1_end;
        or_result_1953_43 = true;
        or_temp_result_1953_43_1 = true;
        or_event_1953_43_1_end: ;
        if (or_temp_result_1953_43_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1953_43) goto or_final_or_event_1953_43_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1953_43_0 || or_temp_result_1953_43_1) {
            npcserpentine_997_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_1953_43_1_end: ;
}
void Frames::event_func_10602()
{
    // event 1954_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1954_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1954_43_end;
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(7, -1);
        }
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1954_43_end: ;
}
void Frames::event_func_10603()
{
    // event 1955_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1955_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1955_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)get_single(npcserpentine_997_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.04, 0.1));
        }
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)get_single(npcserpentine_997_instances, it.current_index, default_active_instance))->alterables->values.get(6)*5, 0));
        }
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcserpentine_997_instances, it.current_index));
            if (parent == NULL) goto pos_end_1955_43_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1955_43_0: ;
        }
    }
    event_1955_43_end: ;
}
void Frames::event_func_10604()
{
    // event 1956_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1956_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (25))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1956_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_1956_43_0: ;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1956_43_end: ;
}
void Frames::event_func_10605()
{
    // event 1957_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1957_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1957_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(6);
        }
    }
    event_1957_43_end: ;
}
void Frames::event_func_10606()
{
    // event 1958_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1958_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1958_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1958_43_0; single_instance_1958_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1958_43_0 == NULL)
                    single_instance_1958_43_0 = new_obj;
            }
        }
        if (single_instance_1958_43_0 == NULL) {
            single_instance_1958_43_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1958_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1958_43_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1958_43_0))->alterables->values.set(0, 16);
        ((Active*)((Active*)single_instance_1958_43_0))->alterables->values.set(1, (((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(5)-1)*-90+((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(4)*-3*((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(5));
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1958_43_end: ;
}
void Frames::event_func_10607()
{
    // event 1959_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1959_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1959_43_end;
        if (not_always_1959_43 > loop_count) {
            not_always_1959_43 = loop_count + 2;
            goto event_1959_43_end;
        }
        not_always_1959_43 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1959_43_end: ;
}
void Frames::event_func_10608()
{
    // event 1960_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1960_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1960_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1960_43_end: ;
}
void Frames::event_func_10609()
{
    // event 1961_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1961_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1961_43_end;
        if (not_always_1961_43 > loop_count) {
            not_always_1961_43 = loop_count + 2;
            goto event_1961_43_end;
        }
        not_always_1961_43 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
    }
    event_1961_43_end: ;
}
void Frames::event_func_10610()
{
    // event 1962_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1962_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1962_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1962_43_end: ;
}
void Frames::event_func_10611()
{
    // event 1963_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1963_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1963_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1963_43_end: ;
}
void Frames::event_func_10612()
{
    // event 1964_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1964_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1964_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1964_43_end: ;
}
void Frames::event_func_10613()
{
    // event 1965_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1965_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1965_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(3, -5);
            ((Active*)*it)->alterables->values.set(2, 2*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1965_43_end: ;
}
void Frames::event_func_10614()
{
    // event 1966_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1966_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1966_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 8));
        }
    }
    event_1966_43_end: ;
}
void Frames::event_func_10615()
{
    // event 1967_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1967_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (-2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1967_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, -2));
        }
    }
    event_1967_43_end: ;
}
void Frames::event_func_10616()
{
    // event 1968_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1968_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1968_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, 2));
        }
    }
    event_1968_43_end: ;
}
void Frames::event_func_10617()
{
    // event 1969_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1969_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1969_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1969_43_end: ;
}
void Frames::event_func_10618()
{
    // event 1970_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1970_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1970_43_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1970_43_end;
        FrameObject * single_instance_1970_43_0; single_instance_1970_43_0 = NULL;
        // select single: true false false
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator p_it(bossserpentinearm_1988_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1323(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1970_43_0 == NULL)
                    single_instance_1970_43_0 = new_obj;
            }
        }
        if (single_instance_1970_43_0 == NULL) {
            single_instance_1970_43_0 = add_object(create_minibossflame_1323(0, 0), 0);
            single_instance_1970_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1970_43_0))->alterables->values.set(0, ((Active*)single_instance_1970_43_0)->get_x());
        ((Active*)((Active*)single_instance_1970_43_0))->alterables->values.set(1, ((Active*)single_instance_1970_43_0)->get_y());
        ((Active*)((Active*)single_instance_1970_43_0))->alterables->values.set(2, cos_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(1))*10)*6);
        ((Active*)((Active*)single_instance_1970_43_0))->alterables->values.set(3, sin_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(1))*10)*-6);
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+30)%MathHelper()%360);
        }
    }
    event_1970_43_end: ;
}
void Frames::event_func_10619()
{
    // event 1971_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1971_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1971_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_1971_43_end: ;
}
void Frames::event_func_10620()
{
    // event 1972_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1972_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1972_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_1972_43_end: ;
}
void Frames::event_func_10621()
{
    // event 1973_43
    bool or_result_1973_43 = false;
    bool or_temp_result_1973_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_1973_43_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1973_43_0_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1973_43_0_end;
        or_result_1973_43 = true;
        or_temp_result_1973_43_0 = true;
    }
    or_event_1973_43_0_end: ;
    bossserpentinearm_1988_instances.clear_saved_selection();
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1973_43_0) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1973_43
    bool or_temp_result_1973_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_1973_43_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1973_43_1_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1973_43_1_end;
        or_result_1973_43 = true;
        or_temp_result_1973_43_1 = true;
    }
    or_event_1973_43_1_end: ;
    if (or_temp_result_1973_43_1) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1973_43
    bool or_temp_result_1973_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_1973_43_2_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1973_43_2_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (-130))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1973_43_2_end;
        or_result_1973_43 = true;
        or_temp_result_1973_43_2 = true;
    }
    or_event_1973_43_2_end: ;
    if (or_temp_result_1973_43_2) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1973_43
    bool or_temp_result_1973_43_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto or_event_1973_43_3_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1973_43_3_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-230))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1973_43_3_end;
        or_result_1973_43 = true;
        or_temp_result_1973_43_3 = true;
        or_event_1973_43_3_end: ;
        if (or_temp_result_1973_43_3) {
            bossserpentinearm_1988_instances.save_selection();
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1973_43) goto or_final_or_event_1973_43_3_end;
        bossserpentinearm_1988_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1973_43_0 || or_temp_result_1973_43_1 || or_temp_result_1973_43_2 || or_temp_result_1973_43_3) {
            bossserpentinearm_1988_instances.restore_selection();
        }
        if (or_temp_result_1973_43_0 || or_temp_result_1973_43_1 || or_temp_result_1973_43_2 || or_temp_result_1973_43_3) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(3);
        }
    }
    or_final_or_event_1973_43_3_end: ;
}
void Frames::event_func_10622()
{
    // event 1974_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1974_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1974_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1974_43_end: ;
}
void Frames::event_func_10623()
{
    // event 1975_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1975_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1975_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1975_43_end: ;
}
void Frames::event_func_10624()
{
    // event 1976_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1976_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1976_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1976_43_end: ;
}
void Frames::event_func_10625()
{
    // event 1977_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1)) goto event_1977_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1977_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(1, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1977_43_end: ;
}
void Frames::event_func_10626()
{
    // event 1978_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1978_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1978_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1978_43_end: ;
}
void Frames::event_func_10627()
{
    // event 1979_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1979_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1979_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1979_43_end: ;
}
void Frames::event_func_10628()
{
    // event 1980_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1980_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1980_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1980_43_end: ;
}
void Frames::event_func_10629()
{
    // event 1982_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1982_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1982_43_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1982_43_0; single_instance_1982_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1982_43_0 == NULL)
                    single_instance_1982_43_0 = new_obj;
            }
        }
        if (single_instance_1982_43_0 == NULL) {
            single_instance_1982_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1982_43_0->destroy();
        }
        ((Active*)single_instance_1982_43_0)->move_back(((Active*)get_single(npcserpentine_997_instances)));
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1982_43_end: ;
}
void Frames::event_func_10630()
{
    // event 1983_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1983_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1983_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1983_43_end: ;
}
void Frames::event_func_10631()
{
    // event 1984_43
    bool or_result_1984_43 = false;
    bool or_temp_result_1984_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1984_43_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1984_43_0_end;
        or_result_1984_43 = true;
        or_temp_result_1984_43_0 = true;
    }
    or_event_1984_43_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1984_43_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1984_43
    bool or_temp_result_1984_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1984_43_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1984_43_1_end;
        or_result_1984_43 = true;
        or_temp_result_1984_43_1 = true;
        or_event_1984_43_1_end: ;
        if (or_temp_result_1984_43_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1984_43) goto or_final_or_event_1984_43_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1984_43_0 || or_temp_result_1984_43_1) {
            npcserpentine_997_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    or_final_or_event_1984_43_1_end: ;
}
void Frames::event_func_10632()
{
    // event 1985_43
    bool or_result_1985_43 = false;
    bool or_temp_result_1985_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1985_43_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1985_43_0_end;
        or_result_1985_43 = true;
        or_temp_result_1985_43_0 = true;
    }
    or_event_1985_43_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1985_43_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1985_43
    bool or_temp_result_1985_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1985_43_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1985_43_1_end;
        or_result_1985_43 = true;
        or_temp_result_1985_43_1 = true;
    }
    or_event_1985_43_1_end: ;
    if (or_temp_result_1985_43_1) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1985_43
    bool or_temp_result_1985_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1985_43_2_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (width-140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1985_43_2_end;
        or_result_1985_43 = true;
        or_temp_result_1985_43_2 = true;
        or_event_1985_43_2_end: ;
        if (or_temp_result_1985_43_2) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1985_43) goto or_final_or_event_1985_43_2_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1985_43_0 || or_temp_result_1985_43_1 || or_temp_result_1985_43_2) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    or_final_or_event_1985_43_2_end: ;
}
void Frames::event_func_10633()
{
    // event 1986_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1986_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1986_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 0));
        }
    }
    event_1986_43_end: ;
}
void Frames::event_func_10634()
{
    // event 1987_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1987_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1987_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, 0));
        }
    }
    event_1987_43_end: ;
}
void Frames::event_func_10635()
{
    // event 1988_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1988_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1988_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.add(8, 1+randrange_event(2));
            ((Active*)*it)->alterables->values.set(6, randrange_event(2));
        }
    }
    event_1988_43_end: ;
}
void Frames::event_func_10636()
{
    // event 1989_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1989_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1989_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = true;
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.set(8, randrange_event(5));
        }
    }
    event_1989_43_end: ;
}
void Frames::event_func_10637()
{
    // event 1990_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1990_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1990_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
        }
    }
    event_1990_43_end: ;
}
void Frames::event_func_10638()
{
    // event 1991_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1991_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1991_43_end: ;
}
void Frames::event_func_10639()
{
    // event 1992_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1992_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1992_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_1992_43_end: ;
}
void Frames::event_func_10640()
{
    // event 1993_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1993_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1993_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcserpentine_997_instances, it.current_index));
            if (parent == NULL) goto pos_end_1993_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1993_43_0: ;
        }
    }
    event_1993_43_end: ;
}
void Frames::event_func_10641()
{
    // event 1994_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1994_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 12)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1994_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
    }
    event_1994_43_end: ;
}
void Frames::event_func_10642()
{
    // event 1995_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1995_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1995_43_end;
        if (not_always_1995_43 > loop_count) {
            not_always_1995_43 = loop_count + 2;
            goto event_1995_43_end;
        }
        not_always_1995_43 = loop_count + 2;
        FrameObject * single_instance_1995_43_0; single_instance_1995_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1995_43_0 == NULL)
                    single_instance_1995_43_0 = new_obj;
            }
        }
        if (single_instance_1995_43_0 == NULL) {
            single_instance_1995_43_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1995_43_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1995_43_0))->alterables->values.set(2, ((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1995_43_0))->alterables->values.set(3, (((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2)*2-1);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1995_43_end: ;
}
void Frames::event_func_10643()
{
    // event 1996_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1996_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (8))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1996_43_end;
        if (not_always_1996_43 > loop_count) {
            not_always_1996_43 = loop_count + 2;
            goto event_1996_43_end;
        }
        not_always_1996_43 = loop_count + 2;
        FrameObject * single_instance_1996_43_0; single_instance_1996_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1996_43_0 == NULL)
                    single_instance_1996_43_0 = new_obj;
            }
        }
        if (single_instance_1996_43_0 == NULL) {
            single_instance_1996_43_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1996_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1996_43_0))->alterables->values.set(2, ((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1996_43_0))->alterables->values.set(3, (((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2)*2-1);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_1996_43_end: ;
}
void Frames::event_func_10644()
{
    // event 1997_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1997_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 13)) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1997_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1997_43_end: ;
}
void Frames::event_func_10645()
{
    // event 2001_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2001_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_2001_43_end: ;
}
void Frames::event_func_10646()
{
    // event 2002_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2002_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2002_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(7, 2);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_2002_43_end: ;
}
void Frames::event_func_10647()
{
    // event 2003_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2003_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2003_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto event_2003_43_end;
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_2003_43_end: ;
}
void Frames::event_func_10648()
{
    // event 2004_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2004_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2004_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-180))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto event_2004_43_end;
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_2004_43_end: ;
}
void Frames::event_func_10649()
{
    // event 2006_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2006_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(14)) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2006_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2006_43_end: ;
}
void Frames::event_func_10650()
{
    // event 2010_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2010_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2010_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2010_43_end: ;
}
void Frames::event_func_10651()
{
    // event 2011_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2011_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2011_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2011_43_end: ;
}
void Frames::event_func_10652()
{
    // event 2012_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2012_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2012_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->alterables->values.set(2, 4*((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2012_43_end: ;
}
void Frames::event_func_10653()
{
    // event 2013_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2013_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2013_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.25);
        }
    }
    event_2013_43_end: ;
}
void Frames::event_func_10654()
{
    // event 2014_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2014_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2014_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2014_43_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_2014_43_end: ;
}
void Frames::event_func_10655()
{
    // event 2015_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2015_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2015_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_2015_43_end;
        npcserpentine_997_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_997_instances, playerskinsash_435_instances)) goto event_2015_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-2);
        }
    }
    event_2015_43_end: ;
}
void Frames::event_func_10656()
{
    // event 2016_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2016_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2016_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_2016_43_end;
        npcserpentine_997_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_997_instances, playerskinsash_435_instances)) goto event_2016_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+2);
        }
    }
    event_2016_43_end: ;
}
void Frames::event_func_10657()
{
    // event 2017_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2017_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2017_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->flags.disable(11);
        }
    }
    event_2017_43_end: ;
}
void Frames::event_func_10658()
{
    // event 2018_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2018_43_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1991_instances.has_selection()) goto event_2018_43_end;
        if (!check_not_overlap(bossserpfloorcheck_1991_instances, leveljccollapsingplatform_2569_instances)) goto event_2018_43_end;
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
    }
    event_2018_43_end: ;
}
void Frames::event_func_10659()
{
    // event 2019_43
    bool or_result_2019_43 = false;
    bool or_temp_result_2019_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2019_43_0_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1991_instances.has_selection()) goto or_event_2019_43_0_end;
        or_result_2019_43 = true;
        or_temp_result_2019_43_0 = true;
    }
    or_event_2019_43_0_end: ;
    bossserpfloorcheck_1991_instances.clear_saved_selection();
    if (or_temp_result_2019_43_0) {
        bossserpfloorcheck_1991_instances.save_selection();
    }
    // event 2019_43
    bool or_temp_result_2019_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2019_43_1_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1991_instances, leveljccollapsingplatform_2569_instances)) goto or_event_2019_43_1_end;
        or_result_2019_43 = true;
        or_temp_result_2019_43_1 = true;
        or_event_2019_43_1_end: ;
        leveljccollapsingplatform_2569_instances.clear_saved_selection();
        if (or_temp_result_2019_43_1) {
            bossserpfloorcheck_1991_instances.save_selection();
            leveljccollapsingplatform_2569_instances.save_selection();
        }
        if (!or_result_2019_43) goto or_final_or_event_2019_43_1_end;
        leveljccollapsingplatform_2569_instances.empty_selection();
        bossserpfloorcheck_1991_instances.empty_selection();
        if (or_temp_result_2019_43_0 || or_temp_result_2019_43_1) {
            bossserpfloorcheck_1991_instances.restore_selection();
        }
        if (or_temp_result_2019_43_1) {
            leveljccollapsingplatform_2569_instances.restore_selection();
        }
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    or_final_or_event_2019_43_1_end: ;
}
void Frames::event_func_10660()
{
    // event 2022_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2022_43_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcserpentine_997_instances, it.current_index, default_active_instance))->get_x());
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(bossserpfloorcheck_1991_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_2022_43_end: ;
}
void Frames::event_func_10661()
{
    // event 2023_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2023_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(9)) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2023_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -90));
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_2023_43_end: ;
}
void Frames::event_func_10662()
{
    // event 2024_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2024_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(9))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2024_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -150));
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_2024_43_end: ;
}
void Frames::event_func_10663()
{
    // event 2025_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2025_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(9)) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2025_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7)+16);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -90));
        }
    }
    event_2025_43_end: ;
}
void Frames::event_func_10664()
{
    // event 2026_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2026_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(9))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2026_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7)+16);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -30));
        }
    }
    event_2026_43_end: ;
}
void Frames::event_func_10665()
{
    // event 2027_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2027_43_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances, it.current_index));
            if (parent == NULL) goto pos_end_2027_43_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2027_43_0: ;
        }
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((int(((Active*)*it)->alterables->values.get(0))/MathHelper()/10)*10, 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(npcserpentine_997_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_visible(true);
        }
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances, it.current_index));
            if (parent == NULL) goto pos_end_2027_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2027_43_1: ;
        }
    }
    event_2027_43_end: ;
}
void Frames::event_func_10666()
{
    // event 2029_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2029_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-400))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2029_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_2029_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) goto event_2029_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1987, 2): 'npcserpentine_997_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2029_43_end: ;
}
void Frames::event_func_10667()
{
    // event 2030_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2030_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+400))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2030_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_2030_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) goto event_2030_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1987, 2): 'npcserpentine_997_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2030_43_end: ;
}
