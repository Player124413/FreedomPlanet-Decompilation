#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8746()
{
    // event 1731_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1731_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1731_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1731_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1731_35_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bosstornado_2239_instances))->get_x()))) goto event_1731_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_1731_35_end;
        ((Active*)get_instance(bosstornado_2239_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0)-0.2, -6));
    }
    event_1731_35_end: ;
}
void Frames::event_func_8747()
{
    // event 1732_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1732_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1732_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1732_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1732_35_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(bosstornado_2239_instances))->get_x()))) goto event_1732_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_1732_35_end;
        ((Active*)get_instance(bosstornado_2239_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0)+0.2, 6));
    }
    event_1732_35_end: ;
}
void Frames::event_func_8748()
{
    // event 1733_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1733_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1733_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1733_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1733_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1733_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_1733_35_end;
        if (!((((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0)) > (0))) goto event_1733_35_end;
        ((Active*)get_instance(bosstornado_2239_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0)-0.1, 0));
    }
    event_1733_35_end: ;
}
void Frames::event_func_8749()
{
    // event 1734_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1734_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1734_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1734_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1734_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1734_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_1734_35_end;
        if (!((((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0)) < (0))) goto event_1734_35_end;
        ((Active*)get_instance(bosstornado_2239_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0)+0.1, 0));
    }
    event_1734_35_end: ;
}
void Frames::event_func_8750()
{
    // event 1735_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1735_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-2))) goto event_1735_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)-0.1, 5));
    }
    event_1735_35_end: ;
}
void Frames::event_func_8751()
{
    // event 1736_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1736_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-2))) goto event_1736_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)) > (60))) goto event_1736_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(2, 1);
    }
    event_1736_35_end: ;
}
void Frames::event_func_8752()
{
    // event 1737_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1737_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-2))) goto event_1737_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) <= (5))) goto event_1737_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)) <= (60))) goto event_1737_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 0);
    }
    event_1737_35_end: ;
}
void Frames::event_func_8753()
{
    // event 1738_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1738_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1738_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1738_35_end: ;
}
void Frames::event_func_8754()
{
    // event 1739_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1739_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1739_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->move_back();
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->move_back();
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->move_back();
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->move_back();
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1739_35_end: ;
}
void Frames::event_func_8755()
{
    // event 1740_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1740_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (0))) goto event_1740_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, (((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9))%MathHelper()%360);
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*10)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2));
            ((Active*)*it)->set_angle(sin_deg((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)-30-((Active*)*it)->alterables->values.get(0)*10))*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*10)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2));
            ((Active*)*it)->set_angle(0-sin_deg((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)-30-((Active*)*it)->alterables->values.get(0)*10))*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x()+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*sin_deg(((Active*)*it)->alterables->values.get(0)*35)*-50);
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_y()+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*(((Active*)*it)->alterables->values.get(0)*-2)+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)*(-0.1+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)*0.01));
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_angle(-10+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1))*10, 0);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_angle(10+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)-sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1))*10, 0);
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            if (parent == NULL) goto pos_end_1740_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1740_35_0: ;
        }
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*(1+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)-60)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)*0.004))+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
    }
    event_1740_35_end: ;
}
void Frames::event_func_8756()
{
    // event 1741_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1741_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (1))) goto event_1741_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (3))) goto event_1741_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, (((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+4)%MathHelper()%360);
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)*0.5);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)*0.5);
            ((Active*)*it)->set_angle(0-sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x()+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*sin_deg(((Active*)*it)->alterables->values.get(0)*35)*-50);
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_y()+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*(((Active*)*it)->alterables->values.get(0)*-2)+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)*-0.1);
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_angle(-10+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+180)*10, 0);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_angle(10+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)-sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)+180)*10, 0);
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            if (parent == NULL) goto pos_end_1741_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1741_35_0: ;
        }
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*(1+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1))*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)*0.005))+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
    }
    event_1741_35_end: ;
}
void Frames::event_func_8757()
{
    // event 1742_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1742_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1742_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) == (-1))) goto event_1742_35_end;
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            if (parent == NULL) goto pos_end_1742_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1742_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_animation(7);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_direction(16);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_direction(16);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_direction(16);
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1742_35_end: ;
}
void Frames::event_func_8758()
{
    // event 1743_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1743_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1743_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) == (1))) goto event_1743_35_end;
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            if (parent == NULL) goto pos_end_1743_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1743_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_animation(7);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_direction(0);
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_direction(0);
    }
    event_1743_35_end: ;
}
void Frames::event_func_8759()
{
    // event 1744_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1744_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) != (4))) goto event_1744_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)+sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1))*(-12.5+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)*0.5));
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_angle(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            if (parent == NULL) goto pos_end_1744_35_0;
            ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1744_35_0: ;
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_angle(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->move_back(((Active*)get_instance(bosskujackerbase_2232_instances)));
        {
            bosskujackerwing1_2235_instances.clear_selection();
            SavedSelection extra_bosskujackerwing1_2235_instances(bosskujackerwing1_2235_instances);
            for (SavedIterator selected(extra_bosskujackerwing1_2235_instances); !selected.end(); ++selected) {
                foreach_instance_wings1 = ((Active*)*selected);
                foreach_wings1_35();
            }
        }
        {
            bosskujackerwing2_2236_instances.clear_selection();
            SavedSelection extra_bosskujackerwing2_2236_instances(bosskujackerwing2_2236_instances);
            for (SavedIterator selected(extra_bosskujackerwing2_2236_instances); !selected.end(); ++selected) {
                foreach_instance_wings2 = ((Active*)*selected);
                foreach_wings2_35();
            }
        }
    }
    event_1744_35_end: ;
}
void Frames::event_func_8760()
{
    // event 1747_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1747_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bosskujackerhead2_2233_instances.size()))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1747_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) != (4))) goto event_1747_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosskujackerhead2_2233_instances, it.current_index));
            if (parent == NULL) goto pos_end_1747_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1747_35_0: ;
        }
    }
    event_1747_35_end: ;
}
void Frames::event_func_8761()
{
    // event 1748_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1748_35_end;
        bosstailtracker_2182_instances.clear_selection();
        spread_value(bosstailtracker_2182_instances, 0, 0);
    }
    event_1748_35_end: ;
}
void Frames::event_func_8762()
{
    // event 1749_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1749_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1749_35_end;
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1749_35_end: ;
}
void Frames::event_func_8763()
{
    // event 1750_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1750_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1750_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3), 0);
        }
        FrameObject * single_instance_1750_35_0; single_instance_1750_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosskujackerhead_2238_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosstailtracker_2182(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_35_0 == NULL)
                    single_instance_1750_35_0 = new_obj;
            }
        }
        if (single_instance_1750_35_0 == NULL) {
            single_instance_1750_35_0 = add_object(create_bosstailtracker_2182(0, 0), 0);
            single_instance_1750_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1750_35_0))->alterables->values.set(1, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3));
    }
    event_1750_35_end: ;
}
void Frames::event_func_8764()
{
    // event 1751_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1751_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1751_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1751_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1751_35_end;
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1751_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1751_35_0: ;
        }
    }
    event_1751_35_end: ;
}
void Frames::event_func_8765()
{
    // event 1752_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1752_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1752_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1752_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1752_35_end;
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1752_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1752_35_0: ;
        }
    }
    event_1752_35_end: ;
}
void Frames::event_func_8766()
{
    // event 1753_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1753_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1753_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1753_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1753_35_end;
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1753_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1753_35_0: ;
        }
    }
    event_1753_35_end: ;
}
void Frames::event_func_8767()
{
    // event 1754_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1754_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1754_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1754_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1754_35_end;
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1754_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1754_35_0: ;
        }
    }
    event_1754_35_end: ;
}
void Frames::event_func_8768()
{
    // event 1755_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1755_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1755_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1755_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1755_35_end;
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1755_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1755_35_0: ;
        }
    }
    event_1755_35_end: ;
}
void Frames::event_func_8769()
{
    // event 1756_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1756_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1756_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1756_35_end;
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2233_instances.has_selection()) goto event_1756_35_end;
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1756_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1756_35_0: ;
        }
    }
    event_1756_35_end: ;
}
void Frames::event_func_8770()
{
    // event 1757_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1757_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1757_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) == (-1))) goto event_1757_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1757_35_end;
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1757_35_0;
            ((Active*)get_instance(bosskujackerbase_2232_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1757_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1757_35_1;
            ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1757_35_1: ;
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1757_35_2;
            ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1757_35_2: ;
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1757_35_3;
            ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1757_35_3: ;
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*0.25)+((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-80, 0);
        }
    }
    event_1757_35_end: ;
}
void Frames::event_func_8771()
{
    // event 1758_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1758_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1758_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) == (1))) goto event_1758_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1758_35_end;
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1758_35_0;
            ((Active*)get_instance(bosskujackerbase_2232_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1758_35_1;
            ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_35_1: ;
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1758_35_2;
            ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_35_2: ;
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances));
            if (parent == NULL) goto pos_end_1758_35_3;
            ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_35_3: ;
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_angle(((Active*)get_single(bosstailtracker_2182_instances, default_active_instance))->alterables->values.get(1), 0);
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*-0.25)+((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120-180, 0);
        }
    }
    event_1758_35_end: ;
}
void Frames::event_func_8772()
{
    // event 1759_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1759_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1759_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1759_35_end;
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2236_instances.has_selection()) goto event_1759_35_end;
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1759_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1759_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1759_35_end: ;
}
void Frames::event_func_8773()
{
    // event 1760_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1760_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1760_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1760_35_end;
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2235_instances.has_selection()) goto event_1760_35_end;
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1760_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1760_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1760_35_end: ;
}
void Frames::event_func_8774()
{
    // event 1761_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1761_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1761_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1761_35_end;
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2236_instances.has_selection()) goto event_1761_35_end;
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1761_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1761_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1761_35_end: ;
}
void Frames::event_func_8775()
{
    // event 1762_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1762_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1762_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1762_35_end;
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2235_instances.has_selection()) goto event_1762_35_end;
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1762_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1762_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1762_35_end: ;
}
void Frames::event_func_8776()
{
    // event 1763_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1763_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1763_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1763_35_end;
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2236_instances.has_selection()) goto event_1763_35_end;
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1763_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1763_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1763_35_end: ;
}
void Frames::event_func_8777()
{
    // event 1764_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1764_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1764_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1764_35_end;
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2235_instances.has_selection()) goto event_1764_35_end;
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1764_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1764_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1764_35_end: ;
}
void Frames::event_func_8778()
{
    // event 1765_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1765_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1765_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1765_35_end;
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2236_instances.has_selection()) goto event_1765_35_end;
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1765_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1765_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1765_35_end: ;
}
void Frames::event_func_8779()
{
    // event 1766_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1766_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1766_35_end;
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2182_instances.has_selection()) goto event_1766_35_end;
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2235_instances.has_selection()) goto event_1766_35_end;
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2182_instances, it.current_index));
            if (parent == NULL) goto pos_end_1766_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1766_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2182_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1766_35_end: ;
}
void Frames::event_func_8780()
{
    // event 1767_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1767_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackertail_2229_instances, it.current_index));
            if (parent == NULL) goto pos_end_1767_35_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1767_35_0: ;
        }
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosskujackertail_2229_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosskujackertailtarget_2234_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1767_35_end: ;
}
void Frames::event_func_8781()
{
    // event 1768_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1768_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1768_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1768_35_end: ;
}
void Frames::event_func_8782()
{
    // event 1769_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1769_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(2147483648)) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1769_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        FrameObject * single_instance_1769_35_0; single_instance_1769_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosskujackertailtarget_2234_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1769_35_0 == NULL)
                    single_instance_1769_35_0 = new_obj;
            }
        }
        if (single_instance_1769_35_0 == NULL) {
            single_instance_1769_35_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1769_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1769_35_0))->alterables->values.set(0, ((Active*)get_single(bosskujackertailtarget_2234_instances, default_active_instance))->alterables->values.get_int(3));
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1769_35_end: ;
}
void Frames::event_func_8783()
{
    // event 1770_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1770_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (((Active*)get_instance(effectsexplosion02_428_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1770_35_end;
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosskujackertailtarget_2234_instances, it.current_index));
            if (parent == NULL) goto pos_end_1770_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1770_35_0: ;
        }
    }
    event_1770_35_end: ;
}
void Frames::event_func_8784()
{
    // event 1771_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1771_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(18)) == (4))) goto event_1771_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1771_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1771_35_end: ;
}
void Frames::event_func_8785()
{
    // event 1772_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1772_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1772_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1772_35_end: ;
}
void Frames::event_func_8786()
{
    // event 1773_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1773_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2238_instances.has_selection()) goto event_1773_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 3);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_direction(1);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_direction(1);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_direction(1);
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(2, 60);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, 5);
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(18, 1);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1773_35_end: ;
}
void Frames::event_func_8787()
{
    // event 1774_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1774_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2238_instances.has_selection()) goto event_1774_35_end;
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1774_35_end: ;
}
void Frames::event_func_8788()
{
    // event 1775_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1775_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2238_instances.has_selection()) goto event_1775_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(18)) >= (5))) goto event_1775_35_end;
        if (once_condition_1775_35) goto event_1775_35_end;
        once_condition_1775_35 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, -9999);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 0);
            group_pause_1 = false;
    
    }
    event_1775_35_end: ;
}
void Frames::event_func_8789()
{
    // event 1776_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1776_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) > (0))) goto event_1776_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) < (150))) goto event_1776_35_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 3);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_frame(global_values->get_int(3)%MathHelper()%2);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_frame(global_values->get_int(3)%MathHelper()%2);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_frame(global_values->get_int(3)%MathHelper()%2);
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(2, 1);
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1776_35_end: ;
}
void Frames::event_func_8790()
{
    // event 1777_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1777_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1777_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) > (0))) goto event_1777_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) < (150))) goto event_1777_35_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 3);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1777_35_end: ;
}
void Frames::event_func_8791()
{
    // event 1778_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1778_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) > (0))) goto event_1778_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) < (0))) goto event_1778_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(6, 0.2);
    }
    event_1778_35_end: ;
}
void Frames::event_func_8792()
{
    // event 1779_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1779_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) > (0))) goto event_1779_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) > (0))) goto event_1779_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(6, 0.2);
    }
    event_1779_35_end: ;
}
void Frames::event_func_8793()
{
    // event 1780_35
    bool or_result_1780_35 = false;
    bool or_temp_result_1780_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1780_35_0_end;
        bosskujackerpilot_2237_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (60))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2237_instances.has_selection()) goto or_event_1780_35_0_end;
        or_result_1780_35 = true;
        or_temp_result_1780_35_0 = true;
    }
    or_event_1780_35_0_end: ;
    bosskujackerpilot_2237_instances.clear_saved_selection();
    if (or_temp_result_1780_35_0) {
        bosskujackerpilot_2237_instances.save_selection();
    }
    // event 1780_35
    bool or_temp_result_1780_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1780_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1780_35_1_end;
        bosskujackerpilot_2237_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (150))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2237_instances.has_selection()) goto or_event_1780_35_1_end;
        or_result_1780_35 = true;
        or_temp_result_1780_35_1 = true;
        or_event_1780_35_1_end: ;
        if (or_temp_result_1780_35_1) {
            bosskujackerpilot_2237_instances.save_selection();
        }
        if (!or_result_1780_35) goto or_final_or_event_1780_35_1_end;
        bosskujackerpilot_2237_instances.empty_selection();
        if (or_temp_result_1780_35_0 || or_temp_result_1780_35_1) {
            bosskujackerpilot_2237_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_1780_35_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1780_35_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_1780_35_0_end: ;
        // {}
        // {(2237, 2): 'bosskujackerpilot_2237_instances'}
    }
    or_final_or_event_1780_35_1_end: ;
}
void Frames::event_func_8794()
{
    // event 1781_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1781_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) >= (60))) goto event_1781_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) < (150))) goto event_1781_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, 15);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
    }
    event_1781_35_end: ;
}
void Frames::event_func_8795()
{
    // event 1782_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1782_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (150))) goto event_1782_35_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(2, 1);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1782_35_end: ;
}
void Frames::event_func_8796()
{
    // event 1783_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1783_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (151))) goto event_1783_35_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(3, 1);
    }
    event_1783_35_end: ;
}
void Frames::event_func_8797()
{
    // event 1784_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1784_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (151))) goto event_1784_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) >= (16))) goto event_1784_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1784_35_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_1784_35_end: ;
}
void Frames::event_func_8798()
{
    // event 1785_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1785_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (151))) goto event_1785_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) >= (16))) goto event_1785_35_end;
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 1460);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1192);
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, 1556);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, 1046);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        levelsbplatform1_2221_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, 5);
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
        // {(2222, 2): 'levelsbplatformflame1_2222_instances', (2221, 2): 'levelsbplatform1_2221_instances', (463, 2): 'playerskinmilla_463_instances', (2194, 2): 'leveldarksky_2194_instances', (436, 2): 'playerskinspade_436_instances', (2238, 2): 'bosskujackerhead_2238_instances', (2229, 2): 'bosskujackertail_2229_instances', (467, 2): 'playerskintorque_467_instances', (435, 2): 'playerskinsash_435_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_animation(0);
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_direction(0);
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(7, 0);
    }
    event_1785_35_end: ;
}
void Frames::event_func_8799()
{
    // event 1786_35
    bool or_result_1786_35 = false;
    bool or_temp_result_1786_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1786_35_0_end;
        bosskujackerpilot_2237_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (152))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2237_instances.has_selection()) goto or_event_1786_35_0_end;
        or_result_1786_35 = true;
        or_temp_result_1786_35_0 = true;
    }
    or_event_1786_35_0_end: ;
    bosskujackerpilot_2237_instances.clear_saved_selection();
    if (or_temp_result_1786_35_0) {
        bosskujackerpilot_2237_instances.save_selection();
    }
    // event 1786_35
    bool or_temp_result_1786_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1786_35_1_end;
        bosskujackerpilot_2237_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (154))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2237_instances.has_selection()) goto or_event_1786_35_1_end;
        or_result_1786_35 = true;
        or_temp_result_1786_35_1 = true;
        or_event_1786_35_1_end: ;
        if (or_temp_result_1786_35_1) {
            bosskujackerpilot_2237_instances.save_selection();
        }
        if (!or_result_1786_35) goto or_final_or_event_1786_35_1_end;
        bosskujackerpilot_2237_instances.empty_selection();
        if (or_temp_result_1786_35_0 || or_temp_result_1786_35_1) {
            bosskujackerpilot_2237_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerpilot_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -60);
        }
    }
    or_final_or_event_1786_35_1_end: ;
}
void Frames::event_func_8800()
{
    // event 1787_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1787_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (152))) goto event_1787_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) > (100))) goto event_1787_35_end;
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.set(3, 0);
    }
    event_1787_35_end: ;
}
void Frames::event_func_8801()
{
    // event 1788_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1788_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (153))) goto event_1788_35_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_1788_35_end: ;
}
void Frames::event_func_8802()
{
    // event 1789_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1789_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (153))) goto event_1789_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) >= (64))) goto event_1789_35_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.set(3, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_04_04_ogg_172, 25-1);
    }
    event_1789_35_end: ;
}
void Frames::event_func_8803()
{
    // event 1790_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1790_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (154))) goto event_1790_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) > (120))) goto event_1790_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(7, 0.5);
    }
    event_1790_35_end: ;
}
void Frames::event_func_8804()
{
    // event 1791_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1791_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (154))) goto event_1791_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) > (120))) goto event_1791_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->get_y()) < (300))) goto event_1791_35_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1791_35_end: ;
}
void Frames::event_func_8805()
{
    // event 1792_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1792_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (154))) goto event_1792_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(3)) > (120))) goto event_1792_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->get_y()) < (400))) goto event_1792_35_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_main_engine_level_specific_methods_bosses_boss_prince_dail_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1792_35_end: ;
}
void Frames::event_func_8806()
{
    // event 1793_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1793_35_end;
        effectsgust2_2181_instances.clear_selection();
        for (ObjectIterator it(effectsgust2_2181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_x_scale(1-((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.05);
        }
    }
    event_1793_35_end: ;
}
void Frames::event_func_8807()
{
    // event 1794_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1794_35_end;
        effectsgust2_2181_instances.clear_selection();
        for (ObjectIterator it(effectsgust2_2181_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
        }
        if (!effectsgust2_2181_instances.has_selection()) goto event_1794_35_end;
        for (ObjectIterator it(effectsgust2_2181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1794_35_end: ;
}
void Frames::event_func_8808()
{
    // event 1795_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1795_35_end;
        bosslightning2_2183_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.add(1, 62);
        }
    }
    event_1795_35_end: ;
}
void Frames::event_func_8809()
{
    // event 1796_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1796_35_end;
        bosslightning2_2183_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2400))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2183_instances.has_selection()) goto event_1796_35_end;
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1796_35_end: ;
}
void Frames::event_func_8810()
{
    // event 1797_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1797_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1797_35_end;
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1797_35_end: ;
}
void Frames::event_func_8811()
{
    // event 1798_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1798_35_end;
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!bossbolt_2179_instances.has_selection()) goto event_1798_35_end;
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+2, 100));
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.01);
        }
    }
    event_1798_35_end: ;
}
void Frames::event_func_8812()
{
    // event 1799_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1799_35_end;
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (100))) { it.deselect(); continue; }
        }
        if (!bossbolt_2179_instances.has_selection()) goto event_1799_35_end;
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1799_35_end: ;
}
void Frames::event_func_8813()
{
    // event 1800_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1800_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) <= (0))) goto event_1800_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1800_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1800_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1800_35_end;
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!bossbolt_2179_instances.has_selection()) goto event_1800_35_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossbolt_2179_instances, playercharactersensor_400_instances)) goto event_1800_35_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_373, -1, 1);
    }
    event_1800_35_end: ;
}
void Frames::event_func_8814()
{
    // event 1802_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1802_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) >= (153))) goto event_1802_35_end;
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1802_35_end: ;
}
void Frames::event_func_8815()
{
    // event 1803_35
    {
        if (!(group_main_engine_1)) goto event_1803_35_end;
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelsbplatform1_2221_instances, it.current_index));
            if (parent == NULL) goto pos_end_1803_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 16);
            pos_end_1803_35_0: ;
        }
    }
    event_1803_35_end: ;
}
void Frames::event_func_8816()
{
    // event 1805_35
    {
        if (!(group_main_engine_1)) goto event_1805_35_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1805_35_end;
        if (once_condition_1805_35) goto event_1805_35_end;
        once_condition_1805_35 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 47)) == (0))) goto event_1805_35_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (420000))) goto event_1805_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 47);
    }
    event_1805_35_end: ;
}
void Frames::event_func_8817()
{
    // event 1806_35
    {
        if (!(group_main_engine_1)) goto event_1806_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 40)) == (0))) goto event_1806_35_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(4)+((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(5)+((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(6)) >= (3))) goto event_1806_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(8))) goto event_1806_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 40);
    }
    event_1806_35_end: ;
}
void Frames::event_func_8818()
{
    // event 1807_35
    {
        if (!(group_main_engine_1)) goto event_1807_35_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1807_35_end;
        if (once_condition_1807_35) goto event_1807_35_end;
        once_condition_1807_35 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 27)) == (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 41)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 42)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 43)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 44)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 45)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 46)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 47)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 48)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 49)) > (0))) goto event_1807_35_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 50)) > (0))) goto event_1807_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 27);
    }
    event_1807_35_end: ;
}
void Frames::event_func_8819()
{
    // event 1808_35
    {
        if (!(group_main_engine_1)) goto event_1808_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1808_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1808_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1808_35_end: ;
}
void Frames::event_func_8820()
{
    // event 1809_35
    {
        if (!(group_main_engine_1)) goto event_1809_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1809_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1809_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1809_35_end: ;
}
void Frames::event_func_8821()
{
    // event 1810_35
    {
        if (!(group_main_engine_1)) goto event_1810_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1810_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1810_35_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1810_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1810_35_end: ;
}
void Frames::event_func_8822()
{
    // event 1811_35
    {
        if (!(group_main_engine_1)) goto event_1811_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1811_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1811_35_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1811_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1811_35_end: ;
}
void Frames::event_func_8823()
{
    // event 1812_35
    {
        if (!(group_main_engine_1)) goto event_1812_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1812_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1812_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1812_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1812_35_end: ;
}
void Frames::event_func_8824()
{
    // event 1813_35
    {
        if (!(group_main_engine_1)) goto event_1813_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1813_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1813_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1813_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1813_35_end: ;
}
void Frames::event_func_8825()
{
    // event 1814_35
    {
        if (!(group_main_engine_1)) goto event_1814_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1814_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1814_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1814_35_end: ;
}
void Frames::event_func_8826()
{
    // event 1815_35
    {
        if (!(group_main_engine_1)) goto event_1815_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1815_35_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1815_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1815_35_end: ;
}
void Frames::event_func_8827()
{
    // event 1816_35
    {
        if (!(group_main_engine_1)) goto event_1816_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(2)) == (2))) goto event_1816_35_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1816_35_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1816_35_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1816_35_end: ;
}
void Frames::event_func_8828()
{
    // event 2018_35
    {
        if (!(group_main_engine_1)) goto event_2018_35_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(9, (frame_left()*((SystemBox*)*it)->alterables->values.get(3))+((SystemBox*)*it)->alterables->values.get(5));
            ((SystemBox*)*it)->alterables->values.set(10, ((frame_top()+sin_deg(global_values->get_int(3))*20-20)*((SystemBox*)*it)->alterables->values.get(4))+((SystemBox*)*it)->alterables->values.get(2));
        }
    }
    event_2018_35_end: ;
}
void Frames::event_func_8829()
{
    // event 2020_35
    {
        if (!(group_pause_1)) goto event_2020_35_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2020_35_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2020_35_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2020_35_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2020_35_end;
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
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->stop_animation();
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->stop_animation();
        ((Active*)get_instance(bosskujackerbase_2232_instances))->stop_animation();
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->stop_animation();
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectsgust_2180_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2180_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelzaoflag_2193_instances.clear_selection();
        for (ObjectIterator it(levelzaoflag_2193_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2020_35_end: ;
}
void Frames::event_func_8830()
{
    // event 2021_35
    bool or_result_2021_35 = false;
    bool or_temp_result_2021_35_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2021_35_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2021_35_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2021_35_0_end;
        or_result_2021_35 = true;
        or_temp_result_2021_35_0 = true;
    }
    or_event_2021_35_0_end: ;
    // event 2021_35
    bool or_temp_result_2021_35_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2021_35_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2021_35_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2021_35_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2021_35_1_end;
        or_result_2021_35 = true;
        or_temp_result_2021_35_1 = true;
        or_event_2021_35_1_end: ;
        if (!or_result_2021_35) goto or_final_or_event_2021_35_1_end;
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
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->start_animation();
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->start_animation();
        ((Active*)get_instance(bosskujackerbase_2232_instances))->start_animation();
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->start_animation();
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectsgust_2180_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2180_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelzaoflag_2193_instances.clear_selection();
        for (ObjectIterator it(levelzaoflag_2193_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2021_35_1_end: ;
}
void Frames::event_func_8831()
{
    // event 2032_35
    {
        if (!(group_pause_1)) goto event_2032_35_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2032_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2032_35_end;
        if (!((global_values->get(4)) < (99))) goto event_2032_35_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_16();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_2032_35_end: ;
}
void Frames::event_func_8832()
{
    // event 2034_35
    {
        if (!(group_pause_1)) goto event_2034_35_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2034_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2034_35_end;
        if (!((global_values->get(4)) < (99))) goto event_2034_35_end;
        {
            loop_return_running = true;
            int times = int(1);
            loop_return_index = 0;
            while (loop_return_index < times) {
                loop_return_0();
                if (!loop_return_running) break;
                loop_return_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_2034_35_end: ;
}
void Frames::event_func_8833()
{
    // event 2035_35
    {
        if (!(group_pause_1)) goto event_2035_35_end;
        if (!((global_values->get(4)) >= (99))) goto event_2035_35_end;
        if (once_condition_2035_35) goto event_2035_35_end;
        once_condition_2035_35 = true;
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
    }
    event_2035_35_end: ;
}
void Frames::event_func_8834()
{
    // event 2036_35
    {
        if (!(group_pause_1)) goto event_2036_35_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2036_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2036_35_end;
        if (!((global_values->get(4)) >= (99))) goto event_2036_35_end;
        global_values->set(4, 7);
        next_frame = 83 + 0;    
    
    }
    event_2036_35_end: ;
}
void Frames::event_func_8835()
{
    // event 2037_35
    {
        if (!(group_pause_1)) goto event_2037_35_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2037_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2037_35_end;
        if (!((global_values->get(4)) >= (99))) goto event_2037_35_end;
        next_frame = (index+1-0)-1 + 0;    
    
        global_values->set(4, 0);
    }
    event_2037_35_end: ;
}
void Frames::event_func_8836()
{
    // event 2039_35
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2039_35_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2039_35_end;
        if (not_always_2039_35 > loop_count) {
            not_always_2039_35 = loop_count + 2;
            goto event_2039_35_end;
        }
        not_always_2039_35 = loop_count + 2;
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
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
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectsgust_2180_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2180_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->stop_animation();
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->stop_animation();
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->stop_animation();
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->stop_animation();
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelzaoflag_2193_instances.clear_selection();
        for (ObjectIterator it(levelzaoflag_2193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2039_35_end: ;
}
void Frames::event_func_8837()
{
    // event 2040_35
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2040_35_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2040_35_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2040_35_end;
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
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
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->start_animation();
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->start_animation();
        ((Active*)get_instance(bosskujackerbase_2232_instances))->start_animation();
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->start_animation();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgust_2180_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2180_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossbolt_2179_instances.clear_selection();
        for (ObjectIterator it(bossbolt_2179_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelzaoflag_2193_instances.clear_selection();
        for (ObjectIterator it(levelzaoflag_2193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2040_35_end: ;
}
void Frames::event_func_8838()
{
    // event 2041_35
    {
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_2041_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) < (0))) goto event_2041_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
        }
    }
    event_2041_35_end: ;
}
void Frames::event_func_8839()
{
    // event 2042_35
    bool or_result_2042_35 = false;
    bool or_temp_result_2042_35_0 = false;
    {
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_2042_35_0_end;
        or_result_2042_35 = true;
        or_temp_result_2042_35_0 = true;
    }
    or_event_2042_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_2042_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 2042_35
    bool or_temp_result_2042_35_1 = false;
    {
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_2042_35_1_end;
        or_result_2042_35 = true;
        or_temp_result_2042_35_1 = true;
        or_event_2042_35_1_end: ;
        if (or_temp_result_2042_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_2042_35) goto or_final_or_event_2042_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_2042_35_0 || or_temp_result_2042_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
        }
    }
    or_final_or_event_2042_35_1_end: ;
}
void Frames::handle_frame_36_events()
{
    test_collisions_35();
    event_func_2892();
    event_func_2896();
    event_func_2900();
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
    event_func_4341();
    event_func_4343();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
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
    event_func_5670();
    event_func_5671();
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
    event_func_8496();
    event_func_1593();
    event_func_2876();
    event_func_1595();
    event_func_1596();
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
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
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
    event_func_2899();
    event_func_2901();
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
    event_func_1858();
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
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_6322();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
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
    event_func_1935();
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
    event_func_1969();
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
    event_func_2033();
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
    event_func_2085();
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
    event_func_2128();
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
    event_func_2158();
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
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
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
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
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
    event_func_8497();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_8498();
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
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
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
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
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
    event_func_2417();
    event_func_2418();
    event_func_2419();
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
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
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
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    event_func_3100();
    event_func_3101();
    event_func_3102();
    event_func_3103();
    event_func_8499();
    event_func_8500();
    event_func_8501();
    event_func_8502();
    event_func_8503();
    event_func_8504();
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
    event_func_8505();
    event_func_8506();
    event_func_8507();
    event_func_8508();
    event_func_8509();
    event_func_8510();
    event_func_8511();
    event_func_4588();
    event_func_4589();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5200();
    event_func_8512();
    event_func_8513();
    event_func_6344();
    event_func_6345();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    event_func_4355();
    event_func_4356();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_5203();
    event_func_8514();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_8515();
    event_func_8516();
    event_func_8517();
    event_func_8518();
    event_func_8519();
    if (!group_main_engine_level_specific_methods_frame_transition_boss_1) goto group_main_engine_level_specific_methods_frame_transition_boss_1_end;
    event_func_8520();
    event_func_8521();
    event_func_8522();
    group_main_engine_level_specific_methods_frame_transition_boss_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4371();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_8523();
    event_func_8524();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1_end;
    event_func_8525();
    event_func_8526();
    event_func_8527();
    event_func_8528();
    event_func_8529();
    event_func_8530();
    event_func_8531();
    event_func_8532();
    event_func_8533();
    event_func_8534();
    event_func_8535();
    event_func_8536();
    event_func_8537();
    event_func_8538();
    event_func_8539();
    event_func_8540();
    event_func_8541();
    event_func_8542();
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_8543();
    event_func_8544();
    event_func_8545();
    event_func_8546();
    event_func_8547();
    event_func_8548();
    event_func_8549();
    event_func_8550();
    event_func_8551();
    event_func_8552();
    event_func_8553();
    event_func_8554();
    event_func_8555();
    event_func_8556();
    event_func_8557();
    event_func_8558();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_8559();
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1_end;
    event_func_8560();
    event_func_8561();
    event_func_8562();
    event_func_8563();
    event_func_8564();
    event_func_8565();
    event_func_8566();
    event_func_8567();
    event_func_8568();
    event_func_8569();
    event_func_8570();
    event_func_8571();
    event_func_8572();
    event_func_8573();
    event_func_8574();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1_end: ;
    event_func_8575();
    event_func_8576();
    event_func_8577();
    event_func_8578();
    event_func_8579();
    event_func_8580();
    event_func_8581();
    event_func_8582();
    event_func_8583();
    event_func_8584();
    event_func_8585();
    event_func_8586();
    event_func_8587();
    event_func_8588();
    event_func_8589();
    event_func_8590();
    event_func_8591();
    event_func_8592();
    event_func_8593();
    event_func_8594();
    event_func_8595();
    event_func_8596();
    event_func_8597();
    event_func_8598();
    event_func_8599();
    event_func_8600();
    event_func_8601();
    event_func_8602();
    event_func_8603();
    event_func_8604();
    event_func_8605();
    event_func_8606();
    event_func_8607();
    event_func_8608();
    event_func_8609();
    event_func_8610();
    event_func_8611();
    event_func_8612();
    event_func_8613();
    event_func_8614();
    event_func_8615();
    event_func_8616();
    event_func_8617();
    event_func_8618();
    event_func_8619();
    event_func_8620();
    event_func_8621();
    event_func_8622();
    event_func_8623();
    event_func_8624();
    event_func_8625();
    event_func_8626();
    event_func_8627();
    event_func_8628();
    event_func_8629();
    event_func_8630();
    event_func_8631();
    event_func_8632();
    event_func_8633();
    event_func_8634();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1_end: ;
    if (!group_main_engine_level_specific_methods_hub_area_1) goto group_main_engine_level_specific_methods_hub_area_1_end;
    group_main_engine_level_specific_methods_hub_area_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    if (!group_main_engine_level_specific_methods_bosses_cannon_fire_1) goto group_main_engine_level_specific_methods_bosses_cannon_fire_1_end;
    event_func_8635();
    event_func_8636();
    event_func_8637();
    event_func_8638();
    event_func_8639();
    event_func_8640();
    event_func_8641();
    event_func_8642();
    event_func_8643();
    group_main_engine_level_specific_methods_bosses_cannon_fire_1_end: ;
    event_func_8644();
    event_func_8645();
    event_func_8646();
    event_func_8647();
    event_func_8648();
    if (!group_main_engine_level_specific_methods_bosses_boss_prince_dail_1) goto group_main_engine_level_specific_methods_bosses_boss_prince_dail_1_end;
    event_func_8649();
    event_func_8650();
    event_func_8651();
    event_func_8652();
    event_func_8653();
    event_func_8654();
    event_func_8655();
    event_func_8656();
    event_func_8657();
    event_func_8658();
    event_func_8659();
    event_func_8660();
    event_func_8661();
    event_func_8662();
    event_func_8663();
    event_func_8664();
    event_func_8665();
    event_func_8666();
    event_func_8667();
    event_func_8668();
    event_func_8669();
    event_func_8670();
    event_func_8671();
    event_func_8672();
    event_func_8673();
    event_func_8674();
    event_func_8675();
    event_func_8676();
    event_func_8677();
    event_func_8678();
    event_func_8679();
    event_func_8680();
    event_func_8681();
    event_func_8682();
    event_func_8683();
    event_func_8684();
    event_func_8685();
    event_func_8686();
    event_func_8687();
    event_func_8688();
    event_func_8689();
    event_func_8690();
    event_func_8691();
    event_func_8692();
    event_func_8693();
    event_func_8694();
    event_func_8695();
    event_func_8696();
    event_func_8697();
    event_func_8698();
    event_func_8699();
    event_func_8700();
    event_func_8701();
    event_func_8702();
    event_func_8703();
    event_func_8704();
    event_func_8705();
    event_func_8706();
    event_func_8707();
    event_func_8708();
    event_func_8709();
    event_func_8710();
    event_func_8711();
    event_func_8712();
    event_func_8713();
    event_func_8714();
    event_func_8715();
    event_func_8716();
    event_func_8717();
    event_func_8718();
    event_func_8719();
    event_func_8720();
    event_func_8721();
    event_func_8722();
    event_func_8723();
    event_func_8724();
    event_func_8725();
    event_func_8726();
    event_func_8727();
    event_func_8728();
    event_func_8729();
    event_func_8730();
    event_func_8731();
    event_func_8732();
    event_func_8733();
    event_func_8734();
    event_func_8735();
    event_func_8736();
    event_func_8737();
    event_func_8738();
    event_func_8739();
    event_func_8740();
    event_func_8741();
    event_func_8742();
    event_func_8743();
    event_func_8744();
    event_func_8745();
    event_func_8746();
    event_func_8747();
    event_func_8748();
    event_func_8749();
    event_func_8750();
    event_func_8751();
    event_func_8752();
    event_func_8753();
    event_func_8754();
    event_func_8755();
    event_func_8756();
    event_func_8757();
    event_func_8758();
    event_func_8759();
    event_func_8760();
    event_func_8761();
    event_func_8762();
    event_func_8763();
    event_func_8764();
    event_func_8765();
    event_func_8766();
    event_func_8767();
    event_func_8768();
    event_func_8769();
    event_func_8770();
    event_func_8771();
    event_func_8772();
    event_func_8773();
    event_func_8774();
    event_func_8775();
    event_func_8776();
    event_func_8777();
    event_func_8778();
    event_func_8779();
    event_func_8780();
    event_func_8781();
    event_func_8782();
    event_func_8783();
    event_func_8784();
    event_func_8785();
    event_func_8786();
    event_func_8787();
    event_func_8788();
    event_func_8789();
    event_func_8790();
    event_func_8791();
    event_func_8792();
    event_func_8793();
    event_func_8794();
    event_func_8795();
    event_func_8796();
    event_func_8797();
    event_func_8798();
    event_func_8799();
    event_func_8800();
    event_func_8801();
    event_func_8802();
    event_func_8803();
    event_func_8804();
    event_func_8805();
    group_main_engine_level_specific_methods_bosses_boss_prince_dail_1_end: ;
    event_func_8806();
    event_func_8807();
    event_func_8808();
    event_func_8809();
    event_func_8810();
    event_func_8811();
    event_func_8812();
    event_func_8813();
    event_func_8814();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_8815();
    event_func_8816();
    event_func_8817();
    event_func_8818();
    event_func_8819();
    event_func_8820();
    event_func_8821();
    event_func_8822();
    event_func_8823();
    event_func_8824();
    event_func_8825();
    event_func_8826();
    event_func_8827();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_4257();
    event_func_2708();
    event_func_3378();
    event_func_3379();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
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
    event_func_8828();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_8829();
    event_func_8830();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_8831();
    event_func_8832();
    event_func_8833();
    event_func_8834();
    event_func_8835();
    group_pause_1_end: ;
    event_func_4452();
    event_func_8836();
    event_func_8837();
    event_func_8838();
    event_func_8839();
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
void Frames::handle_frame_36_pre_events()
{
    event_func_2781();
}
void Frames::event_func_8840()
{
    // event 2_35
    {
        if (!((global_values->get(4)) != (99))) goto event_2_35_end;
        levelparallaxsbnight2_2167_instances.clear_selection();
        for (ObjectIterator it(levelparallaxsbnight2_2167_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxsbnight1_2165_instances.clear_selection();
        for (ObjectIterator it(levelparallaxsbnight1_2165_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_2_35_end: ;
}
void Frames::event_func_8841()
{
    // event 3_35
    {
        if (!((global_values->get(4)) == (99))) goto event_3_35_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
            group_main_engine_level_specific_methods_hub_area_1 = false;
    
        switchplatformmask_2192_instances.clear_selection();
        for (ObjectIterator it(switchplatformmask_2192_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelshipname1_2226_instances.clear_selection();
        for (ObjectIterator it(levelshipname1_2226_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelshipname2_2227_instances.clear_selection();
        for (ObjectIterator it(levelshipname2_2227_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelshipname3_2228_instances.clear_selection();
        for (ObjectIterator it(levelshipname3_2228_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelairship1_2184_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelsbplatform1_2221_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(5, ((Active*)get_instance(playerstartingpoint_375_instances))->get_x()+160);
        global_values->set(6, ((Active*)get_instance(playerstartingpoint_375_instances))->get_y()-16);
            group_main_engine_level_specific_methods_bosses_1 = false;
    
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece6_528_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece0_482_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_3_35_end: ;
}
void Frames::event_func_8842()
{
    // event 4_35
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 4);
    }
    event_4_35_end: ;
}
void Frames::event_func_8843()
{
    // event 10_35
    {
        if (!(group_main_engine_1)) goto event_10_35_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 17);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_10_35_end: ;
}
