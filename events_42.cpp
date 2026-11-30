#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3696()
{
    // event 1692_15
    bool or_result_1692_15 = false;
    bool or_temp_result_1692_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1692_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1692_15_0_end;
        or_result_1692_15 = true;
        or_temp_result_1692_15_0 = true;
    }
    or_event_1692_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1692_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1692_15
    bool or_temp_result_1692_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1692_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1692_15_1_end;
        or_result_1692_15 = true;
        or_temp_result_1692_15_1 = true;
    }
    or_event_1692_15_1_end: ;
    if (or_temp_result_1692_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1692_15
    bool or_temp_result_1692_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1692_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1692_15_2_end;
        or_result_1692_15 = true;
        or_temp_result_1692_15_2 = true;
        or_event_1692_15_2_end: ;
        if (or_temp_result_1692_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1692_15) goto or_final_or_event_1692_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1692_15_0 || or_temp_result_1692_15_1 || or_temp_result_1692_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1692_15_2_end: ;
}
void Frames::event_func_3697()
{
    // event 1693_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1693_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1693_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (99))) goto event_1693_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (102))) goto event_1693_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1693_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1693_15_end: ;
}
void Frames::event_func_3698()
{
    // event 1694_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1694_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (101))) goto event_1694_15_end;
        if (once_condition_1694_15) goto event_1694_15_end;
        once_condition_1694_15 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1694_15_end: ;
}
void Frames::event_func_3699()
{
    // event 1695_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1695_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1695_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (102))) goto event_1695_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1695_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1695_15_end: ;
}
void Frames::event_func_3700()
{
    // event 1696_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1696_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (102))) goto event_1696_15_end;
        if (once_condition_1696_15) goto event_1696_15_end;
        once_condition_1696_15 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1696_15_end: ;
}
void Frames::event_func_3701()
{
    // event 1697_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1697_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1697_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1697_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1697_15_end: ;
}
void Frames::event_func_3702()
{
    // event 1698_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1698_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1698_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1698_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1698_15_end: ;
}
void Frames::event_func_3703()
{
    // event 1699_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1699_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1699_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1699_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1699_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1699_15_end: ;
}
void Frames::event_func_3704()
{
    // event 1700_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1700_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1700_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1700_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1700_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1700_15_end: ;
}
void Frames::event_func_3705()
{
    // event 1701_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1701_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1701_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1701_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1701_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1701_15_end: ;
}
void Frames::event_func_3706()
{
    // event 1702_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1702_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1702_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1702_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1702_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1702_15_end: ;
}
void Frames::event_func_3707()
{
    // event 1703_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1703_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1703_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1703_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1703_15_end: ;
}
void Frames::event_func_3708()
{
    // event 1704_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1704_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (103))) goto event_1704_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1700))) goto event_1704_15_end;
        if (once_condition_1704_15) goto event_1704_15_end;
        once_condition_1704_15 = true;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1704_15_end: ;
}
void Frames::event_func_3709()
{
    // event 1705_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1705_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1705_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (103))) goto event_1705_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1705_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1705_15_end: ;
}
void Frames::event_func_3710()
{
    // event 1706_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1706_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1706_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+140))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1706_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1706_15_end: ;
}
void Frames::event_func_3711()
{
    // event 1707_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1707_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1707_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+140))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1707_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1707_15_end: ;
}
void Frames::event_func_3712()
{
    // event 1708_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1708_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1708_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1708_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+180))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1708_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1708_15_end: ;
}
void Frames::event_func_3713()
{
    // event 1709_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1709_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1709_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1709_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+180))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1709_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1709_15_end: ;
}
void Frames::event_func_3714()
{
    // event 1710_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1710_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1710_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (40))) goto event_1710_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1710_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1710_15_end: ;
}
void Frames::event_func_3715()
{
    // event 1711_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1711_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1711_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (40))) goto event_1711_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1711_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1711_15_end: ;
}
void Frames::event_func_3716()
{
    // event 1712_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1712_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1712_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1712_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1712_15_end: ;
}
void Frames::event_func_3717()
{
    // event 1713_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1713_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1713_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (104))) goto event_1713_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (107))) goto event_1713_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1713_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1713_15_end: ;
}
void Frames::event_func_3718()
{
    // event 1714_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1714_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (107))) goto event_1714_15_end;
        if (once_condition_1714_15) goto event_1714_15_end;
        once_condition_1714_15 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1714_15_end: ;
}
void Frames::event_func_3719()
{
    // event 1715_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1715_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1715_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (107))) goto event_1715_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1715_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        torquerocket3_657_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_657_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1715_15_end: ;
}
void Frames::event_func_3720()
{
    // event 1716_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1716_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1716_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1716_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1716_15_end: ;
}
void Frames::event_func_3721()
{
    // event 1717_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1717_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1717_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (50))) goto event_1717_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1717_15_end: ;
}
void Frames::event_func_3722()
{
    // event 1718_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1718_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1718_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (60))) goto event_1718_15_end;
        FrameObject * single_instance_1718_15_0; single_instance_1718_15_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1718_15_0 == NULL)
                    single_instance_1718_15_0 = new_obj;
            }
        }
        if (single_instance_1718_15_0 == NULL) {
            single_instance_1718_15_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1718_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1718_15_0))->set_y_scale(0.2);
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(5, -6);
    }
    event_1718_15_end: ;
}
void Frames::event_func_3723()
{
    // event 1719_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1719_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1719_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1719_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(5));
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(5, 0.3);
    }
    event_1719_15_end: ;
}
void Frames::event_func_3724()
{
    // event 1720_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1720_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1720_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1720_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(5)) > (0))) goto event_1720_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(torquerocket2_658_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1720_15_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(torquerocket2_658_instances, it.current_index, default_active_instance))->get_action_y());
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1720_15_end: ;
}
void Frames::event_func_3725()
{
    // event 1721_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1721_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1721_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (20))) goto event_1721_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1721_15_end: ;
}
void Frames::event_func_3726()
{
    // event 1722_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1722_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1722_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (20))) goto event_1722_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1722_15_end: ;
}
void Frames::event_func_3727()
{
    // event 1723_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1723_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1723_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (80))) goto event_1723_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
    }
    event_1723_15_end: ;
}
void Frames::event_func_3728()
{
    // event 1724_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1724_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1724_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (180))) goto event_1724_15_end;
        torquerocket2_658_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_658_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_COMMON_DNDOORLOCK_372, -1, 1);
        FrameObject * single_instance_1724_15_0; single_instance_1724_15_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(torquerocket2_658_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -9), parent->layer);
                if (single_instance_1724_15_0 == NULL)
                    single_instance_1724_15_0 = new_obj;
            }
        }
        if (single_instance_1724_15_0 == NULL) {
            single_instance_1724_15_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1724_15_0->destroy();
        }
        for (ObjectIterator it(torquerocket2_658_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1724_15_end: ;
}
void Frames::event_func_3729()
{
    // event 1725_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1725_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1725_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (240))) goto event_1725_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1725_15_end: ;
}
void Frames::event_func_3730()
{
    // event 1726_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1726_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (108))) goto event_1726_15_end;
        if (once_condition_1726_15) goto event_1726_15_end;
        once_condition_1726_15 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1726_15_end: ;
}
void Frames::event_func_3731()
{
    // event 1727_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1727_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1727_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (108))) goto event_1727_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (111))) goto event_1727_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1727_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1727_15_end: ;
}
void Frames::event_func_3732()
{
    // event 1728_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1728_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1728_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (111))) goto event_1728_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1728_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1728_15_end: ;
}
void Frames::event_func_3733()
{
    // event 1729_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1729_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1729_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1729_15_end: ;
}
void Frames::event_func_3734()
{
    // event 1730_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1730_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1730_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1730_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        torquerocket_649_instances.clear_selection();
        for (ObjectIterator it(torquerocket_649_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_658_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_658_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        torquerocket3_657_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_657_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1730_15_end: ;
}
void Frames::event_func_3735()
{
    // event 1731_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1731_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1731_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1731_15_end;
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
    event_1731_15_end: ;
}
void Frames::event_func_3736()
{
    // event 1732_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1732_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1732_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 720);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 580);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(710);
            ((Active*)*it)->set_y(657);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(750);
            ((Active*)*it)->set_y(657);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(54);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(800);
            ((Active*)*it)->set_y(657);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcgong_651_instances))->set_x(660);
        ((Active*)get_instance(npcgong_651_instances))->set_y(656);
        ((Active*)get_instance(npcgong_651_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        ((Active*)get_instance(npcgong_651_instances))->set_layer(2-1);
        ((Active*)get_instance(gongshield_650_instances))->set_layer(2-1);
        ((Active*)get_instance(gongshield_650_instances))->move_back();
    }
    event_1732_15_end: ;
}
void Frames::event_func_3737()
{
    // event 1733_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1733_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1733_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1733_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_437, 24-1, 0);
    }
    event_1733_15_end: ;
}
void Frames::event_func_3738()
{
    // event 1734_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1734_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1734_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1734_15_end: ;
}
void Frames::event_func_3739()
{
    // event 1735_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1735_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1735_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (100))) goto event_1735_15_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(18);
    }
    event_1735_15_end: ;
}
void Frames::event_func_3740()
{
    // event 1736_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1736_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1736_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1736_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, (((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)-100)*0.02);
    }
    event_1736_15_end: ;
}
void Frames::event_func_3741()
{
    // event 1737_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1737_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1737_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (360))) goto event_1737_15_end;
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
    }
    event_1737_15_end: ;
}
void Frames::event_func_3742()
{
    // event 1738_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1738_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1738_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (360))) goto event_1738_15_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(1), 0));
        }
    }
    event_1738_15_end: ;
}
void Frames::event_func_3743()
{
    // event 1739_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1739_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1739_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (300))) goto event_1739_15_end;
        media.set_channel_volume(24-1, get_max(media.get_channel_volume(-1 +24)-1, 0));
    }
    event_1739_15_end: ;
}
void Frames::event_func_3744()
{
    // event 1740_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1740_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1740_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (400))) goto event_1740_15_end;
        next_frame = 86 + 0;    
    
        media.stop_samples();
    }
    event_1740_15_end: ;
}
void Frames::event_func_3745()
{
    // event 1741_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1741_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1741_15_end;
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1741_15_end: ;
}
void Frames::event_func_3746()
{
    // event 1742_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1742_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1742_15_end;
        FrameObject * single_instance_1742_15_0; single_instance_1742_15_0 = NULL;
        // select single: true false false
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_596_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + -6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1742_15_0 == NULL)
                    single_instance_1742_15_0 = new_obj;
            }
        }
        if (single_instance_1742_15_0 == NULL) {
            single_instance_1742_15_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1742_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1742_15_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_1742_15_0))->set_x(((Active*)single_instance_1742_15_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_1742_15_0)->move_back(((Active*)get_single(creditstorquerocket_596_instances)));
        ((Active*)((Active*)single_instance_1742_15_0))->force_speed(15);
        ((Active*)((Active*)single_instance_1742_15_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_1742_15_0))->restore_frame();
        ((Active*)((Active*)single_instance_1742_15_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1742_15_end: ;
}
void Frames::event_func_3747()
{
    // event 1743_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1743_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1743_15_end;
        FrameObject * single_instance_1743_15_0; single_instance_1743_15_0 = NULL;
        // select single: true false false
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_596_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1743_15_0 == NULL)
                    single_instance_1743_15_0 = new_obj;
            }
        }
        if (single_instance_1743_15_0 == NULL) {
            single_instance_1743_15_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1743_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1743_15_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_1743_15_0))->set_x(((Active*)single_instance_1743_15_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_1743_15_0)->move_back(((Active*)get_single(creditstorquerocket_596_instances)));
        ((Active*)((Active*)single_instance_1743_15_0))->force_speed(15);
        ((Active*)((Active*)single_instance_1743_15_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_1743_15_0))->restore_frame();
        ((Active*)((Active*)single_instance_1743_15_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1743_15_end: ;
}
void Frames::event_func_3748()
{
    // event 1744_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1744_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1744_15_end;
        FrameObject * single_instance_1744_15_0; single_instance_1744_15_0 = NULL;
        // select single: true false false
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_596_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1744_15_0 == NULL)
                    single_instance_1744_15_0 = new_obj;
            }
        }
        if (single_instance_1744_15_0 == NULL) {
            single_instance_1744_15_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1744_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1744_15_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_1744_15_0))->set_x(((Active*)single_instance_1744_15_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_1744_15_0)->move_back(((Active*)get_single(creditstorquerocket_596_instances)));
        ((Active*)((Active*)single_instance_1744_15_0))->force_speed(15);
        ((Active*)((Active*)single_instance_1744_15_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_1744_15_0))->restore_frame();
        ((Active*)((Active*)single_instance_1744_15_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1744_15_end: ;
}
void Frames::event_func_3749()
{
    // event 1784_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1784_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1784_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (7))) goto event_1784_15_end;
        if (!(((Active*)get_instance(npcgong_651_instances))->test_animation(5))) goto event_1784_15_end;
        if (!media.is_channel_playing(20-1)) goto event_1784_15_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1784_15_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_651_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1784_15_end: ;
}
void Frames::event_func_3750()
{
    // event 1785_15
    bool or_result_1785_15 = false;
    bool or_temp_result_1785_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1785_15_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1785_15_0_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1785_15_0_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1785_15_0_end;
        or_result_1785_15 = true;
        or_temp_result_1785_15_0 = true;
    }
    or_event_1785_15_0_end: ;
    npcgong_651_instances.clear_saved_selection();
    if (or_temp_result_1785_15_0) {
        npcgong_651_instances.save_selection();
    }
    // event 1785_15
    bool or_temp_result_1785_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1785_15_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1785_15_1_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1785_15_1_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1785_15_1_end;
        or_result_1785_15 = true;
        or_temp_result_1785_15_1 = true;
        or_event_1785_15_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1785_15_1) {
            npcgong_651_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1785_15) goto or_final_or_event_1785_15_1_end;
        dialogbox_583_instances.empty_selection();
        npcgong_651_instances.empty_selection();
        if (or_temp_result_1785_15_0 || or_temp_result_1785_15_1) {
            npcgong_651_instances.restore_selection();
        }
        if (or_temp_result_1785_15_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1785_15_1_end: ;
}
void Frames::event_func_3751()
{
    // event 1804_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1804_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1804_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (7))) goto event_1804_15_end;
        if (!(((Active*)get_instance(npcgong_651_instances))->test_animation(5))) goto event_1804_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1804_15_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1804_15_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_651_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1804_15_end: ;
}
void Frames::event_func_3752()
{
    // event 1805_15
    bool or_result_1805_15 = false;
    bool or_temp_result_1805_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1805_15_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1805_15_0_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1805_15_0_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1805_15_0_end;
        or_result_1805_15 = true;
        or_temp_result_1805_15_0 = true;
    }
    or_event_1805_15_0_end: ;
    npcgong_651_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1805_15_0) {
        npcgong_651_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1805_15
    bool or_temp_result_1805_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1805_15_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1805_15_1_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1805_15_1_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1805_15_1_end;
        or_result_1805_15 = true;
        or_temp_result_1805_15_1 = true;
        or_event_1805_15_1_end: ;
        if (or_temp_result_1805_15_1) {
            npcgong_651_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1805_15) goto or_final_or_event_1805_15_1_end;
        dialogbox_583_instances.empty_selection();
        npcgong_651_instances.empty_selection();
        if (or_temp_result_1805_15_0 || or_temp_result_1805_15_1) {
            npcgong_651_instances.restore_selection();
        }
        if (or_temp_result_1805_15_0 || or_temp_result_1805_15_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1805_15_1_end: ;
}
void Frames::event_func_3753()
{
    // event 1813_15
    {
        if (!(group_main_engine_1)) goto event_1813_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (1))) goto event_1813_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1813_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_546_instances))->get_x()-100))) goto event_1813_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(npclilac_546_instances))->get_x()))) goto event_1813_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1813_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1813_15_end;
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.enable(1);
    }
    event_1813_15_end: ;
}
void Frames::event_func_3754()
{
    // event 1814_15
    {
        if (!(group_main_engine_1)) goto event_1814_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (1))) goto event_1814_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1814_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_546_instances))->get_x()))) goto event_1814_15_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(npclilac_546_instances))->get_x()+100))) goto event_1814_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1814_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1814_15_end;
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.enable(1);
    }
    event_1814_15_end: ;
}
void Frames::event_func_3755()
{
    // event 1815_15
    {
        if (!(group_main_engine_1)) goto event_1815_15_end;
        if (!(((Active*)get_instance(npclilac_546_instances))->alterables->flags.is_off(1))) goto event_1815_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0))) goto event_1815_15_end;
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.disable(2);
    }
    event_1815_15_end: ;
}
void Frames::event_func_3756()
{
    // event 1816_15
    bool or_result_1816_15 = false;
    bool or_temp_result_1816_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1816_15_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1816_15_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1816_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1816_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1816_15_0_end;
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1816_15_0_end;
        or_result_1816_15 = true;
        or_temp_result_1816_15_0 = true;
    }
    or_event_1816_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1816_15_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1816_15
    bool or_temp_result_1816_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1816_15_1_end;
        player_406_instances.clear_selection();
        npclilac_546_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_546_instances)) goto or_event_1816_15_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(npclilac_546_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1816_15_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1816_15_1_end;
        or_result_1816_15 = true;
        or_temp_result_1816_15_1 = true;
        or_event_1816_15_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1816_15_1) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1816_15) goto or_final_or_event_1816_15_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        npclilac_546_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1816_15_0 || or_temp_result_1816_15_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1816_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1816_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1816_15_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1816_15_0 || or_temp_result_1816_15_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 50);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1816_15_1_end: ;
}
void Frames::event_func_3757()
{
    // event 1817_15
    bool or_result_1817_15 = false;
    bool or_temp_result_1817_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1817_15_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1817_15_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1817_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1817_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1817_15_0_end;
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1817_15_0_end;
        or_result_1817_15 = true;
        or_temp_result_1817_15_0 = true;
    }
    or_event_1817_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1817_15_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1817_15
    bool or_temp_result_1817_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1817_15_1_end;
        player_406_instances.clear_selection();
        npclilac_546_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_546_instances)) goto or_event_1817_15_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(npclilac_546_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1817_15_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1817_15_1_end;
        or_result_1817_15 = true;
        or_temp_result_1817_15_1 = true;
        or_event_1817_15_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1817_15_1) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1817_15) goto or_final_or_event_1817_15_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        npclilac_546_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1817_15_0 || or_temp_result_1817_15_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1817_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1817_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1817_15_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1817_15_0 || or_temp_result_1817_15_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 50);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, -1);
        }
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1817_15_1_end: ;
}
void Frames::event_func_3758()
{
    // event 1818_15
    bool or_result_1818_15 = false;
    bool or_temp_result_1818_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1818_15_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1818_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1818_15_0_end;
        or_result_1818_15 = true;
        or_temp_result_1818_15_0 = true;
    }
    or_event_1818_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1818_15_0) {
        playermovementvalues_257_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1818_15
    bool or_temp_result_1818_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1818_15_1_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1818_15_1_end;
        or_result_1818_15 = true;
        or_temp_result_1818_15_1 = true;
        or_event_1818_15_1_end: ;
        if (or_temp_result_1818_15_1) {
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1818_15) goto or_final_or_event_1818_15_1_end;
        npclilac_546_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1818_15_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1818_15_0 || or_temp_result_1818_15_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1818_15_1_end: ;
}
void Frames::event_func_3759()
{
    // event 1819_15
    {
        if (!(group_main_engine_1)) goto event_1819_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (1))) goto event_1819_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1819_15_end;
        if (!((global_values->get(26)) == (0))) goto event_1819_15_end;
        if (not_always_1819_15 > loop_count) {
            not_always_1819_15 = loop_count + 2;
            goto event_1819_15_end;
        }
        not_always_1819_15 = loop_count + 2;
        media.play(str_voices_eng_mi_milla_hililac_ogg_118, 1-1);
    }
    event_1819_15_end: ;
}
void Frames::event_func_3760()
{
    // event 1820_15
    {
        if (!(group_main_engine_1)) goto event_1820_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) > (1))) goto event_1820_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) < (60))) goto event_1820_15_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1820_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8-1);
            ((Active*)*it)->force_frame(randrange_event(5));
        }
    }
    event_1820_15_end: ;
}
void Frames::event_func_3761()
{
    // event 1821_15
    {
        if (!(group_main_engine_1)) goto event_1821_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (60))) goto event_1821_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8-2);
        }
    }
    event_1821_15_end: ;
}
void Frames::event_func_3762()
{
    // event 1822_15
    {
        if (!(group_main_engine_1)) goto event_1822_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (72))) goto event_1822_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1822_15_end;
        if (!((global_values->get(26)) == (0))) goto event_1822_15_end;
        if (not_always_1822_15 > loop_count) {
            not_always_1822_15 = loop_count + 2;
            goto event_1822_15_end;
        }
        not_always_1822_15 = loop_count + 2;
        media.play(str_voices_eng_li_lilac_hellomilla_ogg_119, 1-1);
    }
    event_1822_15_end: ;
}
void Frames::event_func_3763()
{
    // event 1823_15
    {
        if (!(group_main_engine_1)) goto event_1823_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (72))) goto event_1823_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1823_15_end;
        if (!((global_values->get(26)) == (0))) goto event_1823_15_end;
        if (not_always_1823_15 > loop_count) {
            not_always_1823_15 = loop_count + 2;
            goto event_1823_15_end;
        }
        not_always_1823_15 = loop_count + 2;
        media.play(str_voices_eng_li_lilac_whatsupcarol_ogg_120, 1-1);
    }
    event_1823_15_end: ;
}
void Frames::event_func_3764()
{
    // event 1824_15
    {
        if (!(group_main_engine_1)) goto event_1824_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) > (70))) goto event_1824_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) < (140))) goto event_1824_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1824_15_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1824_15_end;
        ((Active*)get_instance(npclilac_546_instances))->set_direction(1);
        ((Active*)get_instance(npclilac_546_instances))->force_frame(randrange_event(5));
    }
    event_1824_15_end: ;
}
void Frames::event_func_3765()
{
    // event 1825_15
    {
        if (!(group_main_engine_1)) goto event_1825_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) > (70))) goto event_1825_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) < (140))) goto event_1825_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1825_15_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1825_15_end;
        ((Active*)get_instance(npclilac_546_instances))->set_direction(2);
        ((Active*)get_instance(npclilac_546_instances))->force_frame(randrange_event(5));
    }
    event_1825_15_end: ;
}
void Frames::event_func_3766()
{
    // event 1826_15
    {
        if (!(group_main_engine_1)) goto event_1826_15_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (140))) goto event_1826_15_end;
        ((Active*)get_instance(npclilac_546_instances))->force_frame(0);
    }
    event_1826_15_end: ;
}
void Frames::event_func_3767()
{
    // event 1827_15
    bool or_result_1827_15 = false;
    bool or_temp_result_1827_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1827_15_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1827_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1827_15_0_end;
        or_result_1827_15 = true;
        or_temp_result_1827_15_0 = true;
    }
    or_event_1827_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1827_15_0) {
        playermovementvalues_257_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1827_15
    bool or_temp_result_1827_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1827_15_1_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1827_15_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1827_15_1_end;
        or_result_1827_15 = true;
        or_temp_result_1827_15_1 = true;
        or_event_1827_15_1_end: ;
        if (or_temp_result_1827_15_1) {
            playermovementvalues_257_instances.save_selection();
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1827_15) goto or_final_or_event_1827_15_1_end;
        npclilac_546_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1827_15_0 || or_temp_result_1827_15_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1827_15_0 || or_temp_result_1827_15_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_1827_15_1_end: ;
}
void Frames::event_func_3768()
{
    // event 1828_15
    bool or_result_1828_15 = false;
    bool or_temp_result_1828_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1828_15_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1828_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1828_15_0_end;
        or_result_1828_15 = true;
        or_temp_result_1828_15_0 = true;
    }
    or_event_1828_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1828_15_0) {
        playermovementvalues_257_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1828_15
    bool or_temp_result_1828_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1828_15_1_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1828_15_1_end;
        or_result_1828_15 = true;
        or_temp_result_1828_15_1 = true;
        or_event_1828_15_1_end: ;
        if (or_temp_result_1828_15_1) {
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1828_15) goto or_final_or_event_1828_15_1_end;
        npclilac_546_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1828_15_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1828_15_0 || or_temp_result_1828_15_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_1828_15_1_end: ;
}
void Frames::event_func_3769()
{
    // event 1829_15
    {
        if (!(group_main_engine_1)) goto event_1829_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1120))) goto event_1829_15_end;
        if (!((global_values->get(4)) < (10))) goto event_1829_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1120);
    }
    event_1829_15_end: ;
}
void Frames::event_func_3770()
{
    // event 1830_15
    {
        if (!(group_main_engine_1)) goto event_1830_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1830_15_end;
        if (!((global_values->get(4)) < (10))) goto event_1830_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1600-global_values->get(17));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1600);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 712);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1600-global_values->get(17)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1830_15_end: ;
}
void Frames::event_func_3771()
{
    // event 1831_15
    bool or_result_1831_15 = false;
    bool or_temp_result_1831_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1831_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1831_15_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1831_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1831_15_0_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1831_15_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1831_15_0_end;
        or_result_1831_15 = true;
        or_temp_result_1831_15_0 = true;
    }
    or_event_1831_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    if (or_temp_result_1831_15_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1831_15
    bool or_temp_result_1831_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1831_15_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1831_15_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1831_15_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1831_15_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1831_15_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1831_15_1_end;
        or_result_1831_15 = true;
        or_temp_result_1831_15_1 = true;
    }
    or_event_1831_15_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1831_15_1) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1831_15
    bool or_temp_result_1831_15_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1831_15_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1120))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1831_15_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1831_15_2_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto or_event_1831_15_2_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1831_15_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1831_15_2_end;
        or_result_1831_15 = true;
        or_temp_result_1831_15_2 = true;
        or_event_1831_15_2_end: ;
        treehouseentrancetrigger_543_instances.clear_saved_selection();
        if (or_temp_result_1831_15_2) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            treehouseentrancetrigger_543_instances.save_selection();
        }
        if (!or_result_1831_15) goto or_final_or_event_1831_15_2_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        treehouseentrancetrigger_543_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1831_15_0 || or_temp_result_1831_15_1 || or_temp_result_1831_15_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1831_15_0 || or_temp_result_1831_15_1 || or_temp_result_1831_15_2) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1831_15_1 || or_temp_result_1831_15_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1831_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1831_15_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1831_15_2) {
            treehouseentrancetrigger_543_instances.restore_selection();
        }
        if (or_temp_result_1831_15_0 || or_temp_result_1831_15_1) {
            objectchair_539_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1831_15_2_end: ;
}
void Frames::event_func_3772()
{
    // event 1832_15
    bool or_result_1832_15 = false;
    bool or_temp_result_1832_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1832_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1832_15_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1832_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1832_15_0_end;
        player_406_instances.clear_selection();
        objectcouchspot_559_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_559_instances)) goto or_event_1832_15_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1832_15_0_end;
        or_result_1832_15 = true;
        or_temp_result_1832_15_0 = true;
    }
    or_event_1832_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    objectcouchspot_559_instances.clear_saved_selection();
    if (or_temp_result_1832_15_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        objectcouchspot_559_instances.save_selection();
    }
    // event 1832_15
    bool or_temp_result_1832_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1832_15_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (1600-global_values->get(17)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1832_15_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1832_15_1_end;
        player_406_instances.clear_selection();
        objectcouchspot_559_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectcouchspot_559_instances)) goto or_event_1832_15_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1832_15_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1832_15_1_end;
        or_result_1832_15 = true;
        or_temp_result_1832_15_1 = true;
        or_event_1832_15_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1832_15_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            objectcouchspot_559_instances.save_selection();
        }
        if (!or_result_1832_15) goto or_final_or_event_1832_15_1_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectcouchspot_559_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1832_15_0 || or_temp_result_1832_15_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1832_15_0 || or_temp_result_1832_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1832_15_0 || or_temp_result_1832_15_1) {
            objectcouchspot_559_instances.restore_selection();
        }
        if (or_temp_result_1832_15_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1832_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1832_15_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1832_15_1_end: ;
}
void Frames::event_func_3773()
{
    // event 1833_15
    {
        if (!(group_main_engine_1)) goto event_1833_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1833_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1833_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (50))) goto event_1833_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(objectcouchspot_559_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1833_15_end: ;
}
void Frames::event_func_3774()
{
    // event 1834_15
    {
        if (!(group_main_engine_1)) goto event_1834_15_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)) == (0))) goto event_1834_15_end;
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor_542_instances))->get_x());
        ((Active*)get_instance(treehousedoor2_541_instances))->alterables->values.set(0, ((Active*)get_instance(treehousedoor2_541_instances))->get_x());
    }
    event_1834_15_end: ;
}
void Frames::event_func_3775()
{
    // event 1835_15
    {
        if (!(group_main_engine_1)) goto event_1835_15_end;
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.disable(0);
    }
    event_1835_15_end: ;
}
void Frames::event_func_3776()
{
    // event 1836_15
    {
        if (!(group_main_engine_1)) goto event_1836_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)-40))) goto event_1836_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)+40))) goto event_1836_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(treehousedoor_542_instances))->get_box_index(1)))) goto event_1836_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(treehousedoor_542_instances))->get_box_index(3)))) goto event_1836_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1836_15_end;
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.enable(0);
    }
    event_1836_15_end: ;
}
void Frames::event_func_3777()
{
    // event 1837_15
    {
        if (!(group_main_engine_1)) goto event_1837_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1837_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1837_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1837_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(treehousedoor_542_instances))->move_front();
        ((Active*)get_instance(treehousedoor2_541_instances))->move_front();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1837_15_end: ;
}
void Frames::event_func_3778()
{
    // event 1838_15
    {
        if (!(group_main_engine_1)) goto event_1838_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1838_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1838_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1838_15_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)))) goto event_1838_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1838_15_end;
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
    }
    event_1838_15_end: ;
}
void Frames::event_func_3779()
{
    // event 1839_15
    {
        if (!(group_main_engine_1)) goto event_1839_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1839_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1839_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1839_15_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)))) goto event_1839_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1839_15_end: ;
}
void Frames::event_func_3780()
{
    // event 1840_15
    {
        if (!(group_main_engine_1)) goto event_1840_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1840_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1840_15_end;
        player_406_instances.clear_selection();
        treehouseentrancetrigger_543_instances.clear_selection();
        if (!check_overlap(player_406_instances, treehouseentrancetrigger_543_instances)) goto event_1840_15_end;
        if (!((((Active*)get_instance(treehousedoor_542_instances))->get_x()) <= (((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)))) goto event_1840_15_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1840_15_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 864);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1536);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1840_15_end: ;
}
void Frames::event_func_3781()
{
    // event 1841_15
    {
        if (!(group_main_engine_1)) goto event_1841_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1841_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -2);
    }
    event_1841_15_end: ;
}
void Frames::event_func_3782()
{
    // event 1842_15
    {
        if (!(group_main_engine_1)) goto event_1842_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1842_15_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1842_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1842_15_end: ;
}
void Frames::event_func_3783()
{
    // event 1843_15
    {
        if (!(group_main_engine_1)) goto event_1843_15_end;
        if (!(((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.is_off(0))) goto event_1843_15_end;
        ((Active*)get_instance(treehousedoor_542_instances))->set_x(get_max(((Active*)get_instance(treehousedoor_542_instances))->get_x()-1, ((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)));
        ((Active*)get_instance(treehousedoor2_541_instances))->set_x(get_min(((Active*)get_instance(treehousedoor2_541_instances))->get_x()+1, ((Active*)get_instance(treehousedoor2_541_instances))->alterables->values.get(0)));
    }
    event_1843_15_end: ;
}
void Frames::event_func_3784()
{
    // event 1844_15
    {
        if (!(group_main_engine_1)) goto event_1844_15_end;
        if (!(((Active*)get_instance(treehousedoor_542_instances))->alterables->flags.is_on(0))) goto event_1844_15_end;
        ((Active*)get_instance(treehousedoor_542_instances))->set_x(get_min(((Active*)get_instance(treehousedoor_542_instances))->get_x()+1, ((Active*)get_instance(treehousedoor_542_instances))->alterables->values.get(0)+24));
        ((Active*)get_instance(treehousedoor2_541_instances))->set_x(get_max(((Active*)get_instance(treehousedoor2_541_instances))->get_x()-1, ((Active*)get_instance(treehousedoor2_541_instances))->alterables->values.get(0)-24));
        ((Active*)get_instance(treehousedoor_542_instances))->move_back();
        ((Active*)get_instance(treehousedoor2_541_instances))->move_back();
    }
    event_1844_15_end: ;
}
void Frames::event_func_3785()
{
    // event 1845_15
    {
        if (!(group_main_engine_1)) goto event_1845_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1845_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1845_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1845_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1845_15_end;
        if (not_always_1845_15 > loop_count) {
            not_always_1845_15 = loop_count + 2;
            goto event_1845_15_end;
        }
        not_always_1845_15 = loop_count + 2;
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1845_15_end: ;
}
void Frames::event_func_3786()
{
    // event 1846_15
    {
        if (!(group_main_engine_1)) goto event_1846_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1846_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1846_15_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1846_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1846_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1846_15_end: ;
}
void Frames::event_func_3787()
{
    // event 1847_15
    {
        if (!(group_main_engine_1)) goto event_1847_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1847_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1847_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1847_15_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1847_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1847_15_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_1847_15_end: ;
}
void Frames::event_func_3788()
{
    // event 1848_15
    {
        if (!(group_main_engine_1)) goto event_1848_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1848_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (850))) goto event_1848_15_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1848_15_end;
        if (!((levelcardfade2_24_instances.size()) > (0))) goto event_1848_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1848_15_end;
        global_values->set(4, -1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(treehouseentrancetrigger_543_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(treehouseentrancetrigger_543_instances))->get_y()+12);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(treehouseentrancetrigger_543_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1848_15_end: ;
}
void Frames::event_func_3789()
{
    // event 1849_15
    {
        if (!(group_main_engine_1)) goto event_1849_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1849_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1849_15_end: ;
}
void Frames::event_func_3790()
{
    // event 1850_15
    {
        if (!(group_main_engine_1)) goto event_1850_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1850_15_end;
        if (!((((Active*)get_single(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1850_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1850_15_end: ;
}
void Frames::event_func_3791()
{
    // event 1852_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1852_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (0))) goto event_1852_15_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1852_15_end;
        if (not_always_1852_15 > loop_count) {
            not_always_1852_15 = loop_count + 2;
            goto event_1852_15_end;
        }
        not_always_1852_15 = loop_count + 2;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1852_15_end: ;
}
void Frames::event_func_3792()
{
    // event 1853_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1853_15_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) > (0))) goto event_1853_15_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()-10+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1853_15_end: ;
}
void Frames::event_func_3793()
{
    // event 1854_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1854_15_end;
        {
            playerskinsash_435_instances.clear_selection();
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            player_406_instances.clear_selection();
            for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()+cos_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_layer(((Active*)get_single(player_406_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            ObjectIterator other_it(playerskinsash_435_instances);
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (other_it.end()) goto action_1854_15_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1854_15_0_end: ;
    }
    event_1854_15_end: ;
}
void Frames::event_func_3794()
{
    // event 1855_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1855_15_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1855_15_end;
        if (not_always_1855_15 > loop_count) {
            not_always_1855_15 = loop_count + 2;
            goto event_1855_15_end;
        }
        not_always_1855_15 = loop_count + 2;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1855_15_end: ;
}
void Frames::event_func_3795()
{
    // event 1856_15
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_all_shields_1)) goto event_1856_15_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1856_15_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1856_15_end: ;
}
