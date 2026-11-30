#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18146()
{
    // event 1537_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1537_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1537_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (70))) goto event_1537_79_end;
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        FrameObject * single_instance_1537_79_0; single_instance_1537_79_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1537_79_0 == NULL)
                    single_instance_1537_79_0 = new_obj;
            }
        }
        if (single_instance_1537_79_0 == NULL) {
            single_instance_1537_79_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1537_79_0->destroy();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(29);
        }
        {
            ((Active*)single_instance_1537_79_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1537_79_end: ;
}
void Frames::event_func_18147()
{
    // event 1538_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1538_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1538_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (70))) goto event_1538_79_end;
        FrameObject * single_instance_1538_79_0; single_instance_1538_79_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1538_79_0 == NULL)
                    single_instance_1538_79_0 = new_obj;
            }
        }
        if (single_instance_1538_79_0 == NULL) {
            single_instance_1538_79_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1538_79_0->destroy();
        }
        ((Active*)((Active*)single_instance_1538_79_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1538_79_0))->move_back();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
    }
    event_1538_79_end: ;
}
void Frames::event_func_18148()
{
    // event 1539_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1539_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1539_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (120))) goto event_1539_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-8, ((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->alterables->values.get(8)));
    }
    event_1539_79_end: ;
}
void Frames::event_func_18149()
{
    // event 1540_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1540_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1540_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (170))) goto event_1540_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1540_79_end: ;
}
void Frames::event_func_18150()
{
    // event 1541_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1541_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1541_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1541_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1541_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(11, 80);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1541_79_end: ;
}
void Frames::event_func_18151()
{
    // event 1542_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1542_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1542_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->get_x()-50));
    }
    event_1542_79_end: ;
}
void Frames::event_func_18152()
{
    // event 1543_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1543_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1543_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (70))) goto event_1543_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 2);
    }
    event_1543_79_end: ;
}
void Frames::event_func_18153()
{
    // event 1544_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1544_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1544_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (240))) goto event_1544_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->get_y());
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1544_79_end: ;
}
void Frames::event_func_18154()
{
    // event 1545_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1545_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1545_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1545_79_end: ;
}
void Frames::event_func_18155()
{
    // event 1546_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1546_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1546_79_end;
        if (!((global_values->get(1)) != (0))) goto event_1546_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1546_79_end: ;
}
void Frames::event_func_18156()
{
    // event 1547_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1547_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1547_79_end;
        if (!((global_values->get(1)) != (2))) goto event_1547_79_end;
        if (!((global_values->get(1)) != (3))) goto event_1547_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1547_79_end: ;
}
void Frames::event_func_18157()
{
    // event 1548_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1548_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1548_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1548_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1548_79_end: ;
}
void Frames::event_func_18158()
{
    // event 1549_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1549_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1549_79_end;
        if (!((global_values->get(1)) != (5))) goto event_1549_79_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1549_79_end: ;
}
void Frames::event_func_18159()
{
    // event 1550_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1550_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1550_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1550_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1550_79_end;
        if (!((global_values->get(1)) != (2))) goto event_1550_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1550_79_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1550_79_end: ;
}
void Frames::event_func_18160()
{
    // event 1551_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1551_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1551_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1551_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1551_79_end;
        if (!((global_values->get(1)) == (2))) goto event_1551_79_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1551_79_end: ;
}
void Frames::event_func_18161()
{
    // event 1552_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1552_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1552_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1552_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1552_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1552_79_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1552_79_end: ;
}
void Frames::event_func_18162()
{
    // event 1553_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1553_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1553_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) > (16))) goto event_1553_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1553_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(11, 80);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1553_79_end: ;
}
void Frames::event_func_18163()
{
    // event 1554_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1554_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1554_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1554_79_end: ;
}
void Frames::event_func_18164()
{
    // event 1555_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1555_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1555_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1555_79_end;
        next_frame = 29 + 0;    
    
    }
    event_1555_79_end: ;
}
void Frames::event_func_18165()
{
    // event 1556_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1556_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_angle(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_angle(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1556_79_end: ;
}
void Frames::event_func_18166()
{
    // event 1557_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1557_79_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->set_y(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(0)*90);
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1557_79_0;
            ((Active*)get_instance(minibossufohatch1_1846_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1557_79_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1557_79_1;
            ((Active*)get_instance(minibossufohatch2_1847_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1557_79_1: ;
        }
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1557_79_end: ;
}
void Frames::event_func_18167()
{
    // event 1558_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1558_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
        }
    }
    event_1558_79_end: ;
}
void Frames::event_func_18168()
{
    // event 1559_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1559_79_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (180))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1559_79_end;
        {
            minibossufo_1887_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1887_instances);
            for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1559_79_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1559_79_0_end: ;
    }
    event_1559_79_end: ;
}
void Frames::event_func_18169()
{
    // event 1560_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1560_79_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1560_79_end;
        {
            minibossufo_1887_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1887_instances);
            for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1560_79_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1560_79_0_end: ;
    }
    event_1560_79_end: ;
}
void Frames::event_func_18170()
{
    // event 1561_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1561_79_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1561_79_end;
        ((Active*)get_single(minibossufo2_1888_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1846_instances)));
    }
    event_1561_79_end: ;
}
void Frames::event_func_18171()
{
    // event 1562_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1562_79_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180+360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1562_79_end;
        ((Active*)get_single(minibossufo2_1888_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1846_instances)));
    }
    event_1562_79_end: ;
}
void Frames::event_func_18172()
{
    // event 1563_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1563_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1563_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+3, 45));
        }
    }
    event_1563_79_end: ;
}
void Frames::event_func_18173()
{
    // event 1564_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1564_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (45))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1564_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_CHARGESMALL_2_168, -1, 1);
    }
    event_1564_79_end: ;
}
void Frames::event_func_18174()
{
    // event 1565_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1565_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1565_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1565_79_end: ;
}
void Frames::event_func_18175()
{
    // event 1566_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1566_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1566_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1566_79_end: ;
}
void Frames::event_func_18176()
{
    // event 1567_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1567_79_end;
        minibossufobeam_1845_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1845_instances, playercharactersensor_400_instances)) goto event_1567_79_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1567_79_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1567_79_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1567_79_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1567_79_end: ;
}
void Frames::event_func_18177()
{
    // event 1568_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1568_79_end;
        minibossufobeam_1845_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1845_instances, breakablefloor2_1885_instances)) goto event_1568_79_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1568_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufobeam_1845_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.sub(0, 0.5);
    }
    event_1568_79_end: ;
}
void Frames::event_func_18178()
{
    // event 1569_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1569_79_end;
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1885_instances.has_selection()) goto event_1569_79_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1569_79_end: ;
}
void Frames::event_func_18179()
{
    // event 1570_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1570_79_end;
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1570_79_0;
            ((Active*)get_instance(minibossufobeam_1845_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1570_79_0: ;
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0));
    }
    event_1570_79_end: ;
}
void Frames::event_func_18180()
{
    // event 1571_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1571_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1571_79_end;
        if (!((((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)) < (12))) goto event_1571_79_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(true);
    }
    event_1571_79_end: ;
}
void Frames::event_func_18181()
{
    // event 1572_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1572_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1572_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(11, 1);
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1572_79_end: ;
}
void Frames::event_func_18182()
{
    // event 1573_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1573_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1573_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(false);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1573_79_end: ;
}
void Frames::event_func_18183()
{
    // event 1574_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1574_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1574_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-3, 0));
        }
    }
    event_1574_79_end: ;
}
void Frames::event_func_18184()
{
    // event 1575_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1575_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (16))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1575_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 16));
        }
    }
    event_1575_79_end: ;
}
void Frames::event_func_18185()
{
    // event 1576_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1576_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-90))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1576_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1576_79_end: ;
}
void Frames::event_func_18186()
{
    // event 1577_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1577_79_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+400))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1577_79_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_visible(false);
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_visible(false);
    }
    event_1577_79_end: ;
}
void Frames::event_func_18187()
{
    // event 1579_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1579_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1579_79_end: ;
}
void Frames::event_func_18188()
{
    // event 1580_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1580_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1580_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2496);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 180);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496+30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496+80);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496-30);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496-80);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(60);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1580_79_end: ;
}
void Frames::event_func_18189()
{
    // event 1581_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1581_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1581_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1581_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1581_79_end: ;
}
void Frames::event_func_18190()
{
    // event 1582_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1582_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1582_79_end;
        if (!((global_values->get(1)) <= (1))) goto event_1582_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1582_79_end: ;
}
void Frames::event_func_18191()
{
    // event 1583_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1583_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1583_79_end;
        if (!((global_values->get(1)) >= (2))) goto event_1583_79_end;
        if (!((global_values->get(1)) <= (3))) goto event_1583_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 21);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1583_79_end: ;
}
void Frames::event_func_18192()
{
    // event 1584_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1584_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1584_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1584_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 22);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1584_79_end: ;
}
void Frames::event_func_18193()
{
    // event 1585_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1585_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1585_79_end;
        if (!((global_values->get(1)) > (4))) goto event_1585_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 23);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1585_79_end: ;
}
void Frames::event_func_18194()
{
    // event 1586_79
    bool or_result_1586_79 = false;
    bool or_temp_result_1586_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1586_79_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_79_0_end;
        or_result_1586_79 = true;
        or_temp_result_1586_79_0 = true;
    }
    or_event_1586_79_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1586_79_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1586_79
    bool or_temp_result_1586_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1586_79_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_79_1_end;
        or_result_1586_79 = true;
        or_temp_result_1586_79_1 = true;
    }
    or_event_1586_79_1_end: ;
    if (or_temp_result_1586_79_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1586_79
    bool or_temp_result_1586_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1586_79_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_79_2_end;
        or_result_1586_79 = true;
        or_temp_result_1586_79_2 = true;
        or_event_1586_79_2_end: ;
        if (or_temp_result_1586_79_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1586_79) goto or_final_or_event_1586_79_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1586_79_0 || or_temp_result_1586_79_1 || or_temp_result_1586_79_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1586_79_2_end: ;
}
void Frames::event_func_18195()
{
    // event 1587_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1587_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1587_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (24))) goto event_1587_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1587_79_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 24);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1587_79_end: ;
}
void Frames::event_func_18196()
{
    // event 1588_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1588_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1588_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (20))) goto event_1588_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1588_79_end: ;
}
void Frames::event_func_18197()
{
    // event 1589_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1589_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1589_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1589_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1589_79_end: ;
}
void Frames::event_func_18198()
{
    // event 1590_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1590_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1590_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (40))) goto event_1590_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1590_79_end: ;
}
void Frames::event_func_18199()
{
    // event 1591_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1591_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1591_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (50))) goto event_1591_79_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1591_79_end: ;
}
void Frames::event_func_18200()
{
    // event 1592_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1592_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1592_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (24))) goto event_1592_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1592_79_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1592_79_end: ;
}
void Frames::event_func_18201()
{
    // event 1593_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1593_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1593_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (30))) goto event_1593_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_1593_79_end: ;
}
void Frames::event_func_18202()
{
    // event 1594_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1594_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1594_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1594_79_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(4);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
    }
    event_1594_79_end: ;
}
void Frames::event_func_18203()
{
    // event 1595_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1595_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1595_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1595_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+8);
    }
    event_1595_79_end: ;
}
void Frames::event_func_18204()
{
    // event 1596_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1596_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1596_79_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (frame_left()+30))) goto event_1596_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(15);
    }
    event_1596_79_end: ;
}
void Frames::event_func_18205()
{
    // event 1597_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1597_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1597_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (15))) goto event_1597_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
    }
    event_1597_79_end: ;
}
void Frames::event_func_18206()
{
    // event 1598_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1598_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1598_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (30))) goto event_1598_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(28);
    }
    event_1598_79_end: ;
}
void Frames::event_func_18207()
{
    // event 1599_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1599_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (25))) goto event_1599_79_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1599_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
    }
    event_1599_79_end: ;
}
void Frames::event_func_18208()
{
    // event 1600_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1600_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1600_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (25))) goto event_1600_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1600_79_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        ship1_2107_instances.clear_selection();
        for (ObjectIterator it(ship1_2107_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(4, 3);
    }
    event_1600_79_end: ;
}
void Frames::event_func_18209()
{
    // event 1601_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1601_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1601_79_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(5-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 5)+((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(4));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(5-1, 0-get_max(0, (((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)-120)*0.2));
        ship1_2107_instances.clear_selection();
        for (ObjectIterator it(ship1_2107_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
        for (ObjectIterator it(ship1_2107_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(ship1_2107_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()*0.97+50);
        }
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()*0.95+50);
        }
    }
    event_1601_79_end: ;
}
void Frames::event_func_18210()
{
    // event 1602_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1602_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1602_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (320))) goto event_1602_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(4, get_min(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(4)+0.1, 6));
    }
    event_1602_79_end: ;
}
void Frames::event_func_18211()
{
    // event 1603_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1603_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (7))) goto event_1603_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (8))) goto event_1603_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)*0.05, 3));
    }
    event_1603_79_end: ;
}
void Frames::event_func_18212()
{
    // event 1604_79
    bool or_result_1604_79 = false;
    bool or_temp_result_1604_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1604_79_0_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1604_79_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1604_79_0_end;
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1604_79_0_end;
        or_result_1604_79 = true;
        or_temp_result_1604_79_0 = true;
    }
    or_event_1604_79_0_end: ;
    ship2_2110_instances.clear_saved_selection();
    if (or_temp_result_1604_79_0) {
        ship2_2110_instances.save_selection();
    }
    // event 1604_79
    bool or_temp_result_1604_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1604_79_1_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1604_79_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1604_79_1_end;
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1604_79_1_end;
        or_result_1604_79 = true;
        or_temp_result_1604_79_1 = true;
        or_event_1604_79_1_end: ;
        if (or_temp_result_1604_79_1) {
            ship2_2110_instances.save_selection();
        }
        if (!or_result_1604_79) goto or_final_or_event_1604_79_1_end;
        ship2_2110_instances.empty_selection();
        if (or_temp_result_1604_79_0 || or_temp_result_1604_79_1) {
            ship2_2110_instances.restore_selection();
        }
        FrameObject * single_instance_1604_79_0; single_instance_1604_79_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(ship2_2110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2109(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1604_79_0 == NULL)
                    single_instance_1604_79_0 = new_obj;
            }
        }
        if (single_instance_1604_79_0 == NULL) {
            single_instance_1604_79_0 = add_object(create_shipbullet_2109(0, 0), 0);
            single_instance_1604_79_0->destroy();
        }
        ((Active*)((Active*)single_instance_1604_79_0))->set_x(((Active*)single_instance_1604_79_0)->get_x()+randrange_event(120));
        ((Active*)((Active*)single_instance_1604_79_0))->set_angle(30-randrange_event(61), 0);
    }
    or_final_or_event_1604_79_1_end: ;
}
void Frames::event_func_18213()
{
    // event 1605_79
    bool or_result_1605_79 = false;
    bool or_temp_result_1605_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1605_79_0_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1605_79_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1605_79_0_end;
        ship1_2107_instances.clear_selection();
        for (ObjectIterator it(ship1_2107_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship1_2107_instances.has_selection()) goto or_event_1605_79_0_end;
        or_result_1605_79 = true;
        or_temp_result_1605_79_0 = true;
    }
    or_event_1605_79_0_end: ;
    ship1_2107_instances.clear_saved_selection();
    ship2_2110_instances.clear_saved_selection();
    if (or_temp_result_1605_79_0) {
        ship1_2107_instances.save_selection();
        ship2_2110_instances.save_selection();
    }
    // event 1605_79
    bool or_temp_result_1605_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1605_79_1_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1605_79_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1605_79_1_end;
        ship1_2107_instances.clear_selection();
        for (ObjectIterator it(ship1_2107_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship1_2107_instances.has_selection()) goto or_event_1605_79_1_end;
        or_result_1605_79 = true;
        or_temp_result_1605_79_1 = true;
        or_event_1605_79_1_end: ;
        if (or_temp_result_1605_79_1) {
            ship1_2107_instances.save_selection();
            ship2_2110_instances.save_selection();
        }
        if (!or_result_1605_79) goto or_final_or_event_1605_79_1_end;
        ship1_2107_instances.empty_selection();
        ship2_2110_instances.empty_selection();
        if (or_temp_result_1605_79_0 || or_temp_result_1605_79_1) {
            ship1_2107_instances.restore_selection();
        }
        if (or_temp_result_1605_79_0 || or_temp_result_1605_79_1) {
            ship2_2110_instances.restore_selection();
        }
        FrameObject * single_instance_1605_79_0; single_instance_1605_79_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(ship1_2107_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2109(parent->x + -31, parent->y + 9), parent->layer);
                if (single_instance_1605_79_0 == NULL)
                    single_instance_1605_79_0 = new_obj;
            }
        }
        if (single_instance_1605_79_0 == NULL) {
            single_instance_1605_79_0 = add_object(create_shipbullet_2109(0, 0), 0);
            single_instance_1605_79_0->destroy();
        }
        ((Active*)((Active*)single_instance_1605_79_0))->set_x(((Active*)single_instance_1605_79_0)->get_x()+randrange_event(60));
        ((Active*)((Active*)single_instance_1605_79_0))->set_angle(30-randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1605_79_0))->set_direction(1);
    }
    or_final_or_event_1605_79_1_end: ;
}
void Frames::event_func_18214()
{
    // event 1606_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1606_79_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1606_79_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8-((Active*)*it)->get_direction()*4);
            ((Active*)*it)->alterables->values.add(0, 2-((Active*)*it)->get_direction()*0.5);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)*it)->get_angle())*(4-((Active*)*it)->get_direction()*2));
        }
    }
    event_1606_79_end: ;
}
void Frames::event_func_18215()
{
    // event 1607_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1607_79_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1607_79_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1607_79_end: ;
}
void Frames::event_func_18216()
{
    // event 1608_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1608_79_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1608_79_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1608_79_end: ;
}
void Frames::event_func_18217()
{
    // event 1609_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1609_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1609_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (40))) goto event_1609_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1609_79_end: ;
}
void Frames::event_func_18218()
{
    // event 1610_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1610_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1610_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (60))) goto event_1610_79_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1610_79_end: ;
}
void Frames::event_func_18219()
{
    // event 1611_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1611_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1611_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (70))) goto event_1611_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1611_79_end: ;
}
void Frames::event_func_18220()
{
    // event 1612_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1612_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1612_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (80))) goto event_1612_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1612_79_end: ;
}
void Frames::event_func_18221()
{
    // event 1613_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1613_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1613_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (260))) goto event_1613_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_997_instances))->force_speed(0);
    }
    event_1613_79_end: ;
}
void Frames::event_func_18222()
{
    // event 1614_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1614_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1614_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (290))) goto event_1614_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(8);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(4);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_speed();
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1614_79_0; single_instance_1614_79_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_79_0 == NULL)
                    single_instance_1614_79_0 = new_obj;
            }
        }
        if (single_instance_1614_79_0 == NULL) {
            single_instance_1614_79_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1614_79_0->destroy();
        }
    }
    event_1614_79_end: ;
}
void Frames::event_func_18223()
{
    // event 1615_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1615_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1615_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (290))) goto event_1615_79_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(get_max(((Active*)get_instance(npcserpentine_997_instances))->get_y()-10, -50));
    }
    event_1615_79_end: ;
}
void Frames::event_func_18224()
{
    // event 1616_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1616_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1616_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (330))) goto event_1616_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1616_79_end: ;
}
void Frames::event_func_18225()
{
    // event 1617_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1617_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1617_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (27))) goto event_1617_79_end;
        if (!media.is_channel_playing(20-1)) goto event_1617_79_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1617_79_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 21-1);
        media.stop_channel(20-1);
    }
    event_1617_79_end: ;
}
void Frames::event_func_18226()
{
    // event 1618_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1618_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1618_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (27))) goto event_1618_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1618_79_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1618_79_end: ;
}
void Frames::event_func_18227()
{
    // event 1619_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1619_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1619_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1619_79_end;
        placeholdercharacter_1712_instances.clear_selection();
        spread_value(placeholdercharacter_1712_instances, 0, 0);
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
        }
        placeholdercharactertail_4032_instances.clear_selection();
        spread_value(placeholdercharactertail_4032_instances, 0, 0);
        for (ObjectIterator it(placeholdercharactertail_4032_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1619_79_end: ;
}
void Frames::event_func_18228()
{
    // event 1620_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1620_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1620_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1620_79_end;
        placeholdercharacter_1712_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!placeholdercharacter_1712_instances.has_selection()) goto event_1620_79_end;
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1620_79_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1620_79_0: ;
        }
    }
    event_1620_79_end: ;
}
void Frames::event_func_18229()
{
    // event 1621_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1621_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1621_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1621_79_end;
        placeholdercharactertail_4032_instances.clear_selection();
        for (ObjectIterator it(placeholdercharactertail_4032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!placeholdercharactertail_4032_instances.has_selection()) goto event_1621_79_end;
        for (ObjectIterator it(placeholdercharactertail_4032_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1621_79_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1621_79_0: ;
        }
    }
    event_1621_79_end: ;
}
void Frames::event_func_18230()
{
    // event 1622_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1622_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1622_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1622_79_end;
        placeholdercharacter_1712_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!placeholdercharacter_1712_instances.has_selection()) goto event_1622_79_end;
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1622_79_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1622_79_0: ;
        }
    }
    event_1622_79_end: ;
}
void Frames::event_func_18231()
{
    // event 1623_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1623_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1623_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1623_79_end;
        placeholdercharactertail_4032_instances.clear_selection();
        for (ObjectIterator it(placeholdercharactertail_4032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!placeholdercharactertail_4032_instances.has_selection()) goto event_1623_79_end;
        for (ObjectIterator it(placeholdercharactertail_4032_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1623_79_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1623_79_0: ;
        }
    }
    event_1623_79_end: ;
}
void Frames::event_func_18232()
{
    // event 1624_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1624_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1624_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1624_79_end;
        placeholdercharacter_1712_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!placeholdercharacter_1712_instances.has_selection()) goto event_1624_79_end;
        for (ObjectIterator it(placeholdercharacter_1712_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1624_79_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1624_79_0: ;
        }
    }
    event_1624_79_end: ;
}
void Frames::event_func_18233()
{
    // event 1625_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1625_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1625_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (390))) goto event_1625_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 0);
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
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
    }
    event_1625_79_end: ;
}
void Frames::event_func_18234()
{
    // event 1626_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1626_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1626_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+5, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-30));
    }
    event_1626_79_end: ;
}
void Frames::event_func_18235()
{
    // event 1627_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1627_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1627_79_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1627_79_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_1627_79_end: ;
}
void Frames::event_func_18236()
{
    // event 1628_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1628_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1628_79_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (0))) goto event_1628_79_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-1))) goto event_1628_79_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        media.play_id(SOUND_LILAC_COMETSTART_9, 19-1);
        media.set_channel_volume(19-1, 50);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
    }
    event_1628_79_end: ;
}
void Frames::event_func_18237()
{
    // event 1629_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1629_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1629_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-30));
    }
    event_1629_79_end: ;
}
void Frames::event_func_18238()
{
    // event 1630_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1630_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1630_79_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1630_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
    }
    event_1630_79_end: ;
}
void Frames::event_func_18239()
{
    // event 1631_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1631_79_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1631_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (28))) goto event_1631_79_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1631_79_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1631_79_end: ;
}
void Frames::event_func_18240()
{
    // event 1632_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1632_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (9))) goto event_1632_79_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1632_79_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1632_79_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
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
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(7, 0);
    }
    event_1632_79_end: ;
}
void Frames::event_func_18241()
{
    // event 1633_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1633_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1633_79_end;
        if (!((playerskintorque_467_instances.size()) > (0))) goto event_1633_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(frame_left()-100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(frame_left()-30);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(frame_left()-60);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1633_79_end: ;
}
void Frames::event_func_18242()
{
    // event 1634_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1634_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1634_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), frame_left()-60));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), frame_left()-100));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), frame_left()-30));
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1634_79_end: ;
}
void Frames::event_func_18243()
{
    // event 1635_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1635_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1635_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1635_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1635_79_end: ;
}
void Frames::event_func_18244()
{
    // event 1636_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1636_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1636_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1636_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1636_79_end: ;
}
void Frames::event_func_18245()
{
    // event 1637_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1637_79_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (11))) goto event_1637_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1637_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1637_79_end: ;
}
