#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17653()
{
    // event 1658_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1658_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1658_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (180))) goto event_1658_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (200))) goto event_1658_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(5);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1658_77_end: ;
}
void Frames::event_func_17654()
{
    // event 1659_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1659_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1659_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (190))) goto event_1659_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_05_02_ogg_284, 19-1);
        media.set_channel_volume(19-1, 30);
    }
    event_1659_77_end: ;
}
void Frames::event_func_17655()
{
    // event 1660_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1660_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1660_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (200))) goto event_1660_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1660_77_end: ;
}
void Frames::event_func_17656()
{
    // event 1661_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1661_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1661_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (240))) goto event_1661_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1661_77_end: ;
}
void Frames::event_func_17657()
{
    // event 1662_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1662_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1662_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (280))) goto event_1662_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
    }
    event_1662_77_end: ;
}
void Frames::event_func_17658()
{
    // event 1663_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1663_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1663_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (320))) goto event_1663_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+800);
            ((Active*)*it)->set_y(((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1663_77_end: ;
}
void Frames::event_func_17659()
{
    // event 1664_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1664_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1664_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (30))) goto event_1664_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1664_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        media.set_channel_pan(19-1, 0);
    }
    event_1664_77_end: ;
}
void Frames::event_func_17660()
{
    // event 1665_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1665_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (6))) goto event_1665_77_end;
        if (!((global_values->get(1)) == (2))) goto event_1665_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1665_77_end: ;
}
void Frames::event_func_17661()
{
    // event 1666_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1666_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (6))) goto event_1666_77_end;
        if (!((global_values->get(1)) != (2))) goto event_1666_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, -4);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1666_77_end: ;
}
void Frames::event_func_17662()
{
    // event 1667_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1667_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (6))) goto event_1667_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1667_77_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(58);
        }
    }
    event_1667_77_end: ;
}
void Frames::event_func_17663()
{
    // event 1668_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1668_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1668_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (31))) goto event_1668_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (34))) goto event_1668_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1668_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1668_77_end: ;
}
void Frames::event_func_17664()
{
    // event 1669_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1669_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (31))) goto event_1669_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(58);
        }
    }
    event_1669_77_end: ;
}
void Frames::event_func_17665()
{
    // event 1670_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1670_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1670_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (34))) goto event_1670_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1670_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
    }
    event_1670_77_end: ;
}
void Frames::event_func_17666()
{
    // event 1671_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1671_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1671_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1671_77_end: ;
}
void Frames::event_func_17667()
{
    // event 1672_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1672_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1672_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (20))) goto event_1672_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1672_77_end: ;
}
void Frames::event_func_17668()
{
    // event 1673_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1673_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1673_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (50))) goto event_1673_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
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
    event_1673_77_end: ;
}
void Frames::event_func_17669()
{
    // event 1674_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1674_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1674_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (50))) goto event_1674_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1674_77_end: ;
}
void Frames::event_func_17670()
{
    // event 1675_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1675_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1675_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (50+64))) goto event_1675_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
    }
    event_1675_77_end: ;
}
void Frames::event_func_17671()
{
    // event 1676_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1676_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (9))) goto event_1676_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(1200-16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(1200+16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(650);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(650);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_y()-80);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        {
            ObjectIterator other_it(playerskincarol_462_instances);
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1676_77_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1676_77_0_end: ;
    }
    event_1676_77_end: ;
}
void Frames::event_func_17672()
{
    // event 1677_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1677_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (9))) goto event_1677_77_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1677_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1677_77_end: ;
}
void Frames::event_func_17673()
{
    // event 1678_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1678_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1678_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (38))) goto event_1678_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1678_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1678_77_end: ;
}
void Frames::event_func_17674()
{
    // event 1679_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1679_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1679_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (35))) goto event_1679_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (39))) goto event_1679_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1679_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1679_77_end: ;
}
void Frames::event_func_17675()
{
    // event 1680_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1680_77_end;
        if (!((global_values->get(27)) == (0))) goto event_1680_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (36))) goto event_1680_77_end;
        if (!((media.get_channel_position(-1 +20)) > (1550))) goto event_1680_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 33);
    }
    event_1680_77_end: ;
}
void Frames::event_func_17676()
{
    // event 1681_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1681_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (38))) goto event_1681_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1681_77_end: ;
}
void Frames::event_func_17677()
{
    // event 1682_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1682_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1682_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (39))) goto event_1682_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1682_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1682_77_end: ;
}
void Frames::event_func_17678()
{
    // event 1683_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1683_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (11))) goto event_1683_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1683_77_end: ;
}
void Frames::event_func_17679()
{
    // event 1684_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1684_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (11))) goto event_1684_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (40))) goto event_1684_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1.5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1684_77_end: ;
}
void Frames::event_func_17680()
{
    // event 1685_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1685_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (11))) goto event_1685_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (40))) goto event_1685_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1685_77_end: ;
}
void Frames::event_func_17681()
{
    // event 1686_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1686_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (11))) goto event_1686_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (60))) goto event_1686_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1686_77_end: ;
}
void Frames::event_func_17682()
{
    // event 1687_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1687_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1687_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (40))) goto event_1687_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1687_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1687_77_end: ;
}
void Frames::event_func_17683()
{
    // event 1688_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1688_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1688_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1688_77_end: ;
}
void Frames::event_func_17684()
{
    // event 1689_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1689_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1689_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (20))) goto event_1689_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1689_77_end: ;
}
void Frames::event_func_17685()
{
    // event 1690_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1690_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1690_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (60))) goto event_1690_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (80))) goto event_1690_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2.5);
    }
    event_1690_77_end: ;
}
void Frames::event_func_17686()
{
    // event 1691_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1691_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1691_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (80))) goto event_1691_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1691_77_end: ;
}
void Frames::event_func_17687()
{
    // event 1692_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1692_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1692_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (110))) goto event_1692_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
    }
    event_1692_77_end: ;
}
void Frames::event_func_17688()
{
    // event 1693_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1693_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1693_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (41))) goto event_1693_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (43))) goto event_1693_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1693_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1693_77_end: ;
}
void Frames::event_func_17689()
{
    // event 1694_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1694_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1694_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (43))) goto event_1694_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1694_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1694_77_end: ;
}
void Frames::event_func_17690()
{
    // event 1695_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1695_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1695_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1620, 650);
            pos_end_1695_77_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1695_77_end: ;
}
void Frames::event_func_17691()
{
    // event 1696_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1696_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1696_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (50))) goto event_1696_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 0.4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
    }
    event_1696_77_end: ;
}
void Frames::event_func_17692()
{
    // event 1697_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1697_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1697_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (50))) goto event_1697_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (100))) goto event_1697_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_1697_77_end: ;
}
void Frames::event_func_17693()
{
    // event 1698_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1698_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1698_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (100))) goto event_1698_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1698_77_end: ;
}
void Frames::event_func_17694()
{
    // event 1699_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1699_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1699_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (150))) goto event_1699_77_end;
        media.play_id(SOUND_CAROL_POUNCE_2_133, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
    }
    event_1699_77_end: ;
}
void Frames::event_func_17695()
{
    // event 1700_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1700_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (16))) goto event_1700_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
            ((Active*)*it)->set_layer(2-1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+0.24);
    }
    event_1700_77_end: ;
}
void Frames::event_func_17696()
{
    // event 1701_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1701_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (16))) goto event_1701_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1701_77_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_01_07_ogg_221, 20-1);
    }
    event_1701_77_end: ;
}
void Frames::event_func_17697()
{
    // event 1702_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1702_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (17))) goto event_1702_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1702_77_end: ;
}
void Frames::event_func_17698()
{
    // event 1703_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1703_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (17))) goto event_1703_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (30))) goto event_1703_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1703_77_end: ;
}
void Frames::event_func_17699()
{
    // event 1704_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1704_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1704_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1704_77_end: ;
}
void Frames::event_func_17700()
{
    // event 1705_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1705_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1705_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (100))) goto event_1705_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1705_77_end: ;
}
void Frames::event_func_17701()
{
    // event 1706_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1706_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1706_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (50))) goto event_1706_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (80))) goto event_1706_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 6);
    }
    event_1706_77_end: ;
}
void Frames::event_func_17702()
{
    // event 1707_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1707_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1707_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (80))) goto event_1707_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1707_77_end: ;
}
void Frames::event_func_17703()
{
    // event 1708_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1708_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1708_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (100))) goto event_1708_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1708_77_end: ;
}
void Frames::event_func_17704()
{
    // event 1709_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1709_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1709_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (130))) goto event_1709_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1709_77_end: ;
}
void Frames::event_func_17705()
{
    // event 1710_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1710_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1710_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (44))) goto event_1710_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (48))) goto event_1710_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1710_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1710_77_end: ;
}
void Frames::event_func_17706()
{
    // event 1711_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1711_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (20))) goto event_1711_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1711_77_end: ;
}
void Frames::event_func_17707()
{
    // event 1712_77
    bool or_result_1712_77 = false;
    bool or_temp_result_1712_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1712_77_0_end;
        mrstumpy_4054_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4054_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4054_instances.has_selection()) goto or_event_1712_77_0_end;
        or_result_1712_77 = true;
        or_temp_result_1712_77_0 = true;
    }
    or_event_1712_77_0_end: ;
    mrstumpy_4054_instances.clear_saved_selection();
    if (or_temp_result_1712_77_0) {
        mrstumpy_4054_instances.save_selection();
    }
    // event 1712_77
    bool or_temp_result_1712_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1712_77_1_end;
        mrstumpy_4054_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4054_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4054_instances.has_selection()) goto or_event_1712_77_1_end;
        or_result_1712_77 = true;
        or_temp_result_1712_77_1 = true;
    }
    or_event_1712_77_1_end: ;
    if (or_temp_result_1712_77_1) {
        mrstumpy_4054_instances.save_selection();
    }
    // event 1712_77
    bool or_temp_result_1712_77_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1712_77_2_end;
        mrstumpy_4054_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4054_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4054_instances.has_selection()) goto or_event_1712_77_2_end;
        or_result_1712_77 = true;
        or_temp_result_1712_77_2 = true;
        or_event_1712_77_2_end: ;
        if (or_temp_result_1712_77_2) {
            mrstumpy_4054_instances.save_selection();
        }
        if (!or_result_1712_77) goto or_final_or_event_1712_77_2_end;
        mrstumpy_4054_instances.empty_selection();
        if (or_temp_result_1712_77_0 || or_temp_result_1712_77_1 || or_temp_result_1712_77_2) {
            mrstumpy_4054_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(mrstumpy_4054_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    or_final_or_event_1712_77_2_end: ;
}
void Frames::event_func_17708()
{
    // event 1713_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1713_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (22))) goto event_1713_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1713_77_end: ;
}
void Frames::event_func_17709()
{
    // event 1714_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1714_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (24))) goto event_1714_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1714_77_end: ;
}
void Frames::event_func_17710()
{
    // event 1715_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1715_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (54))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1715_77_end;
        if (not_always_1715_77 > loop_count) {
            not_always_1715_77 = loop_count + 2;
            goto event_1715_77_end;
        }
        not_always_1715_77 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1715_77_end: ;
}
void Frames::event_func_17711()
{
    // event 1716_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1716_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (45))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1716_77_end;
        if (not_always_1716_77 > loop_count) {
            not_always_1716_77 = loop_count + 2;
            goto event_1716_77_end;
        }
        not_always_1716_77 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1716_77_end: ;
}
void Frames::event_func_17712()
{
    // event 1717_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1717_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (54))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1717_77_end;
        if (not_always_1717_77 > loop_count) {
            not_always_1717_77 = loop_count + 2;
            goto event_1717_77_end;
        }
        not_always_1717_77 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1717_77_end: ;
}
void Frames::event_func_17713()
{
    // event 1718_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1718_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (23))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1718_77_end;
        if (not_always_1718_77 > loop_count) {
            not_always_1718_77 = loop_count + 2;
            goto event_1718_77_end;
        }
        not_always_1718_77 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1718_77_end: ;
}
void Frames::event_func_17714()
{
    // event 1719_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1719_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (14))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1719_77_end;
        if (not_always_1719_77 > loop_count) {
            not_always_1719_77 = loop_count + 2;
            goto event_1719_77_end;
        }
        not_always_1719_77 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1719_77_end: ;
}
void Frames::event_func_17715()
{
    // event 1720_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1720_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (23))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1720_77_end;
        if (not_always_1720_77 > loop_count) {
            not_always_1720_77 = loop_count + 2;
            goto event_1720_77_end;
        }
        not_always_1720_77 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1720_77_end: ;
}
void Frames::event_func_17716()
{
    // event 1721_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1721_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (26))) goto event_1721_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1721_77_end: ;
}
void Frames::event_func_17717()
{
    // event 1722_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1722_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (26))) goto event_1722_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (15))) goto event_1722_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1722_77_end: ;
}
void Frames::event_func_17718()
{
    // event 1723_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1723_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (26))) goto event_1723_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (60))) goto event_1723_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(14);
        }
    }
    event_1723_77_end: ;
}
void Frames::event_func_17719()
{
    // event 1724_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1724_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (26))) goto event_1724_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (100))) goto event_1724_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1724_77_end: ;
}
void Frames::event_func_17720()
{
    // event 1725_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1725_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (26))) goto event_1725_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (120))) goto event_1725_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (140))) goto event_1725_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1725_77_end: ;
}
void Frames::event_func_17721()
{
    // event 1726_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1726_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (26))) goto event_1726_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (140))) goto event_1726_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1726_77_end: ;
}
void Frames::event_func_17722()
{
    // event 1727_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1727_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1727_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (48))) goto event_1727_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (53))) goto event_1727_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1727_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1727_77_end: ;
}
void Frames::event_func_17723()
{
    // event 1728_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1728_77_end;
        if (!((global_values->get(27)) == (0))) goto event_1728_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (53))) goto event_1728_77_end;
        if (!((media.get_channel_position(-1 +20)) > (4000))) goto event_1728_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 51);
    }
    event_1728_77_end: ;
}
void Frames::event_func_17724()
{
    // event 1729_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1729_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1729_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (53))) goto event_1729_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (55))) goto event_1729_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1729_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1729_77_end: ;
}
void Frames::event_func_17725()
{
    // event 1730_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1730_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (28))) goto event_1730_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(51);
        }
    }
    event_1730_77_end: ;
}
void Frames::event_func_17726()
{
    // event 1731_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1731_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (28))) goto event_1731_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (20))) goto event_1731_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (30))) goto event_1731_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1731_77_end: ;
}
void Frames::event_func_17727()
{
    // event 1732_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1732_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (28))) goto event_1732_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (60))) goto event_1732_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1732_77_end: ;
}
void Frames::event_func_17728()
{
    // event 1733_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1733_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (30))) goto event_1733_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1733_77_end: ;
}
void Frames::event_func_17729()
{
    // event 1734_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1734_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (30))) goto event_1734_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (40))) goto event_1734_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(20);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
    }
    event_1734_77_end: ;
}
void Frames::event_func_17730()
{
    // event 1735_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1735_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (30))) goto event_1735_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+35))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1735_77_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(13);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
    }
    event_1735_77_end: ;
}
void Frames::event_func_17731()
{
    // event 1736_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1736_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (31))) goto event_1736_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (5))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1736_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1736_77_end: ;
}
void Frames::event_func_17732()
{
    // event 1737_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1737_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1737_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (55))) goto event_1737_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (66))) goto event_1737_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (70))) goto event_1737_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1737_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1737_77_end: ;
}
void Frames::event_func_17733()
{
    // event 1738_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1738_77_end;
        if (!((global_values->get(27)) == (0))) goto event_1738_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (55))) goto event_1738_77_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1738_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1738_77_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1738_77_end: ;
}
void Frames::event_func_17734()
{
    // event 1739_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1739_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (56))) goto event_1739_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1739_77_end: ;
}
void Frames::event_func_17735()
{
    // event 1740_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1740_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (57))) goto event_1740_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+8, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+60));
        }
    }
    event_1740_77_end: ;
}
void Frames::event_func_17736()
{
    // event 1741_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1741_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (58))) goto event_1741_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1741_77_end: ;
}
void Frames::event_func_17737()
{
    // event 1742_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1742_77_end;
        if (!((global_values->get(27)) == (0))) goto event_1742_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (62))) goto event_1742_77_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1742_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 30);
    }
    event_1742_77_end: ;
}
void Frames::event_func_17738()
{
    // event 1743_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1743_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (63))) goto event_1743_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1743_77_end: ;
}
void Frames::event_func_17739()
{
    // event 1744_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1744_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (65))) goto event_1744_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1744_77_end: ;
}
void Frames::event_func_17740()
{
    // event 1745_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1745_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (65))) goto event_1745_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (90))) goto event_1745_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1745_77_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_1745_77_end: ;
}
void Frames::event_func_17741()
{
    // event 1746_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1746_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (65))) goto event_1746_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (90))) goto event_1746_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1746_77_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1746_77_end: ;
}
void Frames::event_func_17742()
{
    // event 1747_77
    bool or_result_1747_77 = false;
    bool or_temp_result_1747_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1747_77_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (65))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1747_77_0_end;
        mrstumpy_4054_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4054_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (90))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4054_instances.has_selection()) goto or_event_1747_77_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1747_77_0_end;
        or_result_1747_77 = true;
        or_temp_result_1747_77_0 = true;
    }
    or_event_1747_77_0_end: ;
    mrstumpy_4054_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1747_77_0) {
        mrstumpy_4054_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1747_77
    bool or_temp_result_1747_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1747_77_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (66))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1747_77_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1747_77_1_end;
        or_result_1747_77 = true;
        or_temp_result_1747_77_1 = true;
        or_event_1747_77_1_end: ;
        if (or_temp_result_1747_77_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1747_77) goto or_final_or_event_1747_77_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        mrstumpy_4054_instances.empty_selection();
        if (or_temp_result_1747_77_0) {
            mrstumpy_4054_instances.restore_selection();
        }
        if (or_temp_result_1747_77_0 || or_temp_result_1747_77_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1747_77_0 || or_temp_result_1747_77_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    or_final_or_event_1747_77_1_end: ;
}
void Frames::event_func_17743()
{
    // event 1748_77
    bool or_result_1748_77 = false;
    bool or_temp_result_1748_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1748_77_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (65))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1748_77_0_end;
        mrstumpy_4054_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4054_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (90))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4054_instances.has_selection()) goto or_event_1748_77_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1748_77_0_end;
        or_result_1748_77 = true;
        or_temp_result_1748_77_0 = true;
    }
    or_event_1748_77_0_end: ;
    mrstumpy_4054_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1748_77_0) {
        mrstumpy_4054_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1748_77
    bool or_temp_result_1748_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1748_77_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (66))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1748_77_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1748_77_1_end;
        or_result_1748_77 = true;
        or_temp_result_1748_77_1 = true;
        or_event_1748_77_1_end: ;
        if (or_temp_result_1748_77_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1748_77) goto or_final_or_event_1748_77_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        mrstumpy_4054_instances.empty_selection();
        if (or_temp_result_1748_77_0) {
            mrstumpy_4054_instances.restore_selection();
        }
        if (or_temp_result_1748_77_0 || or_temp_result_1748_77_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1748_77_0 || or_temp_result_1748_77_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1748_77_1_end: ;
}
void Frames::event_func_17744()
{
    // event 1749_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1749_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1749_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (66))) goto event_1749_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1749_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1749_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1749_77_end: ;
}
void Frames::event_func_17745()
{
    // event 1750_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1750_77_end;
        if (!((global_values->get(27)) == (0))) goto event_1750_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (67))) goto event_1750_77_end;
        if (!((media.get_channel_position(-1 +20)) > (1900))) goto event_1750_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 57);
    }
    event_1750_77_end: ;
}
void Frames::event_func_17746()
{
    // event 1751_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1751_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (68))) goto event_1751_77_end;
        if (once_condition_1751_77) goto event_1751_77_end;
        once_condition_1751_77 = true;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_06_13_ogg_222, 19-1);
    }
    event_1751_77_end: ;
}
void Frames::event_func_17747()
{
    // event 1752_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1752_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (68))) goto event_1752_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (20))) goto event_1752_77_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1752_77_end: ;
}
void Frames::event_func_17748()
{
    // event 1753_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1753_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (68))) goto event_1753_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (20))) goto event_1753_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1753_77_end: ;
}
void Frames::event_func_17749()
{
    // event 1754_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1754_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (69))) goto event_1754_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(42);
        }
    }
    event_1754_77_end: ;
}
void Frames::event_func_17750()
{
    // event 1755_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1755_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1755_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (70))) goto event_1755_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1755_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1755_77_end: ;
}
void Frames::event_func_17751()
{
    // event 1756_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1756_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (33))) goto event_1756_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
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
            ((Active*)*it)->set_y_scale(global_values->get(17)+6);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1756_77_end: ;
}
void Frames::event_func_17752()
{
    // event 1757_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1757_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (34))) goto event_1757_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1757_77_end: ;
}
