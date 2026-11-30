#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17900()
{
    // event 1484_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1484_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (8))) goto event_1484_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (9))) goto event_1484_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()-4);
    }
    event_1484_78_end: ;
}
void Frames::event_func_17901()
{
    // event 1485_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1485_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1485_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) < (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+160))) goto event_1485_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1485_78_end: ;
}
void Frames::event_func_17902()
{
    // event 1486_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1486_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1486_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1486_78_end: ;
}
void Frames::event_func_17903()
{
    // event 1487_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1487_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1487_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_550_instances))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1487_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1487_78_end: ;
}
void Frames::event_func_17904()
{
    // event 1488_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1488_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1488_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1488_78_end: ;
}
void Frames::event_func_17905()
{
    // event 1489_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1489_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1489_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1489_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1489_78_end: ;
}
void Frames::event_func_17906()
{
    // event 1490_78
    bool or_result_1490_78 = false;
    bool or_temp_result_1490_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1490_78_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1490_78_0_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1490_78_0_end;
        or_result_1490_78 = true;
        or_temp_result_1490_78_0 = true;
    }
    or_event_1490_78_0_end: ;
    dialogarrow_585_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1490_78_0) {
        dialogarrow_585_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1490_78
    bool or_temp_result_1490_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1490_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (19))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1490_78_1_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1490_78_1_end;
        or_result_1490_78 = true;
        or_temp_result_1490_78_1 = true;
        or_event_1490_78_1_end: ;
        if (or_temp_result_1490_78_1) {
            dialogarrow_585_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1490_78) goto or_final_or_event_1490_78_1_end;
        dialogarrow_585_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1490_78_0 || or_temp_result_1490_78_1) {
            dialogarrow_585_instances.restore_selection();
        }
        if (or_temp_result_1490_78_0 || or_temp_result_1490_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_channel(20-1);
    }
    or_final_or_event_1490_78_1_end: ;
}
void Frames::event_func_17907()
{
    // event 1491_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1491_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1491_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1491_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1491_78_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1491_78_end: ;
}
void Frames::event_func_17908()
{
    // event 1492_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1492_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (13))) goto event_1492_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1492_78_end: ;
}
void Frames::event_func_17909()
{
    // event 1493_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1493_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (13))) goto event_1493_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (50))) goto event_1493_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1493_78_end: ;
}
void Frames::event_func_17910()
{
    // event 1494_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1494_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1494_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1494_78_end: ;
}
void Frames::event_func_17911()
{
    // event 1495_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1495_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (14))) goto event_1495_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (15))) goto event_1495_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1495_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1495_78_end: ;
}
void Frames::event_func_17912()
{
    // event 1496_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1496_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (14))) goto event_1496_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (15))) goto event_1496_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1496_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1496_78_end: ;
}
void Frames::event_func_17913()
{
    // event 1497_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1497_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (14))) goto event_1497_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (15))) goto event_1497_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-70))) goto event_1497_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_550_instances))->restore_frame();
    }
    event_1497_78_end: ;
}
void Frames::event_func_17914()
{
    // event 1498_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1498_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (14))) goto event_1498_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (15))) goto event_1498_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) <= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-70))) goto event_1498_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
    }
    event_1498_78_end: ;
}
void Frames::event_func_17915()
{
    // event 1499_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1499_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1499_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1499_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1499_78_end: ;
}
void Frames::event_func_17916()
{
    // event 1500_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1500_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1500_78_end;
        if (not_always_1500_78 > loop_count) {
            not_always_1500_78 = loop_count + 2;
            goto event_1500_78_end;
        }
        not_always_1500_78 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1500_78_end: ;
}
void Frames::event_func_17917()
{
    // event 1501_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1501_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1501_78_end;
        if (not_always_1501_78 > loop_count) {
            not_always_1501_78 = loop_count + 2;
            goto event_1501_78_end;
        }
        not_always_1501_78 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1501_78_end: ;
}
void Frames::event_func_17918()
{
    // event 1502_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1502_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1502_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (15))) goto event_1502_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1502_78_end: ;
}
void Frames::event_func_17919()
{
    // event 1503_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1503_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1503_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) > (((Active*)get_instance(npcstofficer_4082_instances, default_active_instance))->get_x()-50))) goto event_1503_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_550_instances))->restore_frame();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_1503_78_end: ;
}
void Frames::event_func_17920()
{
    // event 1504_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1504_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1504_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) <= (((Active*)get_instance(npcstofficer_4082_instances, default_active_instance))->get_x()-50))) goto event_1504_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        npcstofficer_4082_instances.clear_selection();
        for (ObjectIterator it(npcstofficer_4082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1504_78_end: ;
}
void Frames::event_func_17921()
{
    // event 1505_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1505_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1505_78_end;
        if (not_always_1505_78 > loop_count) {
            not_always_1505_78 = loop_count + 2;
            goto event_1505_78_end;
        }
        not_always_1505_78 = loop_count + 2;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1505_78_end: ;
}
void Frames::event_func_17922()
{
    // event 1506_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1506_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1506_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(0);
    }
    event_1506_78_end: ;
}
void Frames::event_func_17923()
{
    // event 1507_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1507_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (18))) goto event_1507_78_end;
        gongshield_650_instances.clear_selection();
        for (ObjectIterator it(gongshield_650_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1507_78_end: ;
}
void Frames::event_func_17924()
{
    // event 1508_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1508_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1508_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (19))) goto event_1508_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1508_78_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1508_78_end: ;
}
void Frames::event_func_17925()
{
    // event 1509_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1509_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1509_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1509_78_end: ;
}
void Frames::event_func_17926()
{
    // event 1510_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1510_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1510_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (10))) goto event_1510_78_end;
        npcstofficer_4082_instances.clear_selection();
        for (ObjectIterator it(npcstofficer_4082_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        media.play_id(SOUND_WANGH_2_364, -1, 1);
    }
    event_1510_78_end: ;
}
void Frames::event_func_17927()
{
    // event 1511_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1511_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1511_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (33))) goto event_1511_78_end;
        npcstofficer_4082_instances.clear_selection();
        for (ObjectIterator it(npcstofficer_4082_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1511_78_end: ;
}
void Frames::event_func_17928()
{
    // event 1512_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1512_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1512_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1512_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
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
    event_1512_78_end: ;
}
void Frames::event_func_17929()
{
    // event 1513_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1513_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (18))) goto event_1513_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1513_78_end: ;
}
void Frames::event_func_17930()
{
    // event 1514_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1514_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (18))) goto event_1514_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1514_78_end;
        npcplane_4081_instances.clear_selection();
        pick_objects_in_zone(npcplane_4081_instances, 1794, 610, 2440, 871);
        npcgong_651_instances.clear_selection();
        pick_objects_in_zone(npcgong_651_instances, 1794, 610, 2440, 871);
        npcstofficer_4082_instances.clear_selection();
        pick_objects_in_zone(npcstofficer_4082_instances, 1794, 610, 2440, 871);
        gongshield_650_instances.clear_selection();
        pick_objects_in_zone(gongshield_650_instances, 1794, 610, 2440, 871);
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(npcstofficer_4082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gongshield_650_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1514_78_end: ;
}
void Frames::event_func_17931()
{
    // event 1515_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1515_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (18))) goto event_1515_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1515_78_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 19);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(2500);
        playerassistcopilot_2344_instances.clear_selection();
        spread_value(playerassistcopilot_2344_instances, 0, 0);
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0)*2);
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1515_78_end: ;
}
void Frames::event_func_17932()
{
    // event 1516_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1516_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1516_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcplane_4081_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 700);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_visible(false);
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1516_78_end: ;
}
void Frames::event_func_17933()
{
    // event 1517_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1517_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1517_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1517_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1517_78_end: ;
}
void Frames::event_func_17934()
{
    // event 1518_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1518_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (20))) goto event_1518_78_end;
        playerassistcopilot_2344_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!playerassistcopilot_2344_instances.has_selection()) goto event_1518_78_end;
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_frame());
        }
    }
    event_1518_78_end: ;
}
void Frames::event_func_17935()
{
    // event 1519_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1519_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (20))) goto event_1519_78_end;
        playerassistcopilot_2344_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!playerassistcopilot_2344_instances.has_selection()) goto event_1519_78_end;
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_frame());
        }
    }
    event_1519_78_end: ;
}
void Frames::event_func_17936()
{
    // event 1520_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1520_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1520_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (20))) goto event_1520_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1520_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1520_78_end: ;
}
void Frames::event_func_17937()
{
    // event 1521_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1521_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1521_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (21))) goto event_1521_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1521_78_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerassistcopilot_2344_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1521_78_end: ;
}
void Frames::event_func_17938()
{
    // event 1522_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1522_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1522_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1522_78_end: ;
}
void Frames::event_func_17939()
{
    // event 1523_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1523_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1523_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (20))) goto event_1523_78_end;
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_SCENE_PLANETAKEOFF_434, -1, 1);
    }
    event_1523_78_end: ;
}
void Frames::event_func_17940()
{
    // event 1524_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1524_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto event_1524_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1524_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1524_78_end: ;
}
void Frames::event_func_17941()
{
    // event 1525_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1525_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (22))) goto event_1525_78_end;
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!npcplane_4081_instances.has_selection()) goto event_1525_78_end;
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1525_78_end: ;
}
void Frames::event_func_17942()
{
    // event 1526_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1526_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (22))) goto event_1526_78_end;
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.03);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_single(npcplane_4081_instances, default_active_instance))->get_x());
    }
    event_1526_78_end: ;
}
void Frames::event_func_17943()
{
    // event 1527_78
    bool or_result_1527_78 = false;
    bool or_temp_result_1527_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1527_78_0_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (22))) goto or_event_1527_78_0_end;
        or_result_1527_78 = true;
        or_temp_result_1527_78_0 = true;
    }
    or_event_1527_78_0_end: ;
    // event 1527_78
    bool or_temp_result_1527_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1527_78_1_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (21))) goto or_event_1527_78_1_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto or_event_1527_78_1_end;
        or_result_1527_78 = true;
        or_temp_result_1527_78_1 = true;
        or_event_1527_78_1_end: ;
        if (!or_result_1527_78) goto or_final_or_event_1527_78_1_end;
        FrameObject * single_instance_1527_78_0; single_instance_1527_78_0 = NULL;
        // select single: true false false
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator p_it(npcplane_4081_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + -64, parent->y + 8), parent->layer);
                if (single_instance_1527_78_0 == NULL)
                    single_instance_1527_78_0 = new_obj;
            }
        }
        if (single_instance_1527_78_0 == NULL) {
            single_instance_1527_78_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1527_78_0->destroy();
        }
        ((Active*)single_instance_1527_78_0)->move_back(((Active*)get_single(npcplane_4081_instances)));
        ((Active*)((Active*)single_instance_1527_78_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1527_78_0))->force_speed(50+randrange_event(50));
        ((Active*)((Active*)single_instance_1527_78_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1527_78_0))->get_movement()->set_speed(40-((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(4)*2);
    }
    or_final_or_event_1527_78_1_end: ;
}
void Frames::event_func_17944()
{
    // event 1528_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1528_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (22))) goto event_1528_78_end;
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (2530))) { it.deselect(); continue; }
        }
        if (!npcplane_4081_instances.has_selection()) goto event_1528_78_end;
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        playerassistcopilot_2344_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1528_78_end: ;
}
void Frames::event_func_17945()
{
    // event 1529_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1529_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (23))) goto event_1529_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcplane_4081_instances, default_active_instance))->get_x());
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -2));
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->get_angle()-0.1, 0), 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 20));
        }
    }
    event_1529_78_end: ;
}
void Frames::event_func_17946()
{
    // event 1530_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1530_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (23))) goto event_1530_78_end;
        npcplane_4081_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(npcplane_4081_instances, qualifier_20)) goto event_1530_78_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1530_78_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(npcplane_4081_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1530_78_end: ;
}
void Frames::event_func_17947()
{
    // event 1531_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1531_78_end;
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!npcplane_4081_instances.has_selection()) goto event_1531_78_end;
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1531_78_end: ;
}
void Frames::event_func_17948()
{
    // event 1532_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1532_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (23))) goto event_1532_78_end;
        npcplane_4081_instances.clear_selection();
        for (ObjectIterator it(npcplane_4081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (5900))) { it.deselect(); continue; }
        }
        if (!npcplane_4081_instances.has_selection()) goto event_1532_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_2000_286);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1532_78_end: ;
}
void Frames::event_func_17949()
{
    // event 1533_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1533_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (19))) goto event_1533_78_end;
        playerassistcopilot_2344_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcplane_4081_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(npcplane_4081_instances, it.current_index, default_active_instance))->get_angle())*sin_deg(((Active*)*it)->alterables->values.get(0)*120)*20);
            ((Active*)*it)->set_y(((Active*)get_instance(npcplane_4081_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(npcplane_4081_instances, it.current_index, default_active_instance))->get_angle())*sin_deg(((Active*)*it)->alterables->values.get(0)*120)*-20);
            ((Active*)*it)->set_angle(((Active*)get_instance(npcplane_4081_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1533_78_end: ;
}
void Frames::event_func_17950()
{
    // event 1534_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1534_78_end;
        playerassistcopilot_2344_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistcopilot_2344_instances.has_selection()) goto event_1534_78_end;
        for (ObjectIterator it(playerassistcopilot_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1534_78_end: ;
}
void Frames::event_func_17951()
{
    // event 1535_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1535_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (24))) goto event_1535_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1535_78_end: ;
}
void Frames::event_func_17952()
{
    // event 1536_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1536_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (24))) goto event_1536_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1536_78_end;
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
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1536_78_end: ;
}
void Frames::event_func_17953()
{
    // event 1537_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1537_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (25))) goto event_1537_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1537_78_end: ;
}
void Frames::event_func_17954()
{
    // event 1538_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1538_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (25))) goto event_1538_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1538_78_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        global_values->set(4, 0);
        next_frame = 79 + 0;    
    
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1538_78_end: ;
}
void Frames::event_func_17955()
{
    // event 1539_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1539_78_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1539_78_end;
        FrameObject * single_instance_1539_78_0; single_instance_1539_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1539_78_0 == NULL)
                    single_instance_1539_78_0 = new_obj;
            }
        }
        if (single_instance_1539_78_0 == NULL) {
            single_instance_1539_78_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1539_78_0->destroy();
        }
    }
    event_1539_78_end: ;
}
void Frames::event_func_17956()
{
    // event 1540_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1540_78_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1540_78_end;
        FrameObject * single_instance_1540_78_0; single_instance_1540_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1540_78_0 == NULL)
                    single_instance_1540_78_0 = new_obj;
            }
        }
        if (single_instance_1540_78_0 == NULL) {
            single_instance_1540_78_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1540_78_0->destroy();
        }
    }
    event_1540_78_end: ;
}
void Frames::event_func_17957()
{
    // event 1541_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1541_78_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1541_78_end;
        FrameObject * single_instance_1541_78_0; single_instance_1541_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1541_78_0 == NULL)
                    single_instance_1541_78_0 = new_obj;
            }
        }
        if (single_instance_1541_78_0 == NULL) {
            single_instance_1541_78_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1541_78_0->destroy();
        }
    }
    event_1541_78_end: ;
}
void Frames::event_func_17958()
{
    // event 1542_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1542_78_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1542_78_end;
        FrameObject * single_instance_1542_78_0; single_instance_1542_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1542_78_0 == NULL)
                    single_instance_1542_78_0 = new_obj;
            }
        }
        if (single_instance_1542_78_0 == NULL) {
            single_instance_1542_78_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1542_78_0->destroy();
        }
    }
    event_1542_78_end: ;
}
void Frames::event_func_17959()
{
    // event 1543_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1543_78_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1543_78_end;
        FrameObject * single_instance_1543_78_0; single_instance_1543_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1543_78_0 == NULL)
                    single_instance_1543_78_0 = new_obj;
            }
        }
        if (single_instance_1543_78_0 == NULL) {
            single_instance_1543_78_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1543_78_0->destroy();
        }
    }
    event_1543_78_end: ;
}
void Frames::event_func_17960()
{
    // event 1544_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1544_78_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1544_78_end;
        FrameObject * single_instance_1544_78_0; single_instance_1544_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_78_0 == NULL)
                    single_instance_1544_78_0 = new_obj;
            }
        }
        if (single_instance_1544_78_0 == NULL) {
            single_instance_1544_78_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1544_78_0->destroy();
        }
    }
    event_1544_78_end: ;
}
void Frames::event_func_17961()
{
    // event 1545_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1545_78_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1545_78_end;
        FrameObject * single_instance_1545_78_0; single_instance_1545_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1545_78_0 == NULL)
                    single_instance_1545_78_0 = new_obj;
            }
        }
        if (single_instance_1545_78_0 == NULL) {
            single_instance_1545_78_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1545_78_0->destroy();
        }
    }
    event_1545_78_end: ;
}
void Frames::event_func_17962()
{
    // event 1546_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1546_78_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1546_78_end;
        FrameObject * single_instance_1546_78_0; single_instance_1546_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1546_78_0 == NULL)
                    single_instance_1546_78_0 = new_obj;
            }
        }
        if (single_instance_1546_78_0 == NULL) {
            single_instance_1546_78_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1546_78_0->destroy();
        }
    }
    event_1546_78_end: ;
}
void Frames::event_func_17963()
{
    // event 1547_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1547_78_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1547_78_end;
        FrameObject * single_instance_1547_78_0; single_instance_1547_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1547_78_0 == NULL)
                    single_instance_1547_78_0 = new_obj;
            }
        }
        if (single_instance_1547_78_0 == NULL) {
            single_instance_1547_78_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1547_78_0->destroy();
        }
    }
    event_1547_78_end: ;
}
void Frames::event_func_17964()
{
    // event 1548_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1548_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1548_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1548_78_end: ;
}
void Frames::event_func_17965()
{
    // event 1549_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1549_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1549_78_end;
        if (not_always_1549_78 > loop_count) {
            not_always_1549_78 = loop_count + 2;
            goto event_1549_78_end;
        }
        not_always_1549_78 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1549_78_end: ;
}
void Frames::event_func_17966()
{
    // event 1550_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1550_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1550_78_end;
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
                loop_voice_78();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1550_78_end: ;
}
void Frames::event_func_17967()
{
    // event 1551_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1551_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1551_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1551_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1551_78_end: ;
}
void Frames::event_func_17968()
{
    // event 1552_78
    bool or_result_1552_78 = false;
    bool or_temp_result_1552_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1552_78_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1552_78_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1552_78_0_end;
        if (not_always_1552_78 > loop_count) {
            not_always_1552_78 = loop_count + 2;
            goto or_event_1552_78_0_end;
        }
        not_always_1552_78 = loop_count + 2;
        or_result_1552_78 = true;
        or_temp_result_1552_78_0 = true;
    }
    or_event_1552_78_0_end: ;
    // event 1552_78
    bool or_temp_result_1552_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1552_78_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1552_78_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1552_78_1_end;
        if (not_always_1552_78 > loop_count) {
            not_always_1552_78 = loop_count + 2;
            goto or_event_1552_78_1_end;
        }
        not_always_1552_78 = loop_count + 2;
        or_result_1552_78 = true;
        or_temp_result_1552_78_1 = true;
        or_event_1552_78_1_end: ;
        if (!or_result_1552_78) goto or_final_or_event_1552_78_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1552_78_1_end: ;
}
void Frames::event_func_17969()
{
    // event 1553_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1553_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1553_78_end;
        if (not_always_1553_78 > loop_count) {
            not_always_1553_78 = loop_count + 2;
            goto event_1553_78_end;
        }
        not_always_1553_78 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1553_78_end: ;
}
void Frames::event_func_17970()
{
    // event 1554_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1554_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1554_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1554_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1554_78_end: ;
}
void Frames::event_func_17971()
{
    // event 1555_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1555_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1555_78_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1555_78_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1555_78_end: ;
}
void Frames::event_func_17972()
{
    // event 1556_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1556_78_end;
        if (!((global_values->get(27)) == (0))) goto event_1556_78_end;
        if (not_always_1556_78 > loop_count) {
            not_always_1556_78 = loop_count + 2;
            goto event_1556_78_end;
        }
        not_always_1556_78 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1556_78_end: ;
}
void Frames::event_func_17973()
{
    // event 1560_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1560_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1560_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1560_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1560_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1560_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1560_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1560_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1560_78_end: ;
}
void Frames::event_func_17974()
{
    // event 1561_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1561_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1561_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1561_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1561_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1561_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1561_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1561_78_end: ;
}
void Frames::event_func_17975()
{
    // event 1562_78
    bool or_result_1562_78 = false;
    bool or_temp_result_1562_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1562_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1562_78_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1562_78_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1562_78_0_end;
        or_result_1562_78 = true;
        or_temp_result_1562_78_0 = true;
    }
    or_event_1562_78_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1562_78_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1562_78
    bool or_temp_result_1562_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1562_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1562_78_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1562_78_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1562_78_1_end;
        or_result_1562_78 = true;
        or_temp_result_1562_78_1 = true;
        or_event_1562_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1562_78_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1562_78) goto or_final_or_event_1562_78_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1562_78_0 || or_temp_result_1562_78_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1562_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1562_78_1_end: ;
}
void Frames::event_func_17976()
{
    // event 1563_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1563_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1563_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1563_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1563_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1563_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1563_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1563_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1563_78_end: ;
}
void Frames::event_func_17977()
{
    // event 1564_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1564_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1564_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1564_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1564_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1564_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1564_78_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1564_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1564_78_end: ;
}
void Frames::event_func_17978()
{
    // event 1565_78
    bool or_result_1565_78 = false;
    bool or_temp_result_1565_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1565_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1565_78_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1565_78_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1565_78_0_end;
        or_result_1565_78 = true;
        or_temp_result_1565_78_0 = true;
    }
    or_event_1565_78_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1565_78_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1565_78
    bool or_temp_result_1565_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1565_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1565_78_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1565_78_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1565_78_1_end;
        or_result_1565_78 = true;
        or_temp_result_1565_78_1 = true;
        or_event_1565_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1565_78_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1565_78) goto or_final_or_event_1565_78_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1565_78_0 || or_temp_result_1565_78_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1565_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1565_78_1_end: ;
}
void Frames::event_func_17979()
{
    // event 1566_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1566_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1566_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1566_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1566_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1566_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1566_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1566_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1566_78_end: ;
}
void Frames::event_func_17980()
{
    // event 1567_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1567_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1567_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1567_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1567_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1567_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1567_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1567_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1567_78_end: ;
}
void Frames::event_func_17981()
{
    // event 1568_78
    bool or_result_1568_78 = false;
    bool or_temp_result_1568_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1568_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1568_78_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1568_78_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1568_78_0_end;
        or_result_1568_78 = true;
        or_temp_result_1568_78_0 = true;
    }
    or_event_1568_78_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1568_78_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1568_78
    bool or_temp_result_1568_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1568_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1568_78_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1568_78_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1568_78_1_end;
        or_result_1568_78 = true;
        or_temp_result_1568_78_1 = true;
        or_event_1568_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1568_78_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1568_78) goto or_final_or_event_1568_78_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1568_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1568_78_0 || or_temp_result_1568_78_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1568_78_1_end: ;
}
void Frames::event_func_17982()
{
    // event 1569_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1569_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1569_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1569_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1569_78_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1569_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1569_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1569_78_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1569_78_end: ;
}
void Frames::event_func_17983()
{
    // event 1570_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1570_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1570_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1570_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1570_78_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1570_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1570_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1570_78_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1570_78_end: ;
}
void Frames::event_func_17984()
{
    // event 1571_78
    bool or_result_1571_78 = false;
    bool or_temp_result_1571_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1571_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1571_78_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1571_78_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1571_78_0_end;
        or_result_1571_78 = true;
        or_temp_result_1571_78_0 = true;
    }
    or_event_1571_78_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1571_78_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1571_78
    bool or_temp_result_1571_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1571_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1571_78_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1571_78_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1571_78_1_end;
        or_result_1571_78 = true;
        or_temp_result_1571_78_1 = true;
        or_event_1571_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1571_78_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1571_78) goto or_final_or_event_1571_78_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1571_78_0 || or_temp_result_1571_78_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1571_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1571_78_1_end: ;
}
void Frames::event_func_17985()
{
    // event 1572_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1572_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1572_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1572_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1572_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1572_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1572_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1572_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1572_78_end: ;
}
void Frames::event_func_17986()
{
    // event 1573_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1573_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1573_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1573_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1573_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1573_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1573_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1573_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1573_78_end: ;
}
void Frames::event_func_17987()
{
    // event 1574_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1574_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1574_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1574_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1574_78_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1574_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1574_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1574_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_550_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1574_78_end: ;
}
void Frames::event_func_17988()
{
    // event 1575_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1575_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1575_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1575_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1575_78_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1575_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1575_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1575_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
    }
    event_1575_78_end: ;
}
void Frames::event_func_17989()
{
    // event 1576_78
    bool or_result_1576_78 = false;
    bool or_temp_result_1576_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1576_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1576_78_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1576_78_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1576_78_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1576_78_0_end;
        or_result_1576_78 = true;
        or_temp_result_1576_78_0 = true;
    }
    or_event_1576_78_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    if (or_temp_result_1576_78_0) {
        npcshellduck_550_instances.save_selection();
    }
    // event 1576_78
    bool or_temp_result_1576_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1576_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1576_78_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1576_78_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1576_78_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1576_78_1_end;
        or_result_1576_78 = true;
        or_temp_result_1576_78_1 = true;
        or_event_1576_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1576_78_1) {
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1576_78) goto or_final_or_event_1576_78_1_end;
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1576_78_0 || or_temp_result_1576_78_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1576_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1576_78_1_end: ;
}
void Frames::event_func_17990()
{
    // event 1577_78
    bool or_result_1577_78 = false;
    bool or_temp_result_1577_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1577_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1577_78_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1577_78_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1577_78_0_end;
        or_result_1577_78 = true;
        or_temp_result_1577_78_0 = true;
    }
    or_event_1577_78_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1577_78_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1577_78
    bool or_temp_result_1577_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1577_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1577_78_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1577_78_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1577_78_1_end;
        or_result_1577_78 = true;
        or_temp_result_1577_78_1 = true;
        or_event_1577_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1577_78_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1577_78) goto or_final_or_event_1577_78_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1577_78_0 || or_temp_result_1577_78_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1577_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1577_78_1_end: ;
}
void Frames::event_func_17991()
{
    // event 1578_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1578_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1578_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (7))) goto event_1578_78_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto event_1578_78_end;
        if (!media.is_channel_playing(20-1)) goto event_1578_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1578_78_end;
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1578_78_end: ;
}
void Frames::event_func_17992()
{
    // event 1579_78
    bool or_result_1579_78 = false;
    bool or_temp_result_1579_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1579_78_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1579_78_0_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1579_78_0_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1579_78_0_end;
        or_result_1579_78 = true;
        or_temp_result_1579_78_0 = true;
    }
    or_event_1579_78_0_end: ;
    npcgong_651_instances.clear_saved_selection();
    if (or_temp_result_1579_78_0) {
        npcgong_651_instances.save_selection();
    }
    // event 1579_78
    bool or_temp_result_1579_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1579_78_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1579_78_1_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1579_78_1_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1579_78_1_end;
        or_result_1579_78 = true;
        or_temp_result_1579_78_1 = true;
        or_event_1579_78_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1579_78_1) {
            npcgong_651_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1579_78) goto or_final_or_event_1579_78_1_end;
        dialogbox_583_instances.empty_selection();
        npcgong_651_instances.empty_selection();
        if (or_temp_result_1579_78_0 || or_temp_result_1579_78_1) {
            npcgong_651_instances.restore_selection();
        }
        if (or_temp_result_1579_78_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1579_78_1_end: ;
}
void Frames::event_func_17993()
{
    // event 1580_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1580_78_end;
        if (!((global_values->get(27)) == (1))) goto event_1580_78_end;
        if (not_always_1580_78 > loop_count) {
            not_always_1580_78 = loop_count + 2;
            goto event_1580_78_end;
        }
        not_always_1580_78 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1580_78_end: ;
}
void Frames::event_func_17994()
{
    // event 1581_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1)) goto event_1581_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1581_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1581_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1581_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1581_78_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1581_78_end: ;
}
void Frames::event_func_17995()
{
    // event 1582_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1)) goto event_1582_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1582_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1582_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1582_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1582_78_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1582_78_end: ;
}
void Frames::event_func_17996()
{
    // event 1583_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1)) goto event_1583_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1583_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1583_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1583_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1583_78_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1583_78_end: ;
}
void Frames::event_func_17997()
{
    // event 1584_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1)) goto event_1584_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1584_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1584_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1584_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1584_78_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1584_78_end: ;
}
void Frames::event_func_17998()
{
    // event 1585_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1)) goto event_1585_78_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1585_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1585_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1585_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1585_78_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1585_78_end: ;
}
void Frames::event_func_17999()
{
    // event 1586_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_blips_1)) goto event_1586_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1586_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1586_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1586_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1586_78_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1586_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1586_78_end: ;
}
