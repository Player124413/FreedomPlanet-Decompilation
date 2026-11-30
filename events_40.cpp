#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3496()
{
    // event 1492_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1492_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1492_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (31))) goto event_1492_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1492_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 86);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    event_1492_15_end: ;
}
void Frames::event_func_3497()
{
    // event 1493_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1493_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1493_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)*0.1);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.sub(1, 2);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1493_15_end: ;
}
void Frames::event_func_3498()
{
    // event 1494_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1494_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1494_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) <= (0))) goto event_1494_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(6);
        }
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_1494_15_end: ;
}
void Frames::event_func_3499()
{
    // event 1495_15
    bool or_result_1495_15 = false;
    bool or_temp_result_1495_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1495_15_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (41))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1495_15_0_end;
        dialogarrow_585_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_585_instances.has_selection()) goto or_event_1495_15_0_end;
        or_result_1495_15 = true;
        or_temp_result_1495_15_0 = true;
    }
    or_event_1495_15_0_end: ;
    dialogarrow_585_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1495_15_0) {
        dialogarrow_585_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1495_15
    bool or_temp_result_1495_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1495_15_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (34))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1495_15_1_end;
        if (!((media.get_channel_position(-1 +21)) > (2000))) goto or_event_1495_15_1_end;
        or_result_1495_15 = true;
        or_temp_result_1495_15_1 = true;
    }
    or_event_1495_15_1_end: ;
    if (or_temp_result_1495_15_1) {
        dialogbox_583_instances.save_selection();
    }
    // event 1495_15
    bool or_temp_result_1495_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1495_15_2_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (40))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1495_15_2_end;
        if (!((media.get_channel_position(-1 +21)) > (2800))) goto or_event_1495_15_2_end;
        or_result_1495_15 = true;
        or_temp_result_1495_15_2 = true;
        or_event_1495_15_2_end: ;
        if (or_temp_result_1495_15_2) {
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1495_15) goto or_final_or_event_1495_15_2_end;
        dialogarrow_585_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1495_15_0) {
            dialogarrow_585_instances.restore_selection();
        }
        if (or_temp_result_1495_15_0 || or_temp_result_1495_15_1 || or_temp_result_1495_15_2) {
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
    or_final_or_event_1495_15_2_end: ;
}
void Frames::event_func_3500()
{
    // event 1496_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1496_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(41))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1496_15_end;
        if (not_always_1496_15 > loop_count) {
            not_always_1496_15 = loop_count + 2;
            goto event_1496_15_end;
        }
        not_always_1496_15 = loop_count + 2;
        media.play_id(SOUND_JUMP_HI_340, -1, 1);
    }
    event_1496_15_end: ;
}
void Frames::event_func_3501()
{
    // event 1497_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1497_15_end;
        if (!(((Active*)get_instance(npccouchlilac_562_instances))->test_directions(1))) goto event_1497_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1497_15_end: ;
}
void Frames::event_func_3502()
{
    // event 1498_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1498_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (33))) goto event_1498_15_end;
        if (not_always_1498_15 > loop_count) {
            not_always_1498_15 = loop_count + 2;
            goto event_1498_15_end;
        }
        not_always_1498_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1498_15_end: ;
}
void Frames::event_func_3503()
{
    // event 1499_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1499_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (33))) goto event_1499_15_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1499_15_end;
        if (!((media.get_channel_position(-1 +20)) < (800))) goto event_1499_15_end;
        if (not_always_1499_15 > loop_count) {
            not_always_1499_15 = loop_count + 2;
            goto event_1499_15_end;
        }
        not_always_1499_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
    }
    event_1499_15_end: ;
}
void Frames::event_func_3504()
{
    // event 1500_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1500_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (33))) goto event_1500_15_end;
        if (!((media.get_channel_position(-1 +20)) > (800))) goto event_1500_15_end;
        if (!((media.get_channel_position(-1 +20)) < (2500))) goto event_1500_15_end;
        if (not_always_1500_15 > loop_count) {
            not_always_1500_15 = loop_count + 2;
            goto event_1500_15_end;
        }
        not_always_1500_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(1);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->restore_frame();
    }
    event_1500_15_end: ;
}
void Frames::event_func_3505()
{
    // event 1501_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1501_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (33))) goto event_1501_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (2500))) goto event_1501_15_end;
        if (not_always_1501_15 > loop_count) {
            not_always_1501_15 = loop_count + 2;
            goto event_1501_15_end;
        }
        not_always_1501_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 3);
    }
    event_1501_15_end: ;
}
void Frames::event_func_3506()
{
    // event 1502_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1502_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (34))) goto event_1502_15_end;
        if (not_always_1502_15 > loop_count) {
            not_always_1502_15 = loop_count + 2;
            goto event_1502_15_end;
        }
        not_always_1502_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1502_15_end: ;
}
void Frames::event_func_3507()
{
    // event 1503_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1503_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1503_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (34))) goto event_1503_15_end;
        if (!media.is_channel_playing(20-1)) goto event_1503_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1503_15_end;
        media.play(str_data_voices_eng_109+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 21-1);
        media.stop_channel(20-1);
    }
    event_1503_15_end: ;
}
void Frames::event_func_3508()
{
    // event 1504_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1504_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (35))) goto event_1504_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1504_15_end;
        if (not_always_1504_15 > loop_count) {
            not_always_1504_15 = loop_count + 2;
            goto event_1504_15_end;
        }
        not_always_1504_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1504_15_end: ;
}
void Frames::event_func_3509()
{
    // event 1505_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1505_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (35))) goto event_1505_15_end;
        if (!((media.get_channel_position(-1 +20)) < (810))) goto event_1505_15_end;
        if (once_condition_1505_15) goto event_1505_15_end;
        once_condition_1505_15 = true;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(3);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->restore_frame();
    }
    event_1505_15_end: ;
}
void Frames::event_func_3510()
{
    // event 1506_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1506_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (35))) goto event_1506_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (810))) goto event_1506_15_end;
        if (not_always_1506_15 > loop_count) {
            not_always_1506_15 = loop_count + 2;
            goto event_1506_15_end;
        }
        not_always_1506_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
    }
    event_1506_15_end: ;
}
void Frames::event_func_3511()
{
    // event 1507_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1507_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1507_15_end;
        if (once_condition_1507_15) goto event_1507_15_end;
        once_condition_1507_15 = true;
        media.stop_channel(21-1);
    }
    event_1507_15_end: ;
}
void Frames::event_func_3512()
{
    // event 1508_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1508_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (37))) goto event_1508_15_end;
        if (!((media.get_channel_position(-1 +20)) < (1050))) goto event_1508_15_end;
        if (once_condition_1508_15) goto event_1508_15_end;
        once_condition_1508_15 = true;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(2);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->restore_frame();
    }
    event_1508_15_end: ;
}
void Frames::event_func_3513()
{
    // event 1509_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1509_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (37))) goto event_1509_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (1050))) goto event_1509_15_end;
        if (not_always_1509_15 > loop_count) {
            not_always_1509_15 = loop_count + 2;
            goto event_1509_15_end;
        }
        not_always_1509_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1509_15_end: ;
}
void Frames::event_func_3514()
{
    // event 1510_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1510_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (38))) goto event_1510_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-8, ((Active*)get_instance(furniturefloor4_557_instances, it.current_index, default_active_instance))->get_y()));
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(6);
        }
    }
    event_1510_15_end: ;
}
void Frames::event_func_3515()
{
    // event 1511_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1511_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (39))) goto event_1511_15_end;
        if (!((media.get_channel_position(-1 +20)) < (1000))) goto event_1511_15_end;
        if (once_condition_1511_15) goto event_1511_15_end;
        once_condition_1511_15 = true;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(4);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->restore_frame();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1511_15_end: ;
}
void Frames::event_func_3516()
{
    // event 1512_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1512_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (39))) goto event_1512_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (1000))) goto event_1512_15_end;
        if (!((media.get_channel_position(-1 +20)) < (2300))) goto event_1512_15_end;
        if (once_condition_1512_15) goto event_1512_15_end;
        once_condition_1512_15 = true;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(3);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->restore_frame();
    }
    event_1512_15_end: ;
}
void Frames::event_func_3517()
{
    // event 1513_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1513_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (39))) goto event_1513_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (2300))) goto event_1513_15_end;
        if (not_always_1513_15 > loop_count) {
            not_always_1513_15 = loop_count + 2;
            goto event_1513_15_end;
        }
        not_always_1513_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1513_15_end: ;
}
void Frames::event_func_3518()
{
    // event 1514_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1514_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (40))) goto event_1514_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+8, ((Active*)get_instance(furniturefloor5_561_instances))->get_action_x()));
            ((Active*)*it)->restore_frame();
        }
    }
    event_1514_15_end: ;
}
void Frames::event_func_3519()
{
    // event 1515_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1515_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1515_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (40))) goto event_1515_15_end;
        if (!media.is_channel_playing(20-1)) goto event_1515_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1515_15_end;
        media.play(str_data_voices_eng_109+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 21-1);
        media.stop_channel(20-1);
    }
    event_1515_15_end: ;
}
void Frames::event_func_3520()
{
    // event 1516_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1516_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (41))) goto event_1516_15_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1516_15_end;
        if (not_always_1516_15 > loop_count) {
            not_always_1516_15 = loop_count + 2;
            goto event_1516_15_end;
        }
        not_always_1516_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1516_15_end: ;
}
void Frames::event_func_3521()
{
    // event 1517_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1517_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (41))) goto event_1517_15_end;
        if (not_always_1517_15 > loop_count) {
            not_always_1517_15 = loop_count + 2;
            goto event_1517_15_end;
        }
        not_always_1517_15 = loop_count + 2;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
    }
    event_1517_15_end: ;
}
void Frames::event_func_3522()
{
    // event 1518_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1518_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (41))) goto event_1518_15_end;
        if (!((media.get_channel_position(-1 +20)) >= (500))) goto event_1518_15_end;
        if (not_always_1518_15 > loop_count) {
            not_always_1518_15 = loop_count + 2;
            goto event_1518_15_end;
        }
        not_always_1518_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 9);
    }
    event_1518_15_end: ;
}
void Frames::event_func_3523()
{
    // event 1519_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1519_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1519_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (41))) goto event_1519_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1519_15_end;
        media.set_channel_volume(32-1, global_values->get(25));
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1519_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_15_0: ;
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(laddertop_374_instances));
            if (parent == NULL) goto pos_end_1519_15_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_15_1: ;
        }
        media.stop_channel(21-1);
    }
    event_1519_15_end: ;
}
void Frames::event_func_3524()
{
    // event 1520_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1520_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1520_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 580);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 976);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(objecttententrance_568_instances))->set_visible(true);
        ((Active*)get_instance(npcshellduck_550_instances))->set_visible(false);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1520_15_end: ;
}
void Frames::event_func_3525()
{
    // event 1521_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1521_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1521_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1521_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1521_15_end: ;
}
void Frames::event_func_3526()
{
    // event 1522_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1522_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (6))) goto event_1522_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (7))) goto event_1522_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_568_instances))->get_x()+20));
        }
    }
    event_1522_15_end: ;
}
void Frames::event_func_3527()
{
    // event 1523_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1523_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (6))) goto event_1523_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (7))) goto event_1523_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1523_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1523_15_end: ;
}
void Frames::event_func_3528()
{
    // event 1524_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1524_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1524_15_end;
        ((Active*)get_instance(objecttententrance_568_instances))->set_visible(true);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1524_15_end: ;
}
void Frames::event_func_3529()
{
    // event 1525_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1525_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1525_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1525_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1525_15_end: ;
}
void Frames::event_func_3530()
{
    // event 1526_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1526_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1526_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), 1050));
            ((Active*)*it)->alterables->values.add(24, 0.25);
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-5, ((Active*)get_instance(objecttententrance_568_instances))->get_x()+20));
        }
    }
    event_1526_15_end: ;
}
void Frames::event_func_3531()
{
    // event 1527_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1527_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1527_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1050))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1527_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1527_15_end: ;
}
void Frames::event_func_3532()
{
    // event 1528_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1528_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (6))) goto event_1528_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (7))) goto event_1528_15_end;
        if (!((global_values->get(1)) == (0))) goto event_1528_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()));
    }
    event_1528_15_end: ;
}
void Frames::event_func_3533()
{
    // event 1529_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1529_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (6))) goto event_1529_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (7))) goto event_1529_15_end;
        if (!((global_values->get(1)) != (0))) goto event_1529_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()));
    }
    event_1529_15_end: ;
}
void Frames::event_func_3534()
{
    // event 1530_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1530_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1530_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(objecttententrance_568_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1530_15_end;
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
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1530_15_end: ;
}
void Frames::event_func_3535()
{
    // event 1531_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1531_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1531_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1531_15_end: ;
}
void Frames::event_func_3536()
{
    // event 1532_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1532_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1532_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1532_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1404, 1554);
            pos_end_1532_15_0: ;
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1350, 1554);
            pos_end_1532_15_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(15);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(tentlight_634_instances));
            if (parent == NULL) goto pos_end_1532_15_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -29, parent->get_y() + 30);
            pos_end_1532_15_2: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1532_15_end: ;
}
void Frames::event_func_3537()
{
    // event 1533_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1533_15_end;
        if (once_condition_1533_15) goto event_1533_15_end;
        once_condition_1533_15 = true;
        objectkeystone_328_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(tentlight_634_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                objectkeystone_328_instances.add_back();
            }
        }
        torqueshell_633_instances.clear_selection();
        spread_value(torqueshell_633_instances, 0, 0);
        for (ObjectIterator it(torqueshell_633_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1533_15_end: ;
}
void Frames::event_func_3538()
{
    // event 1534_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1534_15_end;
        if (once_condition_1534_15) goto event_1534_15_end;
        once_condition_1534_15 = true;
        objectkeystone_328_instances.clear_selection();
        spread_value(objectkeystone_328_instances, 9, 0);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*72);
        }
    }
    event_1534_15_end: ;
}
void Frames::event_func_3539()
{
    // event 1535_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1535_15_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(tentlight_634_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(9))*64);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(tentlight_634_instances))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(9))*24);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(9))*0.25);
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1535_15_end: ;
}
void Frames::event_func_3540()
{
    // event 1536_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1536_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (9))) goto event_1536_15_end;
        media.set_channel_volume(32-1, global_values->get(25)*0.2);
    }
    event_1536_15_end: ;
}
void Frames::event_func_3541()
{
    // event 1537_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1537_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1537_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1320);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        torqueshell_633_instances.clear_selection();
        for (ObjectIterator it(torqueshell_633_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1537_15_end: ;
}
void Frames::event_func_3542()
{
    // event 1538_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1538_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1538_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1538_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 42);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1538_15_end: ;
}
void Frames::event_func_3543()
{
    // event 1539_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1539_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1539_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (42))) goto event_1539_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1539_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_to_to_03_01_ogg_110, 21-1, 1);
    }
    event_1539_15_end: ;
}
void Frames::event_func_3544()
{
    // event 1540_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1540_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1540_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1540_15_end: ;
}
void Frames::event_func_3545()
{
    // event 1541_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1541_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1541_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1541_15_end;
        monitorcrate_426_instances.clear_selection();
        pick_objects_in_zone(monitorcrate_426_instances, 1097, 1359, 1401, 1641);
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1541_15_end: ;
}
void Frames::event_func_3546()
{
    // event 1542_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1542_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1542_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1542_15_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1542_15_end: ;
}
void Frames::event_func_3547()
{
    // event 1543_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1543_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1543_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1543_15_end: ;
}
void Frames::event_func_3548()
{
    // event 1544_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1544_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1544_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1544_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1544_15_end: ;
}
void Frames::event_func_3549()
{
    // event 1545_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1545_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1545_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (43))) goto event_1545_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (48))) goto event_1545_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1545_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1545_15_end: ;
}
void Frames::event_func_3550()
{
    // event 1546_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1546_15_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1546_15_end;
        FrameObject * single_instance_1546_15_0; single_instance_1546_15_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1546_15_0 == NULL) goto event_1546_15_end;
        ((Active*)((Active*)single_instance_1546_15_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1546_15_end: ;
}
void Frames::event_func_3551()
{
    // event 1547_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1547_15_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1547_15_end;
        FrameObject * single_instance_1547_15_0; single_instance_1547_15_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1547_15_0 == NULL) goto event_1547_15_end;
        ((Active*)((Active*)single_instance_1547_15_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1547_15_end: ;
}
void Frames::event_func_3552()
{
    // event 1548_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1548_15_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1548_15_end;
        FrameObject * single_instance_1548_15_0; single_instance_1548_15_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1548_15_0 == NULL) goto event_1548_15_end;
        ((Active*)((Active*)single_instance_1548_15_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1548_15_end: ;
}
void Frames::event_func_3553()
{
    // event 1549_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1549_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (44))) goto event_1549_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1549_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1549_15_end: ;
}
void Frames::event_func_3554()
{
    // event 1550_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1550_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (44))) goto event_1550_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1550_15_end;
        if (not_always_1550_15 > loop_count) {
            not_always_1550_15 = loop_count + 2;
            goto event_1550_15_end;
        }
        not_always_1550_15 = loop_count + 2;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    event_1550_15_end: ;
}
void Frames::event_func_3555()
{
    // event 1551_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1551_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (45))) goto event_1551_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1551_15_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-3, ((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()-100));
        }
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1551_15_end: ;
}
void Frames::event_func_3556()
{
    // event 1552_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1552_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (45))) goto event_1552_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1552_15_end;
        if (not_always_1552_15 > loop_count) {
            not_always_1552_15 = loop_count + 2;
            goto event_1552_15_end;
        }
        not_always_1552_15 = loop_count + 2;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    event_1552_15_end: ;
}
void Frames::event_func_3557()
{
    // event 1553_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1553_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (46))) goto event_1553_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1553_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1553_15_end: ;
}
void Frames::event_func_3558()
{
    // event 1554_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1554_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (46))) goto event_1554_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1554_15_end;
        if (not_always_1554_15 > loop_count) {
            not_always_1554_15 = loop_count + 2;
            goto event_1554_15_end;
        }
        not_always_1554_15 = loop_count + 2;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    event_1554_15_end: ;
}
void Frames::event_func_3559()
{
    // event 1555_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1555_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (46))) goto event_1555_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1500))) goto event_1555_15_end;
        if (not_always_1555_15 > loop_count) {
            not_always_1555_15 = loop_count + 2;
            goto event_1555_15_end;
        }
        not_always_1555_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 6);
    }
    event_1555_15_end: ;
}
void Frames::event_func_3560()
{
    // event 1556_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1556_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (48))) goto event_1556_15_end;
        if (not_always_1556_15 > loop_count) {
            not_always_1556_15 = loop_count + 2;
            goto event_1556_15_end;
        }
        not_always_1556_15 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1556_15_end: ;
}
void Frames::event_func_3561()
{
    // event 1557_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1557_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1557_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (48))) goto event_1557_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1557_15_end;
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
    }
    event_1557_15_end: ;
}
void Frames::event_func_3562()
{
    // event 1558_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1558_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1558_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1558_15_end: ;
}
void Frames::event_func_3563()
{
    // event 1559_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1559_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1559_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1559_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1342, 1554);
            pos_end_1559_15_0: ;
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1224, 1554);
            pos_end_1559_15_1: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 15);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1310, 1554);
            pos_end_1559_15_2: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
        }
        torqueshell_633_instances.clear_selection();
        for (ObjectIterator it(torqueshell_633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(57);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
    }
    event_1559_15_end: ;
}
void Frames::event_func_3564()
{
    // event 1560_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1560_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (15))) goto event_1560_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1560_15_end;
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
    event_1560_15_end: ;
}
void Frames::event_func_3565()
{
    // event 1561_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1561_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (15))) goto event_1561_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1272);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        torqueshell_633_instances.clear_selection();
        for (ObjectIterator it(torqueshell_633_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1561_15_end: ;
}
void Frames::event_func_3566()
{
    // event 1562_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1562_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (52))) goto event_1562_15_end;
        if (not_always_1562_15 > loop_count) {
            not_always_1562_15 = loop_count + 2;
            goto event_1562_15_end;
        }
        not_always_1562_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1562_15_end: ;
}
void Frames::event_func_3567()
{
    // event 1563_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1563_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (54))) goto event_1563_15_end;
        if (not_always_1563_15 > loop_count) {
            not_always_1563_15 = loop_count + 2;
            goto event_1563_15_end;
        }
        not_always_1563_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1563_15_end: ;
}
void Frames::event_func_3568()
{
    // event 1564_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1564_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (15))) goto event_1564_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1564_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 52);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1564_15_end: ;
}
void Frames::event_func_3569()
{
    // event 1565_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1565_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1565_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (52))) goto event_1565_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1565_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
    }
    event_1565_15_end: ;
}
void Frames::event_func_3570()
{
    // event 1566_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1566_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1566_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (49))) goto event_1566_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (52))) goto event_1566_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (56))) goto event_1566_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1566_15_end;
        media.stop_channel(20-1);
    }
    event_1566_15_end: ;
}
void Frames::event_func_3571()
{
    // event 1567_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1567_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1567_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (49))) goto event_1567_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (56))) goto event_1567_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1567_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1567_15_end: ;
}
void Frames::event_func_3572()
{
    // event 1568_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1568_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (54))) goto event_1568_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1500))) goto event_1568_15_end;
        if (not_always_1568_15 > loop_count) {
            not_always_1568_15 = loop_count + 2;
            goto event_1568_15_end;
        }
        not_always_1568_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 75);
    }
    event_1568_15_end: ;
}
void Frames::event_func_3573()
{
    // event 1569_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1569_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (56))) goto event_1569_15_end;
        if (not_always_1569_15 > loop_count) {
            not_always_1569_15 = loop_count + 2;
            goto event_1569_15_end;
        }
        not_always_1569_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1569_15_end: ;
}
void Frames::event_func_3574()
{
    // event 1570_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1570_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1570_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (56))) goto event_1570_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1570_15_end;
        media.stop_channel(20-1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_07_11_ogg_111, 21-1, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1570_15_end: ;
}
void Frames::event_func_3575()
{
    // event 1571_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1571_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1571_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1571_15_end: ;
}
void Frames::event_func_3576()
{
    // event 1572_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1572_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1572_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (40))) goto event_1572_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(78);
        }
    }
    event_1572_15_end: ;
}
void Frames::event_func_3577()
{
    // event 1573_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1573_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1573_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) >= (40))) goto event_1573_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
    }
    event_1573_15_end: ;
}
void Frames::event_func_3578()
{
    // event 1574_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1574_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (17))) goto event_1574_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (80))) goto event_1574_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1574_15_end: ;
}
void Frames::event_func_3579()
{
    // event 1575_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1575_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1575_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (57))) goto event_1575_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (67))) goto event_1575_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1575_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1575_15_end: ;
}
void Frames::event_func_3580()
{
    // event 1576_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1576_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (61))) goto event_1576_15_end;
        if (not_always_1576_15 > loop_count) {
            not_always_1576_15 = loop_count + 2;
            goto event_1576_15_end;
        }
        not_always_1576_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1576_15_end: ;
}
void Frames::event_func_3581()
{
    // event 1577_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1577_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (61))) goto event_1577_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1577_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 33);
    }
    event_1577_15_end: ;
}
void Frames::event_func_3582()
{
    // event 1578_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1578_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (63))) goto event_1578_15_end;
        if (not_always_1578_15 > loop_count) {
            not_always_1578_15 = loop_count + 2;
            goto event_1578_15_end;
        }
        not_always_1578_15 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
    }
    event_1578_15_end: ;
}
void Frames::event_func_3583()
{
    // event 1579_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1579_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (67))) goto event_1579_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1579_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2500))) goto event_1579_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (18))) goto event_1579_15_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_112+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 5);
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
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1579_15_end: ;
}
void Frames::event_func_3584()
{
    // event 1580_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1580_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1580_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (67))) goto event_1580_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1580_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (18))) goto event_1580_15_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_112+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 5);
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
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1580_15_end: ;
}
void Frames::event_func_3585()
{
    // event 1581_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1581_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (19))) goto event_1581_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (21))) goto event_1581_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 0.5);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1581_15_end: ;
}
void Frames::event_func_3586()
{
    // event 1582_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1582_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (19))) goto event_1582_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (21))) goto event_1582_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1582_15_end;
        if (!((brevonimage_593_instances.size()) == (0))) goto event_1582_15_end;
        FrameObject * single_instance_1582_15_0; single_instance_1582_15_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardfade2_24_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonimage_593(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1582_15_0 == NULL)
                    single_instance_1582_15_0 = new_obj;
            }
        }
        if (single_instance_1582_15_0 == NULL) {
            single_instance_1582_15_0 = add_object(create_brevonimage_593(0, 0), 0);
            single_instance_1582_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1582_15_0))->set_x(((Active*)single_instance_1582_15_0)->get_x()+global_values->get(16)*0.5);
        {
            ((Active*)single_instance_1582_15_0)->blend_color.set_semi_transparency(128);
        }
    }
    event_1582_15_end: ;
}
void Frames::event_func_3587()
{
    // event 1583_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1583_15_end;
        brevonimage_593_instances.clear_selection();
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (128))) { it.deselect(); continue; }
        }
        if (!brevonimage_593_instances.has_selection()) goto event_1583_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) < (21))) goto event_1583_15_end;
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1583_15_end: ;
}
void Frames::event_func_3588()
{
    // event 1584_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1584_15_end;
        brevonimage_593_instances.clear_selection();
        for (ObjectIterator it(brevonimage_593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonimage_593_instances.has_selection()) goto event_1584_15_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto event_1584_15_end;
        FrameObject * single_instance_1584_15_0; single_instance_1584_15_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonimage_593_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_lightspark2_594(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1584_15_0 == NULL)
                    single_instance_1584_15_0 = new_obj;
            }
        }
        if (single_instance_1584_15_0 == NULL) {
            single_instance_1584_15_0 = add_object(create_lightspark2_594(0, 0), 0);
            single_instance_1584_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1584_15_0))->set_y(((Active*)single_instance_1584_15_0)->get_y()+global_values->get(17)-randrange_event(100));
        ((Active*)((Active*)single_instance_1584_15_0))->set_x(((Active*)single_instance_1584_15_0)->get_x()-200+randrange_event(401));
        ((Active*)((Active*)single_instance_1584_15_0))->alterables->values.set(0, 0);
    }
    event_1584_15_end: ;
}
void Frames::event_func_3589()
{
    // event 1585_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1585_15_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(256-((Active*)get_instance(brevonimage_593_instances, it.current_index, default_active_instance))->alterables->values.get(0)-((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1585_15_end: ;
}
void Frames::event_func_3590()
{
    // event 1586_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1586_15_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1586_15_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1586_15_end: ;
}
void Frames::event_func_3591()
{
    // event 1587_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1587_15_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1587_15_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1587_15_end: ;
}
void Frames::event_func_3592()
{
    // event 1588_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1588_15_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1588_15_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1588_15_end: ;
}
void Frames::event_func_3593()
{
    // event 1589_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1589_15_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1589_15_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1589_15_end: ;
}
void Frames::event_func_3594()
{
    // event 1590_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1590_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1590_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (67))) goto event_1590_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1590_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (19))) goto event_1590_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1590_15_end: ;
}
void Frames::event_func_3595()
{
    // event 1591_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1591_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (68))) goto event_1591_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1591_15_end: ;
}
