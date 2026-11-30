#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8646()
{
    // event 1630_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1630_35_end;
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (64))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2194_instances.has_selection()) goto event_1630_35_end;
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1630_35_end: ;
}
void Frames::event_func_8647()
{
    // event 1631_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1631_35_end;
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2194_instances.has_selection()) goto event_1631_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-3, -50));
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1631_35_end: ;
}
void Frames::event_func_8648()
{
    // event 1632_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1632_35_end;
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (50))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2194_instances.has_selection()) goto event_1632_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosstornado_2239_instances))->get_y()-500, frame_top()-200));
        if (!group_main_engine_level_specific_methods_bosses_boss_prince_dail_1) {
            group_main_engine_level_specific_methods_bosses_boss_prince_dail_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(7, 8);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.set(1, 0);
        media.unlock(25-1);
    }
    event_1632_35_end: ;
}
void Frames::event_func_8649()
{
    // event 1633_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1633_35_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1633_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(0)) < (60))) goto event_1633_35_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(0, 1);
    }
    event_1633_35_end: ;
}
void Frames::event_func_8650()
{
    // event 1634_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1634_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) < (700))) goto event_1634_35_end;
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.add(1, 1);
    }
    event_1634_35_end: ;
}
void Frames::event_func_8651()
{
    // event 1635_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1635_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (200))) goto event_1635_35_end;
        if (once_condition_1635_35) goto event_1635_35_end;
        once_condition_1635_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_04_01_ogg_163, 25-1);
    }
    event_1635_35_end: ;
}
void Frames::event_func_8652()
{
    // event 1636_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1636_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) == (200))) goto event_1636_35_end;
        if (!((global_values->get(23)) == (1))) goto event_1636_35_end;
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->flags.enable(1);
        global_values->set(23, 0);
    }
    event_1636_35_end: ;
}
void Frames::event_func_8653()
{
    // event 1637_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1637_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (380))) goto event_1637_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1637_35_end;
        if (once_condition_1637_35) goto event_1637_35_end;
        once_condition_1637_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_never_ogg_164, 25-1);
    }
    event_1637_35_end: ;
}
void Frames::event_func_8654()
{
    // event 1638_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1638_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (380))) goto event_1638_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1638_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1638_35_end;
        if (once_condition_1638_35) goto event_1638_35_end;
        once_condition_1638_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_carol_fatchance_ogg_165, 25-1);
    }
    event_1638_35_end: ;
}
void Frames::event_func_8655()
{
    // event 1639_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1639_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (380))) goto event_1639_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1639_35_end;
        if (once_condition_1639_35) goto event_1639_35_end;
        once_condition_1639_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_milla_icantiwont_ogg_166, 25-1);
    }
    event_1639_35_end: ;
}
void Frames::event_func_8656()
{
    // event 1640_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1640_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (380))) goto event_1640_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_1640_35_end;
        if (once_condition_1640_35) goto event_1640_35_end;
        once_condition_1640_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_to_to_12_01_ogg_167, 25-1);
    }
    event_1640_35_end: ;
}
void Frames::event_func_8657()
{
    // event 1641_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1641_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (500))) goto event_1641_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1641_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_1641_35_end;
        if (once_condition_1641_35) goto event_1641_35_end;
        once_condition_1641_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_04_02_ogg_168, 25-1);
    }
    event_1641_35_end: ;
}
void Frames::event_func_8658()
{
    // event 1642_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1642_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (550))) goto event_1642_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1642_35_end;
        if (once_condition_1642_35) goto event_1642_35_end;
        once_condition_1642_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_04_02_ogg_168, 25-1);
    }
    event_1642_35_end: ;
}
void Frames::event_func_8659()
{
    // event 1643_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1643_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) >= (650))) goto event_1643_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_1643_35_end;
        if (once_condition_1643_35) goto event_1643_35_end;
        once_condition_1643_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_04_02_ogg_168, 25-1);
    }
    event_1643_35_end: ;
}
void Frames::event_func_8660()
{
    // event 1644_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1644_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->values.get(1)) == (680))) goto event_1644_35_end;
        if (!(((Active*)get_instance(bosskujackerpilot_2237_instances))->alterables->flags.is_on(1))) goto event_1644_35_end;
        global_values->set(23, 1);
    }
    event_1644_35_end: ;
}
void Frames::event_func_8661()
{
    // event 1645_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1645_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1645_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(18)) == (3))) goto event_1645_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(7)) > (3))) goto event_1645_35_end;
        if (once_condition_1645_35) goto event_1645_35_end;
        once_condition_1645_35 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_04_03_ogg_169, 25-1);
    }
    event_1645_35_end: ;
}
void Frames::event_func_8662()
{
    // event 1646_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1646_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1646_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(14)) == (1))) goto event_1646_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) < (10))) goto event_1646_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(6, 0.2);
    }
    event_1646_35_end: ;
}
void Frames::event_func_8663()
{
    // event 1647_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1647_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1647_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(14)) == (-1))) goto event_1647_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) > (-10))) goto event_1647_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(6, 0.2);
    }
    event_1647_35_end: ;
}
void Frames::event_func_8664()
{
    // event 1648_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1648_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1648_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(15)) == (-1))) goto event_1648_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(7, 0.1);
    }
    event_1648_35_end: ;
}
void Frames::event_func_8665()
{
    // event 1649_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1649_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1649_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(15)) == (1))) goto event_1649_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(7, 0.1);
    }
    event_1649_35_end: ;
}
void Frames::event_func_8666()
{
    // event 1650_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1650_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(15)) == (0))) goto event_1650_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(7)) > (0))) goto event_1650_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(7, 0.1);
    }
    event_1650_35_end: ;
}
void Frames::event_func_8667()
{
    // event 1651_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1651_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(15)) == (0))) goto event_1651_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(7)) < (0))) goto event_1651_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(7, 0.1);
    }
    event_1651_35_end: ;
}
void Frames::event_func_8668()
{
    // event 1652_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1652_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(14)) == (0))) goto event_1652_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1652_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) < (0))) goto event_1652_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(6, 0.2);
    }
    event_1652_35_end: ;
}
void Frames::event_func_8669()
{
    // event 1653_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1653_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(14)) == (0))) goto event_1653_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1653_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) > (0))) goto event_1653_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(6, 0.2);
    }
    event_1653_35_end: ;
}
void Frames::event_func_8670()
{
    // event 1654_35
    bool or_result_1654_35 = false;
    bool or_temp_result_1654_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1654_35_0_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1654_35_0_end;
        or_result_1654_35 = true;
        or_temp_result_1654_35_0 = true;
    }
    or_event_1654_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_1654_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 1654_35
    bool or_temp_result_1654_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1654_35_1_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1654_35_1_end;
        or_result_1654_35 = true;
        or_temp_result_1654_35_1 = true;
        or_event_1654_35_1_end: ;
        if (or_temp_result_1654_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_1654_35) goto or_final_or_event_1654_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_1654_35_0 || or_temp_result_1654_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 0.5);
        }
    }
    or_final_or_event_1654_35_1_end: ;
}
void Frames::event_func_8671()
{
    // event 1655_35
    bool or_result_1655_35 = false;
    bool or_temp_result_1655_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1655_35_0_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1655_35_0_end;
        or_result_1655_35 = true;
        or_temp_result_1655_35_0 = true;
    }
    or_event_1655_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_1655_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 1655_35
    bool or_temp_result_1655_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1655_35_1_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1655_35_1_end;
        or_result_1655_35 = true;
        or_temp_result_1655_35_1 = true;
        or_event_1655_35_1_end: ;
        if (or_temp_result_1655_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_1655_35) goto or_final_or_event_1655_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_1655_35_0 || or_temp_result_1655_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 0.5);
        }
    }
    or_final_or_event_1655_35_1_end: ;
}
void Frames::event_func_8672()
{
    // event 1656_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1656_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1656_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(4, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(5, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(7));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(3, get_min(get_max(-45, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)*-5), 45));
    }
    event_1656_35_end: ;
}
void Frames::event_func_8673()
{
    // event 1657_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1657_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1657_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(18)) > (1))) goto event_1657_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2238_instances.has_selection()) goto event_1657_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) != (3))) goto event_1657_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(19, 1);
    }
    event_1657_35_end: ;
}
void Frames::event_func_8674()
{
    // event 1658_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1658_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1658_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(19)) > (30))) goto event_1658_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(19, -500);
    }
    event_1658_35_end: ;
}
void Frames::event_func_8675()
{
    // event 1659_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1659_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1659_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(14)) == (0))) goto event_1659_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (0))) goto event_1659_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) > (-999))) goto event_1659_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 1);
    }
    event_1659_35_end: ;
}
void Frames::event_func_8676()
{
    // event 1660_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1660_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1660_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()-80))) goto event_1660_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)) > (0))) goto event_1660_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (0))) goto event_1660_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) > (-999))) goto event_1660_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(6, 0.2);
    }
    event_1660_35_end: ;
}
void Frames::event_func_8677()
{
    // event 1661_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1661_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1661_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_x()+80))) goto event_1661_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)) < (0))) goto event_1661_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (0))) goto event_1661_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) > (-999))) goto event_1661_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, -1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(6, 0.2);
    }
    event_1661_35_end: ;
}
void Frames::event_func_8678()
{
    // event 1662_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1662_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1662_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) >= (1170))) goto event_1662_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2239_instances))->get_y()-120))) goto event_1662_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(5, -1);
    }
    event_1662_35_end: ;
}
void Frames::event_func_8679()
{
    // event 1663_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1663_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1663_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) >= (1170))) goto event_1663_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)) < (((Active*)get_instance(bosstornado_2239_instances))->get_y()-120))) goto event_1663_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(5, 2);
    }
    event_1663_35_end: ;
}
void Frames::event_func_8680()
{
    // event 1664_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1664_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1664_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) < (1170))) goto event_1664_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2239_instances))->get_y()-280))) goto event_1664_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(5, -1);
    }
    event_1664_35_end: ;
}
void Frames::event_func_8681()
{
    // event 1665_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1665_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1665_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) < (1170))) goto event_1665_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)) < (((Active*)get_instance(bosstornado_2239_instances))->get_y()-280))) goto event_1665_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(5, 2);
    }
    event_1665_35_end: ;
}
void Frames::event_func_8682()
{
    // event 1666_35
    bool or_result_1666_35 = false;
    bool or_temp_result_1666_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1666_35_0_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (90))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1666_35_0_end;
        or_result_1666_35 = true;
        or_temp_result_1666_35_0 = true;
    }
    or_event_1666_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_1666_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 1666_35
    bool or_temp_result_1666_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1666_35_1_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (270))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1666_35_1_end;
        or_result_1666_35 = true;
        or_temp_result_1666_35_1 = true;
        or_event_1666_35_1_end: ;
        if (or_temp_result_1666_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_1666_35) goto or_final_or_event_1666_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_1666_35_0 || or_temp_result_1666_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)*0.1)%MathHelper()%360);
        }
    }
    or_final_or_event_1666_35_1_end: ;
}
void Frames::event_func_8683()
{
    // event 1667_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1667_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (0))) goto event_1667_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)) > (45))) goto event_1667_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_off(2))) goto event_1667_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (300))) goto event_1667_35_end;
        media.play_id(SOUND_WINGFLAP_275, -1, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.enable(2);
    }
    event_1667_35_end: ;
}
void Frames::event_func_8684()
{
    // event 1668_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1668_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (0))) goto event_1668_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_on(2))) goto event_1668_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (90))) goto event_1668_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(2);
    }
    event_1668_35_end: ;
}
void Frames::event_func_8685()
{
    // event 1669_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1669_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1669_35_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1669_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1669_35_end: ;
}
void Frames::event_func_8686()
{
    // event 1670_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1670_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1670_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (0))) goto event_1670_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(12, 1);
    }
    event_1670_35_end: ;
}
void Frames::event_func_8687()
{
    // event 1671_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1671_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (0))) goto event_1671_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) > (200-get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(18)*20, 50)))) goto event_1671_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(17, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, -40+randrange_event(70));
    }
    event_1671_35_end: ;
}
void Frames::event_func_8688()
{
    // event 1672_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1672_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(17)) == (1))) goto event_1672_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 2);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(17, 1+randrange_event(2)*2);
    }
    event_1672_35_end: ;
}
void Frames::event_func_8689()
{
    // event 1673_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1673_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(17)) == (3))) goto event_1673_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 2);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(17, 1);
    }
    event_1673_35_end: ;
}
void Frames::event_func_8690()
{
    // event 1674_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1674_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(17)) == (5))) goto event_1674_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 2);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(17, 1);
    }
    event_1674_35_end: ;
}
void Frames::event_func_8691()
{
    // event 1675_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1675_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(17)) == (7))) goto event_1675_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_off(5))) goto event_1675_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 4);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.toggle(5);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(17, 0);
    }
    event_1675_35_end: ;
}
void Frames::event_func_8692()
{
    // event 1676_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1676_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(17)) == (7))) goto event_1676_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_on(5))) goto event_1676_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 4);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.toggle(5);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(17, 2+randrange_event(2)*2);
    }
    event_1676_35_end: ;
}
void Frames::event_func_8693()
{
    // event 1677_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1677_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (1))) goto event_1677_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) < (0))) goto event_1677_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)+0.4, 0));
    }
    event_1677_35_end: ;
}
void Frames::event_func_8694()
{
    // event 1678_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1678_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (1))) goto event_1678_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) > (0))) goto event_1678_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)-0.4, 0));
    }
    event_1678_35_end: ;
}
void Frames::event_func_8695()
{
    // event 1679_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1679_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (1))) goto event_1679_35_end;
        if (once_condition_1679_35) goto event_1679_35_end;
        once_condition_1679_35 = true;
        media.play_id(SOUND_DAIL_TRUEPOWER2_274, -1, 1);
    }
    event_1679_35_end: ;
}
void Frames::event_func_8696()
{
    // event 1680_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1680_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (1))) goto event_1680_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) == (0))) goto event_1680_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 1);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, 180);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(2, 60);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, 5);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 0);
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1680_35_end: ;
}
void Frames::event_func_8697()
{
    // event 1681_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1681_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1681_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2239_instances))->get_y()-200))) goto event_1681_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(5, 2);
    }
    event_1681_35_end: ;
}
void Frames::event_func_8698()
{
    // event 1682_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1682_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1682_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(4, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6));
    }
    event_1682_35_end: ;
}
void Frames::event_func_8699()
{
    // event 1683_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1683_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1683_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1683_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1683_35_end: ;
}
void Frames::event_func_8700()
{
    // event 1684_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1684_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1684_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (0))) goto event_1684_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (180))) goto event_1684_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_frame(0);
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_frame(0);
    }
    event_1684_35_end: ;
}
void Frames::event_func_8701()
{
    // event 1685_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1685_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1685_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (20))) goto event_1685_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (160))) goto event_1685_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_frame(1);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_frame(1);
    }
    event_1685_35_end: ;
}
void Frames::event_func_8702()
{
    // event 1686_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1686_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1686_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (40))) goto event_1686_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (140))) goto event_1686_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_off(2))) goto event_1686_35_end;
        media.play_id(SOUND_KUJACKER_CHARGELIGHTNING_273, -1, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.enable(2);
    }
    event_1686_35_end: ;
}
void Frames::event_func_8703()
{
    // event 1687_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1687_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1687_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (40))) goto event_1687_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (140))) goto event_1687_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(1, 9-(global_values->get_int(3)%MathHelper()%5)*3);
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_animation(11);
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0)/MathHelper()/2);
        }
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_frame(2);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_frame(2);
        FrameObject * single_instance_1687_35_0; single_instance_1687_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectschargebeam_2177(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1687_35_0 == NULL)
                    single_instance_1687_35_0 = new_obj;
            }
        }
        if (single_instance_1687_35_0 == NULL) {
            single_instance_1687_35_0 = add_object(create_effectschargebeam_2177(0, 0), 0);
            single_instance_1687_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1687_35_0))->alterables->values.set(1, randrange_event(360));
    }
    event_1687_35_end: ;
}
void Frames::event_func_8704()
{
    // event 1688_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1688_35_end;
        effectschargebeam_2177_instances.clear_selection();
        for (ObjectIterator it(effectschargebeam_2177_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.sub(0, 2);
            ((Active*)*it)->move_back();
        }
    }
    event_1688_35_end: ;
}
void Frames::event_func_8705()
{
    // event 1689_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1689_35_end;
        effectschargebeam_2177_instances.clear_selection();
        for (ObjectIterator it(effectschargebeam_2177_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!effectschargebeam_2177_instances.has_selection()) goto event_1689_35_end;
        for (ObjectIterator it(effectschargebeam_2177_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1689_35_end: ;
}
void Frames::event_func_8706()
{
    // event 1690_35
    bool or_result_1690_35 = false;
    bool or_temp_result_1690_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1690_35_0_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1690_35_0_end;
        or_result_1690_35 = true;
        or_temp_result_1690_35_0 = true;
    }
    or_event_1690_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_1690_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 1690_35
    bool or_temp_result_1690_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1690_35_1_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1690_35_1_end;
        or_result_1690_35 = true;
        or_temp_result_1690_35_1 = true;
        or_event_1690_35_1_end: ;
        if (or_temp_result_1690_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_1690_35) goto or_final_or_event_1690_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_1690_35_0 || or_temp_result_1690_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        {
            loop_lightning_running = true;
            int times = int(16);
            loop_lightning_index = 0;
            while (loop_lightning_index < times) {
                loop_lightning_35();
                if (!loop_lightning_running) break;
                loop_lightning_index++;
            }
        }
        // {}
        // {(2232, 2): 'bosskujackerbase_2232_instances'}
    }
    or_final_or_event_1690_35_1_end: ;
}
void Frames::event_func_8707()
{
    // event 1692_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1692_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1692_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (40))) goto event_1692_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_on(2))) goto event_1692_35_end;
        bosslightning2_2183_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%4);
        }
    }
    event_1692_35_end: ;
}
void Frames::event_func_8708()
{
    // event 1693_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1693_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (2))) goto event_1693_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_on(2))) goto event_1693_35_end;
        bosslightning2_2183_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1693_35_end: ;
}
void Frames::event_func_8709()
{
    // event 1694_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1694_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (1))) goto event_1694_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) >= (170))) goto event_1694_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (180))) goto event_1694_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 2);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackertail_2229_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(2);
    }
    event_1694_35_end: ;
}
void Frames::event_func_8710()
{
    // event 1695_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1695_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (2))) goto event_1695_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (180))) goto event_1695_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (300))) goto event_1695_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(1, 2);
    }
    event_1695_35_end: ;
}
void Frames::event_func_8711()
{
    // event 1696_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1696_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (2))) goto event_1696_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) > (180))) goto event_1696_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (300))) goto event_1696_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_off(2))) goto event_1696_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.enable(2);
        media.play_id(SOUND_KUJACKER_LIGHTNING_272, -1, 1);
        leveldarksky_2194_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 20));
    }
    event_1696_35_end: ;
}
void Frames::event_func_8712()
{
    // event 1697_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1697_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (2))) goto event_1697_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) >= (0))) goto event_1697_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (20))) goto event_1697_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(4))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2234_instances.has_selection()) goto event_1697_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1697_35_end: ;
}
void Frames::event_func_8713()
{
    // event 1698_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1698_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (2))) goto event_1698_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) >= (0))) goto event_1698_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (20))) goto event_1698_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, 200);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(2);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1698_35_end: ;
}
void Frames::event_func_8714()
{
    // event 1699_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1699_35_end;
        bosslightning2_2183_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslightning2_2183_instances, playercharactersensor_400_instances)) goto event_1699_35_end;
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2183_instances.has_selection()) goto event_1699_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1699_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1699_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1699_35_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_373, -1, 1);
    }
    event_1699_35_end: ;
}
void Frames::event_func_8715()
{
    // event 1700_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1700_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (2))) goto event_1700_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) < (0))) goto event_1700_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)+0.2, 0));
    }
    event_1700_35_end: ;
}
void Frames::event_func_8716()
{
    // event 1701_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1701_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (2))) goto event_1701_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) > (0))) goto event_1701_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)-0.2, 0));
    }
    event_1701_35_end: ;
}
void Frames::event_func_8717()
{
    // event 1702_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1702_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (2))) goto event_1702_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) == (0))) goto event_1702_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 3);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, 180);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(2, 60);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, 5);
        FrameObject * single_instance_1702_35_0; single_instance_1702_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2232_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbolt_2179(parent->x + 0, parent->y + 80), parent->layer);
                if (single_instance_1702_35_0 == NULL)
                    single_instance_1702_35_0 = new_obj;
            }
        }
        if (single_instance_1702_35_0 == NULL) {
            single_instance_1702_35_0 = add_object(create_bossbolt_2179(0, 0), 0);
            single_instance_1702_35_0->destroy();
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 0);
        media.play_id(SOUND_KUJACKER_ZAP_276, -1, 1);
    }
    event_1702_35_end: ;
}
void Frames::event_func_8718()
{
    // event 1703_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1703_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (3))) goto event_1703_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(1, 1);
    }
    event_1703_35_end: ;
}
void Frames::event_func_8719()
{
    // event 1704_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1704_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (3))) goto event_1704_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) < (180))) goto event_1704_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(1)) >= (160))) goto event_1704_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(3);
    }
    event_1704_35_end: ;
}
void Frames::event_func_8720()
{
    // event 1705_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1705_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (3))) goto event_1705_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(6, 0.2);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(10, -1);
    }
    event_1705_35_end: ;
}
void Frames::event_func_8721()
{
    // event 1706_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1706_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (3))) goto event_1706_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(4)) > (frame_right()+500))) goto event_1706_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 4);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_direction(0);
        bosskujackerhead2_2233_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->set_direction(0);
    }
    event_1706_35_end: ;
}
void Frames::event_func_8722()
{
    // event 1707_35
    bool or_result_1707_35 = false;
    bool or_temp_result_1707_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1707_35_0_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1707_35_0_end;
        if (!((effectwarning_1189_instances.size()) == (0))) goto or_event_1707_35_0_end;
        or_result_1707_35 = true;
        or_temp_result_1707_35_0 = true;
    }
    or_event_1707_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_1707_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 1707_35
    bool or_temp_result_1707_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1707_35_1_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (60))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1707_35_1_end;
        if (!((effectwarning_1189_instances.size()) == (0))) goto or_event_1707_35_1_end;
        or_result_1707_35 = true;
        or_temp_result_1707_35_1 = true;
        or_event_1707_35_1_end: ;
        if (or_temp_result_1707_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_1707_35) goto or_final_or_event_1707_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_1707_35_0 || or_temp_result_1707_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        FrameObject * single_instance_1707_35_0; single_instance_1707_35_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1637(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_35_0 == NULL)
                    single_instance_1707_35_0 = new_obj;
            }
        }
        if (single_instance_1707_35_0 == NULL) {
            single_instance_1707_35_0 = add_object(create_effectwarning_1637(0, 0), 0);
            single_instance_1707_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1707_35_0))->set_visible(true);
    }
    or_final_or_event_1707_35_1_end: ;
}
void Frames::event_func_8723()
{
    // event 1708_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1708_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1708_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) == (0))) goto event_1708_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) < (0))) goto event_1708_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, frame_right()+200);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, ((Active*)get_instance(effectwarning_1189_instances, default_active_instance))->get_y()-30);
        media.play_id(SOUND_KUJACKER_RIGHT_2_270, -1, 1);
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1708_35_end: ;
}
void Frames::event_func_8724()
{
    // event 1709_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1709_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1709_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) == (0))) goto event_1709_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)) > (0))) goto event_1709_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, frame_left()-200);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, ((Active*)get_instance(effectwarning_1189_instances, default_active_instance))->get_y()-30);
        media.play_id(SOUND_KUJACKER_LEFT_2_271, -1, 1);
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1709_35_end: ;
}
void Frames::event_func_8725()
{
    // event 1710_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1710_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1710_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10)*16);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(4, cos_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(5, sin_deg(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3))*((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)*-1);
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1710_35_end: ;
}
void Frames::event_func_8726()
{
    // event 1711_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1711_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1711_35_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1711_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1711_35_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1711_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosskujackerhead_2238_instances, playercharactersensor_400_instances)) goto event_1711_35_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
    }
    event_1711_35_end: ;
}
void Frames::event_func_8727()
{
    // event 1712_35
    bool or_result_1712_35 = false;
    bool or_temp_result_1712_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1712_35_0_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1712_35_0_end;
        or_result_1712_35 = true;
        or_temp_result_1712_35_0 = true;
    }
    or_event_1712_35_0_end: ;
    bosskujackerbase_2232_instances.clear_saved_selection();
    if (or_temp_result_1712_35_0) {
        bosskujackerbase_2232_instances.save_selection();
    }
    // event 1712_35
    bool or_temp_result_1712_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1712_35_1_end;
        bosskujackerbase_2232_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2232_instances.has_selection()) goto or_event_1712_35_1_end;
        or_result_1712_35 = true;
        or_temp_result_1712_35_1 = true;
        or_event_1712_35_1_end: ;
        if (or_temp_result_1712_35_1) {
            bosskujackerbase_2232_instances.save_selection();
        }
        if (!or_result_1712_35) goto or_final_or_event_1712_35_1_end;
        bosskujackerbase_2232_instances.empty_selection();
        if (or_temp_result_1712_35_0 || or_temp_result_1712_35_1) {
            bosskujackerbase_2232_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1712_35_1_end: ;
}
void Frames::event_func_8728()
{
    // event 1713_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1713_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1713_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_on(4))) goto event_1713_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(3, get_min(90, get_max(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(3)+((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(11), -90)));
    }
    event_1713_35_end: ;
}
void Frames::event_func_8729()
{
    // event 1714_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1714_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1714_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) > (100))) goto event_1714_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(10, 0-((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(10));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(11, ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(11)*((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(13)%MathHelper()%2)*2-1));
        bosstailtracker_2182_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2182_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-100, -100);
            pos_end_1714_35_0: ;
        }
    }
    event_1714_35_end: ;
}
void Frames::event_func_8730()
{
    // event 1715_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1715_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1715_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(13)) > (3))) goto event_1715_35_end;
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2238_instances.has_selection()) goto event_1715_35_end;
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1715_35_end: ;
}
void Frames::event_func_8731()
{
    // event 1716_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1716_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (4))) goto event_1716_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(13)) > (3))) goto event_1716_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosstornado_2239_instances))->get_y()-500, frame_top()-200));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(7, 10);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, 0);
        bosskujackerwing1_2235_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosskujackerwing2_2236_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2236_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(bosskujackerleg2_2230_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerleg1_2231_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerpilot_2237_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, 5);
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->flags.disable(7);
        }
        bosskujackertailtarget_2234_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1716_35_end: ;
}
void Frames::event_func_8732()
{
    // event 1717_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1717_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (4))) goto event_1717_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) < (0))) goto event_1717_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)+0.4, 0));
    }
    event_1717_35_end: ;
}
void Frames::event_func_8733()
{
    // event 1718_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1718_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (4))) goto event_1718_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) > (0))) goto event_1718_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)-0.4, 0));
    }
    event_1718_35_end: ;
}
void Frames::event_func_8734()
{
    // event 1719_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1719_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(16)) == (4))) goto event_1719_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(6)) == (0))) goto event_1719_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->set_direction(24);
        ((Active*)get_instance(bosstornado_2239_instances))->set_x(((Active*)get_instance(bosskujackerbase_2232_instances))->get_x());
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(bosstornado_2239_instances))->alterables->values.set(0, 0);
    }
    event_1719_35_end: ;
}
void Frames::event_func_8735()
{
    // event 1720_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1720_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-1))) goto event_1720_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2239_instances))->get_y()-200))) goto event_1720_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.sub(5, 2);
    }
    event_1720_35_end: ;
}
void Frames::event_func_8736()
{
    // event 1721_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1721_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-1))) goto event_1721_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)+0.1, 12));
        effectsgust_2180_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1721_35_end: ;
}
void Frames::event_func_8737()
{
    // event 1722_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1722_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-1))) goto event_1722_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(2)) < (90))) goto event_1722_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(2, 1);
    }
    event_1722_35_end: ;
}
void Frames::event_func_8738()
{
    // event 1723_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1723_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-1))) goto event_1723_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1723_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.is_off(3))) goto event_1723_35_end;
        media.play_id(SOUND_WINDBLAST_269, -1, 1);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->flags.enable(3);
    }
    event_1723_35_end: ;
}
void Frames::event_func_8739()
{
    // event 1724_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1724_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1724_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1724_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1724_35_end;
        FrameObject * single_instance_1724_35_0; single_instance_1724_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust_2180(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1724_35_0 == NULL)
                    single_instance_1724_35_0 = new_obj;
            }
        }
        if (single_instance_1724_35_0 == NULL) {
            single_instance_1724_35_0 = add_object(create_effectsgust_2180(0, 0), 0);
            single_instance_1724_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1724_35_0))->alterables->values.set(0, randrange_event(1+get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)*0.5, 29)));
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.add(12, 1);
    }
    event_1724_35_end: ;
}
void Frames::event_func_8740()
{
    // event 1725_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1725_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1725_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1725_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1725_35_end;
        FrameObject * single_instance_1725_35_0; single_instance_1725_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust_2180(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_35_0 == NULL)
                    single_instance_1725_35_0 = new_obj;
            }
        }
        if (single_instance_1725_35_0 == NULL) {
            single_instance_1725_35_0 = add_object(create_effectsgust_2180(0, 0), 0);
            single_instance_1725_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1725_35_0))->alterables->values.set(0, randrange_event(1+get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)*0.5, 29)));
    }
    event_1725_35_end: ;
}
void Frames::event_func_8741()
{
    // event 1726_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1726_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1726_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1726_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1726_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1726_35_end;
        FrameObject * single_instance_1726_35_0; single_instance_1726_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2239_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_35_0 == NULL)
                    single_instance_1726_35_0 = new_obj;
            }
        }
        if (single_instance_1726_35_0 == NULL) {
            single_instance_1726_35_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1726_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1726_35_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1726_35_0))->get_movement()->set_speed(20+randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12), 50)));
        ((Active*)((Active*)single_instance_1726_35_0))->set_x(((Active*)single_instance_1726_35_0)->get_x()-10+randrange_event(21));
        FrameObject * single_instance_1726_35_1; single_instance_1726_35_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2239_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust2_2181(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_35_1 == NULL)
                    single_instance_1726_35_1 = new_obj;
            }
        }
        if (single_instance_1726_35_1 == NULL) {
            single_instance_1726_35_1 = add_object(create_effectsgust2_2181(0, 0), 0);
            single_instance_1726_35_1->destroy();
        }
        ((Active*)((Active*)single_instance_1726_35_1))->alterables->values.set(0, 15+randrange_event(8));
        ((Active*)((Active*)single_instance_1726_35_1))->alterables->values.set(1, 0.8-get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)*0.025, 0.8));
        ((Active*)((Active*)single_instance_1726_35_1))->set_y(((Active*)single_instance_1726_35_1)->get_y()-randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)*1.4, 120)));
        ((Active*)((Active*)single_instance_1726_35_1))->set_x(((Active*)single_instance_1726_35_1)->get_x()-300-randrange_event(50));
    }
    event_1726_35_end: ;
}
void Frames::event_func_8742()
{
    // event 1727_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1727_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1727_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1727_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1727_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1727_35_end;
        FrameObject * single_instance_1727_35_0; single_instance_1727_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2239_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1727_35_0 == NULL)
                    single_instance_1727_35_0 = new_obj;
            }
        }
        if (single_instance_1727_35_0 == NULL) {
            single_instance_1727_35_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1727_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1727_35_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1727_35_0))->get_movement()->set_speed(20+randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12), 50)));
        ((Active*)((Active*)single_instance_1727_35_0))->set_x(((Active*)single_instance_1727_35_0)->get_x()-10+randrange_event(21));
        FrameObject * single_instance_1727_35_1; single_instance_1727_35_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2239_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust2_2181(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1727_35_1 == NULL)
                    single_instance_1727_35_1 = new_obj;
            }
        }
        if (single_instance_1727_35_1 == NULL) {
            single_instance_1727_35_1 = add_object(create_effectsgust2_2181(0, 0), 0);
            single_instance_1727_35_1->destroy();
        }
        ((Active*)((Active*)single_instance_1727_35_1))->alterables->values.set(0, -15-randrange_event(8));
        ((Active*)((Active*)single_instance_1727_35_1))->alterables->values.set(1, 0.8-get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)*0.025, 0.8));
        ((Active*)((Active*)single_instance_1727_35_1))->set_y(((Active*)single_instance_1727_35_1)->get_y()-randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)*1.4, 120)));
        ((Active*)((Active*)single_instance_1727_35_1))->set_x(((Active*)single_instance_1727_35_1)->get_x()+300+randrange_event(50));
    }
    event_1727_35_end: ;
}
void Frames::event_func_8743()
{
    // event 1728_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1728_35_end;
        effectsgust_2180_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosstornado_2239_instances))->get_y()-((Active*)*it)->alterables->values.get(0)*4);
            ((Active*)*it)->set_x(((Active*)get_instance(bosstornado_2239_instances))->get_x()+sin_deg(global_values->get_int(3)*12+((Active*)*it)->alterables->values.get(0)*-10)*(((Active*)*it)->alterables->values.get(0)*0.5+20));
            ((Active*)*it)->set_scale(get_min((((Active*)*it)->alterables->values.get(0)+5)*0.05, 1.5));
        }
    }
    event_1728_35_end: ;
}
void Frames::event_func_8744()
{
    // event 1729_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1729_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) == (-1))) goto event_1729_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(12)) > (250))) goto event_1729_35_end;
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(8, -2);
    }
    event_1729_35_end: ;
}
void Frames::event_func_8745()
{
    // event 1730_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1730_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) <= (-1))) goto event_1730_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(8)) >= (-2))) goto event_1730_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.get(9)) >= (12))) goto event_1730_35_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(bosstornado_2239_instances))->alterables->values.get(0));
    }
    event_1730_35_end: ;
}
