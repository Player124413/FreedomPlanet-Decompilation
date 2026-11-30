#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8214()
{
    // event 1505_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1505_34_end;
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
    event_1505_34_end: ;
}
void Frames::event_func_8215()
{
    // event 1506_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1506_34_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1506_34_end;
        next_frame = 8 + 0;    
    
    }
    event_1506_34_end: ;
}
void Frames::event_func_8216()
{
    // event 1513_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1513_34_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1513_34_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), 400));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1513_34_end: ;
}
void Frames::event_func_8217()
{
    // event 1516_34
    {
        if (!(group_main_engine_1)) goto event_1516_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1516_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1516_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1516_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_1516_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1516_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_1516_34_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
    }
    event_1516_34_end: ;
}
void Frames::event_func_8218()
{
    // event 1517_34
    {
        if (!(group_main_engine_1)) goto event_1517_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-24))) goto event_1517_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1517_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_1517_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, width-24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 10));
    }
    event_1517_34_end: ;
}
void Frames::event_func_8219()
{
    // event 1518_34
    {
        if (!(group_main_engine_1)) goto event_1518_34_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_1518_34_end: ;
}
void Frames::event_func_8220()
{
    // event 1519_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1519_34_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20);
        }
    }
    event_1519_34_end: ;
}
void Frames::event_func_8221()
{
    // event 1520_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1520_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(0, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-110)*MathHelper()*2*-140+100);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-130)*MathHelper()*2*-140+60);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*120-70);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*100-100);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*160-140);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-70)*MathHelper()*2*120-60);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*-60+10);
    }
    event_1520_34_end: ;
}
void Frames::event_func_8222()
{
    // event 1521_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1521_34_end;
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(2)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(5)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(1)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(4)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(3)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(6)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        }
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)*0.5-45+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(0), 1);
        effectgunspark_1960_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1960_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_angle()-22.5, 0);
        }
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0), 1);
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0), 1);
    }
    event_1521_34_end: ;
}
void Frames::event_func_8223()
{
    // event 1522_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1522_34_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2115_instances.has_selection()) goto event_1522_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1522_34_0;
            ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1522_34_0: ;
        }
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)*-20);
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1522_34_1;
            ((Active*)get_instance(bosspantherbackcannon_2156_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1522_34_1: ;
        }
    }
    event_1522_34_end: ;
}
void Frames::event_func_8224()
{
    // event 1523_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1523_34_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2115_instances.has_selection()) goto event_1523_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1523_34_0;
            ((Active*)get_instance(bosspantherhipf_2120_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1523_34_0: ;
        }
    }
    event_1523_34_end: ;
}
void Frames::event_func_8225()
{
    // event 1524_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1524_34_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2123_instances));
            if (parent == NULL) goto pos_end_1524_34_0;
            ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfr_2126_instances));
            if (parent == NULL) goto pos_end_1524_34_1;
            ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_1: ;
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhipf_2120_instances))->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhipf_2120_instances))->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2120_instances));
            if (parent == NULL) goto pos_end_1524_34_2;
            ((Active*)get_instance(bosspantherkneef_2121_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherkneef_2121_instances));
            if (parent == NULL) goto pos_end_1524_34_3;
            ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfl_2122_instances));
            if (parent == NULL) goto pos_end_1524_34_4;
            ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2123_instances));
            if (parent == NULL) goto pos_end_1524_34_5;
            ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1524_34_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhead_2117_instances));
            if (parent == NULL) goto pos_end_1524_34_6;
            ((Active*)get_instance(bosspantherrider_2114_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_6: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(2));
        effectgunspark_1960_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1960_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            if (parent == NULL) goto pos_end_1524_34_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1524_34_7: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2114_instances));
            if (parent == NULL) goto pos_end_1524_34_8;
            ((Active*)get_instance(shieldserpentine_1993_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1524_34_8: ;
        }
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(2));
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2118_instances));
            if (parent == NULL) goto pos_end_1524_34_9;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1524_34_9: ;
        }
    }
    event_1524_34_end: ;
}
void Frames::event_func_8226()
{
    // event 1525_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1525_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(12, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(9, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(12, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)%MathHelper()%360);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(9, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)%MathHelper()%360);
    }
    event_1525_34_end: ;
}
void Frames::event_func_8227()
{
    // event 1526_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1526_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1526_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) > (get_min(((Active*)get_instance(player_406_instances))->get_x()-180, frame_right()-180)))) goto event_1526_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) > (-2))) goto event_1526_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) < (3))) goto event_1526_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(10, 1);
    }
    event_1526_34_end: ;
}
void Frames::event_func_8228()
{
    // event 1527_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1527_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1527_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) < (get_min(((Active*)get_instance(player_406_instances))->get_x()-220, frame_right()-180)))) goto event_1527_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) > (-2))) goto event_1527_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) < (3))) goto event_1527_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, 1);
    }
    event_1527_34_end: ;
}
void Frames::event_func_8229()
{
    // event 1528_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1528_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1528_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) > (frame_right()-240))) goto event_1528_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) >= (3))) goto event_1528_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(10, 1);
    }
    event_1528_34_end: ;
}
void Frames::event_func_8230()
{
    // event 1529_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1529_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) goto event_1529_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) < (frame_right()-250))) goto event_1529_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) >= (3))) goto event_1529_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, 1);
    }
    event_1529_34_end: ;
}
void Frames::event_func_8231()
{
    // event 1530_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1530_34_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1530_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(1)) == (0))) goto event_1530_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) > (frame_right()-190))) goto event_1530_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(10, 2);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, -60);
    }
    event_1530_34_end: ;
}
void Frames::event_func_8232()
{
    // event 1531_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1531_34_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1531_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(1)) == (0))) goto event_1531_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) < (frame_right()-210))) goto event_1531_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, 2);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, -60);
    }
    event_1531_34_end: ;
}
void Frames::event_func_8233()
{
    // event 1532_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1532_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1532_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) <= (150))) goto event_1532_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1532_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.is_off(3))) goto event_1532_34_end;
        if (once_condition_1532_34) goto event_1532_34_end;
        once_condition_1532_34 = true;
        media.play_id(SOUND_SERP_CROSSBREVON_2_263, -1, 1);
    }
    event_1532_34_end: ;
}
void Frames::event_func_8234()
{
    // event 1533_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1533_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1533_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) <= (150))) goto event_1533_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (7))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1533_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.is_off(3))) goto event_1533_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.enable(3);
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1 = true;
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1533_34_end: ;
}
void Frames::event_func_8235()
{
    // event 1534_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1534_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1534_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1534_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
    }
    event_1534_34_end: ;
}
void Frames::event_func_8236()
{
    // event 1535_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1535_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1535_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) > (150))) goto event_1535_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(5)) < (3))) goto event_1535_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(5, 1+randrange_event(2));
    }
    event_1535_34_end: ;
}
void Frames::event_func_8237()
{
    // event 1536_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1536_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) <= (0))) goto event_1536_34_end;
        if (!((bossplasmashot_2147_instances.size()) == (0))) goto event_1536_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1536_34_end;
        ((Active*)get_instance(bosspanthertarget_2160_instances))->set_x(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_x()+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_x())*2);
        ((Active*)get_instance(bosspanthertarget_2160_instances))->set_y(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_y()+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_y())*2);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(0, get_angle_int(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_x(), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_y())+30);
    }
    event_1536_34_end: ;
}
void Frames::event_func_8238()
{
    // event 1537_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1537_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (0))) goto event_1537_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(3, 1);
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1537_34_end: ;
}
void Frames::event_func_8239()
{
    // event 1538_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1538_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (1))) goto event_1538_34_end;
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(get_max(2.0-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)*0.08, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)*5, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            if (parent == NULL) goto pos_end_1538_34_0;
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1538_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
    }
    event_1538_34_end: ;
}
void Frames::event_func_8240()
{
    // event 1539_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1539_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (1))) goto event_1539_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) >= (25))) goto event_1539_34_end;
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(-128, 0);
            pos_end_1539_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
    }
    event_1539_34_end: ;
}
void Frames::event_func_8241()
{
    // event 1540_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1540_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (2))) goto event_1540_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1540_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1540_34_end;
        FrameObject * single_instance_1540_34_0; single_instance_1540_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossplasmashot_2147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1540_34_0 == NULL)
                    single_instance_1540_34_0 = new_obj;
            }
        }
        if (single_instance_1540_34_0 == NULL) {
            single_instance_1540_34_0 = add_object(create_bossplasmashot_2147(0, 0), 0);
            single_instance_1540_34_0->destroy();
        }
        FrameObject * single_instance_1540_34_1; single_instance_1540_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1540_34_1 == NULL)
                    single_instance_1540_34_1 = new_obj;
            }
        }
        if (single_instance_1540_34_1 == NULL) {
            single_instance_1540_34_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1540_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1540_34_0))->set_direction(get_direction_int(((Active*)single_instance_1540_34_0)->x, ((Active*)single_instance_1540_34_0)->y, ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->x + 0, ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->y + 0));
        ((Active*)((Active*)single_instance_1540_34_0))->set_direction(((Active*)single_instance_1540_34_0)->get_direction()+16);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1540_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1540_34_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        media.play_id(SOUND_COMMON_BLASTER5_438, -1, 1);
    }
    event_1540_34_end: ;
}
void Frames::event_func_8242()
{
    // event 1541_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1541_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1541_34_end;
        bossplasmashot_2147_instances.clear_selection();
        for (ObjectIterator it(bossplasmashot_2147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1541_34_end: ;
}
void Frames::event_func_8243()
{
    // event 1542_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1542_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (2))) goto event_1542_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) >= (12))) goto event_1542_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, randrange_event(60));
    }
    event_1542_34_end: ;
}
void Frames::event_func_8244()
{
    // event 1543_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1543_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1543_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) > (0))) goto event_1543_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(5)) >= (3))) goto event_1543_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.is_on(3))) goto event_1543_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, 3);
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(1);
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
    }
    event_1543_34_end: ;
}
void Frames::event_func_8245()
{
    // event 1544_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1544_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) >= (3))) goto event_1544_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(6, (((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(6)+3)%MathHelper()%360);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(0, cos_deg(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(6))*70-70);
    }
    event_1544_34_end: ;
}
void Frames::event_func_8246()
{
    // event 1545_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1545_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (3))) goto event_1545_34_end;
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(get_max(2.0-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)*0.02, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)*1.25, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            if (parent == NULL) goto pos_end_1545_34_0;
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1545_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
    }
    event_1545_34_end: ;
}
void Frames::event_func_8247()
{
    // event 1546_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1546_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (3))) goto event_1546_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) >= (100))) goto event_1546_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(-128, 0);
            pos_end_1546_34_0: ;
        }
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_x_scale(16);
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_visible(true);
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1546_34_end: ;
}
void Frames::event_func_8248()
{
    // event 1547_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1547_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (4))) goto event_1547_34_end;
        FrameObject * single_instance_1547_34_0; single_instance_1547_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1547_34_0 == NULL)
                    single_instance_1547_34_0 = new_obj;
            }
        }
        if (single_instance_1547_34_0 == NULL) {
            single_instance_1547_34_0 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1547_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1547_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            if (parent == NULL) goto pos_end_1547_34_1;
            ((Active*)get_instance(bosspantherlaser_2161_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1547_34_1: ;
        }
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_angle(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_angle()-22.5, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(bosspantherlaser_2161_instances))->move_back();
    }
    event_1547_34_end: ;
}
void Frames::event_func_8249()
{
    // event 1548_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1548_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (4))) goto event_1548_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) >= (200))) goto event_1548_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, 5);
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_x_scale(1);
        {
            ((Active*)get_instance(bosspantherlaser_2161_instances))->set_global_position(329, 718);
            pos_end_1548_34_0: ;
        }
    }
    event_1548_34_end: ;
}
void Frames::event_func_8250()
{
    // event 1549_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1549_34_end;
        bosspantherlaser_2161_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosspantherlaser_2161_instances, playercharactersensor_400_instances)) goto event_1549_34_end;
        if (!(((Active*)get_instance(bosspantherlaser_2161_instances))->flags & VISIBLE)) goto event_1549_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1549_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1549_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1549_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1549_34_end: ;
}
void Frames::event_func_8251()
{
    // event 1550_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1550_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (5))) goto event_1550_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(6)) <= (3))) goto event_1550_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.disable(3);
    }
    event_1550_34_end: ;
}
void Frames::event_func_8252()
{
    // event 1551_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1551_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1551_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) > (0))) goto event_1551_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(5)) >= (3))) goto event_1551_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.is_off(2))) goto event_1551_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(5, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = true;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.toggle(2);
    }
    event_1551_34_end: ;
}
void Frames::event_func_8253()
{
    // event 1552_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1552_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(1)) == (0))) goto event_1552_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) >= (frame_right()-210))) goto event_1552_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2114_instances))->alterables->flags.is_off(3))) goto event_1552_34_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_1552_34_end: ;
}
void Frames::event_func_8254()
{
    // event 1553_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1553_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(1)) == (0))) goto event_1553_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) >= (frame_right()-210))) goto event_1553_34_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(bosspantherrider_2114_instances))->force_animation(12);
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(shieldserpentine_1993_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2114_instances));
            if (parent == NULL) goto pos_end_1553_34_0;
            ((Active*)get_instance(shieldserpentine_1993_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1553_34_0: ;
        }
    }
    event_1553_34_end: ;
}
void Frames::event_func_8255()
{
    // event 1554_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1554_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2114_instances))->animation_finished == 12)) goto event_1554_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2114_instances))->alterables->flags.is_off(1))) goto event_1554_34_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->force_animation(13);
    }
    event_1554_34_end: ;
}
void Frames::event_func_8256()
{
    // event 1555_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1555_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2114_instances))->test_animation(13))) goto event_1555_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2114_instances))->get_frame()) == (5))) goto event_1555_34_end;
        if (not_always_1555_34 > loop_count) {
            not_always_1555_34 = loop_count + 2;
            goto event_1555_34_end;
        }
        not_always_1555_34 = loop_count + 2;
        FrameObject * single_instance_1555_34_0; single_instance_1555_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2114_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1555_34_0 == NULL)
                    single_instance_1555_34_0 = new_obj;
            }
        }
        if (single_instance_1555_34_0 == NULL) {
            single_instance_1555_34_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1555_34_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1555_34_0))->alterables->values.set(2, ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1555_34_0))->alterables->values.set(3, (((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1555_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1555_34_end: ;
}
void Frames::event_func_8257()
{
    // event 1556_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1556_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2114_instances))->test_animation(13))) goto event_1556_34_end;
        if (!((((Active*)get_instance(bosspantherrider_2114_instances))->get_frame()) == (8))) goto event_1556_34_end;
        if (not_always_1556_34 > loop_count) {
            not_always_1556_34 = loop_count + 2;
            goto event_1556_34_end;
        }
        not_always_1556_34 = loop_count + 2;
        FrameObject * single_instance_1556_34_0; single_instance_1556_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2114_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1556_34_0 == NULL)
                    single_instance_1556_34_0 = new_obj;
            }
        }
        if (single_instance_1556_34_0 == NULL) {
            single_instance_1556_34_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1556_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1556_34_0))->alterables->values.set(2, ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1556_34_0))->alterables->values.set(3, (((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1556_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1556_34_end: ;
}
void Frames::event_func_8258()
{
    // event 1557_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1557_34_end;
        if (!(((Active*)get_instance(bosspantherrider_2114_instances))->animation_finished == 13)) goto event_1557_34_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->force_animation(12);
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->flags.enable(1);
    }
    event_1557_34_end: ;
}
void Frames::event_func_8259()
{
    // event 1558_34
    bool or_result_1558_34 = false;
    bool or_temp_result_1558_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto or_event_1558_34_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (((Active*)get_instance(bosspantherrider_2114_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(bosspantherrider_2114_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1558_34_0_end;
        or_result_1558_34 = true;
        or_temp_result_1558_34_0 = true;
    }
    or_event_1558_34_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1558_34_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1558_34
    bool or_temp_result_1558_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto or_event_1558_34_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(bosspantherrider_2114_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(bosspantherrider_2114_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1558_34_1_end;
        or_result_1558_34 = true;
        or_temp_result_1558_34_1 = true;
        or_event_1558_34_1_end: ;
        if (or_temp_result_1558_34_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1558_34) goto or_final_or_event_1558_34_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1558_34_0 || or_temp_result_1558_34_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
    }
    or_final_or_event_1558_34_1_end: ;
}
void Frames::event_func_8260()
{
    // event 1559_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1559_34_end;
        bosspantherrider_2114_instances.clear_selection();
        for (ObjectIterator it(bosspantherrider_2114_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 12)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosspantherrider_2114_instances.has_selection()) goto event_1559_34_end;
        for (ObjectIterator it(bosspantherrider_2114_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1559_34_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = false;
    
    }
    event_1559_34_end: ;
}
void Frames::event_func_8261()
{
    // event 1560_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1)) goto event_1560_34_end;
        bosspantherrider_2114_instances.clear_selection();
        for (ObjectIterator it(bosspantherrider_2114_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(13)) { it.deselect(); continue; }
        }
        if (!bosspantherrider_2114_instances.has_selection()) goto event_1560_34_end;
        for (ObjectIterator it(bosspantherrider_2114_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1560_34_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = false;
    
    }
    event_1560_34_end: ;
}
void Frames::event_func_8262()
{
    // event 1561_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1561_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (-1))) goto event_1561_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) > (0))) goto event_1561_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(5)) >= (3))) goto event_1561_34_end;
        if (!(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.is_on(2))) goto event_1561_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.toggle(2);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, -120);
        media.play_id(SOUND_LOAD_WEAPON_256, -1, 1);
    }
    event_1561_34_end: ;
}
void Frames::event_func_8263()
{
    // event 1562_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1562_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (0))) goto event_1562_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0)) > (0))) goto event_1562_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.sub(0, 10);
    }
    event_1562_34_end: ;
}
void Frames::event_func_8264()
{
    // event 1563_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1563_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (0))) goto event_1563_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0)) <= (0))) goto event_1563_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1563_34_end;
        if (once_condition_1563_34) goto event_1563_34_end;
        once_condition_1563_34 = true;
        media.play_id(SOUND_SERP_BYELILAC_2_260, -1, 1);
    }
    event_1563_34_end: ;
}
void Frames::event_func_8265()
{
    // event 1564_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1564_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (0))) goto event_1564_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0)) <= (0))) goto event_1564_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (3))) goto event_1564_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (4))) goto event_1564_34_end;
        if (once_condition_1564_34) goto event_1564_34_end;
        once_condition_1564_34 = true;
        media.play_id(SOUND_SERP_BYECAROL_2_261, -1, 1);
    }
    event_1564_34_end: ;
}
void Frames::event_func_8266()
{
    // event 1565_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1565_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (0))) goto event_1565_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0)) <= (0))) goto event_1565_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->set_direction(1);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(5, 0);
    }
    event_1565_34_end: ;
}
void Frames::event_func_8267()
{
    // event 1566_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1566_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) != (0))) goto event_1566_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.add(4, 1);
    }
    event_1566_34_end: ;
}
void Frames::event_func_8268()
{
    // event 1567_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1567_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (1))) goto event_1567_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(4)) > (60))) goto event_1567_34_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1567_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.add(5, 1);
        FrameObject * single_instance_1567_34_0; single_instance_1567_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherbackcannon_2156_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2148(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1567_34_0 == NULL)
                    single_instance_1567_34_0 = new_obj;
            }
        }
        if (single_instance_1567_34_0 == NULL) {
            single_instance_1567_34_0 = add_object(create_bossmissile_2148(0, 0), 0);
            single_instance_1567_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1567_34_0))->set_direction((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(5)%MathHelper()%6)+3);
        ((Active*)((Active*)single_instance_1567_34_0))->move_back();
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1567_34_end: ;
}
void Frames::event_func_8269()
{
    // event 1568_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1568_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (1))) goto event_1568_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(4)) > (120))) goto event_1568_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(5)) > (10))) goto event_1568_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(4, 0);
    }
    event_1568_34_end: ;
}
void Frames::event_func_8270()
{
    // event 1569_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1569_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (2))) goto event_1569_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(4)) > (60))) goto event_1569_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.add(0, 10);
    }
    event_1569_34_end: ;
}
void Frames::event_func_8271()
{
    // event 1570_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1)) goto event_1570_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) == (2))) goto event_1570_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0)) >= (180))) goto event_1570_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(4, 0);
    }
    event_1570_34_end: ;
}
void Frames::event_func_8272()
{
    // event 1571_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1)) goto event_1571_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) < (90))) goto event_1571_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(13, 0.1);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(11, 0.35);
    }
    event_1571_34_end: ;
}
void Frames::event_func_8273()
{
    // event 1572_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1)) goto event_1572_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) >= (45))) goto event_1572_34_end;
        ((Active*)get_instance(bosspantherwheel_2152_instances))->set_scale(get_min(((Active*)get_instance(bosspantherwheel_2152_instances))->x_scale+0.1, 1));
        ((Active*)get_instance(bosspantherwheel_2152_instances))->set_visible(true);
    }
    event_1572_34_end: ;
}
void Frames::event_func_8274()
{
    // event 1573_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1)) goto event_1573_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) >= (90))) goto event_1573_34_end;
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_enter_mode_1 = false;
    
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->force_animation(7);
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1573_34_end: ;
}
void Frames::event_func_8275()
{
    // event 1574_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1574_34_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20);
        }
    }
    event_1574_34_end: ;
}
void Frames::event_func_8276()
{
    // event 1575_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1575_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(0, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-110)*MathHelper()*2*-140+100);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-130)*MathHelper()*2*-140+60);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*120-70);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*100-100);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*160-140);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-70)*MathHelper()*2*120-60);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*-60+10);
    }
    event_1575_34_end: ;
}
void Frames::event_func_8277()
{
    // event 1576_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1576_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(1, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(1)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(4, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(4)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(3, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(3)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(6, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(6)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)*2);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(15));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(2, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(2)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)*0.8-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(15)*0.5);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(5, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(5)*(30-get_max(0, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)-40, 30)))/MathHelper()/30.0-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)*1.3);
    }
    event_1576_34_end: ;
}
void Frames::event_func_8278()
{
    // event 1577_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1577_34_end;
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(2)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(5)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(1)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(4)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(3)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(6)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        }
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)*0.5-45+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_angle(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(0), 1);
        effectgunspark_1960_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1960_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_angle()-22.5, 0);
        }
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(bosspantherwheel_2152_instances))->set_angle(((Active*)get_instance(bosspantherwheel_2152_instances))->get_angle()-27, 1);
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_angle(((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0), 1);
    }
    event_1577_34_end: ;
}
void Frames::event_func_8279()
{
    // event 1578_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1578_34_end;
        if (!(((Active*)get_instance(bosspantherwheel_2152_instances))->flags & VISIBLE)) goto event_1578_34_end;
        if (!((((Active*)get_instance(bosspantherwheel_2152_instances))->x_scale) > (0.9))) goto event_1578_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1578_34_end;
        FrameObject * single_instance_1578_34_0; single_instance_1578_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherwheel_2152_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgroundspark_2150(parent->x + 0, parent->y + 40), parent->layer);
                if (single_instance_1578_34_0 == NULL)
                    single_instance_1578_34_0 = new_obj;
            }
        }
        if (single_instance_1578_34_0 == NULL) {
            single_instance_1578_34_0 = add_object(create_effectsgroundspark_2150(0, 0), 0);
            single_instance_1578_34_0->destroy();
        }
    }
    event_1578_34_end: ;
}
void Frames::event_func_8280()
{
    // event 1579_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1579_34_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2115_instances.has_selection()) goto event_1579_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1579_34_0;
            ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1579_34_0: ;
        }
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)-1)*20)*32-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)*-20-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)*0.5);
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1579_34_1;
            ((Active*)get_instance(bosspantherbackcannon_2156_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1579_34_1: ;
        }
    }
    event_1579_34_end: ;
}
void Frames::event_func_8281()
{
    // event 1580_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1580_34_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2115_instances.has_selection()) goto event_1580_34_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1580_34_0;
            ((Active*)get_instance(bosspantherhipf_2120_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1580_34_0: ;
        }
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_y(((Active*)get_instance(bosspantherhipf_2120_instances))->get_y()+global_values->get_int(3)%MathHelper()%3);
    }
    event_1580_34_end: ;
}
void Frames::event_func_8282()
{
    // event 1581_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1581_34_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2123_instances));
            if (parent == NULL) goto pos_end_1581_34_0;
            ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfr_2126_instances));
            if (parent == NULL) goto pos_end_1581_34_1;
            ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_1: ;
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhipf_2120_instances))->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-0)*((Active*)*it)->alterables->values.get(0)*-24);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhipf_2120_instances))->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-0)*((Active*)*it)->alterables->values.get(0)*-24-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)*0.5);
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2120_instances));
            if (parent == NULL) goto pos_end_1581_34_2;
            ((Active*)get_instance(bosspantherkneef_2121_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherkneef_2121_instances));
            if (parent == NULL) goto pos_end_1581_34_3;
            ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfl_2122_instances));
            if (parent == NULL) goto pos_end_1581_34_4;
            ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2123_instances));
            if (parent == NULL) goto pos_end_1581_34_5;
            ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1581_34_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhead_2117_instances));
            if (parent == NULL) goto pos_end_1581_34_6;
            ((Active*)get_instance(bosspantherrider_2114_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_6: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()+((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(2));
        effectgunspark_1960_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1960_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            if (parent == NULL) goto pos_end_1581_34_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1581_34_7: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherrider_2114_instances));
            if (parent == NULL) goto pos_end_1581_34_8;
            ((Active*)get_instance(shieldserpentine_1993_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1581_34_8: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2120_instances));
            if (parent == NULL) goto pos_end_1581_34_9;
            ((Active*)get_instance(bosspantherwheel_2152_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1581_34_9: ;
        }
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()+((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(2));
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2118_instances));
            if (parent == NULL) goto pos_end_1581_34_10;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1581_34_10: ;
        }
    }
    event_1581_34_end: ;
}
void Frames::event_func_8283()
{
    // event 1582_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1582_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(12, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(9, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(12, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)%MathHelper()%360);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(9, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)%MathHelper()%360);
    }
    event_1582_34_end: ;
}
void Frames::event_func_8284()
{
    // event 1583_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1583_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) > (-2))) goto event_1583_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) > (get_min(((Active*)get_instance(player_406_instances))->get_x()-180, frame_right()-160)))) goto event_1583_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(10, 2);
    }
    event_1583_34_end: ;
}
void Frames::event_func_8285()
{
    // event 1584_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1584_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) > (-2))) goto event_1584_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) < (get_min(((Active*)get_instance(player_406_instances))->get_x()-220, frame_right()-160)))) goto event_1584_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, 2);
    }
    event_1584_34_end: ;
}
void Frames::event_func_8286()
{
    // event 1585_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1585_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) >= (90))) goto event_1585_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) < (0))) goto event_1585_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->flags.toggle(1);
    }
    event_1585_34_end: ;
}
void Frames::event_func_8287()
{
    // event 1586_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1586_34_end;
        if (!(((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->flags.is_off(1))) goto event_1586_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(0)+4, 0));
    }
    event_1586_34_end: ;
}
void Frames::event_func_8288()
{
    // event 1587_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1587_34_end;
        if (!(((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->flags.is_on(1))) goto event_1587_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(0)-4, -20));
    }
    event_1587_34_end: ;
}
void Frames::event_func_8289()
{
    // event 1588_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1588_34_end;
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.add(0, 1);
    }
    event_1588_34_end: ;
}
void Frames::event_func_8290()
{
    // event 1589_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1589_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.get(0)) > (120))) goto event_1589_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.get(1)) < (24))) goto event_1589_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.get(1)%MathHelper()%6) <= (2))) goto event_1589_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(15, 30);
        FrameObject * single_instance_1589_34_0; single_instance_1589_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfootfr_2125_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1589_34_0 == NULL)
                    single_instance_1589_34_0 = new_obj;
            }
        }
        if (single_instance_1589_34_0 == NULL) {
            single_instance_1589_34_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1589_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1589_34_0))->force_speed(100);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        FrameObject * single_instance_1589_34_1; single_instance_1589_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfootfr_2125_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2148(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1589_34_1 == NULL)
                    single_instance_1589_34_1 = new_obj;
            }
        }
        if (single_instance_1589_34_1 == NULL) {
            single_instance_1589_34_1 = add_object(create_bossmissile_2148(0, 0), 0);
            single_instance_1589_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1589_34_1))->set_direction(31);
        ((Active*)((Active*)single_instance_1589_34_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1589_34_1))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1589_34_1))->get_movement()->set_speed(120);
    }
    event_1589_34_end: ;
}
void Frames::event_func_8291()
{
    // event 1590_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1590_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.get(0)) > (120))) goto event_1590_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.get(1)) < (24))) goto event_1590_34_end;
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.add(1, 1);
    }
    event_1590_34_end: ;
}
void Frames::event_func_8292()
{
    // event 1591_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1591_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(15)) > (0))) goto event_1591_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(15, 2);
    }
    event_1591_34_end: ;
}
void Frames::event_func_8293()
{
    // event 1592_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1592_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) <= (0))) goto event_1592_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.get(0)) > (150))) goto event_1592_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1) goto event_1592_34_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1 = true;
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1592_34_end: ;
}
void Frames::event_func_8294()
{
    // event 1593_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1593_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) <= (0))) goto event_1593_34_end;
        if (!((bossplasmashot_2147_instances.size()) == (0))) goto event_1593_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1593_34_end;
        ((Active*)get_instance(bosspanthertarget_2160_instances))->set_x(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_x()+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_x())*2);
        ((Active*)get_instance(bosspanthertarget_2160_instances))->set_y(((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_y()+(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_y())*2);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(0, get_angle_int(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_x(), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->get_y())+30);
    }
    event_1593_34_end: ;
}
void Frames::event_func_8295()
{
    // event 1594_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1594_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (0))) goto event_1594_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(3, 1);
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1594_34_end: ;
}
void Frames::event_func_8296()
{
    // event 1595_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1595_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (1))) goto event_1595_34_end;
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_scale(get_max(2.0-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)*0.08, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)*5, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            if (parent == NULL) goto pos_end_1595_34_0;
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1595_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
    }
    event_1595_34_end: ;
}
void Frames::event_func_8297()
{
    // event 1596_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1596_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (1))) goto event_1596_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) >= (25))) goto event_1596_34_end;
        {
            ((Active*)get_instance(bosschargeglow_1990_instances))->set_global_position(-128, 0);
            pos_end_1596_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
    }
    event_1596_34_end: ;
}
void Frames::event_func_8298()
{
    // event 1597_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1597_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (2))) goto event_1597_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1597_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1597_34_end;
        FrameObject * single_instance_1597_34_0; single_instance_1597_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossplasmashot_2147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1597_34_0 == NULL)
                    single_instance_1597_34_0 = new_obj;
            }
        }
        if (single_instance_1597_34_0 == NULL) {
            single_instance_1597_34_0 = add_object(create_bossplasmashot_2147(0, 0), 0);
            single_instance_1597_34_0->destroy();
        }
        FrameObject * single_instance_1597_34_1; single_instance_1597_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2119_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1597_34_1 == NULL)
                    single_instance_1597_34_1 = new_obj;
            }
        }
        if (single_instance_1597_34_1 == NULL) {
            single_instance_1597_34_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1597_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1597_34_0))->set_direction(get_direction_int(((Active*)single_instance_1597_34_0)->x, ((Active*)single_instance_1597_34_0)->y, ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->x + 0, ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->y + 0));
        ((Active*)((Active*)single_instance_1597_34_0))->set_direction(((Active*)single_instance_1597_34_0)->get_direction()+16);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1597_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1597_34_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1597_34_end: ;
}
void Frames::event_func_8299()
{
    // event 1598_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1598_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) == (2))) goto event_1598_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(4)) >= (12))) goto event_1598_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, randrange_event(60));
    }
    event_1598_34_end: ;
}
void Frames::event_func_8300()
{
    // event 1599_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1599_34_end;
        if (((Active*)get_instance(bosspantherfootfr_2125_instances))->test_animation(0)) goto event_1599_34_end;
        if (((Active*)get_instance(bosspantherfootfr_2125_instances))->test_animation(8)) goto event_1599_34_end;
        if (not_always_1599_34 > loop_count) {
            not_always_1599_34 = loop_count + 2;
            goto event_1599_34_end;
        }
        not_always_1599_34 = loop_count + 2;
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->force_animation(8);
    }
    event_1599_34_end: ;
}
void Frames::event_func_8301()
{
    // event 1600_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1600_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) > (0))) goto event_1600_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(8, -2);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(11, -0.7);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(13, get_min(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13)+0.2, 16));
    }
    event_1600_34_end: ;
}
void Frames::event_func_8302()
{
    // event 1601_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1601_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) >= (45))) goto event_1601_34_end;
        ((Active*)get_instance(bosspantherwheel_2152_instances))->set_scale(get_max(((Active*)get_instance(bosspantherwheel_2152_instances))->x_scale-0.1, 0.4));
        ((Active*)get_instance(bosspantherwheel_2152_instances))->set_visible(true);
    }
    event_1601_34_end: ;
}
void Frames::event_func_8303()
{
    // event 1602_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1602_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)) <= (0))) goto event_1602_34_end;
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 = true;
        }
        ((Active*)get_instance(bosspantherwheel_2152_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 = false;
    
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1602_34_end: ;
}
void Frames::event_func_8304()
{
    // event 1603_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1603_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1603_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0)) < (0))) goto event_1603_34_end;
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (5))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1603_34_end;
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0)+4, 0));
    }
    event_1603_34_end: ;
}
void Frames::event_func_8305()
{
    // event 1604_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1604_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1604_34_end;
        if (not_always_1604_34 > loop_count) {
            not_always_1604_34 = loop_count + 2;
            goto event_1604_34_end;
        }
        not_always_1604_34 = loop_count + 2;
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(bosspantherhead_2117_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_shader(Render::INVERT);
        }
    }
    event_1604_34_end: ;
}
void Frames::event_func_8306()
{
    // event 1605_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1605_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1605_34_end;
        if (not_always_1605_34 > loop_count) {
            not_always_1605_34 = loop_count + 2;
            goto event_1605_34_end;
        }
        not_always_1605_34 = loop_count + 2;
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherhead_2117_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_shader(Render::NONE);
        }
    }
    event_1605_34_end: ;
}
void Frames::event_func_8307()
{
    // event 1606_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1606_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1606_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0)) > (-60))) goto event_1606_34_end;
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherhead_2117_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0)-4, -60));
    }
    event_1606_34_end: ;
}
void Frames::event_func_8308()
{
    // event 1607_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1607_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1607_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0)) <= (-60))) goto event_1607_34_end;
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(2, 30);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1607_34_end: ;
}
void Frames::event_func_8309()
{
    // event 1608_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1608_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1608_34_end;
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60+((Active*)*it)->alterables->values.get(5)*10);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(2, 100);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 50);
        }
        {
            ((Active*)get_instance(bosspantherhead_2117_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.enable(3);
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1608_34_end: ;
}
void Frames::event_func_8310()
{
    // event 1609_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1609_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1609_34_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1609_34_end;
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, it.current_index, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bosspantherhitbox_2159_instances, it.current_index, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherhead_2117_instances))->set_shader(Render::NONE);
        }
    }
    event_1609_34_end: ;
}
void Frames::event_func_8311()
{
    // event 1610_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1610_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1610_34_end;
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_direction(0);
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_direction(0);
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_direction(0);
    }
    event_1610_34_end: ;
}
void Frames::event_func_8312()
{
    // event 1611_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1611_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1611_34_end;
        if (not_always_1611_34 > loop_count) {
            not_always_1611_34 = loop_count + 2;
            goto event_1611_34_end;
        }
        not_always_1611_34 = loop_count + 2;
        ((Active*)get_instance(bosspantherjaw_2118_instances))->force_animation(7);
    }
    event_1611_34_end: ;
}
void Frames::event_func_8313()
{
    // event 1612_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1612_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1612_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(0)) > (-60))) goto event_1612_34_end;
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1612_34_end;
        if (!(((Active*)get_instance(bosspantherjaw_2118_instances))->flags & VISIBLE)) goto event_1612_34_end;
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_visible(false);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1612_34_0; single_instance_1612_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_34_0 == NULL)
                    single_instance_1612_34_0 = new_obj;
            }
        }
        if (single_instance_1612_34_0 == NULL) {
            single_instance_1612_34_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1612_34_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->get_movement()->set_speed(50);
        }
        media.play_id(SOUND_SERP_WHATTHE_259, -1, 1);
    }
    event_1612_34_end: ;
}
