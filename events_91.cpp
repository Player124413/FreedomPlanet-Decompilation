#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7513()
{
    // event 1840_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1840_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1840_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1840_31_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1840_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1840_31_end;
        if (not_always_1840_31 > loop_count) {
            not_always_1840_31 = loop_count + 2;
            goto event_1840_31_end;
        }
        not_always_1840_31 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1840_31_end: ;
}
void Frames::event_func_7514()
{
    // event 1841_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1841_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1841_31_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->get_x()-240))) goto event_1841_31_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) > (((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->get_y()))) goto event_1841_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1841_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1841_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_31();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_1 = true;
        }
    }
    event_1841_31_end: ;
}
void Frames::event_func_7515()
{
    // event 1843_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1843_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1843_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1843_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1843_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1843_31_end: ;
}
void Frames::event_func_7516()
{
    // event 1844_31
    {
        if (!(group_main_engine_1)) goto event_1844_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (9800))) goto event_1844_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10000))) goto event_1844_31_end;
        if (!((global_values->get(4)) < (2))) goto event_1844_31_end;
        global_values->set(4, 2);
        global_values->set(5, 9536);
        global_values->set(6, 360);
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
        // {}
    }
    event_1844_31_end: ;
}
void Frames::event_func_7517()
{
    // event 1845_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1845_31_end;
        if (once_condition_1845_31) goto event_1845_31_end;
        once_condition_1845_31 = true;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(9, ((Active*)get_instance(npcserpentine_997_instances))->get_y());
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
            group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = false;
    
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index));
            if (parent == NULL) goto pos_end_1845_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 95, parent->get_y() + -152);
            pos_end_1845_31_0: ;
        }
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_visible(true);
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_visible(true);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
        minibossufo2_1888_instances.clear_selection();
        spread_value(minibossufo2_1888_instances, 0, 0);
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(true);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_layer(3-1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->move_back();
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_y_scale(4);
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 45);
        }
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1845_31_end: ;
}
void Frames::event_func_7518()
{
    // event 1846_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1846_31_end;
        if (once_condition_1846_31) goto event_1846_31_end;
        once_condition_1846_31 = true;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1846_31_end: ;
}
void Frames::event_func_7519()
{
    // event 1848_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1848_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1848_31_end;
        SavedSelection extra_cameratriggerboss_441_instances(cameratriggerboss_441_instances);
        // Problem objs: set([(441, 2)])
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
        // {(441, 2): 'extra_cameratriggerboss_441_instances'}
        // {(441, 2): 'extra_cameratriggerboss_441_instances'}
        for (SavedIterator it(extra_cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1848_31_end: ;
}
void Frames::event_func_7520()
{
    // event 1849_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1849_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
    }
    event_1849_31_end: ;
}
void Frames::event_func_7521()
{
    // event 1850_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1850_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1850_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) goto event_1850_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
    }
    event_1850_31_end: ;
}
void Frames::event_func_7522()
{
    // event 1851_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1851_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1851_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) goto event_1851_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
    }
    event_1851_31_end: ;
}
void Frames::event_func_7523()
{
    // event 1852_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1852_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1852_31_end;
        if (!(test_obstacle(((Active*)get_instance(npcserpentine_997_instances))->get_x()+24*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5), ((Active*)get_instance(npcserpentine_997_instances))->get_box_index(3)-8))) goto event_1852_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 2);
    }
    event_1852_31_end: ;
}
void Frames::event_func_7524()
{
    // event 1853_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1853_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1853_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1853_31_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1991_instances, ramp1_1994_instances)) goto event_1853_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 2);
    }
    event_1853_31_end: ;
}
void Frames::event_func_7525()
{
    // event 1854_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1854_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1854_31_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1991_instances, ramp2_1980_instances)) goto event_1854_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 2);
    }
    event_1854_31_end: ;
}
void Frames::event_func_7526()
{
    // event 1855_31
    bool or_result_1855_31 = false;
    bool or_temp_result_1855_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_1855_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1855_31_0_end;
        if (!((global_values->get(12)) < (1))) goto or_event_1855_31_0_end;
        or_result_1855_31 = true;
        or_temp_result_1855_31_0 = true;
    }
    or_event_1855_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1855_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1855_31
    bool or_temp_result_1855_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_1855_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1855_31_1_end;
        if (!((global_values->get(12)) < (1))) goto or_event_1855_31_1_end;
        or_result_1855_31 = true;
        or_temp_result_1855_31_1 = true;
        or_event_1855_31_1_end: ;
        if (or_temp_result_1855_31_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1855_31) goto or_final_or_event_1855_31_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1855_31_0 || or_temp_result_1855_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_1855_31_1_end: ;
}
void Frames::event_func_7527()
{
    // event 1856_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1856_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1856_31_end;
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, -1);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1856_31_end: ;
}
void Frames::event_func_7528()
{
    // event 1857_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1857_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1857_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)*0.04, 0.1));
        }
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)*5, 0));
        }
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1857_31_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1857_31_0: ;
        }
    }
    event_1857_31_end: ;
}
void Frames::event_func_7529()
{
    // event 1858_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1858_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1858_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) >= (25))) goto event_1858_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 2);
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_1858_31_0: ;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(4, 0);
    }
    event_1858_31_end: ;
}
void Frames::event_func_7530()
{
    // event 1859_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1859_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1859_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(6);
    }
    event_1859_31_end: ;
}
void Frames::event_func_7531()
{
    // event 1860_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1860_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1860_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (1))) goto event_1860_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(1))) goto event_1860_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(1);
        FrameObject * single_instance_1860_31_0; single_instance_1860_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1860_31_0 == NULL)
                    single_instance_1860_31_0 = new_obj;
            }
        }
        if (single_instance_1860_31_0 == NULL) {
            single_instance_1860_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1860_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1860_31_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1860_31_0))->alterables->values.set(0, 16);
        ((Active*)((Active*)single_instance_1860_31_0))->alterables->values.set(1, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)-1)*-90+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)*-3*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5));
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, 1);
    }
    event_1860_31_end: ;
}
void Frames::event_func_7532()
{
    // event 1861_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1861_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1861_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) != (1))) goto event_1861_31_end;
        if (not_always_1861_31 > loop_count) {
            not_always_1861_31 = loop_count + 2;
            goto event_1861_31_end;
        }
        not_always_1861_31 = loop_count + 2;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(1);
    }
    event_1861_31_end: ;
}
void Frames::event_func_7533()
{
    // event 1862_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1862_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1862_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)) >= (3))) goto event_1862_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (4))) goto event_1862_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(8, 1);
    }
    event_1862_31_end: ;
}
void Frames::event_func_7534()
{
    // event 1863_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1863_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)) == (1))) goto event_1863_31_end;
        if (not_always_1863_31 > loop_count) {
            not_always_1863_31 = loop_count + 2;
            goto event_1863_31_end;
        }
        not_always_1863_31 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
    }
    event_1863_31_end: ;
}
void Frames::event_func_7535()
{
    // event 1864_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1864_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1864_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(7);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, 1);
    }
    event_1864_31_end: ;
}
void Frames::event_func_7536()
{
    // event 1865_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1865_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1865_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) goto event_1865_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
    }
    event_1865_31_end: ;
}
void Frames::event_func_7537()
{
    // event 1866_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1866_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1866_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) goto event_1866_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
    }
    event_1866_31_end: ;
}
void Frames::event_func_7538()
{
    // event 1867_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1867_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1867_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (2))) goto event_1867_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, -5);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 2*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(9, ((Active*)get_instance(npcserpentine_997_instances))->get_y());
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1867_31_end: ;
}
void Frames::event_func_7539()
{
    // event 1868_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1868_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1868_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) >= (2))) goto event_1868_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->get_y()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, get_min(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)+0.2, 8));
    }
    event_1868_31_end: ;
}
void Frames::event_func_7540()
{
    // event 1869_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1869_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1869_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) < (-2))) goto event_1869_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, get_min(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)+0.5, -2));
    }
    event_1869_31_end: ;
}
void Frames::event_func_7541()
{
    // event 1870_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1870_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1870_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) > (2))) goto event_1870_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)-0.5, 2));
    }
    event_1870_31_end: ;
}
void Frames::event_func_7542()
{
    // event 1871_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1871_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1871_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)) != (1))) goto event_1871_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)) >= (0))) goto event_1871_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(2))) goto event_1871_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(2);
    }
    event_1871_31_end: ;
}
void Frames::event_func_7543()
{
    // event 1872_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1872_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)) == (1))) goto event_1872_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1872_31_end;
        FrameObject * single_instance_1872_31_0; single_instance_1872_31_0 = NULL;
        // select single: true false false
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator p_it(bossserpentinearm_1988_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1323(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1872_31_0 == NULL)
                    single_instance_1872_31_0 = new_obj;
            }
        }
        if (single_instance_1872_31_0 == NULL) {
            single_instance_1872_31_0 = add_object(create_minibossflame_1323(0, 0), 0);
            single_instance_1872_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_31_0))->alterables->values.set(0, ((Active*)single_instance_1872_31_0)->get_x());
        ((Active*)((Active*)single_instance_1872_31_0))->alterables->values.set(1, ((Active*)single_instance_1872_31_0)->get_y());
        ((Active*)((Active*)single_instance_1872_31_0))->alterables->values.set(2, cos_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(1))*10)*6);
        ((Active*)((Active*)single_instance_1872_31_0))->alterables->values.set(3, sin_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1988_instances, default_active_instance))->alterables->values.get(1))*10)*-6);
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+30)%MathHelper()%360);
        }
    }
    event_1872_31_end: ;
}
void Frames::event_func_7544()
{
    // event 1873_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1873_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)) == (1))) goto event_1873_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(3))) goto event_1873_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_1873_31_end: ;
}
void Frames::event_func_7545()
{
    // event 1874_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1874_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)) == (1))) goto event_1874_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_on(3))) goto event_1874_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_1874_31_end: ;
}
void Frames::event_func_7546()
{
    // event 1875_31
    bool or_result_1875_31 = false;
    bool or_temp_result_1875_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1875_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1875_31_0_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1875_31_0_end;
        or_result_1875_31 = true;
        or_temp_result_1875_31_0 = true;
    }
    or_event_1875_31_0_end: ;
    bossserpentinearm_1988_instances.clear_saved_selection();
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1875_31_0) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1875_31
    bool or_temp_result_1875_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1875_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1875_31_1_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1875_31_1_end;
        or_result_1875_31 = true;
        or_temp_result_1875_31_1 = true;
    }
    or_event_1875_31_1_end: ;
    if (or_temp_result_1875_31_1) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1875_31
    bool or_temp_result_1875_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1875_31_2_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1875_31_2_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (-130))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1875_31_2_end;
        or_result_1875_31 = true;
        or_temp_result_1875_31_2 = true;
    }
    or_event_1875_31_2_end: ;
    if (or_temp_result_1875_31_2) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1875_31
    bool or_temp_result_1875_31_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1875_31_3_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1875_31_3_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-230))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1875_31_3_end;
        or_result_1875_31 = true;
        or_temp_result_1875_31_3 = true;
        or_event_1875_31_3_end: ;
        if (or_temp_result_1875_31_3) {
            bossserpentinearm_1988_instances.save_selection();
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1875_31) goto or_final_or_event_1875_31_3_end;
        bossserpentinearm_1988_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1875_31_0 || or_temp_result_1875_31_1 || or_temp_result_1875_31_2 || or_temp_result_1875_31_3) {
            bossserpentinearm_1988_instances.restore_selection();
        }
        if (or_temp_result_1875_31_0 || or_temp_result_1875_31_1 || or_temp_result_1875_31_2 || or_temp_result_1875_31_3) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(3);
        }
    }
    or_final_or_event_1875_31_3_end: ;
}
void Frames::event_func_7547()
{
    // event 1876_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1876_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1876_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)) > (0))) goto event_1876_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)))) goto event_1876_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)) == (1))) goto event_1876_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) < (2))) goto event_1876_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(2);
    }
    event_1876_31_end: ;
}
void Frames::event_func_7548()
{
    // event 1877_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1877_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) > (2))) goto event_1877_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
    }
    event_1877_31_end: ;
}
void Frames::event_func_7549()
{
    // event 1878_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1878_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) > (20))) goto event_1878_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
    }
    event_1878_31_end: ;
}
void Frames::event_func_7550()
{
    // event 1879_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1879_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1879_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)) > (0))) goto event_1879_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)))) goto event_1879_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1879_31_end: ;
}
void Frames::event_func_7551()
{
    // event 1880_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1880_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1880_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(9);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1880_31_end: ;
}
void Frames::event_func_7552()
{
    // event 1881_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1881_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1881_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) goto event_1881_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
    }
    event_1881_31_end: ;
}
void Frames::event_func_7553()
{
    // event 1882_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1882_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1882_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) goto event_1882_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
    }
    event_1882_31_end: ;
}
void Frames::event_func_7554()
{
    // event 1883_31
    bool or_result_1883_31 = false;
    bool or_temp_result_1883_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1883_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1883_31_0_end;
        or_result_1883_31 = true;
        or_temp_result_1883_31_0 = true;
    }
    or_event_1883_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1883_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1883_31
    bool or_temp_result_1883_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1883_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1883_31_1_end;
        or_result_1883_31 = true;
        or_temp_result_1883_31_1 = true;
        or_event_1883_31_1_end: ;
        if (or_temp_result_1883_31_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1883_31) goto or_final_or_event_1883_31_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1883_31_0 || or_temp_result_1883_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_1883_31_1_end: ;
}
void Frames::event_func_7555()
{
    // event 1884_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1884_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) >= (4))) goto event_1884_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1884_31_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1884_31_0; single_instance_1884_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1884_31_0 == NULL)
                    single_instance_1884_31_0 = new_obj;
            }
        }
        if (single_instance_1884_31_0 == NULL) {
            single_instance_1884_31_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1884_31_0->destroy();
        }
        ((Active*)single_instance_1884_31_0)->move_back(((Active*)get_instance(npcserpentine_997_instances)));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 10*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
    }
    event_1884_31_end: ;
}
void Frames::event_func_7556()
{
    // event 1885_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1885_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) >= (1))) goto event_1885_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(7))) goto event_1885_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
    }
    event_1885_31_end: ;
}
void Frames::event_func_7557()
{
    // event 1886_31
    bool or_result_1886_31 = false;
    bool or_temp_result_1886_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1886_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1886_31_0_end;
        or_result_1886_31 = true;
        or_temp_result_1886_31_0 = true;
    }
    or_event_1886_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1886_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1886_31
    bool or_temp_result_1886_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1886_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1886_31_1_end;
        or_result_1886_31 = true;
        or_temp_result_1886_31_1 = true;
        or_event_1886_31_1_end: ;
        if (or_temp_result_1886_31_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1886_31) goto or_final_or_event_1886_31_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1886_31_0 || or_temp_result_1886_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    or_final_or_event_1886_31_1_end: ;
}
void Frames::event_func_7558()
{
    // event 1887_31
    bool or_result_1887_31 = false;
    bool or_temp_result_1887_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto or_event_1887_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1887_31_0_end;
        or_result_1887_31 = true;
        or_temp_result_1887_31_0 = true;
    }
    or_event_1887_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1887_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1887_31
    bool or_temp_result_1887_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto or_event_1887_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1887_31_1_end;
        or_result_1887_31 = true;
        or_temp_result_1887_31_1 = true;
    }
    or_event_1887_31_1_end: ;
    if (or_temp_result_1887_31_1) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1887_31
    bool or_temp_result_1887_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto or_event_1887_31_2_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(minibossufobeam_1845_instances, default_active_instance))->get_x()+140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1887_31_2_end;
        or_result_1887_31 = true;
        or_temp_result_1887_31_2 = true;
        or_event_1887_31_2_end: ;
        if (or_temp_result_1887_31_2) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1887_31) goto or_final_or_event_1887_31_2_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1887_31_0 || or_temp_result_1887_31_1 || or_temp_result_1887_31_2) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    or_final_or_event_1887_31_2_end: ;
}
void Frames::event_func_7559()
{
    // event 1888_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1888_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1888_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) < (0))) goto event_1888_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, get_min(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)+0.5, 0));
    }
    event_1888_31_end: ;
}
void Frames::event_func_7560()
{
    // event 1889_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1889_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1889_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) > (0))) goto event_1889_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)-0.5, 0));
    }
    event_1889_31_end: ;
}
void Frames::event_func_7561()
{
    // event 1890_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1890_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1890_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) == (0))) goto event_1890_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(8)) == (2))) goto event_1890_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)*-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(8, 1+randrange_event(2));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, randrange_event(2));
    }
    event_1890_31_end: ;
}
void Frames::event_func_7562()
{
    // event 1891_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1891_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1891_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) == (0))) goto event_1891_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(8)) >= (5))) goto event_1891_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = true;
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)*-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(8, randrange_event(5));
    }
    event_1891_31_end: ;
}
void Frames::event_func_7563()
{
    // event 1892_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1892_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1892_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) == (0))) goto event_1892_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)*-1);
    }
    event_1892_31_end: ;
}
void Frames::event_func_7564()
{
    // event 1893_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1893_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1893_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1893_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1) goto event_1893_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1 = true;
        }
        media.play_id(SOUND_SERP_KUNGFU_198, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 9999);
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        qualifier_6.clear_selection();
        for (QualifierIterator it(qualifier_6); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1893_31_end: ;
}
void Frames::event_func_7565()
{
    // event 1894_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_1894_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+2, 45));
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_instance(npcserpentine_997_instances))->get_x())*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*9+((Active*)get_instance(npcserpentine_997_instances))->get_y())*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1894_31_end: ;
}
void Frames::event_func_7566()
{
    // event 1895_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_1895_31_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1895_31_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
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
    event_1895_31_end: ;
}
void Frames::event_func_7567()
{
    // event 1896_31
    bool or_result_1896_31 = false;
    bool or_temp_result_1896_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_1896_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->get_x()+8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1896_31_0_end;
        or_result_1896_31 = true;
        or_temp_result_1896_31_0 = true;
    }
    or_event_1896_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1896_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1896_31
    bool or_temp_result_1896_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_1896_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->get_x()-8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1896_31_1_end;
        or_result_1896_31 = true;
        or_temp_result_1896_31_1 = true;
        or_event_1896_31_1_end: ;
        if (or_temp_result_1896_31_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1896_31) goto or_final_or_event_1896_31_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1896_31_0 || or_temp_result_1896_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0-((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    or_final_or_event_1896_31_1_end: ;
}
void Frames::event_func_7568()
{
    // event 1897_31
    bool or_result_1897_31 = false;
    bool or_temp_result_1897_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_1897_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1897_31_0_end;
        or_result_1897_31 = true;
        or_temp_result_1897_31_0 = true;
    }
    or_event_1897_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1897_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1897_31
    bool or_temp_result_1897_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_1897_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1897_31_1_end;
        or_result_1897_31 = true;
        or_temp_result_1897_31_1 = true;
        or_event_1897_31_1_end: ;
        if (or_temp_result_1897_31_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1897_31) goto or_final_or_event_1897_31_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1897_31_0 || or_temp_result_1897_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_layer(3-1);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    or_final_or_event_1897_31_1_end: ;
}
void Frames::event_func_7569()
{
    // event 1898_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_1898_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) >= (1))) goto event_1898_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_on(7))) goto event_1898_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->get_y()-8);
        ((Active*)get_instance(npcserpentine_997_instances))->move_back();
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(8);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 0);
    }
    event_1898_31_end: ;
}
void Frames::event_func_7570()
{
    // event 1899_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_1899_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) >= (1))) goto event_1899_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_on(7))) goto event_1899_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) < (((Active*)get_instance(minibossufo_1887_instances, default_active_instance))->get_y()))) goto event_1899_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(false);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1899_31_end: ;
}
void Frames::event_func_7571()
{
    // event 1900_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1900_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
    }
    event_1900_31_end: ;
}
void Frames::event_func_7572()
{
    // event 1901_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1901_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1901_31_end;
        if (once_condition_1901_31) goto event_1901_31_end;
        once_condition_1901_31 = true;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_1901_31_end: ;
}
void Frames::event_func_7573()
{
    // event 1902_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1902_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1902_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(4, 0);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1902_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1902_31_0: ;
        }
    }
    event_1902_31_end: ;
}
void Frames::event_func_7574()
{
    // event 1903_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1903_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->animation_finished == 12)) goto event_1903_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(1))) goto event_1903_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(13);
    }
    event_1903_31_end: ;
}
void Frames::event_func_7575()
{
    // event 1904_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1904_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(13))) goto event_1904_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (5))) goto event_1904_31_end;
        if (not_always_1904_31 > loop_count) {
            not_always_1904_31 = loop_count + 2;
            goto event_1904_31_end;
        }
        not_always_1904_31 = loop_count + 2;
        FrameObject * single_instance_1904_31_0; single_instance_1904_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1904_31_0 == NULL)
                    single_instance_1904_31_0 = new_obj;
            }
        }
        if (single_instance_1904_31_0 == NULL) {
            single_instance_1904_31_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1904_31_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1904_31_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1904_31_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, 1);
    }
    event_1904_31_end: ;
}
void Frames::event_func_7576()
{
    // event 1905_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1905_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(13))) goto event_1905_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_frame()) == (8))) goto event_1905_31_end;
        if (not_always_1905_31 > loop_count) {
            not_always_1905_31 = loop_count + 2;
            goto event_1905_31_end;
        }
        not_always_1905_31 = loop_count + 2;
        FrameObject * single_instance_1905_31_0; single_instance_1905_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1958(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1905_31_0 == NULL)
                    single_instance_1905_31_0 = new_obj;
            }
        }
        if (single_instance_1905_31_0 == NULL) {
            single_instance_1905_31_0 = add_object(create_bossrapidbullet_1958(0, 0), 0);
            single_instance_1905_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1905_31_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1905_31_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_1905_31_end: ;
}
void Frames::event_func_7577()
{
    // event 1906_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1906_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->animation_finished == 13)) goto event_1906_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(1);
    }
    event_1906_31_end: ;
}
void Frames::event_func_7578()
{
    // event 1907_31
    bool or_result_1907_31 = false;
    bool or_temp_result_1907_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto or_event_1907_31_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1907_31_0_end;
        or_result_1907_31 = true;
        or_temp_result_1907_31_0 = true;
    }
    or_event_1907_31_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1907_31_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1907_31
    bool or_temp_result_1907_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto or_event_1907_31_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1907_31_1_end;
        or_result_1907_31 = true;
        or_temp_result_1907_31_1 = true;
        or_event_1907_31_1_end: ;
        if (or_temp_result_1907_31_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1907_31) goto or_final_or_event_1907_31_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1907_31_0 || or_temp_result_1907_31_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
    }
    or_final_or_event_1907_31_1_end: ;
}
void Frames::event_func_7579()
{
    // event 1908_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1908_31_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 12)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1908_31_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1908_31_0: ;
        }
    }
    event_1908_31_end: ;
}
void Frames::event_func_7580()
{
    // event 1909_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_1909_31_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(13)) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1909_31_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1909_31_0: ;
        }
    }
    event_1909_31_end: ;
}
void Frames::event_func_7581()
{
    // event 1910_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_1910_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9));
    }
    event_1910_31_end: ;
}
void Frames::event_func_7582()
{
    // event 1911_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_1911_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1911_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, 2);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
    }
    event_1911_31_end: ;
}
void Frames::event_func_7583()
{
    // event 1912_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_1912_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1912_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (1))) goto event_1912_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto event_1912_31_end;
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_1912_31_end: ;
}
void Frames::event_func_7584()
{
    // event 1913_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_1913_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1913_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (-1))) goto event_1913_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-180))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto event_1913_31_end;
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_1913_31_end: ;
}
void Frames::event_func_7585()
{
    // event 1914_31
    bool or_result_1914_31 = false;
    bool or_temp_result_1914_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto or_event_1914_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1914_31_0_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1914_31_0_end;
        or_result_1914_31 = true;
        or_temp_result_1914_31_0 = true;
    }
    or_event_1914_31_0_end: ;
    bossserpentinearm_1988_instances.clear_saved_selection();
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1914_31_0) {
        bossserpentinearm_1988_instances.save_selection();
        npcserpentine_997_instances.save_selection();
    }
    // event 1914_31
    bool or_temp_result_1914_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto or_event_1914_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1914_31_1_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-180))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1988_instances.has_selection()) goto or_event_1914_31_1_end;
        or_result_1914_31 = true;
        or_temp_result_1914_31_1 = true;
        or_event_1914_31_1_end: ;
        if (or_temp_result_1914_31_1) {
            bossserpentinearm_1988_instances.save_selection();
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1914_31) goto or_final_or_event_1914_31_1_end;
        bossserpentinearm_1988_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1914_31_0 || or_temp_result_1914_31_1) {
            bossserpentinearm_1988_instances.restore_selection();
        }
        if (or_temp_result_1914_31_0 || or_temp_result_1914_31_1) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(7, 3);
        }
        FrameObject * single_instance_1914_31_0; single_instance_1914_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinearm_1988_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_1959(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1914_31_0 == NULL)
                    single_instance_1914_31_0 = new_obj;
            }
        }
        if (single_instance_1914_31_0 == NULL) {
            single_instance_1914_31_0 = add_object(create_bossmissile_1959(0, 0), 0);
            single_instance_1914_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1914_31_0))->alterables->values.set(5, ((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(5));
        ((Active*)((Active*)single_instance_1914_31_0))->alterables->values.set(0, ((Active*)single_instance_1914_31_0)->get_x());
        ((Active*)((Active*)single_instance_1914_31_0))->alterables->values.set(1, ((Active*)single_instance_1914_31_0)->get_y());
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    or_final_or_event_1914_31_1_end: ;
}
void Frames::event_func_7586()
{
    // event 1915_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_1915_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_1915_31_end;
        if (((Active*)get_instance(npcserpentine_997_instances))->test_animation(14)) goto event_1915_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(7, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
    }
    event_1915_31_end: ;
}
void Frames::event_func_7587()
{
    // event 1916_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1916_31_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(false);
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(-100);
    }
    event_1916_31_end: ;
}
void Frames::event_func_7588()
{
    // event 1917_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1917_31_end;
        if (!((bossmissile_1959_instances.size()) > (0))) goto event_1917_31_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_instance(bossmissile_1959_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_instance(bossmissile_1959_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_1917_31_end: ;
}
void Frames::event_func_7589()
{
    // event 1918_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1918_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-10)) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_1918_31_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(false);
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(-100);
    }
    event_1918_31_end: ;
}
void Frames::event_func_7590()
{
    // event 1919_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1919_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1919_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1919_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
    }
    event_1919_31_end: ;
}
void Frames::event_func_7591()
{
    // event 1920_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1920_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1920_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1920_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
    }
    event_1920_31_end: ;
}
void Frames::event_func_7592()
{
    // event 1921_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1921_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1921_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(8);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, -4);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 4*((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)*-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
    }
    event_1921_31_end: ;
}
void Frames::event_func_7593()
{
    // event 1922_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1922_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1922_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(((Active*)get_instance(npcserpentine_997_instances))->get_y()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(3, 0.25);
    }
    event_1922_31_end: ;
}
void Frames::event_func_7594()
{
    // event 1923_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1923_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1923_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(11))) goto event_1923_31_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(11);
    }
    event_1923_31_end: ;
}
void Frames::event_func_7595()
{
    // event 1924_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1924_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1924_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1924_31_end;
        npcserpentine_997_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_997_instances, playerskinsash_435_instances)) goto event_1924_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(get_max(((Active*)get_instance(npcserpentine_997_instances))->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-2);
    }
    event_1924_31_end: ;
}
void Frames::event_func_7596()
{
    // event 1925_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1925_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1925_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1925_31_end;
        npcserpentine_997_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_997_instances, playerskinsash_435_instances)) goto event_1925_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(get_min(((Active*)get_instance(npcserpentine_997_instances))->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+2);
    }
    event_1925_31_end: ;
}
void Frames::event_func_7597()
{
    // event 1926_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1926_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2)) < (0))) goto event_1926_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1845_instances))->get_x()+32))) goto event_1926_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 0-((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 0-((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5));
    }
    event_1926_31_end: ;
}
void Frames::event_func_7598()
{
    // event 1927_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_1927_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_1927_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)) > (0))) goto event_1927_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)))) goto event_1927_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(11);
    }
    event_1927_31_end: ;
}
void Frames::event_func_7599()
{
    // event 1928_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1)) goto event_1928_31_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1991_instances.has_selection()) goto event_1928_31_end;
        if (!check_not_overlap(bossserpfloorcheck_1991_instances, breakablefloor2_1885_instances)) goto event_1928_31_end;
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
    }
    event_1928_31_end: ;
}
void Frames::event_func_7600()
{
    // event 1929_31
    bool or_result_1929_31 = false;
    bool or_temp_result_1929_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1)) goto or_event_1929_31_0_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1991_instances.has_selection()) goto or_event_1929_31_0_end;
        or_result_1929_31 = true;
        or_temp_result_1929_31_0 = true;
    }
    or_event_1929_31_0_end: ;
    bossserpfloorcheck_1991_instances.clear_saved_selection();
    if (or_temp_result_1929_31_0) {
        bossserpfloorcheck_1991_instances.save_selection();
    }
    // event 1929_31
    bool or_temp_result_1929_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1)) goto or_event_1929_31_1_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1991_instances, breakablefloor2_1885_instances)) goto or_event_1929_31_1_end;
        or_result_1929_31 = true;
        or_temp_result_1929_31_1 = true;
        or_event_1929_31_1_end: ;
        breakablefloor2_1885_instances.clear_saved_selection();
        if (or_temp_result_1929_31_1) {
            breakablefloor2_1885_instances.save_selection();
            bossserpfloorcheck_1991_instances.save_selection();
        }
        if (!or_result_1929_31) goto or_final_or_event_1929_31_1_end;
        breakablefloor2_1885_instances.empty_selection();
        bossserpfloorcheck_1991_instances.empty_selection();
        if (or_temp_result_1929_31_1) {
            breakablefloor2_1885_instances.restore_selection();
        }
        if (or_temp_result_1929_31_0 || or_temp_result_1929_31_1) {
            bossserpfloorcheck_1991_instances.restore_selection();
        }
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    or_final_or_event_1929_31_1_end: ;
}
void Frames::event_func_7601()
{
    // event 1932_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1932_31_end;
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x());
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(9, ((Active*)get_single(bossserpfloorcheck_1991_instances, default_active_instance))->get_y());
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1932_31_end: ;
}
void Frames::event_func_7602()
{
    // event 1933_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1933_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (1))) goto event_1933_31_end;
        if (((Active*)get_instance(npcserpentine_997_instances))->test_animation(9)) goto event_1933_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -90));
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7));
    }
    event_1933_31_end: ;
}
void Frames::event_func_7603()
{
    // event 1934_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1934_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (1))) goto event_1934_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(9))) goto event_1934_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -150));
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7));
    }
    event_1934_31_end: ;
}
void Frames::event_func_7604()
{
    // event 1935_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1935_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (-1))) goto event_1935_31_end;
        if (((Active*)get_instance(npcserpentine_997_instances))->test_animation(9)) goto event_1935_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)+16);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -90));
        }
    }
    event_1935_31_end: ;
}
void Frames::event_func_7605()
{
    // event 1936_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1936_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(5)) == (-1))) goto event_1936_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(9))) goto event_1936_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(7)+16);
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -30));
        }
    }
    event_1936_31_end: ;
}
void Frames::event_func_7606()
{
    // event 1937_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1937_31_end;
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1937_31_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1937_31_0: ;
        }
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((int(((Active*)*it)->alterables->values.get(0))/MathHelper()/10)*10, 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(npcserpentine_997_instances))->get_direction());
            ((Active*)*it)->set_visible(true);
        }
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_997_instances));
            if (parent == NULL) goto pos_end_1937_31_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1937_31_1: ;
        }
    }
    event_1937_31_end: ;
}
void Frames::event_func_7607()
{
    // event 1938_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1938_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1938_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(get_min(((Active*)get_instance(npcserpentine_997_instances))->get_x(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_1938_31_end: ;
}
void Frames::event_func_7608()
{
    // event 1939_31
    bool or_result_1939_31 = false;
    bool or_temp_result_1939_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_1939_31_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1939_31_0_end;
        or_result_1939_31 = true;
        or_temp_result_1939_31_0 = true;
    }
    or_event_1939_31_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1939_31_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1939_31
    bool or_temp_result_1939_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_1939_31_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(12))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1939_31_1_end;
        or_result_1939_31 = true;
        or_temp_result_1939_31_1 = true;
    }
    or_event_1939_31_1_end: ;
    if (or_temp_result_1939_31_1) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1939_31
    bool or_temp_result_1939_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_1939_31_2_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(13))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1939_31_2_end;
        or_result_1939_31 = true;
        or_temp_result_1939_31_2 = true;
        or_event_1939_31_2_end: ;
        if (or_temp_result_1939_31_2) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1939_31) goto or_final_or_event_1939_31_2_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1939_31_0 || or_temp_result_1939_31_1 || or_temp_result_1939_31_2) {
            npcserpentine_997_instances.restore_selection();
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1939_31_2_end: ;
}
void Frames::event_func_7609()
{
    // event 1940_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1940_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1940_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-400))) goto event_1940_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(7))) goto event_1940_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_1940_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) goto event_1940_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(11, 1);
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1940_31_end: ;
}
void Frames::event_func_7610()
{
    // event 1941_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1941_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (0))) goto event_1941_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+400))) goto event_1941_31_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.is_off(7))) goto event_1941_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_1941_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) goto event_1941_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, -1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(11, 1);
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1941_31_end: ;
}
void Frames::event_func_7611()
{
    // event 1942_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1942_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(11)) == (3))) goto event_1942_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1942_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(11, 1);
        media.play_id(SOUND_SERP_BUGEYED_2_197, -1, 1);
    }
    event_1942_31_end: ;
}
void Frames::event_func_7612()
{
    // event 1943_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1943_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        {
            ((Active*)get_instance(npcserpentine_997_instances))->set_shader(Render::NONE);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1943_31_end: ;
}
