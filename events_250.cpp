#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19996()
{
    // event 1981_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1981_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1981_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (120))) goto event_1981_83_end;
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(2);
    }
    event_1981_83_end: ;
}
void Frames::event_func_19997()
{
    // event 1982_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1982_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1982_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (130))) goto event_1982_83_end;
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(2);
    }
    event_1982_83_end: ;
}
void Frames::event_func_19998()
{
    // event 1983_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1983_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1983_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (135))) goto event_1983_83_end;
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->set_direction(2);
    }
    event_1983_83_end: ;
}
void Frames::event_func_19999()
{
    // event 1984_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1984_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (5))) goto event_1984_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (136))) goto event_1984_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1984_83_end: ;
}
void Frames::event_func_20000()
{
    // event 1985_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1985_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1985_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (51))) goto event_1985_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (54))) goto event_1985_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1985_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1985_83_end: ;
}
void Frames::event_func_20001()
{
    // event 1986_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1986_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1986_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (54))) goto event_1986_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1986_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->set_direction(3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_13_04_ogg_326, 17-1);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->force_frame(0);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->restore_frame();
        ((Active*)get_instance(npcdinnerlilac2_4249_instances))->set_direction(0);
    }
    event_1986_83_end: ;
}
void Frames::event_func_20002()
{
    // event 1987_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1987_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1987_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1987_83_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(0);
    }
    event_1987_83_end: ;
}
void Frames::event_func_20003()
{
    // event 1988_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1988_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1988_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (40))) goto event_1988_83_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(0);
    }
    event_1988_83_end: ;
}
void Frames::event_func_20004()
{
    // event 1989_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1989_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1989_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (55))) goto event_1989_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1989_83_end: ;
}
void Frames::event_func_20005()
{
    // event 1990_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1990_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_1990_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (120))) goto event_1990_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcdinnerlilac_4248_instances))->set_direction(0);
    }
    event_1990_83_end: ;
}
void Frames::event_func_20006()
{
    // event 1991_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1991_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1991_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (55))) goto event_1991_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (67))) goto event_1991_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1991_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1991_83_end: ;
}
void Frames::event_func_20007()
{
    // event 1992_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1992_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (56))) goto event_1992_83_end;
        if (not_always_1992_83 > loop_count) {
            not_always_1992_83 = loop_count + 2;
            goto event_1992_83_end;
        }
        not_always_1992_83 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(2);
    }
    event_1992_83_end: ;
}
void Frames::event_func_20008()
{
    // event 1993_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1993_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (57))) goto event_1993_83_end;
        if (not_always_1993_83 > loop_count) {
            not_always_1993_83 = loop_count + 2;
            goto event_1993_83_end;
        }
        not_always_1993_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1993_83_end: ;
}
void Frames::event_func_20009()
{
    // event 1994_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1994_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (58))) goto event_1994_83_end;
        if (not_always_1994_83 > loop_count) {
            not_always_1994_83 = loop_count + 2;
            goto event_1994_83_end;
        }
        not_always_1994_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->restore_frame();
    }
    event_1994_83_end: ;
}
void Frames::event_func_20010()
{
    // event 1995_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1995_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (59))) goto event_1995_83_end;
        if (not_always_1995_83 > loop_count) {
            not_always_1995_83 = loop_count + 2;
            goto event_1995_83_end;
        }
        not_always_1995_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1995_83_end: ;
}
void Frames::event_func_20011()
{
    // event 1996_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1996_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (60))) goto event_1996_83_end;
        if (not_always_1996_83 > loop_count) {
            not_always_1996_83 = loop_count + 2;
            goto event_1996_83_end;
        }
        not_always_1996_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
    }
    event_1996_83_end: ;
}
void Frames::event_func_20012()
{
    // event 1997_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1997_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (61))) goto event_1997_83_end;
        if (not_always_1997_83 > loop_count) {
            not_always_1997_83 = loop_count + 2;
            goto event_1997_83_end;
        }
        not_always_1997_83 = loop_count + 2;
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->force_frame(9);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(0);
    }
    event_1997_83_end: ;
}
void Frames::event_func_20013()
{
    // event 1998_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1998_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (64))) goto event_1998_83_end;
        if (not_always_1998_83 > loop_count) {
            not_always_1998_83 = loop_count + 2;
            goto event_1998_83_end;
        }
        not_always_1998_83 = loop_count + 2;
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(2);
    }
    event_1998_83_end: ;
}
void Frames::event_func_20014()
{
    // event 1999_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1999_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (65))) goto event_1999_83_end;
        if (!((media.get_channel_position(-1 +20)) > (4000))) goto event_1999_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 3);
    }
    event_1999_83_end: ;
}
void Frames::event_func_20015()
{
    // event 2000_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2000_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (66))) goto event_2000_83_end;
        if (not_always_2000_83 > loop_count) {
            not_always_2000_83 = loop_count + 2;
            goto event_2000_83_end;
        }
        not_always_2000_83 = loop_count + 2;
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(27);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->set_direction(0);
        ((Active*)get_instance(npcdinnercarol_4254_instances))->force_frame(12);
        ((Active*)get_instance(npcdinnercarol2_4250_instances))->set_direction(0);
    }
    event_2000_83_end: ;
}
void Frames::event_func_20016()
{
    // event 2001_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2001_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (67))) goto event_2001_83_end;
        if (not_always_2001_83 > loop_count) {
            not_always_2001_83 = loop_count + 2;
            goto event_2001_83_end;
        }
        not_always_2001_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(npcdinnermilla_4251_instances))->set_direction(0);
    }
    event_2001_83_end: ;
}
void Frames::event_func_20017()
{
    // event 2002_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2002_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2002_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (67))) goto event_2002_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2002_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_2002_83_end: ;
}
void Frames::event_func_20018()
{
    // event 2003_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2003_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_2003_83_end;
        if (not_always_2003_83 > loop_count) {
            not_always_2003_83 = loop_count + 2;
            goto event_2003_83_end;
        }
        not_always_2003_83 = loop_count + 2;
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
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2003_83_end: ;
}
void Frames::event_func_20019()
{
    // event 2004_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2004_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_2004_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2004_83_end: ;
}
void Frames::event_func_20020()
{
    // event 2005_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2005_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_2005_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2005_83_end;
        global_values->set(4, 99);
        next_frame = 0 + 0;    
    
    }
    event_2005_83_end: ;
}
void Frames::event_func_20021()
{
    // event 2007_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2007_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(1, 1);
    }
    event_2007_83_end: ;
}
void Frames::event_func_20022()
{
    // event 2008_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2008_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_2008_83_end;
        if (once_condition_2008_83) goto event_2008_83_end;
        once_condition_2008_83 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcfallenhero_4253_instances))->get_x()+80);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1590);
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_visible(true);
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcfallenhero_4253_instances))->get_x()+160);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(10);
        }
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        breakableshuigangpillar_4245_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4245_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2008_83_end: ;
}
void Frames::event_func_20023()
{
    // event 2009_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2009_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_2009_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_2009_83_end: ;
}
void Frames::event_func_20024()
{
    // event 2010_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2010_83_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2010_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_2010_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2010_83_end: ;
}
void Frames::event_func_20025()
{
    // event 2011_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2011_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2011_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_2011_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2011_83_end: ;
}
void Frames::event_func_20026()
{
    // event 2012_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2012_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2012_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (80))) goto event_2012_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 68);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_2012_83_end: ;
}
void Frames::event_func_20027()
{
    // event 2013_83
    bool or_result_2013_83 = false;
    bool or_temp_result_2013_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto or_event_2013_83_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2013_83_0_end;
        or_result_2013_83 = true;
        or_temp_result_2013_83_0 = true;
    }
    or_event_2013_83_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2013_83_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2013_83
    bool or_temp_result_2013_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto or_event_2013_83_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2013_83_1_end;
        or_result_2013_83 = true;
        or_temp_result_2013_83_1 = true;
    }
    or_event_2013_83_1_end: ;
    if (or_temp_result_2013_83_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2013_83
    bool or_temp_result_2013_83_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto or_event_2013_83_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2013_83_2_end;
        or_result_2013_83 = true;
        or_temp_result_2013_83_2 = true;
        or_event_2013_83_2_end: ;
        if (or_temp_result_2013_83_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2013_83) goto or_final_or_event_2013_83_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2013_83_0 || or_temp_result_2013_83_1 || or_temp_result_2013_83_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2013_83_2_end: ;
}
void Frames::event_func_20028()
{
    // event 2014_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2014_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2014_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (68))) goto event_2014_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (71))) goto event_2014_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2014_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_2014_83_end: ;
}
void Frames::event_func_20029()
{
    // event 2015_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2015_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (70))) goto event_2015_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_2015_83_end: ;
}
void Frames::event_func_20030()
{
    // event 2016_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2016_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (71))) goto event_2016_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_2016_83_end: ;
}
void Frames::event_func_20031()
{
    // event 2017_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2017_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (71))) goto event_2017_83_end;
        if (once_condition_2017_83) goto event_2017_83_end;
        once_condition_2017_83 = true;
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(1);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->restore_frame();
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2017_83_end: ;
}
void Frames::event_func_20032()
{
    // event 2018_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2018_83_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2018_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (71))) goto event_2018_83_end;
        if (!((media.get_channel_position(-1 +20)) > (1100))) goto event_2018_83_end;
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(randrange_event(3));
    }
    event_2018_83_end: ;
}
void Frames::event_func_20033()
{
    // event 2019_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2019_83_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2019_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (71))) goto event_2019_83_end;
        if (!((media.get_channel_position(-1 +20)) <= (0))) goto event_2019_83_end;
        if (!(((Active*)get_instance(npcfallenhero_4253_instances))->test_directions(4))) goto event_2019_83_end;
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2019_83_end: ;
}
void Frames::event_func_20034()
{
    // event 2020_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2020_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2020_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (71))) goto event_2020_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2020_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2020_83_end: ;
}
void Frames::event_func_20035()
{
    // event 2021_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2021_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (3))) goto event_2021_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (50))) goto event_2021_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_2021_83_end: ;
}
void Frames::event_func_20036()
{
    // event 2022_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2022_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (3))) goto event_2022_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (50))) goto event_2022_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcfallenhero_4253_instances))->get_x()+70))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto event_2022_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_BEHEADING_368, -1, 1);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_animation(8);
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->flags.enable(5);
        media.play_id(SOUND_BREVON_BLADE_349, -1, 1);
    }
    event_2022_83_end: ;
}
void Frames::event_func_20037()
{
    // event 2023_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2023_83_end;
        if (!(((Active*)get_instance(npcfallenhero_4253_instances))->alterables->flags.is_on(5))) goto event_2023_83_end;
        FrameObject * single_instance_2023_83_0; single_instance_2023_83_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcfallenhero_4253_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 13, parent->y + -21), parent->layer);
                if (single_instance_2023_83_0 == NULL)
                    single_instance_2023_83_0 = new_obj;
            }
        }
        if (single_instance_2023_83_0 == NULL) {
            single_instance_2023_83_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_2023_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_2023_83_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_2023_83;
        swap_2023_83.clear();
        {
            swap_2023_83.push_back(((Active*)single_instance_2023_83_0));
        }
        ((Active*)((Active*)single_instance_2023_83_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2023_83_0))->set_x(((Active*)single_instance_2023_83_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2023_83_0))->set_y(((Active*)single_instance_2023_83_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2023_83_0))->set_direction(pick_random(6, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_2023_83_0))->get_movement()->set_deceleration(0);
        swap_position(swap_2023_83);
    }
    event_2023_83_end: ;
}
void Frames::event_func_20038()
{
    // event 2038_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2038_83_end;
        if (!(((Active*)get_instance(npcfallenhero_4253_instances))->alterables->flags.is_on(5))) goto event_2038_83_end;
        FrameObject * single_instance_2038_83_0; single_instance_2038_83_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcfallenhero_4253_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 13, parent->y + -21), parent->layer);
                if (single_instance_2038_83_0 == NULL)
                    single_instance_2038_83_0 = new_obj;
            }
        }
        if (single_instance_2038_83_0 == NULL) {
            single_instance_2038_83_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_2038_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_2038_83_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_2038_83;
        swap_2038_83.clear();
        {
            swap_2038_83.push_back(((Active*)single_instance_2038_83_0));
        }
        ((Active*)((Active*)single_instance_2038_83_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2038_83_0))->set_x(((Active*)single_instance_2038_83_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2038_83_0))->set_y(((Active*)single_instance_2038_83_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2038_83_0))->set_direction(pick_random(6, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_2038_83_0))->get_movement()->set_deceleration(0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->flags.disable(5);
        swap_position(swap_2038_83);
    }
    event_2038_83_end: ;
}
void Frames::event_func_20039()
{
    // event 2039_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2039_83_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2039_83_end: ;
}
void Frames::event_func_20040()
{
    // event 2040_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2040_83_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_2040_83_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2040_83_end: ;
}
void Frames::event_func_20041()
{
    // event 2041_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2041_83_end;
        if (!((((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.get(2)) > (0))) goto event_2041_83_end;
        if (!((((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.get(2)) < (3))) goto event_2041_83_end;
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.add(0, ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.get(1));
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_angle(((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.add(1, 0.1);
    }
    event_2041_83_end: ;
}
void Frames::event_func_20042()
{
    // event 2042_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2042_83_end;
        if (!((((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.get(1)) > (0))) goto event_2042_83_end;
        if (!((((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.get(0)) >= (90))) goto event_2042_83_end;
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->alterables->values.add(2, 1);
    }
    event_2042_83_end: ;
}
void Frames::event_func_20043()
{
    // event 2043_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2043_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (4))) goto event_2043_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (80))) goto event_2043_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(20);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_2043_83_end: ;
}
void Frames::event_func_20044()
{
    // event 2044_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2044_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2044_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (72))) goto event_2044_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2044_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2044_83_end: ;
}
void Frames::event_func_20045()
{
    // event 2045_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2045_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (6))) goto event_2045_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->set_x(((Active*)get_instance(brevon_3823_instances, default_active_instance))->get_x()+80);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(10, ((Active*)get_instance(brevon_3823_instances, default_active_instance))->get_y()-90);
        ((Active*)get_instance(npcsyntax_2644_instances))->force_animation(7);
        media.play_id(SOUND_SYNTAX_APPEAR_2_286, -1, 1);
    }
    event_2045_83_end: ;
}
void Frames::event_func_20046()
{
    // event 2046_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2046_83_end;
        if (((Active*)get_instance(npcsyntax_2644_instances))->test_animation(7)) goto event_2046_83_end;
        if (not_always_2046_83 > loop_count) {
            not_always_2046_83 = loop_count + 2;
            goto event_2046_83_end;
        }
        not_always_2046_83 = loop_count + 2;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(14, -1);
    }
    event_2046_83_end: ;
}
void Frames::event_func_20047()
{
    // event 2047_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2047_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (7))) goto event_2047_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_2047_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2047_83_end: ;
}
void Frames::event_func_20048()
{
    // event 2048_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2048_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2048_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (73))) goto event_2048_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (75))) goto event_2048_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2048_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_2048_83_end: ;
}
void Frames::event_func_20049()
{
    // event 2049_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2049_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (74))) goto event_2049_83_end;
        if (not_always_2049_83 > loop_count) {
            not_always_2049_83 = loop_count + 2;
            goto event_2049_83_end;
        }
        not_always_2049_83 = loop_count + 2;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(8);
        }
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_2049_83_end: ;
}
void Frames::event_func_20050()
{
    // event 2050_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2050_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (75))) goto event_2050_83_end;
        if (not_always_2050_83 > loop_count) {
            not_always_2050_83 = loop_count + 2;
            goto event_2050_83_end;
        }
        not_always_2050_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2050_83_end: ;
}
void Frames::event_func_20051()
{
    // event 2051_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2051_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2051_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (75))) goto event_2051_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2051_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2051_83_end: ;
}
void Frames::event_func_20052()
{
    // event 2052_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2052_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_2052_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (40))) goto event_2052_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.4);
        ((Active*)get_instance(npcsyntax_2644_instances))->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_x()+3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 0.6);
    }
    event_2052_83_end: ;
}
void Frames::event_func_20053()
{
    // event 2053_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2053_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_2053_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (40))) goto event_2053_83_end;
        ((Active*)get_instance(syntaxprojection1_4241_instances))->set_visible(true);
        media.play_id(SOUND_PLBLOCK_APPEAR_330, -1, 1);
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2053_83_end: ;
}
void Frames::event_func_20054()
{
    // event 2054_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2054_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (9))) goto event_2054_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (90))) goto event_2054_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_2054_83_end: ;
}
void Frames::event_func_20055()
{
    // event 2055_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2055_83_end;
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4241_instances));
            if (parent == NULL) goto pos_end_2055_83_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -131, parent->get_y() + -3);
            pos_end_2055_83_0: ;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4241_instances));
            if (parent == NULL) goto pos_end_2055_83_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -95, parent->get_y() + 18);
            pos_end_2055_83_1: ;
        }
    }
    event_2055_83_end: ;
}
void Frames::event_func_20056()
{
    // event 2056_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2056_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (76))) goto event_2056_83_end;
        if (!((media.get_channel_position(-1 +20)) > (1600))) goto event_2056_83_end;
        if (!((media.get_channel_position(-1 +20)) < (2600))) goto event_2056_83_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
            ((Active*)*it)->force_speed(14);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2056_83_end: ;
}
void Frames::event_func_20057()
{
    // event 2057_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2057_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (76))) goto event_2057_83_end;
        if (!((media.get_channel_position(-1 +20)) > (2600))) goto event_2057_83_end;
        if (!((media.get_channel_position(-1 +20)) < (3180))) goto event_2057_83_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2057_83_end: ;
}
void Frames::event_func_20058()
{
    // event 2058_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2058_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (76))) goto event_2058_83_end;
        if (!((media.get_channel_position(-1 +20)) > (3180))) goto event_2058_83_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2058_83_end: ;
}
void Frames::event_func_20059()
{
    // event 2059_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2059_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2059_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (76))) goto event_2059_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (78))) goto event_2059_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2059_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2059_83_end: ;
}
void Frames::event_func_20060()
{
    // event 2060_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2060_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (77))) goto event_2060_83_end;
        if (not_always_2060_83 > loop_count) {
            not_always_2060_83 = loop_count + 2;
            goto event_2060_83_end;
        }
        not_always_2060_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_2060_83_end: ;
}
void Frames::event_func_20061()
{
    // event 2061_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2061_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (78))) goto event_2061_83_end;
        if (not_always_2061_83 > loop_count) {
            not_always_2061_83 = loop_count + 2;
            goto event_2061_83_end;
        }
        not_always_2061_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2061_83_end: ;
}
void Frames::event_func_20062()
{
    // event 2062_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2062_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2062_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (78))) goto event_2062_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2062_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2062_83_end: ;
}
void Frames::event_func_20063()
{
    // event 2063_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2063_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_2063_83_end;
        if (!(((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)/MathHelper()/2)%MathHelper()%2) == (0))) goto event_2063_83_end;
        ((Active*)get_instance(syntaxprojection1_4241_instances))->set_visible(false);
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2063_83_end: ;
}
void Frames::event_func_20064()
{
    // event 2064_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2064_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_2064_83_end;
        if (!(((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)/MathHelper()/2)%MathHelper()%2) == (1))) goto event_2064_83_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(syntaxprojection1_4241_instances))->set_visible(true);
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2064_83_end: ;
}
void Frames::event_func_20065()
{
    // event 2065_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2065_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (11))) goto event_2065_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_2065_83_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(syntaxprojection1_4241_instances))->set_visible(false);
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_PLBLOCK_VANISH_331, -1, 1);
    }
    event_2065_83_end: ;
}
void Frames::event_func_20066()
{
    // event 2066_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2066_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (12))) goto event_2066_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_2066_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_2066_83_end: ;
}
void Frames::event_func_20067()
{
    // event 2067_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2067_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2067_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (79))) goto event_2067_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (80))) goto event_2067_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2067_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2067_83_end: ;
}
void Frames::event_func_20068()
{
    // event 2068_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2068_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2068_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (80))) goto event_2068_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2068_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2068_83_end: ;
}
void Frames::event_func_20069()
{
    // event 2069_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2069_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (14))) goto event_2069_83_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_x()+2);
    }
    event_2069_83_end: ;
}
void Frames::event_func_20070()
{
    // event 2070_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2070_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (14))) goto event_2070_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (50))) goto event_2070_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2070_83_end: ;
}
void Frames::event_func_20071()
{
    // event 2071_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2071_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_2071_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_2071_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_2071_83_end: ;
}
void Frames::event_func_20072()
{
    // event 2072_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2072_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (15))) goto event_2072_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2072_83_end: ;
}
void Frames::event_func_20073()
{
    // event 2073_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2073_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (15))) goto event_2073_83_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_2073_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
    }
    event_2073_83_end: ;
}
void Frames::event_func_20074()
{
    // event 2074_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2074_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (15))) goto event_2074_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (150))) goto event_2074_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2074_83_end: ;
}
void Frames::event_func_20075()
{
    // event 2075_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2075_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-30))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto event_2075_83_end;
        if (not_always_2075_83 > loop_count) {
            not_always_2075_83 = loop_count + 2;
            goto event_2075_83_end;
        }
        not_always_2075_83 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2075_83_end: ;
}
void Frames::event_func_20076()
{
    // event 2076_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2076_83_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-30))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto event_2076_83_end;
        if (not_always_2076_83 > loop_count) {
            not_always_2076_83 = loop_count + 2;
            goto event_2076_83_end;
        }
        not_always_2076_83 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2076_83_end: ;
}
void Frames::event_func_20077()
{
    // event 2077_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2077_83_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2077_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (81))) goto event_2077_83_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2077_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4253_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4253_instances))->force_frame(0);
    }
    event_2077_83_end: ;
}
void Frames::event_func_20078()
{
    // event 2078_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2078_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_2078_83_end;
        if (not_always_2078_83 > loop_count) {
            not_always_2078_83 = loop_count + 2;
            goto event_2078_83_end;
        }
        not_always_2078_83 = loop_count + 2;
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
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2078_83_end: ;
}
void Frames::event_func_20079()
{
    // event 2079_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2079_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_2079_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2079_83_end: ;
}
void Frames::event_func_20080()
{
    // event 2080_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2080_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (16))) goto event_2080_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2080_83_end;
        global_values->set(4, 6);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_2080_83_end: ;
}
void Frames::event_func_20081()
{
    // event 2083_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2083_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_2083_83_end;
        if (once_condition_2083_83) goto event_2083_83_end;
        once_condition_2083_83 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 3450);
    }
    event_2083_83_end: ;
}
void Frames::event_func_20082()
{
    // event 2084_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2084_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_2084_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(3530);
            ((Active*)*it)->set_x(frame_left()-60);
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(3530);
            ((Active*)*it)->set_x(frame_left()-230);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcmayor_4091_instances))->set_y(3529);
        ((Active*)get_instance(npcmayor_4091_instances))->set_x(frame_left()-100);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(3530);
            ((Active*)*it)->set_x(frame_left()-150);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_y(3530);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(frame_left()-190);
        ((Active*)get_instance(npcshellduck_550_instances))->set_visible(true);
    }
    event_2084_83_end: ;
}
void Frames::event_func_20083()
{
    // event 2085_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2085_83_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2085_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (0))) goto event_2085_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 120);
    }
    event_2085_83_end: ;
}
void Frames::event_func_20084()
{
    // event 2086_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2086_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2086_83_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->force_speed(35);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+3);
    }
    event_2086_83_end: ;
}
void Frames::event_func_20085()
{
    // event 2087_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2087_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2087_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (200))) goto event_2087_83_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4091_instances))->set_x(((Active*)get_instance(npcmayor_4091_instances))->get_x()+3);
    }
    event_2087_83_end: ;
}
void Frames::event_func_20086()
{
    // event 2088_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2088_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2088_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (230))) goto event_2088_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2088_83_end: ;
}
void Frames::event_func_20087()
{
    // event 2089_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2089_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2089_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (220))) goto event_2089_83_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2089_83_end: ;
}
void Frames::event_func_20088()
{
    // event 2090_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2090_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2090_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (240))) goto event_2090_83_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2090_83_end: ;
}
void Frames::event_func_20089()
{
    // event 2091_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2091_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2091_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (200))) goto event_2091_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 82);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
    }
    event_2091_83_end: ;
}
void Frames::event_func_20090()
{
    // event 2092_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2092_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2092_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (220))) goto event_2092_83_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2092_83_end: ;
}
void Frames::event_func_20091()
{
    // event 2093_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2093_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2093_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (240))) goto event_2093_83_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2093_83_end: ;
}
void Frames::event_func_20092()
{
    // event 2094_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2094_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2094_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (230))) goto event_2094_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2094_83_end: ;
}
void Frames::event_func_20093()
{
    // event 2095_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2095_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (1))) goto event_2095_83_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (260))) goto event_2095_83_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(16);
    }
    event_2095_83_end: ;
}
void Frames::event_func_20094()
{
    // event 2097_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2097_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (82))) goto event_2097_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (83))) goto event_2097_83_end;
        if (!((media.get_channel_position(-1 +20)) > (4100))) goto event_2097_83_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 30);
    }
    event_2097_83_end: ;
}
void Frames::event_func_20095()
{
    // event 2098_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2098_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (82))) goto event_2098_83_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (83))) goto event_2098_83_end;
        if (!((media.get_channel_position(-1 +20)) > (8600))) goto event_2098_83_end;
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(16);
    }
    event_2098_83_end: ;
}
