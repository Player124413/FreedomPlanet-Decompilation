#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18346()
{
    // event 1739_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1739_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1739_79_end;
        if (!((((Active*)get_instance(npcmayor_4091_instances))->get_x()) < (4950))) goto event_1739_79_end;
        ((Active*)get_instance(npcmayor_4091_instances))->alterables->values.set(0, 0);
    }
    event_1739_79_end: ;
}
void Frames::event_func_18347()
{
    // event 1740_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1740_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1740_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) < (4950))) goto event_1740_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+3);
        ((Active*)get_instance(npcshellduck_550_instances))->force_speed(35);
    }
    event_1740_79_end: ;
}
void Frames::event_func_18348()
{
    // event 1741_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1741_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1741_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) >= (4950))) goto event_1741_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->restore_speed();
    }
    event_1741_79_end: ;
}
void Frames::event_func_18349()
{
    // event 1742_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1742_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1742_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (4910))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1742_79_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1742_79_end: ;
}
void Frames::event_func_18350()
{
    // event 1743_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1743_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1743_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (4910))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1743_79_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1743_79_end: ;
}
void Frames::event_func_18351()
{
    // event 1744_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1744_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1744_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (5030))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1744_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1744_79_end: ;
}
void Frames::event_func_18352()
{
    // event 1745_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1745_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1745_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1745_79_end;
        if (once_condition_1745_79) goto event_1745_79_end;
        once_condition_1745_79 = true;
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1745_79_end: ;
}
void Frames::event_func_18353()
{
    // event 1746_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1746_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1746_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (5030))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1746_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1746_79_end: ;
}
void Frames::event_func_18354()
{
    // event 1747_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1747_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1747_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (4990))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1747_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+9);
            ((Active*)*it)->force_speed(45);
        }
    }
    event_1747_79_end: ;
}
void Frames::event_func_18355()
{
    // event 1748_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1748_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (1))) goto event_1748_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (4990))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1748_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1748_79_end: ;
}
void Frames::event_func_18356()
{
    // event 1749_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1749_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1749_79_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_y(-1 + 2)-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1749_79_end: ;
}
void Frames::event_func_18357()
{
    // event 1750_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1750_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1750_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (240))) goto event_1750_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (620))) goto event_1750_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 4.5);
    }
    event_1750_79_end: ;
}
void Frames::event_func_18358()
{
    // event 1751_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1751_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1751_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) >= (620))) goto event_1751_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4091_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+80);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(16);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(33);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, 16-1);
    }
    event_1751_79_end: ;
}
void Frames::event_func_18359()
{
    // event 1752_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1752_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1752_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1752_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 30);
    }
    event_1752_79_end: ;
}
void Frames::event_func_18360()
{
    // event 1753_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1753_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1753_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (154))) goto event_1753_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 58);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_14_04_ogg_289, 18-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1753_79_end: ;
}
void Frames::event_func_18361()
{
    // event 1754_79
    bool or_result_1754_79 = false;
    bool or_temp_result_1754_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1754_79_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1754_79_0_end;
        or_result_1754_79 = true;
        or_temp_result_1754_79_0 = true;
    }
    or_event_1754_79_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1754_79_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1754_79
    bool or_temp_result_1754_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1754_79_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1754_79_1_end;
        or_result_1754_79 = true;
        or_temp_result_1754_79_1 = true;
    }
    or_event_1754_79_1_end: ;
    if (or_temp_result_1754_79_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1754_79
    bool or_temp_result_1754_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1754_79_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1754_79_2_end;
        or_result_1754_79 = true;
        or_temp_result_1754_79_2 = true;
        or_event_1754_79_2_end: ;
        if (or_temp_result_1754_79_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1754_79) goto or_final_or_event_1754_79_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1754_79_0 || or_temp_result_1754_79_1 || or_temp_result_1754_79_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1754_79_2_end: ;
}
void Frames::event_func_18362()
{
    // event 1755_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1755_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1755_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (58))) goto event_1755_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (60))) goto event_1755_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1755_79_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1755_79_end: ;
}
void Frames::event_func_18363()
{
    // event 1756_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1756_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (58))) goto event_1756_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (60))) goto event_1756_79_end;
        if (!((media.get_channel_position(-1 +18)) > (300))) goto event_1756_79_end;
        if (!((media.get_channel_position(-1 +18)) < (1700))) goto event_1756_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1756_79_end: ;
}
void Frames::event_func_18364()
{
    // event 1757_79
    bool or_result_1757_79 = false;
    bool or_temp_result_1757_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1757_79_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (58))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1757_79_0_end;
        if (!((media.get_channel_position(-1 +18)) <= (0))) goto or_event_1757_79_0_end;
        or_result_1757_79 = true;
        or_temp_result_1757_79_0 = true;
    }
    or_event_1757_79_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1757_79_0) {
        dialogbox_583_instances.save_selection();
    }
    // event 1757_79
    bool or_temp_result_1757_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto or_event_1757_79_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (58))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1757_79_1_end;
        if (!((media.get_channel_position(-1 +18)) > (1700))) goto or_event_1757_79_1_end;
        or_result_1757_79 = true;
        or_temp_result_1757_79_1 = true;
        or_event_1757_79_1_end: ;
        if (or_temp_result_1757_79_1) {
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1757_79) goto or_final_or_event_1757_79_1_end;
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1757_79_0 || or_temp_result_1757_79_1) {
            dialogbox_583_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    or_final_or_event_1757_79_1_end: ;
}
void Frames::event_func_18365()
{
    // event 1758_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1758_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (58))) goto event_1758_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1758_79_end: ;
}
void Frames::event_func_18366()
{
    // event 1759_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1759_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (59))) goto event_1759_79_end;
        if (!((media.get_channel_position(-1 +20)) > (2100))) goto event_1759_79_end;
        if (once_condition_1759_79) goto event_1759_79_end;
        once_condition_1759_79 = true;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(48);
        }
    }
    event_1759_79_end: ;
}
void Frames::event_func_18367()
{
    // event 1760_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1760_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (60))) goto event_1760_79_end;
        if (not_always_1760_79 > loop_count) {
            not_always_1760_79 = loop_count + 2;
            goto event_1760_79_end;
        }
        not_always_1760_79 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
        media.stop_channel(18-1);
    }
    event_1760_79_end: ;
}
void Frames::event_func_18368()
{
    // event 1761_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1761_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1761_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (60))) goto event_1761_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1761_79_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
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
    event_1761_79_end: ;
}
void Frames::event_func_18369()
{
    // event 1762_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1762_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1762_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1762_79_end: ;
}
void Frames::event_func_18370()
{
    // event 1763_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1763_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1763_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1763_79_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(45);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y()-14);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y()-14);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_y(((Active*)get_instance(shipplatform2_2219_instances, default_active_instance))->get_y()-14);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(5750);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(5790);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(5710);
        ((Active*)get_instance(npcmayor_4091_instances))->set_x(5660);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5730);
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_layer(2-1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2219_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(5830);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_layer(2-1);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1763_79_end: ;
}
void Frames::event_func_18371()
{
    // event 1764_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1764_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1764_79_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1764_79_end;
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
    }
    event_1764_79_end: ;
}
void Frames::event_func_18372()
{
    // event 1765_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1765_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1765_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1765_79_end: ;
}
void Frames::event_func_18373()
{
    // event 1766_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1766_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1766_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1766_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 61);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1766_79_end: ;
}
void Frames::event_func_18374()
{
    // event 1767_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1767_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1767_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (61))) goto event_1767_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (63))) goto event_1767_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1767_79_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1767_79_end: ;
}
void Frames::event_func_18375()
{
    // event 1768_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1768_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1768_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 4);
    }
    event_1768_79_end: ;
}
void Frames::event_func_18376()
{
    // event 1769_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1769_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1769_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (25))) goto event_1769_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1769_79_end: ;
}
void Frames::event_func_18377()
{
    // event 1770_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1770_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1770_79_end;
        if (once_condition_1770_79) goto event_1770_79_end;
        once_condition_1770_79 = true;
        media.play_id(SOUND_SCENE_AIRSHIP_446, -1, 1);
    }
    event_1770_79_end: ;
}
void Frames::event_func_18378()
{
    // event 1771_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1771_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1771_79_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(4));
    }
    event_1771_79_end: ;
}
void Frames::event_func_18379()
{
    // event 1772_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1772_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1772_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (800))) goto event_1772_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
    }
    event_1772_79_end: ;
}
void Frames::event_func_18380()
{
    // event 1773_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1773_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1773_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (40))) goto event_1773_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(4, 0.01);
    }
    event_1773_79_end: ;
}
void Frames::event_func_18381()
{
    // event 1774_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1774_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1774_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1774_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.5);
    }
    event_1774_79_end: ;
}
void Frames::event_func_18382()
{
    // event 1775_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1775_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1775_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (200))) goto event_1775_79_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_y(-1 + 2)-1);
    }
    event_1775_79_end: ;
}
void Frames::event_func_18383()
{
    // event 1776_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1776_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1776_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (800))) goto event_1776_79_end;
        ((SystemBox*)get_instance(levelparallaxzaoship2_4085_instances))->set_global_position(frame_left()+global_values->get(16), frame_top());
        ((SystemBox*)get_instance(levelparallaxzaoship2_4085_instances))->set_visible(true);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(5, -4);
    }
    event_1776_79_end: ;
}
void Frames::event_func_18384()
{
    // event 1777_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1777_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1777_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (800))) goto event_1777_79_end;
        ((SystemBox*)get_instance(levelparallaxzaoship2_4085_instances))->set_global_position(((SystemBox*)get_instance(levelparallaxzaoship2_4085_instances))->get_x()+((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(5), frame_top());
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(5, 0.05);
    }
    event_1777_79_end: ;
}
void Frames::event_func_18385()
{
    // event 1778_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1778_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1778_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (800))) goto event_1778_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(5)) > (2))) goto event_1778_79_end;
        if (once_condition_1778_79) goto event_1778_79_end;
        once_condition_1778_79 = true;
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1778_79_end: ;
}
void Frames::event_func_18386()
{
    // event 1779_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1779_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1779_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (1000))) goto event_1779_79_end;
        if (not_always_1779_79 > loop_count) {
            not_always_1779_79 = loop_count + 2;
            goto event_1779_79_end;
        }
        not_always_1779_79 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1779_79_end: ;
}
void Frames::event_func_18387()
{
    // event 1780_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1780_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1780_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (1000))) goto event_1780_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1780_79_end: ;
}
void Frames::event_func_18388()
{
    // event 1781_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1)) goto event_1781_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1781_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (1000))) goto event_1781_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1781_79_end;
        next_frame = 35 + 0;    
    
        global_values->set(4, 99);
    }
    event_1781_79_end: ;
}
void Frames::event_func_18389()
{
    // event 1783_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1)) goto event_1783_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1783_79_end: ;
}
void Frames::event_func_18390()
{
    // event 1784_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1)) goto event_1784_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1784_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 950);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 440);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(877);
            ((Active*)*it)->set_y(456);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(72);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1784_79_end: ;
}
void Frames::event_func_18391()
{
    // event 1785_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1)) goto event_1785_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1785_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1785_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1785_79_end: ;
}
void Frames::event_func_18392()
{
    // event 1994_79
    {
        if (!(group_main_engine_1)) goto event_1994_79_end;
        if (!((((SystemBox*)get_instance(levelparallaxcar3_4087_instances))->alterables->values.get(5)) > (0))) goto event_1994_79_end;
        ((SystemBox*)get_instance(levelparallaxcar3_4087_instances))->alterables->values.sub(5, 640);
    }
    event_1994_79_end: ;
}
void Frames::event_func_18393()
{
    // event 1995_79
    {
        if (!(group_pause_1)) goto event_1995_79_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1995_79_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1995_79_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1995_79_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1995_79_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        ((Active*)get_instance(npcshellduck_550_instances))->stop_animation();
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->stop_animation();
        playerassistcopilot2_4093_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot2_4093_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_470_instances))->move_front();
        ((Active*)get_instance(crystal_473_instances))->move_front();
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(dialogarrow_585_instances))->stop_animation();
    }
    event_1995_79_end: ;
}
void Frames::event_func_18394()
{
    // event 1996_79
    bool or_result_1996_79 = false;
    bool or_temp_result_1996_79_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1996_79_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1996_79_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1996_79_0_end;
        or_result_1996_79 = true;
        or_temp_result_1996_79_0 = true;
    }
    or_event_1996_79_0_end: ;
    // event 1996_79
    bool or_temp_result_1996_79_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1996_79_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1996_79_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1996_79_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1996_79_1_end;
        or_result_1996_79 = true;
        or_temp_result_1996_79_1 = true;
        or_event_1996_79_1_end: ;
        if (!or_result_1996_79) goto or_final_or_event_1996_79_1_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        ((Active*)get_instance(npcshellduck_550_instances))->start_animation();
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->start_animation();
        playerassistcopilot2_4093_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot2_4093_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(dialogarrow_585_instances))->start_animation();
    }
    or_final_or_event_1996_79_1_end: ;
}
void Frames::event_func_18395()
{
    // event 2002_79
    {
        if (!(group_pause_1)) goto event_2002_79_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) >= (3))) goto event_2002_79_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) <= (4))) goto event_2002_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2002_79_end;
        if (!((global_values->get(4)) == (0))) goto event_2002_79_end;
        global_values->set(4, 0);
        next_frame = 29 + 0;    
    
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
    }
    event_2002_79_end: ;
}
void Frames::event_func_18396()
{
    // event 2003_79
    {
        if (!(group_pause_1)) goto event_2003_79_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2003_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2003_79_end;
        if (!((global_values->get(4)) != (0))) goto event_2003_79_end;
        if (!((global_values->get(4)) != (2))) goto event_2003_79_end;
        global_values->set(4, 4);
        next_frame = 83 + 0;    
    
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
    }
    event_2003_79_end: ;
}
void Frames::event_func_18397()
{
    // event 2004_79
    {
        if (!(group_pause_1)) goto event_2004_79_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2004_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2004_79_end;
        if (!((global_values->get(4)) == (2))) goto event_2004_79_end;
        global_values->set(4, 99);
        next_frame = 35 + 0;    
    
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
    }
    event_2004_79_end: ;
}
void Frames::event_func_18398()
{
    // event 2005_79
    {
        if (!(group_pause_1)) goto event_2005_79_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2005_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2005_79_end;
        if (!((global_values->get(4)) != (0))) goto event_2005_79_end;
        global_values->set(4, 0);
        next_frame = 35 + 0;    
    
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
    }
    event_2005_79_end: ;
}
void Frames::handle_frame_80_events()
{
    test_collisions_79();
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
    event_func_2120();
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
    event_func_2165();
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
    event_func_6332();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_6333();
    event_func_6334();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_7001();
    event_func_7002();
    event_func_7003();
    event_func_7004();
    event_func_18107();
    event_func_6951();
    event_func_6952();
    event_func_6954();
    event_func_6956();
    event_func_6957();
    event_func_6958();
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
    event_func_7085();
    event_func_7086();
    event_func_18108();
    event_func_7089();
    event_func_7090();
    event_func_7091();
    event_func_7092();
    event_func_7093();
    event_func_7094();
    event_func_17333();
    event_func_17334();
    event_func_17335();
    event_func_17336();
    event_func_17337();
    event_func_17338();
    event_func_17339();
    event_func_17340();
    event_func_17341();
    event_func_17342();
    event_func_17343();
    event_func_17344();
    event_func_17345();
    event_func_17346();
    event_func_17347();
    event_func_17348();
    event_func_17349();
    event_func_17350();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_17351();
    event_func_17352();
    event_func_17353();
    event_func_17354();
    event_func_17355();
    event_func_17356();
    event_func_17357();
    event_func_17358();
    event_func_17359();
    event_func_17360();
    event_func_17361();
    event_func_17362();
    event_func_17363();
    event_func_17364();
    event_func_17365();
    event_func_17366();
    event_func_17367();
    event_func_17368();
    event_func_17369();
    event_func_17370();
    event_func_18109();
    event_func_18110();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_17371();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_17372();
    event_func_17373();
    event_func_17374();
    event_func_17375();
    event_func_17376();
    event_func_17377();
    event_func_17378();
    event_func_17379();
    event_func_17380();
    event_func_17381();
    event_func_17382();
    event_func_17383();
    event_func_17384();
    event_func_17385();
    event_func_17386();
    event_func_17387();
    event_func_17388();
    event_func_17389();
    event_func_17390();
    event_func_18111();
    event_func_18112();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_17391();
    event_func_3139();
    event_func_3140();
    event_func_3141();
    event_func_3142();
    if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1) goto group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1_end;
    event_func_18113();
    event_func_18114();
    event_func_18115();
    event_func_18116();
    event_func_18117();
    event_func_18118();
    event_func_18119();
    event_func_18120();
    event_func_18121();
    event_func_18122();
    event_func_18123();
    event_func_18124();
    event_func_18125();
    event_func_18126();
    event_func_18127();
    event_func_18128();
    event_func_18129();
    event_func_18130();
    event_func_18131();
    event_func_18132();
    event_func_18133();
    event_func_18134();
    event_func_18135();
    event_func_18136();
    event_func_18137();
    event_func_18138();
    event_func_18139();
    event_func_18140();
    event_func_18141();
    event_func_18142();
    event_func_18143();
    event_func_18144();
    event_func_18145();
    event_func_18146();
    event_func_18147();
    event_func_18148();
    event_func_18149();
    event_func_18150();
    event_func_18151();
    event_func_18152();
    event_func_18153();
    event_func_18154();
    event_func_18155();
    event_func_18156();
    event_func_18157();
    event_func_18158();
    event_func_18159();
    event_func_18160();
    event_func_18161();
    event_func_18162();
    event_func_18163();
    event_func_18164();
    event_func_18165();
    event_func_18166();
    event_func_18167();
    event_func_18168();
    event_func_18169();
    event_func_18170();
    event_func_18171();
    event_func_18172();
    event_func_18173();
    event_func_18174();
    event_func_18175();
    event_func_18176();
    event_func_18177();
    event_func_18178();
    event_func_18179();
    event_func_18180();
    event_func_18181();
    event_func_18182();
    event_func_18183();
    event_func_18184();
    event_func_18185();
    event_func_18186();
    group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1) goto group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1_end;
    event_func_18187();
    event_func_18188();
    event_func_18189();
    event_func_18190();
    event_func_18191();
    event_func_18192();
    event_func_18193();
    event_func_18194();
    event_func_18195();
    event_func_18196();
    event_func_18197();
    event_func_18198();
    event_func_18199();
    event_func_18200();
    event_func_18201();
    event_func_18202();
    event_func_18203();
    event_func_18204();
    event_func_18205();
    event_func_18206();
    event_func_18207();
    event_func_18208();
    event_func_18209();
    event_func_18210();
    event_func_18211();
    event_func_18212();
    event_func_18213();
    event_func_18214();
    event_func_18215();
    event_func_18216();
    event_func_18217();
    event_func_18218();
    event_func_18219();
    event_func_18220();
    event_func_18221();
    event_func_18222();
    event_func_18223();
    event_func_18224();
    event_func_18225();
    event_func_18226();
    event_func_18227();
    event_func_18228();
    event_func_18229();
    event_func_18230();
    event_func_18231();
    event_func_18232();
    event_func_18233();
    event_func_18234();
    event_func_18235();
    event_func_18236();
    event_func_18237();
    event_func_18238();
    event_func_18239();
    event_func_18240();
    event_func_18241();
    event_func_18242();
    event_func_18243();
    event_func_18244();
    event_func_18245();
    event_func_18246();
    event_func_18247();
    event_func_18248();
    event_func_18249();
    event_func_18250();
    event_func_18251();
    event_func_18252();
    event_func_18253();
    event_func_18254();
    event_func_18255();
    event_func_18256();
    event_func_18257();
    event_func_18258();
    event_func_18259();
    event_func_18260();
    event_func_18261();
    event_func_18262();
    event_func_18263();
    event_func_18264();
    event_func_18265();
    event_func_18266();
    event_func_18267();
    event_func_18268();
    event_func_18269();
    event_func_18270();
    event_func_18271();
    event_func_18272();
    event_func_18273();
    event_func_18274();
    event_func_18275();
    event_func_18276();
    event_func_18277();
    event_func_18278();
    event_func_18279();
    event_func_18280();
    event_func_18281();
    event_func_18282();
    event_func_18283();
    event_func_18284();
    event_func_18285();
    event_func_18286();
    event_func_18287();
    event_func_18288();
    event_func_18289();
    event_func_18290();
    event_func_18291();
    event_func_18292();
    event_func_18293();
    event_func_18294();
    event_func_18295();
    event_func_18296();
    event_func_18297();
    event_func_18298();
    event_func_18299();
    event_func_18300();
    event_func_18301();
    event_func_18302();
    event_func_18303();
    event_func_18304();
    event_func_18305();
    event_func_18306();
    event_func_18307();
    event_func_18308();
    event_func_18309();
    event_func_18310();
    event_func_18311();
    event_func_18312();
    event_func_18313();
    event_func_18314();
    event_func_18315();
    event_func_18316();
    event_func_18317();
    event_func_18318();
    event_func_18319();
    event_func_18320();
    event_func_18321();
    event_func_18322();
    event_func_18323();
    event_func_18324();
    event_func_18325();
    event_func_18326();
    event_func_18327();
    event_func_18328();
    event_func_18329();
    event_func_18330();
    event_func_18331();
    event_func_18332();
    event_func_18333();
    event_func_18334();
    event_func_18335();
    event_func_18336();
    event_func_18337();
    event_func_18338();
    group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1) goto group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1_end;
    event_func_18339();
    event_func_18340();
    event_func_18341();
    event_func_18342();
    event_func_18343();
    event_func_18344();
    event_func_18345();
    event_func_18346();
    event_func_18347();
    event_func_18348();
    event_func_18349();
    event_func_18350();
    event_func_18351();
    event_func_18352();
    event_func_18353();
    event_func_18354();
    event_func_18355();
    event_func_18356();
    event_func_18357();
    event_func_18358();
    event_func_18359();
    event_func_18360();
    event_func_18361();
    event_func_18362();
    event_func_18363();
    event_func_18364();
    event_func_18365();
    event_func_18366();
    event_func_18367();
    event_func_18368();
    event_func_18369();
    event_func_18370();
    event_func_18371();
    event_func_18372();
    event_func_18373();
    event_func_18374();
    event_func_18375();
    event_func_18376();
    event_func_18377();
    event_func_18378();
    event_func_18379();
    event_func_18380();
    event_func_18381();
    event_func_18382();
    event_func_18383();
    event_func_18384();
    event_func_18385();
    event_func_18386();
    event_func_18387();
    event_func_18388();
    group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1) goto group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1_end;
    event_func_18389();
    event_func_18390();
    event_func_18391();
    group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1_end: ;
    event_func_12064();
    event_func_12065();
    event_func_12066();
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
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_7201();
    event_func_18392();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_18393();
    event_func_18394();
    event_func_2775();
    event_func_3387();
    event_func_3388();
    event_func_4112();
    event_func_18016();
    event_func_18395();
    event_func_18396();
    event_func_18397();
    event_func_18398();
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
void Frames::handle_frame_80_pre_events()
{
    event_func_2781();
}
void Frames::event_func_18399()
{
    // event 23_79
    {
        if (!(group_main_engine_1)) goto event_23_79_end;
        ((SystemBox*)get_instance(levelparallaxpiece0a_1736_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0a_1736_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.65);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.65);
        ((SystemBox*)get_instance(levelparallaxboat1_1737_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxboat1_1737_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxboat1_1737_instances))->alterables->values.set(6, -0.25);
        ((SystemBox*)get_instance(levelparallaxcar2_4086_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxcar2_4086_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxcar2_4086_instances))->alterables->values.set(6, -3);
        ((SystemBox*)get_instance(levelparallaxcar3_4087_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxcar3_4087_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxcar3_4087_instances))->alterables->values.set(6, 3);
    }
    event_23_79_end: ;
}
void Frames::event_func_18400()
{
    // event 33_79
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_33_79_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(19, 0.96875);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(0, -12);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(1, -12);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(1, -13);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(1, 13);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(1, 24);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, 0);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_33_79_end: ;
}
void Frames::event_func_18401()
{
    // event 1503_79
    {
        if (!(group_main_engine_1)) goto event_1503_79_end;
        if (!((global_values->get(4)) <= (0))) goto event_1503_79_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1 = true;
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        playerassistcopilot2_4093_instances.clear_selection();
        spread_value(playerassistcopilot2_4093_instances, 0, 0);
        for (ObjectIterator it(playerassistcopilot2_4093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0)*2);
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(5-1);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(2-1);
    }
    event_1503_79_end: ;
}
void Frames::event_func_18402()
{
    // event 1578_79
    {
        if (!(group_main_engine_1)) goto event_1578_79_end;
        if (!((global_values->get(4)) == (1))) goto event_1578_79_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1 = true;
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        ((SystemBox*)get_instance(levelparallaxcar2_4086_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxcar3_4087_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_1578_79_end: ;
}
void Frames::event_func_18403()
{
    // event 1731_79
    {
        if (!(group_main_engine_1)) goto event_1731_79_end;
        if (!((global_values->get(4)) == (2))) goto event_1731_79_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1 = true;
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxzaoship2_4085_instances))->set_visible(false);
    }
    event_1731_79_end: ;
}
void Frames::event_func_18404()
{
    // event 1782_79
    {
        if (!(group_main_engine_1)) goto event_1782_79_end;
        if (!((global_values->get(4)) == (3))) goto event_1782_79_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1 = true;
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(5-1);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(2-1);
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1782_79_end: ;
}
void Frames::on_frame_80_start_events()
{
    event_func_17454();
    event_func_4271();
    event_func_3400();
    event_func_4741();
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
    event_func_7205();
    event_func_18399();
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
    event_func_4123();
    event_func_4124();
    event_func_2817();
    event_func_18401();
    event_func_18402();
    event_func_18403();
    event_func_18404();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_4743();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_80_init()
{
    index = 79;
    width = 9600;
    height = 1200;
    virtual_width = 9600;
    virtual_height = 1200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_80_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform1_2218_instances, &shipplatform2_2219_instances, &shipplatform3_2220_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &shipplatform1_2218_instances, &shipplatform2_2219_instances, &shipplatform3_2220_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&caravanengine_1519_instances, &minibossufo_1887_instances, &lamppostfront_1902_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1736_instances, &levelparallaxboat1_1737_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece2_879_instances, &levelparallaxcar2_4086_instances, &levelparallaxcar3_4087_instances, NULL};
    qualifier_0.set(10, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &bossclawbase_1517_instances, &breakablefloor2_1885_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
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
    add_background_object(create_levelparallaxpiece0a_1736(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1737(0, 120), 0);
    add_background_object(create_levelparallaxzaoship2_4085(6744, 128), 0);
    add_background_object(create_levelparallaxpiece1_1738(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1739(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1740(0, 208), 0);
    add_background_object(create_levelparallaxcar2_4086(0, 232), 0);
    add_background_object(create_levelparallaxcar3_4087(0, 264), 0);
    add_background_object(create_levelparallaxpiece4_1741(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1742(0, 352), 0);
    add_background_object(create_levelparallaxpiece2_1744(0, 664), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_shipbottomsailshadow_2214(5388, 1312), 1);
    add_background_object(create_caravanplatform8_1397(1416, 160), 1);
    add_background_object(create_caravanplatform8_1397(1704, 160), 1);
    add_background_object(create_caravanplatform8_1397(1512, 160), 1);
    add_background_object(create_caravanplatform8_1397(1608, 160), 1);
    add_background_object(create_caravanplatform8_1397(1912, 144), 1);
    add_background_object(create_caravanplatform12_1443(1888, 88), 1);
    add_background_object(create_caravanplatform12_1443(2080, 160), 1);
    add_background_object(create_caravanplatform3_1444(1424, 208), 1);
    add_background_object(create_caravanplatform3_1444(1680, 208), 1);
    add_background_object(create_caravanplatform3_1444(1616, 208), 1);
    add_background_object(create_caravanplatform3_1444(2016, 208), 1);
    add_background_object(create_caravanplatform9_1451(1744, 208), 1);
    add_background_object(create_caravanplatform_1449(1400, 208), 1);
    add_background_object(create_caravanplatform4_1446(1888, 208), 1);
    add_background_object(create_caravanplatform4_1446(1488, 208), 1);
    add_background_object(create_caravanplatform4_1446(1552, 208), 1);
    add_background_object(create_caravanplatform4_1446(1824, 208), 1);
    add_background_object(create_caravanplatform4_1446(1952, 208), 1);
    add_background_object(create_caravanplatform2_1450(1824, 168), 1);
    add_background_object(create_caravanplatform2_1450(1824, 128), 1);
    add_background_object(create_caravanplatform2_1450(1824, 88), 1);
    add_background_object(create_caravanplatform10_1453(1824, 216), 1);
    add_background_object(create_caravanplatform10_1453(1904, 216), 1);
    add_background_object(create_caravantruck_1454(1904, 88), 1);
    add_background_object(create_caravantruck3_1455(1952, 88), 1);
    add_background_object(create_caravanplatform12_1443(1888, 56), 1);
    add_background_object(create_caravanplatform11_1456(1880, 128), 1);
    add_background_object(create_caravanplatform11_1456(1880, 128), 1);
    add_background_object(create_bossclawbaseback_1457(1760, 144), 1);
    add_background_object(create_caravanplatform13_1481(1840, 128), 1);
    add_background_object(create_caravantruck2_4048(2024, 160), 1);
    add_background_object(create_caravanplatform14_1483(1824, 88), 1);
    add_background_object(create_caravanplatform14_1483(1824, 128), 1);
    add_background_object(create_caravandoor_4049(1920, 160), 1);
    add_background_object(create_pantherheaddeactivated_4089(1560, 144), 1);
    add_background_object(create_backguard_4090(1960, 136), 1);
    add_background_object(create_backguard_4090(1928, 136), 1);
    add_background_object(create_quickbackdrop6_2185(5524, 1096), 1);
    add_background_object(create_sbflagpole_2186(6236, 352), 1);
    add_background_object(create_sbflagpole_2186(6748, 576), 1);
    add_background_object(create_sbflagpole_2186(5116, 480), 1);
    add_background_object(create_shipmast_2187(5636, 768), 1);
    add_background_object(create_shipmast_2187(6212, 832), 1);
    add_background_object(create_shipmast_2187(6212, 448), 1);
    add_background_object(create_shipmast_2187(5092, 576), 1);
    add_background_object(create_shipmast_2187(6724, 800), 1);
    add_background_object(create_shipmast_2187(6724, 672), 1);
    add_background_object(create_shipmast2_2188(5636, 960), 1);
    add_background_object(create_shipmast2_2188(5636, 960), 1);
    add_background_object(create_shipmast2_2188(6212, 960), 1);
    add_background_object(create_shipmast2_2188(5092, 872), 1);
    add_background_object(create_shipmast2_2188(6724, 1040), 1);
    add_background_object(create_ship19_2189(5380, 256), 1);
    add_background_object(create_ship18_2190(6436, 648), 1);
    add_background_object(create_ship17_2191(4916, 608), 1);
    add_background_object(create_blimpcable1_2195(6380, 1088), 1);
    add_background_object(create_blimpcable1_2195(5364, 960), 1);
    add_background_object(create_blimpcable1_2195(5364, 808), 1);
    add_background_object(create_blimpcable1_2195(5348, 872), 1);
    add_background_object(create_blimpcable1_2195(5332, 936), 1);
    add_background_object(create_blimpcable1_2195(5316, 1000), 1);
    add_background_object(create_blimpcable1_2195(6460, 768), 1);
    add_background_object(create_blimpcable1_2195(6444, 832), 1);
    add_background_object(create_blimpcable1_2195(6428, 896), 1);
    add_background_object(create_blimpcable1_2195(6412, 960), 1);
    add_background_object(create_blimpcable1_2195(6396, 1024), 1);
    add_background_object(create_blimpcable1_2195(6428, 1064), 1);
    add_background_object(create_blimpcable1_2195(5868, 264), 1);
    add_background_object(create_blimpcable1_2195(5852, 328), 1);
    add_background_object(create_blimpcable1_2195(5836, 392), 1);
    add_background_object(create_blimpcable1_2195(5820, 456), 1);
    add_background_object(create_blimpcable1_2195(5804, 520), 1);
    add_background_object(create_blimpcable1_2195(5788, 584), 1);
    add_background_object(create_blimpcable1_2195(5772, 648), 1);
    add_background_object(create_blimpcable1_2195(5756, 712), 1);
    add_background_object(create_blimpcable1_2195(5740, 776), 1);
    add_background_object(create_blimpcable1_2195(5724, 840), 1);
    add_background_object(create_blimpcable1_2195(5708, 904), 1);
    add_background_object(create_blimpcable1_2195(5692, 968), 1);
    add_background_object(create_blimpcable1_2195(5676, 1032), 1);
    add_background_object(create_blimpcable1_2195(5668, 1064), 1);
    add_background_object(create_blimpcable1_2195(5572, 424), 1);
    add_background_object(create_blimpcable1_2195(5556, 488), 1);
    add_background_object(create_blimpcable1_2195(5540, 552), 1);
    add_background_object(create_blimpcable1_2195(5524, 616), 1);
    add_background_object(create_blimpcable1_2195(5508, 680), 1);
    add_background_object(create_blimpcable1_2195(5492, 744), 1);
    add_background_object(create_blimpcable1_2195(5476, 808), 1);
    add_background_object(create_blimpcable1_2195(5460, 872), 1);
    add_background_object(create_blimpcable1_2195(5444, 936), 1);
    add_background_object(create_blimpcable1_2195(5428, 1000), 1);
    add_background_object(create_blimpcable1_2195(5412, 1064), 1);
    add_background_object(create_blimpcable1_2195(5428, 616), 1);
    add_background_object(create_blimpcable1_2195(5412, 680), 1);
    add_background_object(create_blimpcable1_2195(5396, 744), 1);
    add_background_object(create_blimpcable1_2195(5380, 808), 1);
    add_background_object(create_blimpcable1_2195(5364, 872), 1);
    add_background_object(create_blimpcable1_2195(5348, 936), 1);
    add_background_object(create_blimpcable1_2195(5332, 1000), 1);
    add_background_object(create_blimpcable1_2195(5316, 1064), 1);
    add_background_object(create_blimpcable1_2195(6588, 648), 1);
    add_background_object(create_blimpcable1_2195(6572, 712), 1);
    add_background_object(create_blimpcable1_2195(6556, 776), 1);
    add_background_object(create_blimpcable1_2195(6540, 840), 1);
    add_background_object(create_blimpcable1_2195(6524, 904), 1);
    add_background_object(create_blimpcable1_2195(6508, 968), 1);
    add_background_object(create_blimpcable1_2195(6492, 1032), 1);
    add_background_object(create_blimpcable1_2195(6484, 1064), 1);
    add_background_object(create_ship24_2196(5380, 1016), 1);
    add_background_object(create_ship24_2196(5444, 1032), 1);
    add_background_object(create_ship24_2196(5124, 952), 1);
    add_background_object(create_ship24_2196(5188, 968), 1);
    add_background_object(create_ship24_2196(5252, 984), 1);
    add_background_object(create_ship24_2196(5316, 1000), 1);
    add_background_object(create_ship30_2197(5380, 1056), 1);
    add_background_object(create_ship30_2197(5380, 1072), 1);
    add_background_object(create_ship30_2197(5444, 1072), 1);
    add_background_object(create_ship30_2197(5252, 1104), 1);
    add_background_object(create_ship30_2197(5316, 1104), 1);
    add_background_object(create_ship30_2197(5256, 1040), 1);
    add_background_object(create_ship30_2197(5316, 1040), 1);
    add_background_object(create_ship31_2198(5204, 1096), 1);
    add_background_object(create_ship31_2198(5204, 1032), 1);
    add_background_object(create_shipbottomsail_2199(5380, 1416), 1);
    add_background_object(create_shipbottomsail_2199(5676, 1376), 1);
    add_background_object(create_shipbottomsail_2199(5756, 1352), 1);
    add_background_object(create_shipbottomsail_2199(5444, 1392), 1);
    add_background_object(create_shipbottomsail_2199(5188, 1392), 1);
    add_background_object(create_shipbottomsail_2199(5500, 1352), 1);
    add_background_object(create_ship28_2200(6132, 1296), 1);
    add_background_object(create_ship28_2200(5932, 1376), 1);
    add_background_object(create_ship28_2200(5972, 1360), 1);
    add_background_object(create_ship28_2200(6012, 1344), 1);
    add_background_object(create_ship28_2200(6052, 1328), 1);
    add_background_object(create_ship28_2200(6092, 1312), 1);
    add_background_object(create_ship13_2201(6356, 1096), 1);
    add_background_object(create_ship21_2202(6612, 1088), 1);
    add_background_object(create_ship20_2203(5028, 928), 1);
    add_background_object(create_ship20_2203(5060, 936), 1);
    add_background_object(create_ship23_2204(5108, 1016), 1);
    add_background_object(create_shipplatformlong_2205(5204, 1128), 1);
    add_background_object(create_ship16_2206(5668, 1200), 1);
    add_background_object(create_ship16_2206(5796, 1200), 1);
    add_background_object(create_ship16_2206(5924, 1200), 1);
    add_background_object(create_ship16_2206(6052, 1200), 1);
    add_background_object(create_ship16_2206(6180, 1200), 1);
    add_background_object(create_ship16_2206(6308, 1200), 1);
    add_background_object(create_ship16_2206(6436, 1200), 1);
    add_background_object(create_ship16_2206(6564, 1200), 1);
    add_background_object(create_ship16_2206(5540, 1200), 1);
    add_background_object(create_ship26_2207(5252, 1480), 1);
    add_background_object(create_ship26_2207(5316, 1472), 1);
    add_background_object(create_ship26_2207(5380, 1464), 1);
    add_background_object(create_ship26_2207(5444, 1456), 1);
    add_background_object(create_ship26_2207(5508, 1448), 1);
    add_background_object(create_ship26_2207(5572, 1440), 1);
    add_background_object(create_ship26_2207(5636, 1432), 1);
    add_background_object(create_ship26_2207(5188, 1488), 1);
    add_background_object(create_ship27_2208(5700, 1416), 1);
    add_background_object(create_ship29_2209(6156, 1312), 1);
    add_background_object(create_shipthrusterfront_2210(5460, 1424), 1);
    add_background_object(create_shipthrusterfront_2210(5460, 1312), 1);
    add_background_object(create_shipthrusterend_2211(5076, 1424), 1);
    add_background_object(create_shipthrusterend_2211(5076, 1312), 1);
    add_background_object(create_ship22_2212(5196, 1128), 1);
    add_background_object(create_shipthrustermid_2213(5172, 1424), 1);
    add_background_object(create_shipthrustermid_2213(5172, 1312), 1);
    add_background_object(create_ship25_2215(5508, 1048), 1);
    add_background_object(create_sbflagpole_2186(5252, 1032), 1);
    add_object(create_npcmerc_1407(1688, 191), 1);
    add_object(create_npcmerc_1407(1536, 191), 1);
    add_object(create_yellowspringup_451(1792, 160), 1);
    add_object(create_caravanwheel_1510(1456, 256), 1);
    add_object(create_caravanwheel_1510(1712, 256), 1);
    add_object(create_caravanwheel_1510(1648, 256), 1);
    add_object(create_caravanwheel_1510(2048, 256), 1);
    add_object(create_bossclawbase_1517(1784, 168), 1);
    add_object(create_caravanengine_1519(2044, 156), 1);
    add_object(create_active_4052(2074, 280), 1);
    add_object(create_npcmayor_4091(1736, 192), 1);
    add_object(create_levelzaoflag_2193(5115, 494), 1);
    add_object(create_levelzaoflag_2193(6235, 366), 1);
    add_object(create_levelzaoflag_2193(6747, 590), 1);
    add_object(create_levelzaoflag_2193(5251, 1046), 1);
    add_object(create_shipplatform1_2218(5028, 928), 1);
    add_object(create_shipplatform1_2218(5092, 944), 1);
    add_object(create_shipplatform1_2218(5156, 960), 1);
    add_object(create_shipplatform1_2218(5220, 976), 1);
    add_object(create_shipplatform1_2218(5284, 992), 1);
    add_object(create_shipplatform1_2218(5348, 1008), 1);
    add_object(create_shipplatform1_2218(5412, 1024), 1);
    add_object(create_shipplatform1_2218(5468, 1038), 1);
    add_object(create_shipplatform2_2219(5204, 1128), 1);
    add_object(create_shipplatform2_2219(5332, 1128), 1);
    add_object(create_shipplatform2_2219(5460, 1128), 1);
    add_object(create_shipplatform2_2219(5588, 1128), 1);
    add_object(create_shipplatform2_2219(5716, 1128), 1);
    add_object(create_shipplatform2_2219(5844, 1128), 1);
    add_object(create_shipplatform2_2219(5972, 1128), 1);
    add_object(create_shipplatform2_2219(6100, 1128), 1);
    add_object(create_shipplatform2_2219(6228, 1128), 1);
    add_object(create_shipplatform2_2219(6356, 1128), 1);
    add_object(create_shipplatform2_2219(6484, 1128), 1);
    add_object(create_shipplatform3_2220(6612, 1088), 1);
    add_background_object(create_fnredcolumnback_1770(8, 560), 2);
    add_background_object(create_fnredcolumnback_1770(136, 560), 2);
    add_background_object(create_fnredcolumnback_1770(264, 560), 2);
    add_background_object(create_fnbackhedge_1790(-32, 656), 2);
    add_background_object(create_fnbackhedge_1790(96, 656), 2);
    add_background_object(create_fnbackhedge_1790(224, 656), 2);
    add_background_object(create_fnfloor6_1774(1304, 696), 2);
    add_background_object(create_fnfloor6_1774(1176, 696), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9752, 109), 2);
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
    add_object(create_npcplane_4092(1431, 360), 2);
    add_object(create_playerassistcopilot2_4093(1450, 360), 2);
    add_object(create_playerassistcopilot2_4093(1426, 360), 2);
    add_object(create_playerassistcopilot2_4093(1450, 360), 2);
    add_object(create_ship1_2107(2197, 124), 2);
    add_object(create_ship2_2110(2147, 104), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_fnfloor20_1791(4608, 720), 3);
    add_background_object(create_fnredcolumnback_1770(1128, 280), 3);
    add_background_object(create_fnredcolumnback_1770(1304, 280), 3);
    add_background_object(create_backwall2_1766(984, 400), 3);
    add_background_object(create_fnbackwall6_1772(1240, 400), 3);
    add_background_object(create_fnbackwall4_1771(1368, 400), 3);
    add_background_object(create_fnbackwall6_1772(1112, 400), 3);
    add_background_object(create_fnredcolumnback_1770(1128, 568), 3);
    add_background_object(create_fnredcolumnback_1770(1304, 568), 3);
    add_background_object(create_fnredcolumnback_1770(952, 568), 3);
    add_background_object(create_fnredcolumnback_1770(1480, 568), 3);
    add_background_object(create_floor5_1803(888, 696), 3);
    add_background_object(create_floor7_1804(1560, 696), 3);
    add_background_object(create_fnfloor6_1774(1048, 696), 3);
    add_background_object(create_fnfloor6_1774(920, 696), 3);
    add_background_object(create_fnfloor6_1774(1432, 696), 3);
    add_background_object(create_fnfloor8_1773(0, 720), 3);
    add_background_object(create_fnfloor12_1783(0, 720), 3);
    add_background_object(create_fnfloor8_1773(384, 768), 3);
    add_background_object(create_fnfloor20_1791(128, 720), 3);
    add_background_object(create_fnfloor20_1791(256, 720), 3);
    add_background_object(create_fnfloor27_1808(128, 768), 3);
    add_background_object(create_fnfloor28_1809(304, 768), 3);
    add_background_object(create_fnfloor12_1783(256, 720), 3);
    add_background_object(create_fnfloor12_1783(128, 720), 3);
    add_background_object(create_fnfloor8_1773(0, 816), 3);
    add_background_object(create_fnfloor8_1773(384, 864), 3);
    add_background_object(create_fnfloor8_1773(0, 912), 3);
    add_background_object(create_fnfloor8_1773(384, 960), 3);
    add_background_object(create_fnfloor8_1773(0, 1008), 3);
    add_background_object(create_fnfloor8_1773(384, 1056), 3);
    add_background_object(create_fnfloor8_1773(0, 1104), 3);
    add_background_object(create_fnfloor8_1773(384, 1152), 3);
    add_background_object(create_fnfloor8_1773(768, 768), 3);
    add_background_object(create_fnfloor20_1791(512, 720), 3);
    add_background_object(create_fnfloor20_1791(640, 720), 3);
    add_background_object(create_fnfloor27_1808(512, 768), 3);
    add_background_object(create_fnfloor28_1809(688, 768), 3);
    add_background_object(create_fnfloor12_1783(640, 720), 3);
    add_background_object(create_fnfloor12_1783(512, 720), 3);
    add_background_object(create_fnfloor8_1773(768, 864), 3);
    add_background_object(create_fnfloor8_1773(768, 960), 3);
    add_background_object(create_fnfloor8_1773(768, 1056), 3);
    add_background_object(create_fnfloor8_1773(768, 1152), 3);
    add_background_object(create_fnrooftop2_1811(128, 432), 3);
    add_background_object(create_fnrooftop1_1810(0, 432), 3);
    add_background_object(create_fnrooftop1_1810(64, 432), 3);
    add_background_object(create_lamppostback_1833(528, 640), 3);
    add_background_object(create_lamppostback_1833(720, 640), 3);
    add_background_object(create_lamppostback_1833(912, 640), 3);
    add_background_object(create_fnfloor8_1773(1152, 720), 3);
    add_background_object(create_fnfloor12_1783(1152, 720), 3);
    add_background_object(create_fnfloor20_1791(896, 720), 3);
    add_background_object(create_fnfloor20_1791(1024, 720), 3);
    add_background_object(create_fnfloor27_1808(896, 768), 3);
    add_background_object(create_fnfloor28_1809(1072, 768), 3);
    add_background_object(create_fnfloor12_1783(1024, 720), 3);
    add_background_object(create_fnfloor12_1783(896, 720), 3);
    add_background_object(create_fnfloor8_1773(1152, 816), 3);
    add_background_object(create_fnfloor8_1773(1152, 912), 3);
    add_background_object(create_fnfloor8_1773(1152, 1008), 3);
    add_background_object(create_fnfloor8_1773(1152, 1104), 3);
    add_background_object(create_fnrooftop2_1811(1336, 440), 3);
    add_background_object(create_fnrooftop3_1782(864, 440), 3);
    add_background_object(create_fnfloor8_1773(1536, 720), 3);
    add_background_object(create_fnfloor12_1783(1536, 720), 3);
    add_background_object(create_fnfloor20_1791(1280, 720), 3);
    add_background_object(create_fnfloor20_1791(1408, 720), 3);
    add_background_object(create_fnfloor27_1808(1280, 768), 3);
    add_background_object(create_fnfloor28_1809(1456, 768), 3);
    add_background_object(create_fnfloor12_1783(1408, 720), 3);
    add_background_object(create_fnfloor12_1783(1280, 720), 3);
    add_background_object(create_fnfloor8_1773(1536, 816), 3);
    add_background_object(create_fnfloor8_1773(1536, 912), 3);
    add_background_object(create_fnfloor8_1773(1536, 1008), 3);
    add_background_object(create_fnfloor8_1773(1536, 1104), 3);
    add_background_object(create_fnfloor8_1773(1920, 720), 3);
    add_background_object(create_fnfloor12_1783(1920, 720), 3);
    add_background_object(create_fnfloor20_1791(1664, 720), 3);
    add_background_object(create_fnfloor20_1791(1792, 720), 3);
    add_background_object(create_fnfloor27_1808(1664, 768), 3);
    add_background_object(create_fnfloor28_1809(1840, 768), 3);
    add_background_object(create_fnfloor12_1783(1792, 720), 3);
    add_background_object(create_fnfloor12_1783(1664, 720), 3);
    add_background_object(create_fnfloor8_1773(1920, 816), 3);
    add_background_object(create_fnfloor8_1773(1920, 912), 3);
    add_background_object(create_fnfloor8_1773(1920, 1008), 3);
    add_background_object(create_fnfloor8_1773(1920, 1104), 3);
    add_background_object(create_fnbustedwall_1829(768, 720), 3);
    add_background_object(create_fnbustedwall_1829(832, 720), 3);
    add_background_object(create_fnbustedwall_1829(384, 720), 3);
    add_background_object(create_fnbustedwall_1829(448, 720), 3);
    add_background_object(create_fnrooftop2_1811(1240, 152), 3);
    add_background_object(create_fnrooftop3_1782(960, 152), 3);
    add_background_object(create_fnrooftop1_1810(1144, 440), 3);
    add_background_object(create_fnrooftop1_1810(1272, 440), 3);
    add_background_object(create_fnrooftop1_1810(1208, 440), 3);
    add_background_object(create_lamppostback_1833(336, 640), 3);
    add_background_object(create_fnfloor8_1773(2304, 720), 3);
    add_background_object(create_fnfloor12_1783(2304, 720), 3);
    add_background_object(create_fnfloor20_1791(2048, 720), 3);
    add_background_object(create_fnfloor20_1791(2176, 720), 3);
    add_background_object(create_fnfloor27_1808(2048, 768), 3);
    add_background_object(create_fnfloor28_1809(2224, 768), 3);
    add_background_object(create_fnfloor12_1783(2176, 720), 3);
    add_background_object(create_fnfloor12_1783(2048, 720), 3);
    add_background_object(create_fnfloor8_1773(2304, 816), 3);
    add_background_object(create_fnfloor8_1773(2304, 912), 3);
    add_background_object(create_fnfloor8_1773(2304, 1008), 3);
    add_background_object(create_fnfloor8_1773(2304, 1104), 3);
    add_background_object(create_fnfloor8_1773(2688, 720), 3);
    add_background_object(create_fnfloor12_1783(2688, 720), 3);
    add_background_object(create_fnfloor20_1791(2432, 720), 3);
    add_background_object(create_fnfloor20_1791(2560, 720), 3);
    add_background_object(create_fnfloor27_1808(2432, 768), 3);
    add_background_object(create_fnfloor28_1809(2608, 768), 3);
    add_background_object(create_fnfloor12_1783(2560, 720), 3);
    add_background_object(create_fnfloor12_1783(2432, 720), 3);
    add_background_object(create_fnfloor8_1773(2688, 816), 3);
    add_background_object(create_fnfloor8_1773(2688, 912), 3);
    add_background_object(create_fnfloor8_1773(2688, 1008), 3);
    add_background_object(create_fnfloor8_1773(2688, 1104), 3);
    add_background_object(create_lamppostback_1833(1104, 640), 3);
    add_background_object(create_lamppostback_1833(1296, 640), 3);
    add_background_object(create_lamppostback_1833(1488, 640), 3);
    add_background_object(create_lamppostback_1833(1680, 640), 3);
    add_background_object(create_lamppostback_1833(1872, 640), 3);
    add_background_object(create_lamppostback_1833(2064, 640), 3);
    add_background_object(create_lamppostback_1833(2256, 640), 3);
    add_background_object(create_lamppostback_1833(2448, 640), 3);
    add_background_object(create_lamppostback_1833(2640, 640), 3);
    add_background_object(create_fnfloor8_1773(3072, 720), 3);
    add_background_object(create_fnfloor12_1783(3072, 720), 3);
    add_background_object(create_fnfloor20_1791(2816, 720), 3);
    add_background_object(create_fnfloor20_1791(2944, 720), 3);
    add_background_object(create_fnfloor27_1808(2816, 768), 3);
    add_background_object(create_fnfloor28_1809(2992, 768), 3);
    add_background_object(create_fnfloor12_1783(2944, 720), 3);
    add_background_object(create_fnfloor12_1783(2816, 720), 3);
    add_background_object(create_fnfloor8_1773(3072, 816), 3);
    add_background_object(create_fnfloor8_1773(3072, 912), 3);
    add_background_object(create_fnfloor8_1773(3072, 1008), 3);
    add_background_object(create_fnfloor8_1773(3072, 1104), 3);
    add_background_object(create_lamppostback_1833(2832, 640), 3);
    add_background_object(create_lamppostback_1833(3024, 640), 3);
    add_background_object(create_fnfloor8_1773(3456, 720), 3);
    add_background_object(create_fnfloor12_1783(3456, 720), 3);
    add_background_object(create_fnfloor20_1791(3200, 720), 3);
    add_background_object(create_fnfloor20_1791(3328, 720), 3);
    add_background_object(create_fnfloor27_1808(3200, 768), 3);
    add_background_object(create_fnfloor28_1809(3376, 768), 3);
    add_background_object(create_fnfloor12_1783(3328, 720), 3);
    add_background_object(create_fnfloor12_1783(3200, 720), 3);
    add_background_object(create_fnfloor8_1773(3456, 816), 3);
    add_background_object(create_fnfloor8_1773(3456, 912), 3);
    add_background_object(create_fnfloor8_1773(3456, 1008), 3);
    add_background_object(create_fnfloor8_1773(3456, 1104), 3);
    add_background_object(create_lamppostback_1833(3216, 640), 3);
    add_background_object(create_lamppostback_1833(3408, 640), 3);
    add_background_object(create_fnfloor8_1773(3840, 720), 3);
    add_background_object(create_fnfloor12_1783(3840, 720), 3);
    add_background_object(create_fnfloor20_1791(3584, 720), 3);
    add_background_object(create_fnfloor20_1791(3712, 720), 3);
    add_background_object(create_fnfloor27_1808(3584, 768), 3);
    add_background_object(create_fnfloor28_1809(3760, 768), 3);
    add_background_object(create_fnfloor12_1783(3712, 720), 3);
    add_background_object(create_fnfloor12_1783(3584, 720), 3);
    add_background_object(create_fnfloor8_1773(3840, 816), 3);
    add_background_object(create_fnfloor8_1773(3840, 912), 3);
    add_background_object(create_fnfloor8_1773(3840, 1008), 3);
    add_background_object(create_fnfloor8_1773(3840, 1104), 3);
    add_background_object(create_lamppostback_1833(3600, 640), 3);
    add_background_object(create_lamppostback_1833(3792, 640), 3);
    add_background_object(create_fnfloor8_1773(4608, 280), 3);
    add_background_object(create_fnfloor12_1783(4608, 280), 3);
    add_background_object(create_fnfloor8_1773(4480, 280), 3);
    add_background_object(create_fnfloor12_1783(4480, 280), 3);
    add_background_object(create_fnfloor8_1773(4096, 280), 3);
    add_background_object(create_fnfloor12_1783(4096, 280), 3);
    add_background_object(create_fnfloor8_1773(3968, 280), 3);
    add_background_object(create_fnfloor12_1783(3968, 280), 3);
    add_background_object(create_fnfloor8_1773(3328, 280), 3);
    add_background_object(create_fnfloor12_1783(3328, 280), 3);
    add_background_object(create_fnfloor8_1773(3200, 280), 3);
    add_background_object(create_fnfloor12_1783(3200, 280), 3);
    add_background_object(create_fnfloor8_1773(3072, 280), 3);
    add_background_object(create_fnfloor12_1783(3072, 280), 3);
    add_background_object(create_fnfloor8_1773(2944, 280), 3);
    add_background_object(create_fnfloor12_1783(2944, 280), 3);
    add_background_object(create_fnfloor8_1773(2816, 280), 3);
    add_background_object(create_fnfloor12_1783(2816, 280), 3);
    add_background_object(create_fnfloor8_1773(2688, 280), 3);
    add_background_object(create_fnfloor12_1783(2688, 280), 3);
    add_background_object(create_fnfloor8_1773(2560, 280), 3);
    add_background_object(create_fnfloor12_1783(2560, 280), 3);
    add_background_object(create_fnfloor8_1773(2432, 280), 3);
    add_background_object(create_fnfloor12_1783(2432, 280), 3);
    add_background_object(create_fnfloor8_1773(2304, 280), 3);
    add_background_object(create_fnfloor12_1783(2304, 280), 3);
    add_background_object(create_fnfloor8_1773(2176, 280), 3);
    add_background_object(create_fnfloor12_1783(2176, 280), 3);
    add_background_object(create_fnfloor8_1773(2048, 280), 3);
    add_background_object(create_fnfloor12_1783(2048, 280), 3);
    add_background_object(create_fnfloor8_1773(3584, 280), 3);
    add_background_object(create_fnfloor12_1783(3584, 280), 3);
    add_background_object(create_fnfloor8_1773(3456, 280), 3);
    add_background_object(create_fnfloor12_1783(3456, 280), 3);
    add_background_object(create_fnfloor8_1773(3840, 280), 3);
    add_background_object(create_fnfloor12_1783(3840, 280), 3);
    add_background_object(create_fnfloor8_1773(3712, 280), 3);
    add_background_object(create_fnfloor12_1783(3712, 280), 3);
    add_background_object(create_fnfloor8_1773(4224, 720), 3);
    add_background_object(create_fnfloor12_1783(4224, 720), 3);
    add_background_object(create_fnfloor20_1791(3968, 720), 3);
    add_background_object(create_fnfloor20_1791(4096, 720), 3);
    add_background_object(create_fnfloor12_1783(4096, 720), 3);
    add_background_object(create_fnfloor12_1783(3968, 720), 3);
    add_background_object(create_fnfloor8_1773(4224, 816), 3);
    add_background_object(create_fnfloor8_1773(4224, 912), 3);
    add_background_object(create_fnfloor8_1773(4224, 1008), 3);
    add_background_object(create_fnfloor8_1773(4224, 1104), 3);
    add_background_object(create_lamppostback_1833(3984, 640), 3);
    add_background_object(create_lamppostback_1833(4176, 640), 3);
    add_background_object(create_fnfloor12_1783(4608, 720), 3);
    add_background_object(create_fnfloor20_1791(4352, 720), 3);
    add_background_object(create_fnfloor20_1791(4480, 720), 3);
    add_background_object(create_fnfloor12_1783(4480, 720), 3);
    add_background_object(create_fnfloor12_1783(4352, 720), 3);
    add_background_object(create_lamppostback_1833(4368, 640), 3);
    add_background_object(create_lamppostback_1833(4560, 640), 3);
    add_background_object(create_fnfloor8_1773(4736, 280), 3);
    add_background_object(create_fnfloor12_1783(4736, 280), 3);
    add_background_object(create_fnfloor8_1773(4352, 280), 3);
    add_background_object(create_fnfloor12_1783(4352, 280), 3);
    add_background_object(create_fnfloor8_1773(4224, 280), 3);
    add_background_object(create_fnfloor12_1783(4224, 280), 3);
    add_background_object(create_fnfloor8_1773(4480, 768), 3);
    add_background_object(create_fnfloor8_1773(4480, 864), 3);
    add_background_object(create_fnfloor8_1773(4480, 960), 3);
    add_background_object(create_fnfloor8_1773(4480, 1056), 3);
    add_background_object(create_fnfloor8_1773(4480, 1152), 3);
    add_background_object(create_fnfloor8_1773(4352, 768), 3);
    add_background_object(create_fnfloor8_1773(4352, 864), 3);
    add_background_object(create_fnfloor8_1773(4352, 960), 3);
    add_background_object(create_fnfloor8_1773(4352, 1056), 3);
    add_background_object(create_fnfloor8_1773(4352, 1152), 3);
    add_background_object(create_fnfloor8_1773(4096, 768), 3);
    add_background_object(create_fnfloor8_1773(4096, 864), 3);
    add_background_object(create_fnfloor8_1773(4096, 960), 3);
    add_background_object(create_fnfloor8_1773(4096, 1056), 3);
    add_background_object(create_fnfloor8_1773(4096, 1152), 3);
    add_background_object(create_fnfloor8_1773(3968, 768), 3);
    add_background_object(create_fnfloor8_1773(3968, 864), 3);
    add_background_object(create_fnfloor8_1773(3968, 960), 3);
    add_background_object(create_fnfloor8_1773(3968, 1056), 3);
    add_background_object(create_fnfloor8_1773(3968, 1152), 3);
    add_background_object(create_fnfloor8_1773(4608, 768), 3);
    add_background_object(create_fnfloor8_1773(4608, 864), 3);
    add_background_object(create_fnfloor8_1773(4608, 960), 3);
    add_background_object(create_fnfloor8_1773(4608, 1056), 3);
    add_background_object(create_fnfloor8_1773(4608, 1152), 3);
    add_background_object(create_fnfloor20_1791(4864, 720), 3);
    add_background_object(create_fnfloor12_1783(4864, 720), 3);
    add_background_object(create_fnfloor20_1791(4736, 720), 3);
    add_background_object(create_fnfloor12_1783(4736, 720), 3);
    add_background_object(create_lamppostback_1833(4752, 640), 3);
    add_background_object(create_fnfloor8_1773(4736, 768), 3);
    add_background_object(create_fnfloor8_1773(4736, 864), 3);
    add_background_object(create_fnfloor8_1773(4736, 960), 3);
    add_background_object(create_fnfloor8_1773(4736, 1056), 3);
    add_background_object(create_fnfloor8_1773(4736, 1152), 3);
    add_background_object(create_fnfloor8_1773(4864, 768), 3);
    add_background_object(create_fnfloor8_1773(4864, 864), 3);
    add_background_object(create_fnfloor8_1773(4864, 960), 3);
    add_background_object(create_fnfloor8_1773(4864, 1056), 3);
    add_background_object(create_fnfloor8_1773(4864, 1152), 3);
    add_background_object(create_lamppostback_1833(4944, 640), 3);
    add_background_object(create_fnfloor20_1791(5120, 720), 3);
    add_background_object(create_fnfloor12_1783(5120, 720), 3);
    add_background_object(create_fnfloor20_1791(4992, 720), 3);
    add_background_object(create_fnfloor12_1783(4992, 720), 3);
    add_background_object(create_lamppostback_1833(5136, 640), 3);
    add_background_object(create_fnfloor8_1773(4992, 768), 3);
    add_background_object(create_fnfloor8_1773(4992, 864), 3);
    add_background_object(create_fnfloor8_1773(4992, 960), 3);
    add_background_object(create_fnfloor8_1773(4992, 1056), 3);
    add_background_object(create_fnfloor8_1773(4992, 1152), 3);
    add_background_object(create_fnfloor8_1773(5120, 768), 3);
    add_background_object(create_fnfloor8_1773(5120, 864), 3);
    add_background_object(create_fnfloor8_1773(5120, 960), 3);
    add_background_object(create_fnfloor8_1773(5120, 1056), 3);
    add_background_object(create_fnfloor8_1773(5120, 1152), 3);
    add_background_object(create_fnfloor20_1791(5376, 720), 3);
    add_background_object(create_fnfloor12_1783(5376, 720), 3);
    add_background_object(create_fnfloor20_1791(5248, 720), 3);
    add_background_object(create_fnfloor12_1783(5248, 720), 3);
    add_background_object(create_lamppostback_1833(5328, 640), 3);
    add_background_object(create_fnfloor8_1773(5248, 768), 3);
    add_background_object(create_fnfloor8_1773(5248, 864), 3);
    add_background_object(create_fnfloor8_1773(5248, 960), 3);
    add_background_object(create_fnfloor8_1773(5248, 1056), 3);
    add_background_object(create_fnfloor8_1773(5248, 1152), 3);
    add_background_object(create_fnfloor8_1773(5376, 768), 3);
    add_background_object(create_fnfloor8_1773(5376, 864), 3);
    add_background_object(create_fnfloor8_1773(5376, 960), 3);
    add_background_object(create_fnfloor8_1773(5376, 1056), 3);
    add_background_object(create_fnfloor8_1773(5376, 1152), 3);
    add_background_object(create_fnfloor20_1791(5632, 720), 3);
    add_background_object(create_fnfloor12_1783(5632, 720), 3);
    add_background_object(create_fnfloor20_1791(5504, 720), 3);
    add_background_object(create_fnfloor12_1783(5504, 720), 3);
    add_background_object(create_lamppostback_1833(5520, 640), 3);
    add_background_object(create_fnfloor8_1773(5504, 768), 3);
    add_background_object(create_fnfloor8_1773(5504, 864), 3);
    add_background_object(create_fnfloor8_1773(5504, 960), 3);
    add_background_object(create_fnfloor8_1773(5504, 1056), 3);
    add_background_object(create_fnfloor8_1773(5504, 1152), 3);
    add_background_object(create_fnfloor8_1773(5632, 768), 3);
    add_background_object(create_fnfloor8_1773(5632, 864), 3);
    add_background_object(create_fnfloor8_1773(5632, 960), 3);
    add_background_object(create_fnfloor8_1773(5632, 1056), 3);
    add_background_object(create_fnfloor8_1773(5632, 1152), 3);
    add_background_object(create_lamppostback_1833(5712, 640), 3);
    add_background_object(create_fnfloor20_1791(5888, 720), 3);
    add_background_object(create_fnfloor12_1783(5888, 720), 3);
    add_background_object(create_fnfloor20_1791(5760, 720), 3);
    add_background_object(create_fnfloor12_1783(5760, 720), 3);
    add_background_object(create_lamppostback_1833(5904, 640), 3);
    add_background_object(create_fnfloor8_1773(5760, 768), 3);
    add_background_object(create_fnfloor8_1773(5760, 864), 3);
    add_background_object(create_fnfloor8_1773(5760, 960), 3);
    add_background_object(create_fnfloor8_1773(5760, 1056), 3);
    add_background_object(create_fnfloor8_1773(5760, 1152), 3);
    add_background_object(create_fnfloor8_1773(5888, 768), 3);
    add_background_object(create_fnfloor8_1773(5888, 864), 3);
    add_background_object(create_fnfloor8_1773(5888, 960), 3);
    add_background_object(create_fnfloor8_1773(5888, 1056), 3);
    add_background_object(create_fnfloor8_1773(5888, 1152), 3);
    add_background_object(create_fnfloor20_1791(6144, 720), 3);
    add_background_object(create_fnfloor12_1783(6144, 720), 3);
    add_background_object(create_fnfloor20_1791(6016, 720), 3);
    add_background_object(create_fnfloor12_1783(6016, 720), 3);
    add_background_object(create_lamppostback_1833(6096, 640), 3);
    add_background_object(create_fnfloor8_1773(6016, 768), 3);
    add_background_object(create_fnfloor8_1773(6016, 864), 3);
    add_background_object(create_fnfloor8_1773(6016, 960), 3);
    add_background_object(create_fnfloor8_1773(6016, 1056), 3);
    add_background_object(create_fnfloor8_1773(6016, 1152), 3);
    add_background_object(create_fnfloor8_1773(6144, 768), 3);
    add_background_object(create_fnfloor8_1773(6144, 864), 3);
    add_background_object(create_fnfloor8_1773(6144, 960), 3);
    add_background_object(create_fnfloor8_1773(6144, 1056), 3);
    add_background_object(create_fnfloor8_1773(6144, 1152), 3);
    add_background_object(create_fnfloor20_1791(6400, 720), 3);
    add_background_object(create_fnfloor12_1783(6400, 720), 3);
    add_background_object(create_fnfloor20_1791(6272, 720), 3);
    add_background_object(create_fnfloor12_1783(6272, 720), 3);
    add_background_object(create_lamppostback_1833(6288, 640), 3);
    add_background_object(create_fnfloor8_1773(6272, 768), 3);
    add_background_object(create_fnfloor8_1773(6272, 864), 3);
    add_background_object(create_fnfloor8_1773(6272, 960), 3);
    add_background_object(create_fnfloor8_1773(6272, 1056), 3);
    add_background_object(create_fnfloor8_1773(6272, 1152), 3);
    add_background_object(create_fnfloor8_1773(6400, 768), 3);
    add_background_object(create_fnfloor8_1773(6400, 864), 3);
    add_background_object(create_fnfloor8_1773(6400, 960), 3);
    add_background_object(create_fnfloor8_1773(6400, 1056), 3);
    add_background_object(create_fnfloor8_1773(6400, 1152), 3);
    add_background_object(create_lamppostback_1833(6480, 640), 3);
    add_background_object(create_fnfloor20_1791(6656, 720), 3);
    add_background_object(create_fnfloor12_1783(6656, 720), 3);
    add_background_object(create_fnfloor20_1791(6528, 720), 3);
    add_background_object(create_fnfloor12_1783(6528, 720), 3);
    add_background_object(create_lamppostback_1833(6672, 640), 3);
    add_background_object(create_fnfloor8_1773(6528, 768), 3);
    add_background_object(create_fnfloor8_1773(6528, 864), 3);
    add_background_object(create_fnfloor8_1773(6528, 960), 3);
    add_background_object(create_fnfloor8_1773(6528, 1056), 3);
    add_background_object(create_fnfloor8_1773(6528, 1152), 3);
    add_background_object(create_fnfloor8_1773(6656, 768), 3);
    add_background_object(create_fnfloor8_1773(6656, 864), 3);
    add_background_object(create_fnfloor8_1773(6656, 960), 3);
    add_background_object(create_fnfloor8_1773(6656, 1056), 3);
    add_background_object(create_fnfloor8_1773(6656, 1152), 3);
    add_background_object(create_fnfloor20_1791(6912, 720), 3);
    add_background_object(create_fnfloor12_1783(6912, 720), 3);
    add_background_object(create_fnfloor20_1791(6784, 720), 3);
    add_background_object(create_fnfloor12_1783(6784, 720), 3);
    add_background_object(create_lamppostback_1833(6864, 640), 3);
    add_background_object(create_fnfloor8_1773(6784, 768), 3);
    add_background_object(create_fnfloor8_1773(6784, 864), 3);
    add_background_object(create_fnfloor8_1773(6784, 960), 3);
    add_background_object(create_fnfloor8_1773(6784, 1056), 3);
    add_background_object(create_fnfloor8_1773(6784, 1152), 3);
    add_background_object(create_fnfloor8_1773(6912, 768), 3);
    add_background_object(create_fnfloor8_1773(6912, 864), 3);
    add_background_object(create_fnfloor8_1773(6912, 960), 3);
    add_background_object(create_fnfloor8_1773(6912, 1056), 3);
    add_background_object(create_fnfloor8_1773(6912, 1152), 3);
    add_background_object(create_backguard_4090(5552, 664), 3);
    add_background_object(create_backguard_4090(4840, 664), 3);
    add_background_object(create_backguard_4090(4808, 664), 3);
    add_background_object(create_backguard_4090(4776, 664), 3);
    add_background_object(create_backguard_4090(5744, 664), 3);
    add_background_object(create_backguard_4090(5856, 664), 3);
    add_background_object(create_backguard_4090(6336, 664), 3);
    add_background_object(create_backguard_4090(6424, 664), 3);
    add_object(create_placeholdercharactertail_4094(2640, -23), 3);
    add_object(create_placeholdercharactertail_4094(2688, -23), 3);
    add_object(create_lamppostfront_1902(544, 658), 3);
    add_object(create_lamppostfront_1902(736, 658), 3);
    add_object(create_lamppostfront_1902(928, 658), 3);
    add_object(create_lamppostfront_1902(352, 658), 3);
    add_object(create_playerstartingpoint_375(85, 701), 3);
    add_object(create_npcshellduck_550(-36, 705), 3);
    add_object(create_pigeon_1848(396, 448), 3);
    add_object(create_pigeon_1848(340, 480), 3);
    add_object(create_minibossufobeam_1845(832, -56), 3);
    add_object(create_minibossufohatch1_1846(833, -96), 3);
    add_object(create_minibossufohatch2_1847(832, -96), 3);
    add_object(create_minibossufo_1887(832, -96), 3);
    add_object(create_minibossufo2_1888(940, -96), 3);
    add_object(create_minibossufo2_1888(964, -96), 3);
    add_object(create_minibossufo2_1888(988, -96), 3);
    add_object(create_minibossufo2_1888(1012, -96), 3);
    add_object(create_breakablefloor2_1885(768, 720), 3);
    add_object(create_breakablefloor2_1885(832, 720), 3);
    add_object(create_breakablefloor2_1885(384, 720), 3);
    add_object(create_breakablefloor2_1885(448, 720), 3);
    add_object(create_pigeon_1848(884, 456), 3);
    add_object(create_pigeon_1848(900, 472), 3);
    add_object(create_pigeon_1848(940, 488), 3);
    add_object(create_lamppostfront_1902(1120, 658), 3);
    add_object(create_lamppostfront_1902(1312, 658), 3);
    add_object(create_lamppostfront_1902(1504, 658), 3);
    add_object(create_lamppostfront_1902(1696, 658), 3);
    add_object(create_lamppostfront_1902(1888, 658), 3);
    add_object(create_lamppostfront_1902(2080, 658), 3);
    add_object(create_lamppostfront_1902(2272, 658), 3);
    add_object(create_lamppostfront_1902(2464, 658), 3);
    add_object(create_lamppostfront_1902(2656, 658), 3);
    add_object(create_lamppostfront_1902(2848, 658), 3);
    add_object(create_lamppostfront_1902(3040, 658), 3);
    add_object(create_lamppostfront_1902(3232, 658), 3);
    add_object(create_lamppostfront_1902(3424, 658), 3);
    add_object(create_lamppostfront_1902(3616, 658), 3);
    add_object(create_lamppostfront_1902(3808, 658), 3);
    add_object(create_layerobject_10(-160, 640), 3);
    add_object(create_npcserpentine_997(2100, 252), 3);
    add_object(create_placeholdercharacter_4095(2484, -31), 3);
    add_object(create_placeholdercharacter_4095(2533, -31), 3);
    add_object(create_placeholdercharacter_4095(2581, -31), 3);
    add_object(create_lamppostfront_1902(4000, 658), 3);
    add_object(create_lamppostfront_1902(4192, 658), 3);
    add_object(create_lamppostfront_1902(4384, 658), 3);
    add_object(create_lamppostfront_1902(4576, 658), 3);
    add_object(create_lamppostfront_1902(4768, 658), 3);
    add_object(create_lamppostfront_1902(4960, 658), 3);
    add_object(create_lamppostfront_1902(5152, 658), 3);
    add_object(create_lamppostfront_1902(5344, 658), 3);
    add_object(create_lamppostfront_1902(5536, 658), 3);
    add_object(create_lamppostfront_1902(5728, 658), 3);
    add_object(create_lamppostfront_1902(5920, 658), 3);
    add_object(create_lamppostfront_1902(6112, 658), 3);
    add_object(create_lamppostfront_1902(6304, 658), 3);
    add_object(create_lamppostfront_1902(6496, 658), 3);
    add_object(create_lamppostfront_1902(6688, 658), 3);
    add_object(create_lamppostfront_1902(6880, 658), 3);
    add_background_object(create_shipbottomsailshadow_2214(1088, 0), 4);
    add_background_object(create_ship28_2200(1832, -16), 4);
    add_background_object(create_ship28_2200(1632, 64), 4);
    add_background_object(create_ship28_2200(1672, 48), 4);
    add_background_object(create_ship28_2200(1712, 32), 4);
    add_background_object(create_ship28_2200(1752, 16), 4);
    add_background_object(create_ship28_2200(1792, 0), 4);
    add_background_object(create_shipbottomsail_2199(1080, 104), 4);
    add_background_object(create_shipbottomsail_2199(1376, 64), 4);
    add_background_object(create_shipbottomsail_2199(1456, 40), 4);
    add_background_object(create_shipbottomsail_2199(1144, 80), 4);
    add_background_object(create_shipbottomsail_2199(888, 80), 4);
    add_background_object(create_shipbottomsail_2199(1200, 40), 4);
    add_background_object(create_shipbottomsail_2199(1144, 40), 4);
    add_background_object(create_shipbottomsail_2199(888, 40), 4);
    add_background_object(create_ship26_2207(952, 168), 4);
    add_background_object(create_ship26_2207(1016, 160), 4);
    add_background_object(create_ship26_2207(1080, 152), 4);
    add_background_object(create_ship26_2207(1144, 144), 4);
    add_background_object(create_ship26_2207(1208, 136), 4);
    add_background_object(create_ship26_2207(1272, 128), 4);
    add_background_object(create_ship26_2207(1336, 120), 4);
    add_background_object(create_ship26_2207(888, 176), 4);
    add_background_object(create_ship27_2208(1400, 104), 4);
    add_background_object(create_ship29_2209(1856, 0), 4);
    add_background_object(create_shipthrusterfront_2210(1144, 112), 4);
    add_background_object(create_shipthrusterfront_2210(1144, -56), 4);
    add_background_object(create_shipthrusterend_2211(760, 112), 4);
    add_background_object(create_shipthrusterend_2211(760, -56), 4);
    add_background_object(create_shipthrustermid_2213(856, 112), 4);
    add_background_object(create_shipthrustermid_2213(856, -56), 4);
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
    add_object(create_playerskinmilla_463(-91, 273), 5);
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
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2776, -73), 5);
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
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_dialogdata_4096(-128, 456), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_locationname_587(16, 192), 7);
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
    loop_lamp_running = false;
    loop_lamp_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_79, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_79, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_79, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_79, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_79, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_79, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_79, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_79, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_79, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_79, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_79, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_79, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_79, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_79, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_79, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_79, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_79, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_79, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_79, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_79, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_79, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_79, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_79, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_79, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_79, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_79, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_79, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_79, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_79, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_79, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_79, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_79, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_79, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_79, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_79, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_79, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_79, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_79, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_79, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_79, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_79, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_79, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_79, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_79, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_79, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1747_76 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    once_condition_1770_79 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1725_79 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1790_69 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1 = false;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_1779_79 = loop_count;
    once_condition_554_79 = false;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_1759_79 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_64_0 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    once_condition_1699_79 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_179_8 = loop_count;
    once_condition_1683_79 = false;
    once_condition_1649_79 = false;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1716_76 = loop_count;
    not_always_130_0 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    once_condition_539_79 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    group_main_engine_level_specific_methods_cutscenes_scene_zao_s_airship_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_1728_79 = loop_count;
    not_always_1723_76 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    once_condition_1778_79 = false;
    every_822_13 = 0.0f;
    not_always_1760_79 = loop_count;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_1852_15 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_1712_79 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_66_0 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_747_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_450_13 = loop_count;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_103_0 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_96_0 = loop_count;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1720_76 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_lilac_thinks_1 = false;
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
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1430_13 = loop_count;
    not_always_1719_76 = loop_count;
    once_condition_1745_79 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_102_0 = loop_count;
}
void Frames::event_func_18405()
{
    // event 1729_80
    {
        if (!(group_main_engine_1)) goto event_1729_80_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_river_ogg_290, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1729_80_end: ;
}
void Frames::loop_play_music_4_80()
{
    event_func_18405();
}
void Frames::event_func_18406()
{
    // event 1419_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1419_80_end;
        if (!((global_values->get(26)) == (0))) goto event_1419_80_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1419_80_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1419_80_end: ;
}
void Frames::event_func_18407()
{
    // event 1420_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1420_80_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1420_80_end: ;
}
void Frames::event_func_18408()
{
    // event 1421_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1421_80_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1421_80_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1421_80_end: ;
}
void Frames::event_func_18409()
{
    // event 1454_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1454_80_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1454_80_end: ;
}
void Frames::loop_voice_80()
{
    event_func_18406();
    event_func_18407();
    event_func_18408();
    event_func_18409();
}
void Frames::loop_wrapper_sound_kick1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_80(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_80(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_80(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_80(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_80(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
