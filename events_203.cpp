#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15909()
{
    // event 1804_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1804_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1804_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*40)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-60)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*40)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*128*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1804_72_end: ;
}
void Frames::event_func_15910()
{
    // event 1805_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1805_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1805_72_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1805_72_end: ;
}
void Frames::event_func_15911()
{
    // event 1806_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1806_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1806_72_end;
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            brevonmechfrontarm_2673_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2673_instances);
            brevonmechfrontshoulder_2672_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1806_72_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1806_72_0_end: ;
        {
            ObjectIterator other_it(brevonmechfrontshoulder_2672_instances);
            brevonmechfrontwing_2671_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1806_72_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1806_72_1_end: ;
    }
    event_1806_72_end: ;
}
void Frames::event_func_15912()
{
    // event 1807_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1807_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1807_72_end;
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        {
            brevonmechfrontarm_2673_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2673_instances);
            brevonmechfrontshoulder_2672_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_72_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1807_72_0_end: ;
        {
            ObjectIterator other_it(brevonmechfrontshoulder_2672_instances);
            brevonmechfrontwing_2671_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_72_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1807_72_1_end: ;
    }
    event_1807_72_end: ;
}
void Frames::event_func_15913()
{
    // event 1808_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1808_72_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)-1)*8+((Active*)get_single(brevonmechhead_2669_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_x(((Active*)get_single(brevonmechhead_2669_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(brevonmechhead_2669_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1808_72_end: ;
}
void Frames::event_func_15914()
{
    // event 1809_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1809_72_end;
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2674_instances.has_selection()) goto event_1809_72_end;
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)*it)->alterables->values.get(2)));
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2674_instances, it.current_index, default_active_instance))->alterables->values.get(2)));
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2674_instances, it.current_index, default_active_instance))->alterables->values.get(2)-8));
        }
    }
    event_1809_72_end: ;
}
void Frames::event_func_15915()
{
    // event 1810_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1810_72_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1810_72_end: ;
}
void Frames::event_func_15916()
{
    // event 1811_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1811_72_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (30))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1811_72_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
            ((Active*)*it)->destroy();
        }
    }
    event_1811_72_end: ;
}
void Frames::event_func_15917()
{
    // event 1812_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1812_72_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1812_72_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1812_72_end: ;
}
void Frames::event_func_15918()
{
    // event 1813_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1813_72_end;
        hazardshockwave_1648_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1648_instances, playercharactersensor_400_instances)) goto event_1813_72_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1813_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1813_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1813_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1648_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1813_72_end: ;
}
void Frames::event_func_15919()
{
    // event 1817_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1817_72_end;
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2674_instances.has_selection()) goto event_1817_72_end;
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1817_72_end: ;
}
void Frames::event_func_15920()
{
    // event 1818_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1818_72_end;
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2674_instances.has_selection()) goto event_1818_72_end;
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
    }
    event_1818_72_end: ;
}
void Frames::event_func_15921()
{
    // event 1819_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1819_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1819_72_end;
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.5);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1819_72_end: ;
}
void Frames::event_func_15922()
{
    // event 1820_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1820_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1820_72_end;
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, -0.5);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1820_72_end: ;
}
void Frames::event_func_15923()
{
    // event 1821_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1821_72_end;
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1821_72_end: ;
}
void Frames::event_func_15924()
{
    // event 1822_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1822_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (3))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1822_72_end;
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechhead_2669_instances, it.current_index));
            if (parent == NULL) goto pos_end_1822_72_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1822_72_0: ;
        }
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1822_72_end: ;
}
void Frames::event_func_15925()
{
    // event 1823_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1823_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1823_72_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 50);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1823_72_end: ;
}
void Frames::event_func_15926()
{
    // event 1824_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1824_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1824_72_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1824_72_end: ;
}
void Frames::event_func_15927()
{
    // event 1825_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1825_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1825_72_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1825_72_end: ;
}
void Frames::event_func_15928()
{
    // event 1826_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1826_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1826_72_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(3, 99999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        global_values->set(4, 2);
        global_values->set(5, 2496);
        global_values->set(6, 304);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {(3441, 2): 'brevonmechweakspot_3441_instances'}
    }
    event_1826_72_end: ;
}
void Frames::event_func_15929()
{
    // event 1827_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1827_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1827_72_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1827_72_end;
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
        // {(3441, 2): 'brevonmechweakspot_3441_instances'}
    }
    event_1827_72_end: ;
}
void Frames::event_func_15930()
{
    // event 1828_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1828_72_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1828_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (20))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1828_72_end;
        SavedSelection extra_brevonmechweakspot_3441_instances(brevonmechweakspot_3441_instances);
        // Problem objs: set([(3441, 2)])
        {
            if (loops == NULL) goto dynamic_1828_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1828_72_0_end;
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
        dynamic_1828_72_0_end: ;
        // {(3441, 2): 'extra_brevonmechweakspot_3441_instances'}
        // {(3441, 2): 'extra_brevonmechweakspot_3441_instances'}
        FrameObject * single_instance_1828_72_1; single_instance_1828_72_1 = NULL;
        // select single: true false false
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1828_72_1 == NULL)
                    single_instance_1828_72_1 = new_obj;
            }
        }
        if (single_instance_1828_72_1 == NULL) {
            single_instance_1828_72_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1828_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_1828_72_1))->set_x(((Active*)single_instance_1828_72_1)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1828_72_1))->set_y(((Active*)single_instance_1828_72_1)->get_y()-50+randrange_event(101));
        for (SavedIterator it(extra_brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1828_72_2; single_instance_1828_72_2 = NULL;
        // select single: true false false
        for (SavedIterator p_it(extra_brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1828_72_2 == NULL)
                    single_instance_1828_72_2 = new_obj;
            }
        }
        if (single_instance_1828_72_2 == NULL) {
            single_instance_1828_72_2 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1828_72_2->destroy();
        }
        ((Active*)((Active*)single_instance_1828_72_2))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1828_72_2))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1828_72_2))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1828_72_2))->alterables->flags.enable(2);
    }
    event_1828_72_end: ;
}
void Frames::event_func_15931()
{
    // event 1829_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1829_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1829_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1829_72_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        FrameObject * single_instance_1829_72_0; single_instance_1829_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1829_72_0 == NULL)
                    single_instance_1829_72_0 = new_obj;
            }
        }
        if (single_instance_1829_72_0 == NULL) {
            single_instance_1829_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1829_72_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80+randrange_event(30));
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_ABSOLUTION_POWERDOWN_345, -1, 1);
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1829_72_end: ;
}
void Frames::event_func_15932()
{
    // event 1830_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1830_72_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1830_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1830_72_end;
        FrameObject * single_instance_1830_72_0; single_instance_1830_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1830_72_0 == NULL)
                    single_instance_1830_72_0 = new_obj;
            }
        }
        if (single_instance_1830_72_0 == NULL) {
            single_instance_1830_72_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1830_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1830_72_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1830_72_end: ;
}
void Frames::event_func_15933()
{
    // event 1831_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1831_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1831_72_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) != (1))) goto event_1831_72_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1831_72_end: ;
}
void Frames::event_func_15934()
{
    // event 1832_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1832_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1832_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1832_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 50);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1832_72_end: ;
}
void Frames::event_func_15935()
{
    // event 1833_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1833_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1833_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1833_72_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1833_72_end;
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*-4);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_mech_defeated_1) {
            group_main_engine_level_specific_methods_cutscenes_mech_defeated_1 = true;
        }
    }
    event_1833_72_end: ;
}
void Frames::event_func_15936()
{
    // event 1834_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1834_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1834_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1834_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1834_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-5, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()));
        }
    }
    event_1834_72_end: ;
}
void Frames::event_func_15937()
{
    // event 1835_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1835_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1835_72_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1835_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1835_72_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+5, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()));
        }
    }
    event_1835_72_end: ;
}
void Frames::event_func_15938()
{
    // event 1836_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1836_72_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left()+20, get_min(((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_y(), frame_top()+20));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1836_72_end: ;
}
void Frames::event_func_15939()
{
    // event 1837_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1837_72_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_top()))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1837_72_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1837_72_end: ;
}
void Frames::event_func_15940()
{
    // event 1838_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1838_72_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1838_72_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1838_72_end: ;
}
void Frames::event_func_15941()
{
    // event 1839_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1839_72_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1839_72_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1839_72_end: ;
}
void Frames::event_func_15942()
{
    // event 1840_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1840_72_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1840_72_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1840_72_end: ;
}
void Frames::event_func_15943()
{
    // event 1841_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1841_72_end;
        if (!((effectbrevonmechwarning_3380_instances.size()) > (brevonmechlaser_3379_instances.size()))) goto event_1841_72_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        FrameObject * single_instance_1841_72_0; single_instance_1841_72_0 = pick_random(effectbrevonmechwarning_3380_instances);
        if (single_instance_1841_72_0 == NULL) goto event_1841_72_end;
        ((Active*)((Active*)single_instance_1841_72_0))->destroy();
    }
    event_1841_72_end: ;
}
void Frames::event_func_15944()
{
    // event 1842_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1842_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1842_72_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1842_72_end: ;
}
void Frames::event_func_15945()
{
    // event 1843_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1843_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1843_72_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.01);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+3, 100));
        }
    }
    event_1843_72_end: ;
}
void Frames::event_func_15946()
{
    // event 1844_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1844_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+80))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1844_72_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1844_72_end: ;
}
void Frames::event_func_15947()
{
    // event 1845_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1845_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+80))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1845_72_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1845_72_end: ;
}
void Frames::event_func_15948()
{
    // event 1846_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1846_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-300))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1846_72_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1846_72_end: ;
}
void Frames::event_func_15949()
{
    // event 1847_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1847_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+300))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1847_72_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1847_72_end: ;
}
void Frames::event_func_15950()
{
    // event 1848_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1848_72_end;
        brevonmechlaser_3379_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechlaser_3379_instances, playercharactersensor_400_instances)) goto event_1848_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1848_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1848_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, cos_deg(((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(6, sin_deg(((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonmechlaser_3379_instances, default_active_instance))->alterables->values.get(1)*-1);
    }
    event_1848_72_end: ;
}
void Frames::event_func_15951()
{
    // event 1849_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1849_72_end;
        bosssparkyplasmashot_3413_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-45, 0);
        }
    }
    event_1849_72_end: ;
}
void Frames::event_func_15952()
{
    // event 1853_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1853_72_end;
        bosssparkyplasmashot_3413_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bosssparkyplasmashot_3413_instances, qualifier_20)) goto event_1853_72_end;
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bosssparkyplasmashot_3413_instances.has_selection()) goto event_1853_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1853_72_end;
        FrameObject * single_instance_1853_72_0; single_instance_1853_72_0 = pick_random(qualifier_20);
        if (single_instance_1853_72_0 == NULL) goto event_1853_72_end;
        ((Active*)((Active*)single_instance_1853_72_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1853_72_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1853_72_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1853_72_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1853_72_0)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        FrameObject * single_instance_1853_72_1; single_instance_1853_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyplasmashot_3413_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1853_72_1 == NULL)
                    single_instance_1853_72_1 = new_obj;
            }
        }
        if (single_instance_1853_72_1 == NULL) {
            single_instance_1853_72_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1853_72_1->destroy();
        }
        for (ObjectIterator it(bosssparkyplasmashot_3413_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1853_72_end: ;
}
void Frames::event_func_15953()
{
    // event 1854_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1854_72_end;
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackclaw_2640_instances.has_selection()) goto event_1854_72_end;
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1854_72_end: ;
}
void Frames::event_func_15954()
{
    // event 1856_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1856_72_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1856_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 12));
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1856_72_end: ;
}
void Frames::event_func_15955()
{
    // event 1859_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1859_72_end;
        minibossacid_675_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_675_instances, playercharactersensor_400_instances)) goto event_1859_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1859_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1859_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1859_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 100);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
    }
    event_1859_72_end: ;
}
void Frames::event_func_15956()
{
    // event 1860_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1860_72_end;
        minibossacid_675_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_675_instances, playercharactersensor_400_instances)) goto event_1860_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1860_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1860_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1860_72_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1860_72_end: ;
}
void Frames::event_func_15957()
{
    // event 1861_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1861_72_end;
        minibossacid_675_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_675_instances, playercharactersensor_400_instances)) goto event_1861_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (6))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1861_72_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1861_72_end: ;
}
void Frames::event_func_15958()
{
    // event 1862_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1862_72_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1862_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1862_72_end: ;
}
void Frames::event_func_15959()
{
    // event 1864_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1864_72_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1864_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        FrameObject * single_instance_1864_72_0; single_instance_1864_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossacid_675_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacidsplitpoint_3878(parent->x + 0, parent->y + -2), parent->layer);
                if (single_instance_1864_72_0 == NULL)
                    single_instance_1864_72_0 = new_obj;
            }
        }
        if (single_instance_1864_72_0 == NULL) {
            single_instance_1864_72_0 = add_object(create_minibossacidsplitpoint_3878(0, 0), 0);
            single_instance_1864_72_0->destroy();
        }
    }
    event_1864_72_end: ;
}
void Frames::event_func_15960()
{
    // event 1865_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1865_72_end;
        minibossacidsplitpoint_3878_instances.clear_selection();
        for (ObjectIterator it(minibossacidsplitpoint_3878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacidsplitpoint_3878_instances.has_selection()) goto event_1865_72_end;
        FrameObject * single_instance_1865_72_0; single_instance_1865_72_0 = pick_random(minibossacidsplitpoint_3878_instances);
        if (single_instance_1865_72_0 == NULL) goto event_1865_72_end;
        ((Active*)((Active*)single_instance_1865_72_0))->alterables->values.add(0, 1);
        FrameObject * single_instance_1865_72_1; single_instance_1865_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_675(((Active*)single_instance_1865_72_0)->x + 0, ((Active*)single_instance_1865_72_0)->y + 0), ((Active*)single_instance_1865_72_0)->layer);
            if (single_instance_1865_72_1 == NULL)
                single_instance_1865_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1865_72_1))->alterables->values.set(0, -4+randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_1865_72_1))->alterables->values.set(1, -4+randrange_event(10)*0.1);
    }
    event_1865_72_end: ;
}
void Frames::event_func_15961()
{
    // event 1866_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1866_72_end;
        minibossacidsplitpoint_3878_instances.clear_selection();
        for (ObjectIterator it(minibossacidsplitpoint_3878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossacidsplitpoint_3878_instances.has_selection()) goto event_1866_72_end;
        FrameObject * single_instance_1866_72_0; single_instance_1866_72_0 = pick_random(minibossacidsplitpoint_3878_instances);
        if (single_instance_1866_72_0 == NULL) goto event_1866_72_end;
        FrameObject * single_instance_1866_72_1; single_instance_1866_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_675(((Active*)single_instance_1866_72_0)->x + 0, ((Active*)single_instance_1866_72_0)->y + 0), ((Active*)single_instance_1866_72_0)->layer);
            if (single_instance_1866_72_1 == NULL)
                single_instance_1866_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1866_72_0))->destroy();
        ((Active*)((Active*)single_instance_1866_72_1))->alterables->values.set(0, 4-randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_1866_72_1))->alterables->values.set(1, -4+randrange_event(10)*0.1);
    }
    event_1866_72_end: ;
}
void Frames::event_func_15962()
{
    // event 1867_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1867_72_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1867_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playercharactersensor_400_instances))->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(playercharactersensor_400_instances))->get_y()+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1867_72_end: ;
}
void Frames::event_func_15963()
{
    // event 1868_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1868_72_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1868_72_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1868_72_end: ;
}
void Frames::event_func_15964()
{
    // event 1869_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1869_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1869_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y());
        }
    }
    event_1869_72_end: ;
}
void Frames::event_func_15965()
{
    // event 1870_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1870_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1870_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y());
        }
    }
    event_1870_72_end: ;
}
void Frames::event_func_15966()
{
    // event 1871_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1871_72_end;
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left()+20, get_min(((Active*)get_instance(bossboostmissile_3879_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(bossboostmissile_3879_instances, it.current_index, default_active_instance))->get_y(), frame_top()+20));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossboostmissile_3879_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossboostmissile_3879_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossboostmissile_3879_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
    }
    event_1871_72_end: ;
}
void Frames::event_func_15967()
{
    // event 1872_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1872_72_end;
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_top()))) { it.deselect(); continue; }
        }
        if (!effectmissilewarning_3880_instances.has_selection()) goto event_1872_72_end;
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1872_72_end: ;
}
void Frames::event_func_15968()
{
    // event 1873_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1873_72_end;
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
        }
        if (!effectmissilewarning_3880_instances.has_selection()) goto event_1873_72_end;
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1873_72_end: ;
}
void Frames::event_func_15969()
{
    // event 1874_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1874_72_end;
        effectmissilewarning_3880_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!effectmissilewarning_3880_instances.has_selection()) goto event_1874_72_end;
        for (ObjectIterator it(effectmissilewarning_3880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1874_72_end: ;
}
void Frames::event_func_15970()
{
    // event 1876_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1876_72_end;
        if (!((effectmissilewarning_3880_instances.size()) > (bossboostmissile_3879_instances.size()))) goto event_1876_72_end;
        effectmissilewarning_3880_instances.clear_selection();
        FrameObject * single_instance_1876_72_0; single_instance_1876_72_0 = pick_random(effectmissilewarning_3880_instances);
        if (single_instance_1876_72_0 == NULL) goto event_1876_72_end;
        ((Active*)((Active*)single_instance_1876_72_0))->destroy();
    }
    event_1876_72_end: ;
}
void Frames::event_func_15971()
{
    // event 1877_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1877_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1877_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)*it)->alterables->values.get(1))*0.1);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1877_72_end: ;
}
void Frames::event_func_15972()
{
    // event 1878_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1878_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1878_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1878_72_end: ;
}
void Frames::event_func_15973()
{
    // event 1879_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1879_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1879_72_end;
        FrameObject * single_instance_1879_72_0; single_instance_1879_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboostmissile_3879_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1879_72_0 == NULL)
                    single_instance_1879_72_0 = new_obj;
            }
        }
        if (single_instance_1879_72_0 == NULL) {
            single_instance_1879_72_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1879_72_0->destroy();
        }
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.15, 15));
        }
    }
    event_1879_72_end: ;
}
void Frames::event_func_15974()
{
    // event 1880_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1880_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+24))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1880_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        FrameObject * single_instance_1880_72_0; single_instance_1880_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboostmissile_3879_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1880_72_0 == NULL)
                    single_instance_1880_72_0 = new_obj;
            }
        }
        if (single_instance_1880_72_0 == NULL) {
            single_instance_1880_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1880_72_0->destroy();
        }
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1880_72_end: ;
}
void Frames::event_func_15975()
{
    // event 1881_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1881_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-24))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1881_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_1881_72_0; single_instance_1881_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboostmissile_3879_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1881_72_0 == NULL)
                    single_instance_1881_72_0 = new_obj;
            }
        }
        if (single_instance_1881_72_0 == NULL) {
            single_instance_1881_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1881_72_0->destroy();
        }
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_1881_72_end: ;
}
void Frames::event_func_15976()
{
    // event 1882_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1882_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1882_72_end;
        player_406_instances.clear_selection();
        if (!check_overlap(bossboostmissile_3879_instances, player_406_instances)) goto event_1882_72_end;
        if (!check_not_overlap(bossboostmissile_3879_instances, playerreflect_464_instances)) goto event_1882_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_1882_72_end: ;
}
void Frames::event_func_15977()
{
    // event 1883_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1883_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1883_72_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossboostmissile_3879_instances, playerreflect_464_instances)) goto event_1883_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_1883_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1883_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1883_72_end: ;
}
void Frames::event_func_15978()
{
    // event 1884_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1884_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1884_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        {
            SavedSelection extra_bossboostmissile_3879_instances(bossboostmissile_3879_instances);
            for (SavedIterator it(extra_bossboostmissile_3879_instances); !it.end(); ++it) {
                foreach_instance_msl = ((Active*)*it);
                foreach_msl_72();
            }
        }
    }
    event_1884_72_end: ;
}
void Frames::event_func_15979()
{
    // event 1890_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1890_72_end;
        bossboostmissile_3879_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (10))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3879_instances.has_selection()) goto event_1890_72_end;
        for (ObjectIterator it(bossboostmissile_3879_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1890_72_end: ;
}
void Frames::event_func_15980()
{
    // event 1892_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1892_72_end;
        ((Active*)get_instance(brevon_3823_instances))->move_back();
    }
    event_1892_72_end: ;
}
void Frames::event_func_15981()
{
    // event 1894_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1894_72_end;
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+3)%MathHelper()%360);
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_visible(false);
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_x(((Active*)get_single(brevonsuitpelvis_3911_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_y(((Active*)get_single(brevonsuitpelvis_3911_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1894_72_end: ;
}
void Frames::event_func_15982()
{
    // event 1895_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1895_72_end;
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3)*-10);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3)*-10);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*6*((Active*)*it)->alterables->values.get(3));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5-10)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-10+20)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4)*5*((Active*)*it)->alterables->values.get(3));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*10+10)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)+60)*-6+6)*((Active*)*it)->alterables->values.get(3));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*-10+20)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*-6)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*10+10)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1895_72_end: ;
}
void Frames::event_func_15983()
{
    // event 1896_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1896_72_end;
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -20*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (135+((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(7)+(sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3))*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (sin_deg(((Active*)*it)->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-6+6)*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4)*4*((Active*)*it)->alterables->values.get(4));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-5+20)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1896_72_end: ;
}
void Frames::event_func_15984()
{
    // event 1897_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1897_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1897_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+20)%MathHelper()%360);
        }
    }
    event_1897_72_end: ;
}
void Frames::event_func_15985()
{
    // event 1898_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1898_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1898_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1898_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+30)%MathHelper()%360);
        }
    }
    event_1898_72_end: ;
}
void Frames::event_func_15986()
{
    // event 1899_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1899_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (sin_deg(((Active*)*it)->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-6+6)*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4)*4*((Active*)*it)->alterables->values.get(5));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-5+20)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (135+((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(7)+(sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -20*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1899_72_end: ;
}
void Frames::event_func_15987()
{
    // event 1900_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1900_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1900_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+20)%MathHelper()%360);
        }
    }
    event_1900_72_end: ;
}
void Frames::event_func_15988()
{
    // event 1901_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1901_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1901_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1901_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+30)%MathHelper()%360);
        }
    }
    event_1901_72_end: ;
}
void Frames::event_func_15989()
{
    // event 1902_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1902_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)*it)->alterables->values.get(6));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)*it)->alterables->values.get(6));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
    }
    event_1902_72_end: ;
}
void Frames::event_func_15990()
{
    // event 1903_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1903_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10*(1-get_max(((Active*)*it)->alterables->values.get(4), ((Active*)*it)->alterables->values.get(5)))-20)*((Active*)*it)->alterables->values.get(7));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-90+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-10)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 120*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*-6+6)*((Active*)*it)->alterables->values.get(7));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_1903_72_end: ;
}
void Frames::event_func_15991()
{
    // event 1904_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1904_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1904_72_end;
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45*(1-get_max(((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4)*1.3333333, ((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5)*1.3333333)))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((45+(sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((45+(sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45*(1-get_max(((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(4)*1.3333333, ((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(5)*1.3333333)))*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_1904_72_end: ;
}
void Frames::event_func_15992()
{
    // event 1905_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1905_72_end;
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10)*40*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4)*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10)*40*((Active*)*it)->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
    }
    event_1905_72_end: ;
}
void Frames::event_func_15993()
{
    // event 1906_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1906_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1906_72_end;
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_angle(((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4), 0);
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_visible(true);
    }
    event_1906_72_end: ;
}
void Frames::event_func_15994()
{
    // event 1907_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1907_72_end;
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)*it)->alterables->values.get(9));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4)*60*((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1907_72_end: ;
}
void Frames::event_func_15995()
{
    // event 1908_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1908_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)*it)->alterables->values.get(11));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)*it)->alterables->values.get(11));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -60*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -60*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
    }
    event_1908_72_end: ;
}
void Frames::event_func_15996()
{
    // event 1909_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1909_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)*it)->alterables->values.get(12));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 60*((Active*)*it)->alterables->values.get(12));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 60*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 60*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
    }
    event_1909_72_end: ;
}
void Frames::event_func_15997()
{
    // event 1910_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1910_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20*((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->alterables->values.add(0, (30+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*6)*((Active*)*it)->alterables->values.get(10));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*6)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 120*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-90+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*-6)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (30+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*-4)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (60+sin_deg(((Active*)*it)->alterables->values.get(6)*15)*4)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*4)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*4)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1910_72_end: ;
}
void Frames::event_func_15998()
{
    // event 1911_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1911_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+40*((Active*)*it)->alterables->values.get(13));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-40+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)*it)->alterables->values.get(13));
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-40+sin_deg(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (-45-sin_deg(((Active*)*it)->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -60*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45+sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45+sin_deg(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 180*((Active*)get_single(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
    }
    event_1911_72_end: ;
}
void Frames::event_func_15999()
{
    // event 1912_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1912_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1912_72_end;
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_direction(0);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_direction(0);
    }
    event_1912_72_end: ;
}
void Frames::event_func_16000()
{
    // event 1913_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1913_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1913_72_end;
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(brevonsuitspin_3903_instances))->set_direction(16);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_direction(16);
    }
    event_1913_72_end: ;
}
void Frames::event_func_16001()
{
    // event 1914_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1914_72_end;
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3)*((Active*)*it)->alterables->values.get(4), 0);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
    }
    event_1914_72_end: ;
}
void Frames::event_func_16002()
{
    // event 1915_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1915_72_end;
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index));
            if (parent == NULL) goto pos_end_1915_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1915_72_0: ;
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index));
            if (parent == NULL) goto pos_end_1915_72_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1915_72_1: ;
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index));
            if (parent == NULL) goto pos_end_1915_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1915_72_2: ;
        }
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8*((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1915_72_end: ;
}
void Frames::event_func_16003()
{
    // event 1916_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1916_72_end;
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitfrontleg_3912_instances, it.current_index));
            if (parent == NULL) goto pos_end_1916_72_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1916_72_0: ;
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitbackleg_3907_instances, it.current_index));
            if (parent == NULL) goto pos_end_1916_72_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1916_72_1: ;
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitbackknee_3908_instances, it.current_index));
            if (parent == NULL) goto pos_end_1916_72_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1916_72_2: ;
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitfrontknee_3913_instances, it.current_index));
            if (parent == NULL) goto pos_end_1916_72_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1916_72_3: ;
        }
    }
    event_1916_72_end: ;
}
void Frames::event_func_16004()
{
    // event 1917_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1917_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1917_72_end;
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5)-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_y())));
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5)-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_y())));
        }
    }
    event_1917_72_end: ;
}
void Frames::event_func_16005()
{
    // event 1918_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1918_72_end;
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuittorso_3915_instances, it.current_index));
            if (parent == NULL) goto pos_end_1918_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1918_72_0: ;
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitfrontarm_3916_instances, it.current_index));
            if (parent == NULL) goto pos_end_1918_72_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1918_72_1: ;
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuittorso_3915_instances, it.current_index));
            if (parent == NULL) goto pos_end_1918_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1918_72_2: ;
        }
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(4)*24);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitbackarm_3906_instances, it.current_index));
            if (parent == NULL) goto pos_end_1918_72_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1918_72_3: ;
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuittorso_3915_instances, it.current_index));
            if (parent == NULL) goto pos_end_1918_72_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1918_72_4: ;
        }
    }
    event_1918_72_end: ;
}
void Frames::event_func_16006()
{
    // event 1919_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1919_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1919_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->alterables->values.add(2, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
    }
    event_1919_72_end: ;
}
void Frames::event_func_16007()
{
    // event 1920_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1920_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1920_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_1920_72_end: ;
}
void Frames::event_func_16008()
{
    // event 1921_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1921_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->move_back();
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(brevon_3823_instances))->move_back();
    }
    event_1921_72_end: ;
}
