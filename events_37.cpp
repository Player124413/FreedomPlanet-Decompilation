#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3249()
{
    // event 1531_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1531_14_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1531_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (28))) goto event_1531_14_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1531_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1531_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1531_14_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 36);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1531_14_end: ;
}
void Frames::event_func_3250()
{
    // event 1532_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1532_14_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1532_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (26))) goto event_1532_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (35))) goto event_1532_14_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1532_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1532_14_end: ;
}
void Frames::event_func_3251()
{
    // event 1533_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1533_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (27))) goto event_1533_14_end;
        if (!((media.get_channel_position(-1 +20)) > (2233))) goto event_1533_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 6);
    }
    event_1533_14_end: ;
}
void Frames::event_func_3252()
{
    // event 1534_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1534_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (28))) goto event_1534_14_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1534_14_end;
        if (!((media.get_channel_position(-1 +20)) < (1000))) goto event_1534_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->force_speed(14);
        }
    }
    event_1534_14_end: ;
}
void Frames::event_func_3253()
{
    // event 1535_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1535_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (28))) goto event_1535_14_end;
        if (!((media.get_channel_position(-1 +20)) >= (1000))) goto event_1535_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(get_max(21, ((Active*)*it)->get_frame()));
        }
    }
    event_1535_14_end: ;
}
void Frames::event_func_3254()
{
    // event 1536_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1536_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1536_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3550))) goto event_1536_14_end;
        if (!((media.get_channel_position(-1 +20)) < (3750))) goto event_1536_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(13);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1536_14_end: ;
}
void Frames::event_func_3255()
{
    // event 1537_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1537_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1537_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3750))) goto event_1537_14_end;
        if (!((media.get_channel_position(-1 +20)) < (5000))) goto event_1537_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1537_14_end: ;
}
void Frames::event_func_3256()
{
    // event 1538_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1538_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1538_14_end;
        if (!((media.get_channel_position(-1 +20)) > (5000))) goto event_1538_14_end;
        if (!((media.get_channel_position(-1 +20)) < (6350))) goto event_1538_14_end;
        if (once_condition_1538_14) goto event_1538_14_end;
        once_condition_1538_14 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(19);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1538_14_end: ;
}
void Frames::event_func_3257()
{
    // event 1539_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1539_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1539_14_end;
        if (!((media.get_channel_position(-1 +20)) > (6350))) goto event_1539_14_end;
        if (!((media.get_channel_position(-1 +20)) < (6600))) goto event_1539_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1539_14_end: ;
}
void Frames::event_func_3258()
{
    // event 1540_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1540_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1540_14_end;
        if (!((media.get_channel_position(-1 +20)) > (6600))) goto event_1540_14_end;
        if (!((media.get_channel_position(-1 +20)) < (8000))) goto event_1540_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 81);
    }
    event_1540_14_end: ;
}
void Frames::event_func_3259()
{
    // event 1541_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1541_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1541_14_end;
        if (!((media.get_channel_position(-1 +20)) > (8000))) goto event_1541_14_end;
        if (!((media.get_channel_position(-1 +20)) < (8500))) goto event_1541_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(19);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1541_14_end: ;
}
void Frames::event_func_3260()
{
    // event 1542_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1542_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1542_14_end;
        if (!((media.get_channel_position(-1 +20)) > (8500))) goto event_1542_14_end;
        if (!((media.get_channel_position(-1 +20)) < (10250))) goto event_1542_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 81);
    }
    event_1542_14_end: ;
}
void Frames::event_func_3261()
{
    // event 1543_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1543_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1543_14_end;
        if (!((media.get_channel_position(-1 +20)) > (10250))) goto event_1543_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
    }
    event_1543_14_end: ;
}
void Frames::event_func_3262()
{
    // event 1544_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1544_14_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1544_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1544_14_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1544_14_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 29);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1544_14_end: ;
}
void Frames::event_func_3263()
{
    // event 1545_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1545_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1545_14_end;
        if (not_always_1545_14 > loop_count) {
            not_always_1545_14 = loop_count + 2;
            goto event_1545_14_end;
        }
        not_always_1545_14 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1545_14_end: ;
}
void Frames::event_func_3264()
{
    // event 1546_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1546_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1546_14_end;
        if (!((media.get_channel_position(-1 +20)) > (3700))) goto event_1546_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 27);
    }
    event_1546_14_end: ;
}
void Frames::event_func_3265()
{
    // event 1547_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1547_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (33))) goto event_1547_14_end;
        if (!((media.get_channel_position(-1 +20)) > (650))) goto event_1547_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 30);
    }
    event_1547_14_end: ;
}
void Frames::event_func_3266()
{
    // event 1548_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1548_14_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1548_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (35))) goto event_1548_14_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1548_14_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1548_14_end: ;
}
void Frames::event_func_3267()
{
    // event 1549_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1549_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1549_14_end;
        if (not_always_1549_14 > loop_count) {
            not_always_1549_14 = loop_count + 2;
            goto event_1549_14_end;
        }
        not_always_1549_14 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.stop_channel(32-1);
    }
    event_1549_14_end: ;
}
void Frames::event_func_3268()
{
    // event 1550_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1550_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1550_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1550_14_end: ;
}
void Frames::event_func_3269()
{
    // event 1551_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_good_morning_1)) goto event_1551_14_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1551_14_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1551_14_end;
        global_values->set(4, 0);
        next_frame = 78 + 0;    
    
    }
    event_1551_14_end: ;
}
void Frames::event_func_3270()
{
    // event 1552_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1552_14_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1552_14_end;
        FrameObject * single_instance_1552_14_0; single_instance_1552_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_14_0 == NULL)
                    single_instance_1552_14_0 = new_obj;
            }
        }
        if (single_instance_1552_14_0 == NULL) {
            single_instance_1552_14_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1552_14_0->destroy();
        }
    }
    event_1552_14_end: ;
}
void Frames::event_func_3271()
{
    // event 1553_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1553_14_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1553_14_end;
        FrameObject * single_instance_1553_14_0; single_instance_1553_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1553_14_0 == NULL)
                    single_instance_1553_14_0 = new_obj;
            }
        }
        if (single_instance_1553_14_0 == NULL) {
            single_instance_1553_14_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1553_14_0->destroy();
        }
    }
    event_1553_14_end: ;
}
void Frames::event_func_3272()
{
    // event 1554_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1554_14_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1554_14_end;
        FrameObject * single_instance_1554_14_0; single_instance_1554_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_14_0 == NULL)
                    single_instance_1554_14_0 = new_obj;
            }
        }
        if (single_instance_1554_14_0 == NULL) {
            single_instance_1554_14_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1554_14_0->destroy();
        }
    }
    event_1554_14_end: ;
}
void Frames::event_func_3273()
{
    // event 1555_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1555_14_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1555_14_end;
        FrameObject * single_instance_1555_14_0; single_instance_1555_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1555_14_0 == NULL)
                    single_instance_1555_14_0 = new_obj;
            }
        }
        if (single_instance_1555_14_0 == NULL) {
            single_instance_1555_14_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1555_14_0->destroy();
        }
    }
    event_1555_14_end: ;
}
void Frames::event_func_3274()
{
    // event 1556_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1556_14_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1556_14_end;
        FrameObject * single_instance_1556_14_0; single_instance_1556_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1556_14_0 == NULL)
                    single_instance_1556_14_0 = new_obj;
            }
        }
        if (single_instance_1556_14_0 == NULL) {
            single_instance_1556_14_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1556_14_0->destroy();
        }
    }
    event_1556_14_end: ;
}
void Frames::event_func_3275()
{
    // event 1557_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1557_14_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1557_14_end;
        FrameObject * single_instance_1557_14_0; single_instance_1557_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1557_14_0 == NULL)
                    single_instance_1557_14_0 = new_obj;
            }
        }
        if (single_instance_1557_14_0 == NULL) {
            single_instance_1557_14_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1557_14_0->destroy();
        }
    }
    event_1557_14_end: ;
}
void Frames::event_func_3276()
{
    // event 1558_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1558_14_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1558_14_end;
        FrameObject * single_instance_1558_14_0; single_instance_1558_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1558_14_0 == NULL)
                    single_instance_1558_14_0 = new_obj;
            }
        }
        if (single_instance_1558_14_0 == NULL) {
            single_instance_1558_14_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1558_14_0->destroy();
        }
    }
    event_1558_14_end: ;
}
void Frames::event_func_3277()
{
    // event 1559_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1559_14_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1559_14_end;
        FrameObject * single_instance_1559_14_0; single_instance_1559_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1559_14_0 == NULL)
                    single_instance_1559_14_0 = new_obj;
            }
        }
        if (single_instance_1559_14_0 == NULL) {
            single_instance_1559_14_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1559_14_0->destroy();
        }
    }
    event_1559_14_end: ;
}
void Frames::event_func_3278()
{
    // event 1560_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1560_14_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1560_14_end;
        FrameObject * single_instance_1560_14_0; single_instance_1560_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1560_14_0 == NULL)
                    single_instance_1560_14_0 = new_obj;
            }
        }
        if (single_instance_1560_14_0 == NULL) {
            single_instance_1560_14_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1560_14_0->destroy();
        }
    }
    event_1560_14_end: ;
}
void Frames::event_func_3279()
{
    // event 1561_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1561_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1561_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1561_14_end: ;
}
void Frames::event_func_3280()
{
    // event 1562_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1562_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1562_14_end;
        if (not_always_1562_14 > loop_count) {
            not_always_1562_14 = loop_count + 2;
            goto event_1562_14_end;
        }
        not_always_1562_14 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1562_14_end: ;
}
void Frames::event_func_3281()
{
    // event 1563_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1563_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1563_14_end;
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
                loop_voice_14();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1563_14_end: ;
}
void Frames::event_func_3282()
{
    // event 1564_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1564_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1564_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1564_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1564_14_end: ;
}
void Frames::event_func_3283()
{
    // event 1565_14
    bool or_result_1565_14 = false;
    bool or_temp_result_1565_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto or_event_1565_14_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1565_14_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1565_14_0_end;
        if (not_always_1565_14 > loop_count) {
            not_always_1565_14 = loop_count + 2;
            goto or_event_1565_14_0_end;
        }
        not_always_1565_14 = loop_count + 2;
        or_result_1565_14 = true;
        or_temp_result_1565_14_0 = true;
    }
    or_event_1565_14_0_end: ;
    // event 1565_14
    bool or_temp_result_1565_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto or_event_1565_14_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1565_14_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1565_14_1_end;
        if (not_always_1565_14 > loop_count) {
            not_always_1565_14 = loop_count + 2;
            goto or_event_1565_14_1_end;
        }
        not_always_1565_14 = loop_count + 2;
        or_result_1565_14 = true;
        or_temp_result_1565_14_1 = true;
        or_event_1565_14_1_end: ;
        if (!or_result_1565_14) goto or_final_or_event_1565_14_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1565_14_1_end: ;
}
void Frames::event_func_3284()
{
    // event 1566_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1566_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1566_14_end;
        if (not_always_1566_14 > loop_count) {
            not_always_1566_14 = loop_count + 2;
            goto event_1566_14_end;
        }
        not_always_1566_14 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1566_14_end: ;
}
void Frames::event_func_3285()
{
    // event 1567_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1567_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1567_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1567_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1567_14_end: ;
}
void Frames::event_func_3286()
{
    // event 1568_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1568_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1568_14_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1568_14_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1568_14_end: ;
}
void Frames::event_func_3287()
{
    // event 1569_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1569_14_end;
        if (!((global_values->get(27)) == (0))) goto event_1569_14_end;
        if (not_always_1569_14 > loop_count) {
            not_always_1569_14 = loop_count + 2;
            goto event_1569_14_end;
        }
        not_always_1569_14 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1569_14_end: ;
}
void Frames::event_func_3288()
{
    // event 1573_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1573_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1573_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1573_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1573_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1573_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1573_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1573_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1573_14_end: ;
}
void Frames::event_func_3289()
{
    // event 1574_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1574_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1574_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1574_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1574_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1574_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1574_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1574_14_end: ;
}
void Frames::event_func_3290()
{
    // event 1575_14
    bool or_result_1575_14 = false;
    bool or_temp_result_1575_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1575_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1575_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1575_14_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1575_14_0_end;
        or_result_1575_14 = true;
        or_temp_result_1575_14_0 = true;
    }
    or_event_1575_14_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1575_14_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1575_14
    bool or_temp_result_1575_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1575_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1575_14_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1575_14_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1575_14_1_end;
        or_result_1575_14 = true;
        or_temp_result_1575_14_1 = true;
        or_event_1575_14_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1575_14_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1575_14) goto or_final_or_event_1575_14_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1575_14_0 || or_temp_result_1575_14_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1575_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1575_14_1_end: ;
}
void Frames::event_func_3291()
{
    // event 1576_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1576_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1576_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1576_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1576_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1576_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1576_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1576_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1576_14_end: ;
}
void Frames::event_func_3292()
{
    // event 1577_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1577_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1577_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1577_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1577_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1577_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1577_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1577_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1577_14_end: ;
}
void Frames::event_func_3293()
{
    // event 1578_14
    bool or_result_1578_14 = false;
    bool or_temp_result_1578_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1578_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1578_14_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1578_14_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1578_14_0_end;
        or_result_1578_14 = true;
        or_temp_result_1578_14_0 = true;
    }
    or_event_1578_14_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1578_14_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1578_14
    bool or_temp_result_1578_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1578_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1578_14_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1578_14_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1578_14_1_end;
        or_result_1578_14 = true;
        or_temp_result_1578_14_1 = true;
        or_event_1578_14_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1578_14_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1578_14) goto or_final_or_event_1578_14_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1578_14_0 || or_temp_result_1578_14_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1578_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1578_14_1_end: ;
}
void Frames::event_func_3294()
{
    // event 1579_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1579_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1579_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1579_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1579_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1579_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1579_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1579_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1579_14_end: ;
}
void Frames::event_func_3295()
{
    // event 1580_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1580_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1580_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1580_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1580_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1580_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1580_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1580_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1580_14_end: ;
}
void Frames::event_func_3296()
{
    // event 1581_14
    bool or_result_1581_14 = false;
    bool or_temp_result_1581_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1581_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1581_14_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1581_14_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1581_14_0_end;
        or_result_1581_14 = true;
        or_temp_result_1581_14_0 = true;
    }
    or_event_1581_14_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1581_14_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1581_14
    bool or_temp_result_1581_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1581_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1581_14_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1581_14_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1581_14_1_end;
        or_result_1581_14 = true;
        or_temp_result_1581_14_1 = true;
        or_event_1581_14_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1581_14_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1581_14) goto or_final_or_event_1581_14_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1581_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1581_14_0 || or_temp_result_1581_14_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1581_14_1_end: ;
}
void Frames::event_func_3297()
{
    // event 1582_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1582_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1582_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1582_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1582_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1582_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1582_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1582_14_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1582_14_end: ;
}
void Frames::event_func_3298()
{
    // event 1583_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1583_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1583_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1583_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1583_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1583_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1583_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1583_14_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1583_14_end: ;
}
void Frames::event_func_3299()
{
    // event 1584_14
    bool or_result_1584_14 = false;
    bool or_temp_result_1584_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1584_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1584_14_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1584_14_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1584_14_0_end;
        or_result_1584_14 = true;
        or_temp_result_1584_14_0 = true;
    }
    or_event_1584_14_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1584_14_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1584_14
    bool or_temp_result_1584_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1584_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1584_14_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1584_14_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1584_14_1_end;
        or_result_1584_14 = true;
        or_temp_result_1584_14_1 = true;
        or_event_1584_14_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1584_14_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1584_14) goto or_final_or_event_1584_14_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1584_14_0 || or_temp_result_1584_14_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1584_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1584_14_1_end: ;
}
void Frames::event_func_3300()
{
    // event 1585_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1585_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1585_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1585_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1585_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1585_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1585_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1585_14_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1585_14_end: ;
}
void Frames::event_func_3301()
{
    // event 1586_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1586_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1586_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1586_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1586_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1586_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1586_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1586_14_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1586_14_end: ;
}
void Frames::event_func_3302()
{
    // event 1587_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1587_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1587_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1587_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1587_14_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1587_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1587_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1587_14_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_550_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1587_14_end: ;
}
void Frames::event_func_3303()
{
    // event 1588_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1588_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1588_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1588_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1588_14_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1588_14_end;
        if (!media.is_channel_playing(20-1)) goto event_1588_14_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1588_14_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
    }
    event_1588_14_end: ;
}
void Frames::event_func_3304()
{
    // event 1589_14
    bool or_result_1589_14 = false;
    bool or_temp_result_1589_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1589_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1589_14_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1589_14_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1589_14_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1589_14_0_end;
        or_result_1589_14 = true;
        or_temp_result_1589_14_0 = true;
    }
    or_event_1589_14_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    if (or_temp_result_1589_14_0) {
        npcshellduck_550_instances.save_selection();
    }
    // event 1589_14
    bool or_temp_result_1589_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1589_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1589_14_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1589_14_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1589_14_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1589_14_1_end;
        or_result_1589_14 = true;
        or_temp_result_1589_14_1 = true;
        or_event_1589_14_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1589_14_1) {
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1589_14) goto or_final_or_event_1589_14_1_end;
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1589_14_0 || or_temp_result_1589_14_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1589_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1589_14_1_end: ;
}
void Frames::event_func_3305()
{
    // event 1590_14
    bool or_result_1590_14 = false;
    bool or_temp_result_1590_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1590_14_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1590_14_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1590_14_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1590_14_0_end;
        or_result_1590_14 = true;
        or_temp_result_1590_14_0 = true;
    }
    or_event_1590_14_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1590_14_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1590_14
    bool or_temp_result_1590_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1590_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1590_14_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1590_14_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1590_14_1_end;
        or_result_1590_14 = true;
        or_temp_result_1590_14_1 = true;
        or_event_1590_14_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1590_14_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1590_14) goto or_final_or_event_1590_14_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1590_14_0 || or_temp_result_1590_14_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1590_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1590_14_1_end: ;
}
void Frames::event_func_3306()
{
    // event 1591_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1591_14_end;
        if (!((global_values->get(27)) == (1))) goto event_1591_14_end;
        if (not_always_1591_14 > loop_count) {
            not_always_1591_14 = loop_count + 2;
            goto event_1591_14_end;
        }
        not_always_1591_14 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1591_14_end: ;
}
void Frames::event_func_3307()
{
    // event 1592_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1592_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1592_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1592_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1592_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1592_14_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1592_14_end: ;
}
void Frames::event_func_3308()
{
    // event 1593_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1593_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1593_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1593_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1593_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1593_14_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1593_14_end: ;
}
void Frames::event_func_3309()
{
    // event 1594_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1594_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1594_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1594_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1594_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1594_14_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1594_14_end: ;
}
void Frames::event_func_3310()
{
    // event 1595_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1595_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1595_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1595_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1595_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1595_14_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1595_14_end: ;
}
void Frames::event_func_3311()
{
    // event 1596_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1596_14_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1596_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1596_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1596_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1596_14_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1596_14_end: ;
}
void Frames::event_func_3312()
{
    // event 1597_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1597_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1597_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1597_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1597_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1597_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1597_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1597_14_end: ;
}
void Frames::event_func_3313()
{
    // event 1598_14
    bool or_result_1598_14 = false;
    bool or_temp_result_1598_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1598_14_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1598_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1598_14_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1598_14_0_end;
        or_result_1598_14 = true;
        or_temp_result_1598_14_0 = true;
    }
    or_event_1598_14_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1598_14_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1598_14
    bool or_temp_result_1598_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1598_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1598_14_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1598_14_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1598_14_1_end;
        or_result_1598_14 = true;
        or_temp_result_1598_14_1 = true;
        or_event_1598_14_1_end: ;
        if (or_temp_result_1598_14_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1598_14) goto or_final_or_event_1598_14_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1598_14_0 || or_temp_result_1598_14_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1598_14_0 || or_temp_result_1598_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1598_14_1_end: ;
}
void Frames::event_func_3314()
{
    // event 1599_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1599_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1599_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1599_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1599_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1599_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1599_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1599_14_end: ;
}
void Frames::event_func_3315()
{
    // event 1600_14
    bool or_result_1600_14 = false;
    bool or_temp_result_1600_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1600_14_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1600_14_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1600_14_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1600_14_0_end;
        or_result_1600_14 = true;
        or_temp_result_1600_14_0 = true;
    }
    or_event_1600_14_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1600_14_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1600_14
    bool or_temp_result_1600_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1600_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1600_14_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1600_14_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1600_14_1_end;
        or_result_1600_14 = true;
        or_temp_result_1600_14_1 = true;
        or_event_1600_14_1_end: ;
        if (or_temp_result_1600_14_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1600_14) goto or_final_or_event_1600_14_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1600_14_0 || or_temp_result_1600_14_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1600_14_0 || or_temp_result_1600_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1600_14_1_end: ;
}
void Frames::event_func_3316()
{
    // event 1601_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1601_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1601_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1601_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1601_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1601_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1601_14_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1601_14_end: ;
}
void Frames::event_func_3317()
{
    // event 1602_14
    bool or_result_1602_14 = false;
    bool or_temp_result_1602_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1602_14_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1602_14_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1602_14_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1602_14_0_end;
        or_result_1602_14 = true;
        or_temp_result_1602_14_0 = true;
    }
    or_event_1602_14_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1602_14_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1602_14
    bool or_temp_result_1602_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1602_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1602_14_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1602_14_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1602_14_1_end;
        or_result_1602_14 = true;
        or_temp_result_1602_14_1 = true;
        or_event_1602_14_1_end: ;
        if (or_temp_result_1602_14_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1602_14) goto or_final_or_event_1602_14_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1602_14_0 || or_temp_result_1602_14_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1602_14_0 || or_temp_result_1602_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1602_14_1_end: ;
}
void Frames::event_func_3318()
{
    // event 1603_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1603_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1603_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1603_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1603_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1603_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1603_14_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1603_14_end: ;
}
void Frames::event_func_3319()
{
    // event 1604_14
    bool or_result_1604_14 = false;
    bool or_temp_result_1604_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1604_14_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1604_14_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1604_14_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1604_14_0_end;
        or_result_1604_14 = true;
        or_temp_result_1604_14_0 = true;
    }
    or_event_1604_14_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1604_14_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1604_14
    bool or_temp_result_1604_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1604_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1604_14_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1604_14_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1604_14_1_end;
        or_result_1604_14 = true;
        or_temp_result_1604_14_1 = true;
        or_event_1604_14_1_end: ;
        if (or_temp_result_1604_14_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1604_14) goto or_final_or_event_1604_14_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1604_14_0 || or_temp_result_1604_14_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1604_14_0 || or_temp_result_1604_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1604_14_1_end: ;
}
void Frames::event_func_3320()
{
    // event 1605_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1605_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1605_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1605_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1605_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1605_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1605_14_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1605_14_end: ;
}
void Frames::event_func_3321()
{
    // event 1606_14
    bool or_result_1606_14 = false;
    bool or_temp_result_1606_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1606_14_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1606_14_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1606_14_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1606_14_0_end;
        or_result_1606_14 = true;
        or_temp_result_1606_14_0 = true;
    }
    or_event_1606_14_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1606_14_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1606_14
    bool or_temp_result_1606_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1606_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1606_14_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1606_14_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1606_14_1_end;
        or_result_1606_14 = true;
        or_temp_result_1606_14_1 = true;
        or_event_1606_14_1_end: ;
        if (or_temp_result_1606_14_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1606_14) goto or_final_or_event_1606_14_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1606_14_0 || or_temp_result_1606_14_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1606_14_0 || or_temp_result_1606_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1606_14_1_end: ;
}
void Frames::event_func_3322()
{
    // event 1607_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1607_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1607_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1607_14_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1607_14_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1607_14_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1607_14_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_550_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1607_14_end: ;
}
void Frames::event_func_3323()
{
    // event 1608_14
    bool or_result_1608_14 = false;
    bool or_temp_result_1608_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1608_14_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1608_14_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1608_14_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1608_14_0_end;
        or_result_1608_14 = true;
        or_temp_result_1608_14_0 = true;
    }
    or_event_1608_14_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1608_14_0) {
        npcshellduck_550_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1608_14
    bool or_temp_result_1608_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1608_14_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1608_14_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1608_14_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1608_14_1_end;
        or_result_1608_14 = true;
        or_temp_result_1608_14_1 = true;
        or_event_1608_14_1_end: ;
        if (or_temp_result_1608_14_1) {
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1608_14) goto or_final_or_event_1608_14_1_end;
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1608_14_0 || or_temp_result_1608_14_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1608_14_0 || or_temp_result_1608_14_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1608_14_1_end: ;
}
void Frames::event_func_3324()
{
    // event 1610_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1610_14_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1610_14_end: ;
}
void Frames::event_func_3325()
{
    // event 1611_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_after_story_scene_1)) goto event_1611_14_end;
        if (once_condition_1611_14) goto event_1611_14_end;
        once_condition_1611_14 = true;
        if (!group_main_engine_level_specific_methods_house_outdoor_to_indoor_1) {
            group_main_engine_level_specific_methods_house_outdoor_to_indoor_1 = true;
        }
        if (!group_main_engine_level_specific_methods_camera_boundaries_1) {
            group_main_engine_level_specific_methods_camera_boundaries_1 = true;
        }
    }
    event_1611_14_end: ;
}
void Frames::event_func_3326()
{
    // event 1612_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_after_story_scene_1)) goto event_1612_14_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1612_14_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1612_14_end: ;
}
void Frames::event_func_3327()
{
    // event 1613_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_after_story_scene_1)) goto event_1613_14_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1613_14_end;
            group_main_engine_level_specific_methods_cutscenes_after_story_scene_1 = false;
    
    }
    event_1613_14_end: ;
}
void Frames::event_func_3328()
{
    // event 1614_14
    {
        if (!(group_main_engine_1)) goto event_1614_14_end;
        ((Active*)get_instance(npclilac_546_instances))->set_visible(false);
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.disable(1);
    }
    event_1614_14_end: ;
}
void Frames::event_func_3329()
{
    // event 1615_14
    {
        if (!(group_main_engine_1)) goto event_1615_14_end;
        objectchair_539_instances.clear_selection();
        pick_objects_in_zone(objectchair_539_instances, 876, 972, 995, 1222);
        for (ObjectIterator it(objectchair_539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(941, 1025);
            pos_end_1615_14_0: ;
        }
    }
    event_1615_14_end: ;
}
void Frames::event_func_3330()
{
    // event 1616_14
    {
        if (!(group_main_engine_1)) goto event_1616_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (1))) goto event_1616_14_end;
        ((Active*)get_instance(npclilac_546_instances))->set_visible(true);
        objectchair_539_instances.clear_selection();
        for (ObjectIterator it(objectchair_539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(938, 1186);
            pos_end_1616_14_0: ;
        }
    }
    event_1616_14_end: ;
}
void Frames::event_func_3331()
{
    // event 1617_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1617_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (1))) goto event_1617_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1617_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_546_instances))->get_x()-100))) goto event_1617_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(npclilac_546_instances))->get_x()))) goto event_1617_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1617_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1617_14_end;
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.enable(1);
    }
    event_1617_14_end: ;
}
void Frames::event_func_3332()
{
    // event 1618_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1618_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (1))) goto event_1618_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1618_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(npclilac_546_instances))->get_x()))) goto event_1618_14_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(npclilac_546_instances))->get_x()+100))) goto event_1618_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1618_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1618_14_end;
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.enable(1);
    }
    event_1618_14_end: ;
}
void Frames::event_func_3333()
{
    // event 1619_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1619_14_end;
        if (!(((Active*)get_instance(npclilac_546_instances))->alterables->flags.is_off(1))) goto event_1619_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0))) goto event_1619_14_end;
        ((Active*)get_instance(npclilac_546_instances))->alterables->flags.disable(2);
    }
    event_1619_14_end: ;
}
void Frames::event_func_3334()
{
    // event 1620_14
    bool or_result_1620_14 = false;
    bool or_temp_result_1620_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1620_14_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1620_14_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1620_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1620_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1620_14_0_end;
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1620_14_0_end;
        or_result_1620_14 = true;
        or_temp_result_1620_14_0 = true;
    }
    or_event_1620_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1620_14_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1620_14
    bool or_temp_result_1620_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1620_14_1_end;
        player_406_instances.clear_selection();
        npclilac_546_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_546_instances)) goto or_event_1620_14_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(npclilac_546_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1620_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1620_14_1_end;
        or_result_1620_14 = true;
        or_temp_result_1620_14_1 = true;
        or_event_1620_14_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1620_14_1) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1620_14) goto or_final_or_event_1620_14_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        npclilac_546_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1620_14_0 || or_temp_result_1620_14_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1620_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1620_14_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1620_14_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1620_14_0 || or_temp_result_1620_14_1) {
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
    or_final_or_event_1620_14_1_end: ;
}
void Frames::event_func_3335()
{
    // event 1621_14
    bool or_result_1621_14 = false;
    bool or_temp_result_1621_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1621_14_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1621_14_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1621_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1621_14_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (10))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1621_14_0_end;
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1621_14_0_end;
        or_result_1621_14 = true;
        or_temp_result_1621_14_0 = true;
    }
    or_event_1621_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1621_14_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1621_14
    bool or_temp_result_1621_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1621_14_1_end;
        player_406_instances.clear_selection();
        npclilac_546_instances.clear_selection();
        if (!check_overlap(player_406_instances, npclilac_546_instances)) goto or_event_1621_14_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(npclilac_546_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1621_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1621_14_1_end;
        or_result_1621_14 = true;
        or_temp_result_1621_14_1 = true;
        or_event_1621_14_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1621_14_1) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1621_14) goto or_final_or_event_1621_14_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        npclilac_546_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1621_14_0 || or_temp_result_1621_14_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1621_14_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1621_14_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1621_14_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1621_14_0 || or_temp_result_1621_14_1) {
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
    or_final_or_event_1621_14_1_end: ;
}
void Frames::event_func_3336()
{
    // event 1622_14
    bool or_result_1622_14 = false;
    bool or_temp_result_1622_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1622_14_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1622_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1622_14_0_end;
        or_result_1622_14 = true;
        or_temp_result_1622_14_0 = true;
    }
    or_event_1622_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1622_14_0) {
        playermovementvalues_257_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1622_14
    bool or_temp_result_1622_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1622_14_1_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1622_14_1_end;
        or_result_1622_14 = true;
        or_temp_result_1622_14_1 = true;
        or_event_1622_14_1_end: ;
        if (or_temp_result_1622_14_1) {
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1622_14) goto or_final_or_event_1622_14_1_end;
        npclilac_546_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1622_14_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1622_14_0 || or_temp_result_1622_14_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1622_14_1_end: ;
}
void Frames::event_func_3337()
{
    // event 1623_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1623_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (1))) goto event_1623_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1623_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1623_14_end;
        if (not_always_1623_14 > loop_count) {
            not_always_1623_14 = loop_count + 2;
            goto event_1623_14_end;
        }
        not_always_1623_14 = loop_count + 2;
        media.play(str_data_voices_eng_mi_milla_hililac_ogg_97, 1-1);
    }
    event_1623_14_end: ;
}
void Frames::event_func_3338()
{
    // event 1624_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1624_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) > (1))) goto event_1624_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) < (60))) goto event_1624_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1624_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8-1);
            ((Active*)*it)->force_frame(randrange_event(5));
        }
    }
    event_1624_14_end: ;
}
void Frames::event_func_3339()
{
    // event 1625_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1625_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (60))) goto event_1625_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8-2);
        }
    }
    event_1625_14_end: ;
}
void Frames::event_func_3340()
{
    // event 1626_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1626_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (72))) goto event_1626_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1626_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1626_14_end;
        if (not_always_1626_14 > loop_count) {
            not_always_1626_14 = loop_count + 2;
            goto event_1626_14_end;
        }
        not_always_1626_14 = loop_count + 2;
        media.play(str_data_voices_eng_li_lilac_hellomilla_ogg_98, 1-1);
    }
    event_1626_14_end: ;
}
void Frames::event_func_3341()
{
    // event 1627_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1627_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (72))) goto event_1627_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1627_14_end;
        if (!((global_values->get(26)) == (0))) goto event_1627_14_end;
        if (not_always_1627_14 > loop_count) {
            not_always_1627_14 = loop_count + 2;
            goto event_1627_14_end;
        }
        not_always_1627_14 = loop_count + 2;
        media.play(str_data_voices_eng_li_lilac_whatsupcarol_ogg_99, 1-1);
    }
    event_1627_14_end: ;
}
void Frames::event_func_3342()
{
    // event 1628_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1628_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) > (70))) goto event_1628_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) < (140))) goto event_1628_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1628_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1628_14_end;
        ((Active*)get_instance(npclilac_546_instances))->set_direction(1);
        ((Active*)get_instance(npclilac_546_instances))->force_frame(randrange_event(5));
    }
    event_1628_14_end: ;
}
void Frames::event_func_3343()
{
    // event 1629_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1629_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) > (70))) goto event_1629_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) < (140))) goto event_1629_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1629_14_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1629_14_end;
        ((Active*)get_instance(npclilac_546_instances))->set_direction(2);
        ((Active*)get_instance(npclilac_546_instances))->force_frame(randrange_event(5));
    }
    event_1629_14_end: ;
}
void Frames::event_func_3344()
{
    // event 1630_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto event_1630_14_end;
        if (!((((Active*)get_instance(npclilac_546_instances))->alterables->values.get(0)) == (140))) goto event_1630_14_end;
        ((Active*)get_instance(npclilac_546_instances))->force_frame(0);
    }
    event_1630_14_end: ;
}
void Frames::event_func_3345()
{
    // event 1631_14
    bool or_result_1631_14 = false;
    bool or_temp_result_1631_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1631_14_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1631_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1631_14_0_end;
        or_result_1631_14 = true;
        or_temp_result_1631_14_0 = true;
    }
    or_event_1631_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1631_14_0) {
        playermovementvalues_257_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1631_14
    bool or_temp_result_1631_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1631_14_1_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1631_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1631_14_1_end;
        or_result_1631_14 = true;
        or_temp_result_1631_14_1 = true;
        or_event_1631_14_1_end: ;
        if (or_temp_result_1631_14_1) {
            playermovementvalues_257_instances.save_selection();
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1631_14) goto or_final_or_event_1631_14_1_end;
        npclilac_546_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1631_14_0 || or_temp_result_1631_14_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1631_14_0 || or_temp_result_1631_14_1) {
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
    or_final_or_event_1631_14_1_end: ;
}
void Frames::event_func_3346()
{
    // event 1632_14
    bool or_result_1632_14 = false;
    bool or_temp_result_1632_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1632_14_0_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1632_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (50))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1632_14_0_end;
        or_result_1632_14 = true;
        or_temp_result_1632_14_0 = true;
    }
    or_event_1632_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    npclilac_546_instances.clear_saved_selection();
    if (or_temp_result_1632_14_0) {
        playermovementvalues_257_instances.save_selection();
        npclilac_546_instances.save_selection();
    }
    // event 1632_14
    bool or_temp_result_1632_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_npcs_lilac_bench_1)) goto or_event_1632_14_1_end;
        npclilac_546_instances.clear_selection();
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!npclilac_546_instances.has_selection()) goto or_event_1632_14_1_end;
        or_result_1632_14 = true;
        or_temp_result_1632_14_1 = true;
        or_event_1632_14_1_end: ;
        if (or_temp_result_1632_14_1) {
            npclilac_546_instances.save_selection();
        }
        if (!or_result_1632_14) goto or_final_or_event_1632_14_1_end;
        npclilac_546_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1632_14_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1632_14_0 || or_temp_result_1632_14_1) {
            npclilac_546_instances.restore_selection();
        }
        for (ObjectIterator it(npclilac_546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_1632_14_1_end: ;
}
void Frames::event_func_3347()
{
    // event 1633_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto event_1633_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1120))) goto event_1633_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1120);
    }
    event_1633_14_end: ;
}
void Frames::event_func_3348()
{
    // event 1634_14
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_camera_boundaries_1)) goto event_1634_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1600-global_values->get(17)))) goto event_1634_14_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1600-global_values->get(17));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1600);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 712);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1600-global_values->get(17)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1634_14_end: ;
}
