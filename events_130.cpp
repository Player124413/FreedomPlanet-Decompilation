#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10468()
{
    // event 1747_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1747_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1747_43_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1747_43_end: ;
}
void Frames::event_func_10469()
{
    // event 1748_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1748_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1748_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -12));
        }
    }
    event_1748_43_end: ;
}
void Frames::event_func_10470()
{
    // event 1749_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1749_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1749_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2566_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1749_43_end;
        bosshovercophook_2574_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playericedeath_2566_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_min(((Active*)get_instance(playericedeath_2566_instances, it.current_index, default_active_instance))->get_x(), ((Active*)get_single(bosshovercop_2457_instances, it.current_index, default_active_instance))->get_x()+200));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1749_43_end: ;
}
void Frames::event_func_10471()
{
    // event 1750_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1750_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1750_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2566_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1750_43_end;
        playericedeath_2566_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosshovercop_2457_instances, it.current_index, default_active_instance))->get_x()+200);
        }
    }
    event_1750_43_end: ;
}
void Frames::event_func_10472()
{
    // event 1751_43
    {
        if (!(group_main_engine_1)) goto event_1751_43_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 9323, 714, 9781, 1024)) > (0))) goto event_1751_43_end;
        if (once_condition_1751_43) goto event_1751_43_end;
        once_condition_1751_43 = true;
        ((Active*)get_instance(npchostagetorque_2645_instances))->alterables->flags.enable(1);
    }
    event_1751_43_end: ;
}
void Frames::event_func_10473()
{
    // event 1752_43
    {
        if (!(group_main_engine_1)) goto event_1752_43_end;
        if (!(((Active*)get_instance(npchostagetorque_2645_instances))->alterables->flags.is_on(1))) goto event_1752_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_instance(npchostagetorque_2645_instances))->alterables->values.get(0)));
        ((Active*)get_instance(npchostagetorque_2645_instances))->alterables->values.add(0, 0.5);
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1752_43_end: ;
}
void Frames::event_func_10474()
{
    // event 1753_43
    {
        if (!(group_main_engine_1)) goto event_1753_43_end;
        if (!(((Active*)get_instance(npchostagetorque_2645_instances))->alterables->flags.is_on(1))) goto event_1753_43_end;
        if (!((((Active*)get_instance(npchostagetorque_2645_instances))->alterables->values.get(0)) > (10))) goto event_1753_43_end;
        ((Active*)get_instance(npchostagetorque_2645_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
    }
    event_1753_43_end: ;
}
void Frames::event_func_10475()
{
    // event 1754_43
    {
        if (!(group_main_engine_1)) goto event_1754_43_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_1754_43_end;
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+50);
            ((Active*)*it)->set_x(frame_left()-300+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1754_43_end: ;
}
void Frames::event_func_10476()
{
    // event 1755_43
    {
        if (!(group_main_engine_1)) goto event_1755_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(npcsyntax_2644_instances))->get_x()-1200))) goto event_1755_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1) goto event_1755_43_end;
        {
            loop_cutscene_start_running = true;
            int times = int(1);
            loop_cutscene_start_index = 0;
            while (loop_cutscene_start_index < times) {
                loop_cutscene_start_43();
                if (!loop_cutscene_start_running) break;
                loop_cutscene_start_index++;
            }
        }
        // {}
        // {}
    }
    event_1755_43_end: ;
}
void Frames::event_func_10477()
{
    // event 1759_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1759_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(9, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->set_y(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9))*8);
    }
    event_1759_43_end: ;
}
void Frames::event_func_10478()
{
    // event 1760_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1760_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_1760_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (1))) goto event_1760_43_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
        }
    }
    event_1760_43_end: ;
}
void Frames::event_func_10479()
{
    // event 1761_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1761_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (1))) goto event_1761_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (1))) goto event_1761_43_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+sin_deg(((Active*)*it)->alterables->values.get(0)*-24)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*16+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4)+90, 0);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+28+sin_deg(((Active*)*it)->alterables->values.get(0)*24)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-16-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->set_direction(0);
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1761_43_end: ;
}
void Frames::event_func_10480()
{
    // event 1762_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1762_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (1))) goto event_1762_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (-1))) goto event_1762_43_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()-sin_deg(((Active*)*it)->alterables->values.get(0)*-24)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-16-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4)-90, 0);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()-28-sin_deg(((Active*)*it)->alterables->values.get(0)*24)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*16+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->set_direction(16);
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1762_43_end: ;
}
void Frames::event_func_10481()
{
    // event 1763_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1763_43_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2642_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2642_instances.has_selection()) goto event_1763_43_end;
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        {
            FrameObject * parent = ((Active*)get_single(npcsyntaxleftarm_2642_instances));
            if (parent == NULL) goto pos_end_1763_43_0;
            ((Active*)get_instance(npchostagetorque_2645_instances))->set_global_position(parent->get_x() + -8, parent->get_y() + 0);
            pos_end_1763_43_0: ;
        }
    }
    event_1763_43_end: ;
}
void Frames::event_func_10482()
{
    // event 1764_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1764_43_end;
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2643_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2643_instances.has_selection()) goto event_1764_43_end;
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1764_43_end: ;
}
void Frames::event_func_10483()
{
    // event 1765_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1765_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1)) == (-1))) goto event_1765_43_end;
        ((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.set(0, (((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+357)%MathHelper()%360);
    }
    event_1765_43_end: ;
}
void Frames::event_func_10484()
{
    // event 1766_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1766_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1)) == (1))) goto event_1766_43_end;
        ((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.set(0, (((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+3)%MathHelper()%360);
    }
    event_1766_43_end: ;
}
void Frames::event_func_10485()
{
    // event 1767_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1767_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(4)))) goto event_1767_43_end;
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(4));
    }
    event_1767_43_end: ;
}
void Frames::event_func_10486()
{
    // event 1768_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1768_43_end;
        ((Active*)get_instance(brevonmechtorso_2668_instances))->set_x(((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(2));
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances));
            if (parent == NULL) goto pos_end_1768_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1768_43_0: ;
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2639_instances));
            if (parent == NULL) goto pos_end_1768_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1768_43_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances));
            if (parent == NULL) goto pos_end_1768_43_2;
            ((Active*)get_instance(brevonmechfrontarm_2673_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1768_43_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontarm_2673_instances));
            if (parent == NULL) goto pos_end_1768_43_3;
            ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1768_43_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontknee_2667_instances));
            if (parent == NULL) goto pos_end_1768_43_4;
            ((Active*)get_instance(brevonmechfrontfoot_2670_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1768_43_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg2_2666_instances));
            if (parent == NULL) goto pos_end_1768_43_5;
            ((Active*)get_instance(brevonmechfrontknee_2667_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1768_43_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg_2664_instances));
            if (parent == NULL) goto pos_end_1768_43_6;
            ((Active*)get_instance(brevonmechfrontleg2_2666_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1768_43_6: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackarm_2641_instances));
            if (parent == NULL) goto pos_end_1768_43_7;
            ((Active*)get_instance(brevonmechbackclaw_2640_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1768_43_7: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2639_instances));
            if (parent == NULL) goto pos_end_1768_43_8;
            ((Active*)get_instance(brevonmechbackarm_2641_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1768_43_8: ;
        }
        ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(3)+56);
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2665_instances));
            if (parent == NULL) goto pos_end_1768_43_9;
            ((Active*)get_instance(brevonmechfrontleg_2664_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1768_43_9: ;
        }
    }
    event_1768_43_end: ;
}
void Frames::event_func_10487()
{
    // event 1769_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1769_43_end;
        ((Active*)get_instance(brevonmechfrontarm_2673_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevonmechbackarm_2641_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevonmechfrontleg2_2666_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevonmechfrontknee_2667_instances))->alterables->values.set(0, 0);
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1769_43_0;
            ((Active*)get_instance(brevonmechhead_2669_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1769_43_0: ;
        }
        ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevonmechbackclaw_2640_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevonmechfrontfoot_2670_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevonmechfrontleg_2664_instances))->alterables->values.set(0, 0);
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances));
            if (parent == NULL) goto pos_end_1769_43_1;
            ((Active*)get_instance(brevonmechaxle_2675_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1769_43_1: ;
        }
    }
    event_1769_43_end: ;
}
void Frames::event_func_10488()
{
    // event 1770_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1770_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1)) == (-1))) goto event_1770_43_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1770_43_0;
            ((Active*)get_instance(brevonmechbackshoulder_2639_instances))->set_global_position(parent->get_x() + -20, parent->get_y() + 17);
            pos_end_1770_43_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1770_43_1;
            ((Active*)get_instance(brevonmechfrontshoulder_2672_instances))->set_global_position(parent->get_x() + 86, parent->get_y() + 17);
            pos_end_1770_43_1: ;
        }
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1770_43_2;
            ((Active*)get_instance(brevonmechabdomen_2665_instances))->set_global_position(parent->get_x() + 74, parent->get_y() + -10);
            pos_end_1770_43_2: ;
        }
    }
    event_1770_43_end: ;
}
void Frames::event_func_10489()
{
    // event 1771_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1771_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1)) == (1))) goto event_1771_43_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1771_43_0;
            ((Active*)get_instance(brevonmechbackshoulder_2639_instances))->set_global_position(parent->get_x() + 20, parent->get_y() + 17);
            pos_end_1771_43_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1771_43_1;
            ((Active*)get_instance(brevonmechfrontshoulder_2672_instances))->set_global_position(parent->get_x() + -86, parent->get_y() + 17);
            pos_end_1771_43_1: ;
        }
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances));
            if (parent == NULL) goto pos_end_1771_43_2;
            ((Active*)get_instance(brevonmechabdomen_2665_instances))->set_global_position(parent->get_x() + -74, parent->get_y() + -10);
            pos_end_1771_43_2: ;
        }
    }
    event_1771_43_end: ;
}
void Frames::event_func_10490()
{
    // event 1772_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1772_43_end;
        ((Active*)get_instance(brevonmechtorso_2668_instances))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(3));
    }
    event_1772_43_end: ;
}
void Frames::event_func_10491()
{
    // event 1773_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1773_43_end;
        ((Active*)get_instance(brevonmechhead_2669_instances))->set_y(((Active*)get_instance(brevonmechhead_2669_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)-60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechfrontshoulder_2672_instances))->set_y(((Active*)get_instance(brevonmechfrontshoulder_2672_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechbackshoulder_2639_instances))->set_y(((Active*)get_instance(brevonmechbackshoulder_2639_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechabdomen_2665_instances))->set_y(((Active*)get_instance(brevonmechabdomen_2665_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+120*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechfrontarm_2673_instances))->alterables->values.add(0, (323+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechbackarm_2641_instances))->alterables->values.add(0, (230+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*-12)*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechfrontleg2_2666_instances))->alterables->values.add(0, (56+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechfrontknee_2667_instances))->alterables->values.add(0, (-15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4)*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(brevonmechfrontleg_2664_instances))->alterables->values.add(0, 300*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevonmechtorso_2668_instances))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2));
    }
    event_1773_43_end: ;
}
void Frames::event_func_10492()
{
    // event 1774_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1774_43_end;
        ((Active*)get_instance(brevonmechfrontarm_2673_instances))->alterables->values.add(0, 353*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        }
        ((Active*)get_instance(brevonmechbackarm_2641_instances))->alterables->values.add(0, 335*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechfrontknee_2667_instances))->alterables->values.add(0, 75*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechbackclaw_2640_instances))->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechfrontleg2_2666_instances))->alterables->values.add(0, 194*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechfrontfoot_2670_instances))->alterables->values.add(0, 90*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechfrontleg_2664_instances))->alterables->values.add(0, 15*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechtorso_2668_instances))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3));
    }
    event_1774_43_end: ;
}
void Frames::event_func_10493()
{
    // event 1775_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1775_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(1)) == (1))) goto event_1775_43_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1775_43_end: ;
}
void Frames::event_func_10494()
{
    // event 1776_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1776_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3)) > (0))) goto event_1776_43_end;
        if (not_always_1776_43 > loop_count) {
            not_always_1776_43 = loop_count + 2;
            goto event_1776_43_end;
        }
        not_always_1776_43 = loop_count + 2;
        ((Active*)get_instance(brevonmechaxle_2675_instances))->set_visible(true);
        ((Active*)get_instance(brevonmechfrontshoulder_2672_instances))->move_front(((Active*)get_instance(brevonmechfrontarm_2673_instances)));
    }
    event_1776_43_end: ;
}
void Frames::event_func_10495()
{
    // event 1777_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1777_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3)) < (1))) goto event_1777_43_end;
        if (not_always_1777_43 > loop_count) {
            not_always_1777_43 = loop_count + 2;
            goto event_1777_43_end;
        }
        not_always_1777_43 = loop_count + 2;
        ((Active*)get_instance(brevonmechaxle_2675_instances))->set_visible(false);
        ((Active*)get_instance(brevonmechfrontshoulder_2672_instances))->move_back(((Active*)get_instance(brevonmechfrontarm_2673_instances)));
    }
    event_1777_43_end: ;
}
void Frames::event_func_10496()
{
    // event 1778_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1778_43_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1778_43_end: ;
}
void Frames::event_func_10497()
{
    // event 1779_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1779_43_end;
        if (!((((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.get(2)) != (0))) goto event_1779_43_end;
        ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->set_y(get_min(((Active*)get_instance(brevonmechfrontclaw_2674_instances))->get_y(), ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.get(2)));
        ((Active*)get_instance(brevonmechbackclaw_2640_instances))->set_y(get_min(((Active*)get_instance(brevonmechbackclaw_2640_instances))->get_y(), ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.get(2)));
        ((Active*)get_instance(brevonmechfrontfoot_2670_instances))->set_y(get_min(((Active*)get_instance(brevonmechfrontfoot_2670_instances))->get_y(), ((Active*)get_instance(brevonmechfrontclaw_2674_instances))->alterables->values.get(2)-8));
    }
    event_1779_43_end: ;
}
void Frames::event_func_10498()
{
    // event 1780_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1780_43_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (50))) goto event_1780_43_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1780_43_end: ;
}
void Frames::event_func_10499()
{
    // event 1781_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1781_43_end;
        if (not_always_1781_43 > loop_count) {
            not_always_1781_43 = loop_count + 2;
            goto event_1781_43_end;
        }
        not_always_1781_43 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1781_43_end: ;
}
void Frames::event_func_10500()
{
    // event 1782_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1782_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1782_43_end: ;
}
void Frames::event_func_10501()
{
    // event 1783_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1783_43_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1783_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(brevonmechtorso_2668_instances))->get_x()+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(3)+50);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(brevonmechhead_2669_instances))->get_x()-700);
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1783_43_end: ;
}
void Frames::event_func_10502()
{
    // event 1784_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1784_43_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1784_43_end;
        if (!((((Active*)get_single(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1784_43_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1784_43_end: ;
}
void Frames::event_func_10503()
{
    // event 1785_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1785_43_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1785_43_end;
        if (!((((Active*)get_single(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1785_43_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1785_43_end: ;
}
void Frames::event_func_10504()
{
    // event 1786_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1786_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) < (2))) goto event_1786_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(brevonmechtorso_2668_instances))->get_x()+50)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.get(3)+50)*0.05);
    }
    event_1786_43_end: ;
}
void Frames::event_func_10505()
{
    // event 1787_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1787_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (0))) goto event_1787_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_x()-2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.sub(10, 0.5);
    }
    event_1787_43_end: ;
}
void Frames::event_func_10506()
{
    // event 1788_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1788_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (0))) goto event_1788_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->get_x()) < (((Active*)get_instance(brevonmechtorso_2668_instances))->get_x()-30))) goto event_1788_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(12, 1);
    }
    event_1788_43_end: ;
}
void Frames::event_func_10507()
{
    // event 1789_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1789_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (1))) goto event_1789_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.sub(10, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(13, 1);
    }
    event_1789_43_end: ;
}
void Frames::event_func_10508()
{
    // event 1790_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1790_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (1))) goto event_1790_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)) > (40))) goto event_1790_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1790_43_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_12_02_ogg_191, 28-1);
    }
    event_1790_43_end: ;
}
void Frames::event_func_10509()
{
    // event 1791_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1791_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (1))) goto event_1791_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)) > (40))) goto event_1791_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1791_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1791_43_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_22_01_ogg_192, 28-1);
    }
    event_1791_43_end: ;
}
void Frames::event_func_10510()
{
    // event 1792_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1792_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (1))) goto event_1792_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)) > (40))) goto event_1792_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(10, -200);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
    }
    event_1792_43_end: ;
}
void Frames::event_func_10511()
{
    // event 1793_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1793_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (2))) goto event_1793_43_end;
        ((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.set(2, get_max(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2)-0.02, 0));
        ((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.set(3, get_min(((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3)+0.02, 1));
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.add(3, ((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(2)*-4);
    }
    event_1793_43_end: ;
}
void Frames::event_func_10512()
{
    // event 1794_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1794_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (2))) goto event_1794_43_end;
        if (!((((Active*)get_instance(brevonmechanimations_2676_instances))->alterables->values.get(3)) >= (1))) goto event_1794_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(13, 0);
    }
    event_1794_43_end: ;
}
void Frames::event_func_10513()
{
    // event 1795_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1795_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (3))) goto event_1795_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.add(2, 20);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)));
    }
    event_1795_43_end: ;
}
void Frames::event_func_10514()
{
    // event 1796_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1796_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (3))) goto event_1796_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)) > (80))) goto event_1796_43_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.set(3, -500);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, (frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24))-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
    }
    event_1796_43_end: ;
}
void Frames::event_func_10515()
{
    // event 1797_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1797_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (4))) goto event_1797_43_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1797_43_end;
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
    event_1797_43_end: ;
}
void Frames::event_func_10516()
{
    // event 1798_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1798_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (4))) goto event_1798_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (13500))) goto event_1798_43_end;
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_x(frame_left()+global_values->get(16)+120);
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_y(frame_top()+100);
        ((Active*)get_instance(brevonmechflyby_11_instances))->alterables->values.set(0, ((Active*)get_instance(brevonmechflyby_11_instances))->get_x());
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_visible(true);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(13, 0);
    }
    event_1798_43_end: ;
}
void Frames::event_func_10517()
{
    // event 1799_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1799_43_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (5))) goto event_1799_43_end;
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_x(((Active*)get_instance(brevonmechflyby_11_instances))->alterables->values.get(0));
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(brevonmechflyby_11_instances))->alterables->values.add(0, -5+get_min(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)*0.05, 4));
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_scale(1.0-get_min(get_max(0, get_log10((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)+20)*0.05)), 1));
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_blend_color(make_color_int(248-get_min(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)*2, 248), 248-get_min(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)*2, 248), 255));
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_angle(20-get_min(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)*0.2, 20), 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_1799_43_end: ;
}
void Frames::event_func_10518()
{
    // event 1800_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1800_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(15, 1);
    }
    event_1800_43_end: ;
}
void Frames::event_func_10519()
{
    // event 1801_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1801_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (0))) goto event_1801_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) == (10))) goto event_1801_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1801_43_end: ;
}
void Frames::event_func_10520()
{
    // event 1802_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1802_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (0))) goto event_1802_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) == (20))) goto event_1802_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1802_43_end: ;
}
void Frames::event_func_10521()
{
    // event 1803_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1803_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (0))) goto event_1803_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) > (30))) goto event_1803_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(14, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1803_43_end: ;
}
void Frames::event_func_10522()
{
    // event 1804_43
    bool or_result_1804_43 = false;
    bool or_temp_result_1804_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1804_43_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1804_43_0_end;
        or_result_1804_43 = true;
        or_temp_result_1804_43_0 = true;
    }
    or_event_1804_43_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1804_43_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1804_43
    bool or_temp_result_1804_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1804_43_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1804_43_1_end;
        or_result_1804_43 = true;
        or_temp_result_1804_43_1 = true;
    }
    or_event_1804_43_1_end: ;
    if (or_temp_result_1804_43_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1804_43
    bool or_temp_result_1804_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1804_43_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1804_43_2_end;
        or_result_1804_43 = true;
        or_temp_result_1804_43_2 = true;
        or_event_1804_43_2_end: ;
        if (or_temp_result_1804_43_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1804_43) goto or_final_or_event_1804_43_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1804_43_0 || or_temp_result_1804_43_1 || or_temp_result_1804_43_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1804_43_2_end: ;
}
void Frames::event_func_10523()
{
    // event 1805_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1805_43_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1805_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) != (1))) goto event_1805_43_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1805_43_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(14, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(15, 0);
    }
    event_1805_43_end: ;
}
void Frames::event_func_10524()
{
    // event 1806_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1806_43_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1806_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1806_43_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1806_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1806_43_end: ;
}
void Frames::event_func_10525()
{
    // event 1807_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1807_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (2))) goto event_1807_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) > (80))) goto event_1807_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(14, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1807_43_end: ;
}
void Frames::event_func_10526()
{
    // event 1808_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1808_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1808_43_end;
        if (once_condition_1808_43) goto event_1808_43_end;
        once_condition_1808_43 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(66);
        }
    }
    event_1808_43_end: ;
}
void Frames::event_func_10527()
{
    // event 1809_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1809_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (4))) goto event_1809_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) == (30))) goto event_1809_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1809_43_end: ;
}
void Frames::event_func_10528()
{
    // event 1810_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1810_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (4))) goto event_1810_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) == (90))) goto event_1810_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1810_43_end: ;
}
void Frames::event_func_10529()
{
    // event 1811_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1811_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (4))) goto event_1811_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) > (140))) goto event_1811_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(14, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1811_43_end: ;
}
void Frames::event_func_10530()
{
    // event 1812_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1812_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (6))) goto event_1812_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) == (30))) goto event_1812_43_end;
        if (not_always_1812_43 > loop_count) {
            not_always_1812_43 = loop_count + 2;
            goto event_1812_43_end;
        }
        not_always_1812_43 = loop_count + 2;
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
    event_1812_43_end: ;
}
void Frames::event_func_10531()
{
    // event 1813_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1813_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (6))) goto event_1813_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) > (30))) goto event_1813_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1813_43_end: ;
}
void Frames::event_func_10532()
{
    // event 1814_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1814_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(14)) == (6))) goto event_1814_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(15)) > (30))) goto event_1814_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1814_43_end;
        next_frame = 8 + 0;    
    
    }
    event_1814_43_end: ;
}
void Frames::event_func_10533()
{
    // event 1815_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1815_43_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1815_43_end;
        FrameObject * single_instance_1815_43_0; single_instance_1815_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1815_43_0 == NULL)
                    single_instance_1815_43_0 = new_obj;
            }
        }
        if (single_instance_1815_43_0 == NULL) {
            single_instance_1815_43_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1815_43_0->destroy();
        }
    }
    event_1815_43_end: ;
}
void Frames::event_func_10534()
{
    // event 1816_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1816_43_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1816_43_end;
        FrameObject * single_instance_1816_43_0; single_instance_1816_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1816_43_0 == NULL)
                    single_instance_1816_43_0 = new_obj;
            }
        }
        if (single_instance_1816_43_0 == NULL) {
            single_instance_1816_43_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1816_43_0->destroy();
        }
    }
    event_1816_43_end: ;
}
void Frames::event_func_10535()
{
    // event 1817_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1817_43_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1817_43_end;
        FrameObject * single_instance_1817_43_0; single_instance_1817_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1817_43_0 == NULL)
                    single_instance_1817_43_0 = new_obj;
            }
        }
        if (single_instance_1817_43_0 == NULL) {
            single_instance_1817_43_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1817_43_0->destroy();
        }
    }
    event_1817_43_end: ;
}
void Frames::event_func_10536()
{
    // event 1818_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1818_43_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1818_43_end;
        FrameObject * single_instance_1818_43_0; single_instance_1818_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1818_43_0 == NULL)
                    single_instance_1818_43_0 = new_obj;
            }
        }
        if (single_instance_1818_43_0 == NULL) {
            single_instance_1818_43_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1818_43_0->destroy();
        }
    }
    event_1818_43_end: ;
}
void Frames::event_func_10537()
{
    // event 1819_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1819_43_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1819_43_end;
        FrameObject * single_instance_1819_43_0; single_instance_1819_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1819_43_0 == NULL)
                    single_instance_1819_43_0 = new_obj;
            }
        }
        if (single_instance_1819_43_0 == NULL) {
            single_instance_1819_43_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1819_43_0->destroy();
        }
    }
    event_1819_43_end: ;
}
void Frames::event_func_10538()
{
    // event 1820_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1820_43_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1820_43_end;
        FrameObject * single_instance_1820_43_0; single_instance_1820_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1820_43_0 == NULL)
                    single_instance_1820_43_0 = new_obj;
            }
        }
        if (single_instance_1820_43_0 == NULL) {
            single_instance_1820_43_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1820_43_0->destroy();
        }
    }
    event_1820_43_end: ;
}
void Frames::event_func_10539()
{
    // event 1821_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1821_43_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1821_43_end;
        FrameObject * single_instance_1821_43_0; single_instance_1821_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1821_43_0 == NULL)
                    single_instance_1821_43_0 = new_obj;
            }
        }
        if (single_instance_1821_43_0 == NULL) {
            single_instance_1821_43_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1821_43_0->destroy();
        }
    }
    event_1821_43_end: ;
}
void Frames::event_func_10540()
{
    // event 1822_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1822_43_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1822_43_end;
        FrameObject * single_instance_1822_43_0; single_instance_1822_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1822_43_0 == NULL)
                    single_instance_1822_43_0 = new_obj;
            }
        }
        if (single_instance_1822_43_0 == NULL) {
            single_instance_1822_43_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1822_43_0->destroy();
        }
    }
    event_1822_43_end: ;
}
void Frames::event_func_10541()
{
    // event 1823_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1823_43_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1823_43_end;
        FrameObject * single_instance_1823_43_0; single_instance_1823_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1823_43_0 == NULL)
                    single_instance_1823_43_0 = new_obj;
            }
        }
        if (single_instance_1823_43_0 == NULL) {
            single_instance_1823_43_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1823_43_0->destroy();
        }
    }
    event_1823_43_end: ;
}
void Frames::event_func_10542()
{
    // event 1824_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1824_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1824_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1824_43_end: ;
}
void Frames::event_func_10543()
{
    // event 1825_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1825_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1825_43_end;
        if (not_always_1825_43 > loop_count) {
            not_always_1825_43 = loop_count + 2;
            goto event_1825_43_end;
        }
        not_always_1825_43 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1825_43_end: ;
}
void Frames::event_func_10544()
{
    // event 1826_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1826_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1826_43_end;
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
                loop_voice_43();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1826_43_end: ;
}
void Frames::event_func_10545()
{
    // event 1827_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1827_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1827_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1827_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1827_43_end: ;
}
void Frames::event_func_10546()
{
    // event 1828_43
    bool or_result_1828_43 = false;
    bool or_temp_result_1828_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1828_43_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1828_43_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1828_43_0_end;
        if (not_always_1828_43 > loop_count) {
            not_always_1828_43 = loop_count + 2;
            goto or_event_1828_43_0_end;
        }
        not_always_1828_43 = loop_count + 2;
        or_result_1828_43 = true;
        or_temp_result_1828_43_0 = true;
    }
    or_event_1828_43_0_end: ;
    // event 1828_43
    bool or_temp_result_1828_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1828_43_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1828_43_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1828_43_1_end;
        if (not_always_1828_43 > loop_count) {
            not_always_1828_43 = loop_count + 2;
            goto or_event_1828_43_1_end;
        }
        not_always_1828_43 = loop_count + 2;
        or_result_1828_43 = true;
        or_temp_result_1828_43_1 = true;
        or_event_1828_43_1_end: ;
        if (!or_result_1828_43) goto or_final_or_event_1828_43_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1828_43_1_end: ;
}
void Frames::event_func_10547()
{
    // event 1829_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1829_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1829_43_end;
        if (not_always_1829_43 > loop_count) {
            not_always_1829_43 = loop_count + 2;
            goto event_1829_43_end;
        }
        not_always_1829_43 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1829_43_end: ;
}
void Frames::event_func_10548()
{
    // event 1830_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1830_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1830_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1830_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1830_43_end: ;
}
void Frames::event_func_10549()
{
    // event 1831_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1831_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1831_43_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1831_43_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1831_43_end: ;
}
void Frames::event_func_10550()
{
    // event 1832_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1832_43_end;
        if (!((global_values->get(27)) == (0))) goto event_1832_43_end;
        if (not_always_1832_43 > loop_count) {
            not_always_1832_43 = loop_count + 2;
            goto event_1832_43_end;
        }
        not_always_1832_43 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1832_43_end: ;
}
void Frames::event_func_10551()
{
    // event 1836_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1836_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1836_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1836_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1836_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1836_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1836_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1836_43_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1836_43_end: ;
}
void Frames::event_func_10552()
{
    // event 1837_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1837_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1837_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1837_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1837_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1837_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1837_43_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1837_43_end: ;
}
void Frames::event_func_10553()
{
    // event 1838_43
    bool or_result_1838_43 = false;
    bool or_temp_result_1838_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1838_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1838_43_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1838_43_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1838_43_0_end;
        or_result_1838_43 = true;
        or_temp_result_1838_43_0 = true;
    }
    or_event_1838_43_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1838_43_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1838_43
    bool or_temp_result_1838_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1838_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1838_43_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1838_43_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1838_43_1_end;
        or_result_1838_43 = true;
        or_temp_result_1838_43_1 = true;
        or_event_1838_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1838_43_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1838_43) goto or_final_or_event_1838_43_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1838_43_0 || or_temp_result_1838_43_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1838_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1838_43_1_end: ;
}
void Frames::event_func_10554()
{
    // event 1839_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1839_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1839_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1839_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1839_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1839_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1839_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1839_43_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1839_43_end: ;
}
void Frames::event_func_10555()
{
    // event 1840_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1840_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1840_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1840_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1840_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1840_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1840_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1840_43_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1840_43_end: ;
}
void Frames::event_func_10556()
{
    // event 1841_43
    bool or_result_1841_43 = false;
    bool or_temp_result_1841_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1841_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1841_43_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1841_43_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1841_43_0_end;
        or_result_1841_43 = true;
        or_temp_result_1841_43_0 = true;
    }
    or_event_1841_43_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1841_43_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1841_43
    bool or_temp_result_1841_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1841_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1841_43_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1841_43_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1841_43_1_end;
        or_result_1841_43 = true;
        or_temp_result_1841_43_1 = true;
        or_event_1841_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1841_43_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1841_43) goto or_final_or_event_1841_43_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1841_43_0 || or_temp_result_1841_43_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1841_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1841_43_1_end: ;
}
void Frames::event_func_10557()
{
    // event 1842_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1842_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1842_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1842_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1842_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1842_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1842_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1842_43_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1842_43_end: ;
}
void Frames::event_func_10558()
{
    // event 1843_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1843_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1843_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1843_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1843_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1843_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1843_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1843_43_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1843_43_end: ;
}
void Frames::event_func_10559()
{
    // event 1844_43
    bool or_result_1844_43 = false;
    bool or_temp_result_1844_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1844_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1844_43_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1844_43_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1844_43_0_end;
        or_result_1844_43 = true;
        or_temp_result_1844_43_0 = true;
    }
    or_event_1844_43_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1844_43_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1844_43
    bool or_temp_result_1844_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1844_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1844_43_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1844_43_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1844_43_1_end;
        or_result_1844_43 = true;
        or_temp_result_1844_43_1 = true;
        or_event_1844_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1844_43_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1844_43) goto or_final_or_event_1844_43_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1844_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1844_43_0 || or_temp_result_1844_43_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1844_43_1_end: ;
}
void Frames::event_func_10560()
{
    // event 1845_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1845_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1845_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1845_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1845_43_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1845_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1845_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1845_43_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1845_43_end: ;
}
void Frames::event_func_10561()
{
    // event 1846_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1846_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1846_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1846_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1846_43_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1846_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1846_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1846_43_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1846_43_end: ;
}
void Frames::event_func_10562()
{
    // event 1847_43
    bool or_result_1847_43 = false;
    bool or_temp_result_1847_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1847_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1847_43_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1847_43_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1847_43_0_end;
        or_result_1847_43 = true;
        or_temp_result_1847_43_0 = true;
    }
    or_event_1847_43_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1847_43_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1847_43
    bool or_temp_result_1847_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1847_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1847_43_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1847_43_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1847_43_1_end;
        or_result_1847_43 = true;
        or_temp_result_1847_43_1 = true;
        or_event_1847_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1847_43_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1847_43) goto or_final_or_event_1847_43_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1847_43_0 || or_temp_result_1847_43_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1847_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1847_43_1_end: ;
}
void Frames::event_func_10563()
{
    // event 1848_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1848_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1848_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1848_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1848_43_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1848_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1848_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1848_43_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1848_43_end: ;
}
void Frames::event_func_10564()
{
    // event 1849_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1849_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1849_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1849_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1849_43_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1849_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1849_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1849_43_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1849_43_end: ;
}
void Frames::event_func_10565()
{
    // event 1850_43
    bool or_result_1850_43 = false;
    bool or_temp_result_1850_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1850_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1850_43_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1850_43_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1850_43_0_end;
        or_result_1850_43 = true;
        or_temp_result_1850_43_0 = true;
    }
    or_event_1850_43_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1850_43_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1850_43
    bool or_temp_result_1850_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1850_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1850_43_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1850_43_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1850_43_1_end;
        or_result_1850_43 = true;
        or_temp_result_1850_43_1 = true;
        or_event_1850_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1850_43_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1850_43) goto or_final_or_event_1850_43_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1850_43_0 || or_temp_result_1850_43_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1850_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1850_43_1_end: ;
}
void Frames::event_func_10566()
{
    // event 1851_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1851_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1851_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1851_43_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto event_1851_43_end;
        if (!media.is_channel_playing(20-1)) goto event_1851_43_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1851_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1851_43_end: ;
}
void Frames::event_func_10567()
{
    // event 1852_43
    bool or_result_1852_43 = false;
    bool or_temp_result_1852_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1852_43_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1852_43_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1852_43_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1852_43_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1852_43_0_end;
        or_result_1852_43 = true;
        or_temp_result_1852_43_0 = true;
    }
    or_event_1852_43_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1852_43_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1852_43
    bool or_temp_result_1852_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1852_43_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1852_43_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1852_43_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1852_43_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1852_43_1_end;
        or_result_1852_43 = true;
        or_temp_result_1852_43_1 = true;
        or_event_1852_43_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1852_43_1) {
            npcserpentine_997_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1852_43) goto or_final_or_event_1852_43_1_end;
        dialogbox_583_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1852_43_0 || or_temp_result_1852_43_1) {
            npcserpentine_997_instances.restore_selection();
        }
        if (or_temp_result_1852_43_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1852_43_1_end: ;
}
