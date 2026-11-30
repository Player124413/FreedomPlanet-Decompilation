#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5360()
{
    // event 1715_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1715_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1715_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(bossserpentinehead_998_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(bossserpentinehead_998_instances, default_active_instance))->get_y());
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-12, 0);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_single(bosssnakehitbox_1121_instances, it.current_index, default_active_instance))->alterables->values.get(24))*4.1);
        }
    }
    event_1715_23_end: ;
}
void Frames::event_func_5361()
{
    // event 1716_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1716_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1716_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (1))) goto event_1716_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -12);
        }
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
        // {(1121, 2): 'bosssnakehitbox_1121_instances'}
    }
    event_1716_23_end: ;
}
void Frames::event_func_5362()
{
    // event 1717_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1717_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1717_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1717_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 14);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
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
        // {(1121, 2): 'bosssnakehitbox_1121_instances'}
    }
    event_1717_23_end: ;
}
void Frames::event_func_5363()
{
    // event 1718_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1718_23_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (1))) goto event_1718_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1718_23_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1718_23_end: ;
}
void Frames::event_func_5364()
{
    // event 1720_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1720_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1720_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (1))) goto event_1720_23_end;
        bosstunnel_1207_instances.clear_selection();
        for (ObjectIterator it(bosstunnel_1207_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(bosssnakehitbox_1121_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bosstunnel_1207_instances.has_selection()) goto event_1720_23_end;
        for (ObjectIterator it(bosstunnel_1207_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosstunnel_1207_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -20, parent->y + -8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + -8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 20, parent->y + -8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -20, parent->y + 8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 20, parent->y + 8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -9+randrange_event(19));
            ((Active*)*it)->alterables->values.set(1, -9+randrange_event(5));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1720_23_end: ;
}
void Frames::event_func_5365()
{
    // event 1721_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1721_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1721_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1721_23_end;
        bosstunnel3_1208_instances.clear_selection();
        for (ObjectIterator it(bosstunnel3_1208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(bosssnakehitbox_1121_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bosstunnel3_1208_instances.has_selection()) goto event_1721_23_end;
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosstunnel3_1208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -8, parent->y + -20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -8, parent->y + 0), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -8, parent->y + 20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 8, parent->y + -20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 8, parent->y + 0), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 8, parent->y + 20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 9+randrange_event(5));
            ((Active*)*it)->alterables->values.set(1, -9+randrange_event(17));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        for (ObjectIterator it(bosstunnel3_1208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1721_23_end: ;
}
void Frames::event_func_5366()
{
    // event 1722_23
    bool or_result_1722_23 = false;
    bool or_temp_result_1722_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1722_23_0_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1722_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1722_23_0_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (1250))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1722_23_0_end;
        or_result_1722_23 = true;
        or_temp_result_1722_23_0 = true;
    }
    or_event_1722_23_0_end: ;
    bosssnakehitbox_1121_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1722_23_0) {
        bosssnakehitbox_1121_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 1722_23
    bool or_temp_result_1722_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1722_23_1_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1722_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1722_23_1_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (13677))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1722_23_1_end;
        or_result_1722_23 = true;
        or_temp_result_1722_23_1 = true;
        or_event_1722_23_1_end: ;
        if (or_temp_result_1722_23_1) {
            bosssnakehitbox_1121_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1722_23) goto or_final_or_event_1722_23_1_end;
        playermovementvalues_257_instances.empty_selection();
        bosssnakehitbox_1121_instances.empty_selection();
        if (or_temp_result_1722_23_0 || or_temp_result_1722_23_1) {
            bosssnakehitbox_1121_instances.restore_selection();
        }
        if (or_temp_result_1722_23_0 || or_temp_result_1722_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    or_final_or_event_1722_23_1_end: ;
}
void Frames::event_func_5367()
{
    // event 1723_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1723_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1723_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1723_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
    }
    event_1723_23_end: ;
}
void Frames::event_func_5368()
{
    // event 1724_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1724_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1724_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_max(((Active*)*it)->alterables->values.get(23)-0.07, 0));
        }
    }
    event_1724_23_end: ;
}
void Frames::event_func_5369()
{
    // event 1725_23
    bool or_result_1725_23 = false;
    bool or_temp_result_1725_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1725_23_0_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1725_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1725_23_0_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (1140))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1725_23_0_end;
        or_result_1725_23 = true;
        or_temp_result_1725_23_0 = true;
    }
    or_event_1725_23_0_end: ;
    bosssnakehitbox_1121_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1725_23_0) {
        bosssnakehitbox_1121_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 1725_23
    bool or_temp_result_1725_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1725_23_1_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1725_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1725_23_1_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (13730))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1725_23_1_end;
        or_result_1725_23 = true;
        or_temp_result_1725_23_1 = true;
        or_event_1725_23_1_end: ;
        if (or_temp_result_1725_23_1) {
            bosssnakehitbox_1121_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1725_23) goto or_final_or_event_1725_23_1_end;
        playermovementvalues_257_instances.empty_selection();
        bosssnakehitbox_1121_instances.empty_selection();
        if (or_temp_result_1725_23_0 || or_temp_result_1725_23_1) {
            bosssnakehitbox_1121_instances.restore_selection();
        }
        if (or_temp_result_1725_23_0 || or_temp_result_1725_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    or_final_or_event_1725_23_1_end: ;
}
void Frames::event_func_5370()
{
    // event 1726_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1726_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1726_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1726_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1726_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 20);
        }
    }
    event_1726_23_end: ;
}
void Frames::event_func_5371()
{
    // event 1727_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1727_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1727_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->alterables->values.get(24)*-0.5);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1727_23_end: ;
}
void Frames::event_func_5372()
{
    // event 1728_23
    bool or_result_1728_23 = false;
    bool or_temp_result_1728_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1728_23_0_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1728_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1728_23_0_end;
        or_result_1728_23 = true;
        or_temp_result_1728_23_0 = true;
    }
    or_event_1728_23_0_end: ;
    bosssnakehitbox_1121_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1728_23_0) {
        bosssnakehitbox_1121_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 1728_23
    bool or_temp_result_1728_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1728_23_1_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto or_event_1728_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1728_23_1_end;
        or_result_1728_23 = true;
        or_temp_result_1728_23_1 = true;
        or_event_1728_23_1_end: ;
        if (or_temp_result_1728_23_1) {
            bosssnakehitbox_1121_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1728_23) goto or_final_or_event_1728_23_1_end;
        playermovementvalues_257_instances.empty_selection();
        bosssnakehitbox_1121_instances.empty_selection();
        if (or_temp_result_1728_23_0 || or_temp_result_1728_23_1) {
            bosssnakehitbox_1121_instances.restore_selection();
        }
        if (or_temp_result_1728_23_0 || or_temp_result_1728_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_1728_23_1_end: ;
}
void Frames::event_func_5373()
{
    // event 1729_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1729_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1729_23_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index));
            if (parent == NULL) goto pos_end_1729_23_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1729_23_0: ;
        }
        FrameObject * single_instance_1729_23_1; single_instance_1729_23_1 = NULL;
        // select single: true false false
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator p_it(bossserpentinehead_998_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_23_1 == NULL)
                    single_instance_1729_23_1 = new_obj;
            }
        }
        if (single_instance_1729_23_1 == NULL) {
            single_instance_1729_23_1 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1729_23_1->destroy();
        }
        {
            loop_boss_explode_running = true;
            int times = int(bosssnakebody_1111_instances.size());
            loop_boss_explode_index = 0;
            while (loop_boss_explode_index < times) {
                loop_boss_explode_23();
                if (!loop_boss_explode_running) break;
                loop_boss_explode_index++;
            }
        }
        // {}
        // {(1121, 2): 'bosssnakehitbox_1121_instances', (1120, 2): 'bossserpentinehead_998_instances', (1111, 2): 'bosssnakebody_1111_instances'}
    }
    event_1729_23_end: ;
}
void Frames::event_func_5374()
{
    // event 1734_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1734_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1734_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) < (45))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1734_23_end;
        FrameObject * single_instance_1734_23_0; single_instance_1734_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinehead_998_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1734_23_0 == NULL)
                    single_instance_1734_23_0 = new_obj;
            }
        }
        if (single_instance_1734_23_0 == NULL) {
            single_instance_1734_23_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1734_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1734_23_0))->set_x(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(17)*132)*(8+sin_deg(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(17)*2)*40));
        ((Active*)((Active*)single_instance_1734_23_0))->set_y(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(17)*5)*80);
        ((Active*)((Active*)single_instance_1734_23_0))->force_speed(30+cos_deg(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(17)*143)*10);
    }
    event_1734_23_end: ;
}
void Frames::event_func_5375()
{
    // event 1735_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1735_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1735_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1735_23_end: ;
}
void Frames::event_func_5376()
{
    // event 1736_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1736_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1736_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (70))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1736_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1736_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(bosstunnel_1207_instances, default_active_instance))->get_x());
        ((Active*)get_instance(player_406_instances))->set_y(frame_bottom()+50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_13();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(1121, 2): 'bosssnakehitbox_1121_instances', (1120, 2): 'bossserpentinehead_998_instances', (1111, 2): 'bosssnakebody_1111_instances'}
    }
    event_1736_23_end: ;
}
void Frames::event_func_5377()
{
    // event 1737_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1737_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1737_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (70))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1737_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1737_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 2200);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, frame_left()-100);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 8);
    }
    event_1737_23_end: ;
}
void Frames::event_func_5378()
{
    // event 1738_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1738_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1738_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1738_23_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 40);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1738_23_0;
            ((Active*)get_instance(playerskinsash_435_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1738_23_0: ;
        }
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()-10);
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1738_23_1;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 8);
            pos_end_1738_23_1: ;
        }
    }
    event_1738_23_end: ;
}
void Frames::event_func_5379()
{
    // event 1739_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1739_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1739_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1739_23_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (1230))) goto event_1739_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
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
        // {(1120, 2): 'bossserpentinehead_998_instances'}
    }
    event_1739_23_end: ;
}
void Frames::event_func_5380()
{
    // event 1740_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1740_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (0))) goto event_1740_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1740_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0))) goto event_1740_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (20))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1740_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
    }
    event_1740_23_end: ;
}
void Frames::event_func_5381()
{
    // event 1741_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1741_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1741_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (0))) goto event_1741_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1741_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (6))) goto event_1741_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
    }
    event_1741_23_end: ;
}
void Frames::event_func_5382()
{
    // event 1742_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1742_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1742_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1742_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1742_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
    }
    event_1742_23_end: ;
}
void Frames::event_func_5383()
{
    // event 1743_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1743_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1743_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) > (0))) goto event_1743_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (6))) goto event_1743_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1743_23_end: ;
}
void Frames::event_func_5384()
{
    // event 1744_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1744_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (25))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1744_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1744_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1744_23_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 1);
    }
    event_1744_23_end: ;
}
void Frames::event_func_5385()
{
    // event 1745_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1745_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1745_23_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 41);
        }
    }
    event_1745_23_end: ;
}
void Frames::event_func_5386()
{
    // event 1746_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1746_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (41))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1746_23_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1) goto event_1746_23_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1746_23_end: ;
}
void Frames::event_func_5387()
{
    // event 1747_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1747_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (41))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1747_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (frame_right()+32))) goto event_1747_23_end;
        if (not_always_1747_23 > loop_count) {
            not_always_1747_23 = loop_count + 2;
            goto event_1747_23_end;
        }
        not_always_1747_23 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, width-50);
    }
    event_1747_23_end: ;
}
void Frames::event_func_5388()
{
    // event 1751_23
    {
        if (!(group_main_engine_1)) goto event_1751_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1751_23_end;
        if (once_condition_1751_23) goto event_1751_23_end;
        once_condition_1751_23 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 43)) == (0))) goto event_1751_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (300000))) goto event_1751_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 43);
    }
    event_1751_23_end: ;
}
void Frames::event_func_5389()
{
    // event 1752_23
    {
        if (!(group_main_engine_1)) goto event_1752_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1752_23_end;
        if (once_condition_1752_23) goto event_1752_23_end;
        once_condition_1752_23 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 23)) == (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 1)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 2)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 3)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 4)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 5)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 6)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 7)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 8)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 9)) > (0))) goto event_1752_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 10)) > (0))) goto event_1752_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 23);
    }
    event_1752_23_end: ;
}
void Frames::event_func_5390()
{
    // event 1753_23
    {
        if (!(group_main_engine_1)) goto event_1753_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1753_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1753_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1753_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1753_23_end: ;
}
void Frames::event_func_5391()
{
    // event 1754_23
    {
        if (!(group_main_engine_1)) goto event_1754_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1754_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1754_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1754_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1754_23_end: ;
}
void Frames::event_func_5392()
{
    // event 1755_23
    {
        if (!(group_main_engine_1)) goto event_1755_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1755_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1755_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1755_23_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1755_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1755_23_end: ;
}
void Frames::event_func_5393()
{
    // event 1756_23
    {
        if (!(group_main_engine_1)) goto event_1756_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1756_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1756_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1756_23_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1756_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1756_23_end: ;
}
void Frames::event_func_5394()
{
    // event 1757_23
    {
        if (!(group_main_engine_1)) goto event_1757_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1757_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1757_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1757_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1757_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1757_23_end: ;
}
void Frames::event_func_5395()
{
    // event 1758_23
    {
        if (!(group_main_engine_1)) goto event_1758_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1758_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1758_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1758_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1758_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1758_23_end: ;
}
void Frames::event_func_5396()
{
    // event 1759_23
    {
        if (!(group_main_engine_1)) goto event_1759_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1759_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1759_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1759_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1759_23_end: ;
}
void Frames::event_func_5397()
{
    // event 1760_23
    {
        if (!(group_main_engine_1)) goto event_1760_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1760_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1760_23_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1760_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1760_23_end: ;
}
void Frames::event_func_5398()
{
    // event 1761_23
    {
        if (!(group_main_engine_1)) goto event_1761_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1761_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1761_23_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1761_23_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1761_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1761_23_end: ;
}
void Frames::event_func_5399()
{
    // event 1890_23
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_event_camera_system_1)) goto event_1890_23_end;
        set_display_center(frame_left()+((frame_right()-frame_left())/MathHelper()/2)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-(frame_left()+((frame_right()-frame_left())/MathHelper()/2)))*0.1, -1);
        set_display_center(-1, frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-(frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)))*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1890_23_end: ;
}
void Frames::event_func_5400()
{
    // event 1974_23
    {
        if (!(group_pause_1)) goto event_1974_23_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1974_23_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1974_23_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1974_23_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1974_23_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->stop(false);
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        littlebubble_1192_instances.clear_selection();
        for (ObjectIterator it(littlebubble_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
    }
    event_1974_23_end: ;
}
void Frames::event_func_5401()
{
    // event 1975_23
    bool or_result_1975_23 = false;
    bool or_temp_result_1975_23_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1975_23_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1975_23_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1975_23_0_end;
        or_result_1975_23 = true;
        or_temp_result_1975_23_0 = true;
    }
    or_event_1975_23_0_end: ;
    // event 1975_23
    bool or_temp_result_1975_23_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1975_23_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1975_23_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1975_23_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1975_23_1_end;
        or_result_1975_23 = true;
        or_temp_result_1975_23_1 = true;
        or_event_1975_23_1_end: ;
        if (!or_result_1975_23) goto or_final_or_event_1975_23_1_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->start();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        littlebubble_1192_instances.clear_selection();
        for (ObjectIterator it(littlebubble_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
    }
    or_final_or_event_1975_23_1_end: ;
}
void Frames::event_func_5402()
{
    // event 1986_23
    {
        if (!(group_pause_1)) goto event_1986_23_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_1986_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1986_23_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_23();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1986_23_end: ;
}
void Frames::event_func_5403()
{
    // event 1990_23
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1990_23_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_1990_23_end;
        if (not_always_1990_23 > loop_count) {
            not_always_1990_23 = loop_count + 2;
            goto event_1990_23_end;
        }
        not_always_1990_23 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->stop(false);
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
    }
    event_1990_23_end: ;
}
void Frames::event_func_5404()
{
    // event 1991_23
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1991_23_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_1991_23_end;
        if (not_always_1991_23 > loop_count) {
            not_always_1991_23 = loop_count + 2;
            goto event_1991_23_end;
        }
        not_always_1991_23 = loop_count + 2;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->start();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
    }
    event_1991_23_end: ;
}
void Frames::handle_frame_24_events()
{
    test_collisions_23();
    event_func_1769();
    event_func_1802();
    event_func_1819();
    event_func_1856();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1957();
    event_func_1987();
    event_func_1988();
    event_func_1989();
    event_func_2081();
    event_func_2254();
    event_func_2294();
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
    event_func_1472();
    event_func_1473();
    event_func_1474();
    event_func_1475();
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
    event_func_1491();
    event_func_1492();
    event_func_1493();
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
    event_func_1528();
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
    event_func_1545();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3857();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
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
    event_func_1571();
    event_func_1572();
    event_func_1573();
    event_func_1574();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_1594();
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
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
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
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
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
    event_func_1692();
    event_func_1693();
    event_func_1694();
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
    event_func_1726();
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
    event_func_1758();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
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
    event_func_1798();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1800();
    event_func_1801();
    event_func_1803();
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
    event_func_1815();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1818();
    event_func_1820();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_1822();
    event_func_1823();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1825();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_1829();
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
    event_func_1849();
    event_func_1850();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    event_func_4765();
    event_func_4766();
    event_func_4767();
    event_func_4768();
    event_func_4769();
    event_func_4770();
    event_func_4771();
    event_func_4772();
    event_func_4773();
    event_func_4774();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_1855();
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
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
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
    event_func_4149();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_5162();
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
    event_func_5163();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_5164();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    event_func_1907();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_5165();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_1925();
    event_func_1926();
    event_func_1927();
    event_func_1928();
    event_func_1929();
    event_func_1930();
    event_func_1931();
    event_func_1932();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1958();
    event_func_1959();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_1961();
    event_func_1962();
    event_func_1963();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_1967();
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
    event_func_1990();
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
    event_func_5166();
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
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_5167();
    event_func_4779();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_4780();
    event_func_2111();
    event_func_5168();
    event_func_2112();
    event_func_2113();
    event_func_4782();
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
    event_func_2121();
    event_func_2122();
    event_func_2123();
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
    event_func_2148();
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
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
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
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
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_1251();
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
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
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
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
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2450();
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
    event_func_5169();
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
    event_func_2526();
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
    event_func_2535();
    event_func_2536();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_2539();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_2548();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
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
    event_func_2604();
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
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_5170();
    event_func_5171();
    event_func_5172();
    event_func_4792();
    event_func_5173();
    event_func_5174();
    event_func_4795();
    event_func_5175();
    event_func_5176();
    event_func_5177();
    event_func_5178();
    event_func_5179();
    event_func_5180();
    event_func_5181();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3871();
    event_func_3114();
    event_func_3873();
    event_func_4798();
    event_func_4799();
    event_func_4613();
    event_func_4614();
    event_func_5182();
    event_func_5183();
    event_func_5184();
    event_func_5185();
    event_func_5186();
    event_func_4802();
    event_func_3123();
    event_func_3124();
    event_func_5187();
    event_func_5188();
    event_func_5189();
    event_func_5190();
    event_func_5191();
    event_func_5192();
    event_func_4809();
    event_func_5193();
    event_func_5194();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4621();
    event_func_4622();
    event_func_4623();
    event_func_4624();
    event_func_4625();
    event_func_4626();
    event_func_4627();
    event_func_4628();
    event_func_4629();
    event_func_4630();
    event_func_5195();
    event_func_4632();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_5196();
    event_func_3131();
    event_func_5197();
    event_func_3133();
    event_func_5198();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_5199();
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
    event_func_5201();
    event_func_5202();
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
    event_func_5204();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4371();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_5205();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5206();
    event_func_5207();
    event_func_5208();
    event_func_5209();
    event_func_5126();
    event_func_5127();
    event_func_5128();
    event_func_5129();
    event_func_5130();
    event_func_5210();
    if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1) goto group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1_end;
    event_func_5211();
    event_func_5212();
    event_func_5213();
    event_func_5214();
    event_func_5215();
    event_func_5216();
    event_func_5217();
    event_func_5218();
    event_func_5219();
    event_func_5220();
    event_func_5221();
    event_func_5222();
    event_func_5223();
    event_func_5224();
    event_func_5225();
    event_func_5226();
    event_func_5227();
    event_func_5228();
    event_func_5229();
    event_func_5230();
    event_func_5231();
    event_func_5232();
    event_func_5233();
    event_func_5234();
    event_func_5235();
    event_func_5236();
    event_func_5237();
    event_func_5238();
    event_func_5239();
    event_func_5240();
    event_func_5241();
    event_func_5242();
    event_func_5243();
    event_func_5244();
    event_func_5245();
    event_func_5246();
    event_func_5247();
    event_func_5248();
    event_func_5249();
    event_func_5250();
    event_func_5251();
    if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1) goto group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1_end;
    event_func_5252();
    event_func_5253();
    event_func_5254();
    event_func_5255();
    event_func_5256();
    event_func_5257();
    event_func_5258();
    event_func_5259();
    event_func_5260();
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1_end: ;
    event_func_5261();
    if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1) goto group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1_end;
    event_func_5262();
    event_func_5263();
    event_func_5264();
    event_func_5265();
    event_func_5266();
    event_func_5267();
    event_func_5268();
    event_func_5269();
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1_end: ;
    event_func_5270();
    event_func_5271();
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_1_end;
    event_func_5272();
    event_func_5273();
    event_func_5274();
    event_func_5275();
    event_func_5276();
    event_func_5277();
    event_func_5278();
    event_func_5279();
    event_func_5280();
    event_func_5281();
    event_func_5282();
    event_func_5283();
    event_func_5284();
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1_end;
    event_func_5285();
    event_func_5286();
    event_func_5287();
    event_func_5288();
    event_func_5289();
    event_func_5290();
    event_func_5291();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end;
    event_func_5292();
    event_func_5293();
    event_func_5294();
    event_func_5295();
    event_func_5296();
    event_func_5297();
    event_func_5298();
    event_func_5299();
    event_func_5300();
    event_func_5301();
    event_func_5302();
    event_func_5303();
    event_func_5304();
    event_func_5305();
    event_func_5306();
    event_func_5307();
    event_func_5308();
    event_func_5309();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1_end;
    event_func_5310();
    event_func_5311();
    event_func_5312();
    event_func_5313();
    event_func_5314();
    event_func_5315();
    event_func_5316();
    event_func_5317();
    event_func_5318();
    event_func_5319();
    event_func_5320();
    event_func_5321();
    event_func_5322();
    event_func_5323();
    event_func_5324();
    event_func_5325();
    event_func_5326();
    event_func_5327();
    event_func_5328();
    event_func_5329();
    event_func_5330();
    event_func_5331();
    event_func_5332();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end;
    event_func_5333();
    event_func_5334();
    event_func_5335();
    event_func_5336();
    event_func_5337();
    event_func_5338();
    event_func_5339();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1_end;
    event_func_5340();
    event_func_5341();
    event_func_5342();
    event_func_5343();
    event_func_5344();
    event_func_5345();
    event_func_5346();
    event_func_5347();
    event_func_5348();
    event_func_5349();
    event_func_5350();
    event_func_5351();
    event_func_5352();
    event_func_5353();
    event_func_5354();
    event_func_5355();
    event_func_5356();
    event_func_5357();
    event_func_5358();
    event_func_5359();
    event_func_5360();
    event_func_5361();
    event_func_5362();
    event_func_5363();
    event_func_5364();
    event_func_5365();
    event_func_5366();
    event_func_5367();
    event_func_5368();
    event_func_5369();
    event_func_5370();
    event_func_5371();
    event_func_5372();
    event_func_5373();
    event_func_5374();
    event_func_5375();
    event_func_5376();
    event_func_5377();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1_end;
    event_func_5378();
    event_func_5379();
    event_func_5380();
    event_func_5381();
    event_func_5382();
    event_func_5383();
    event_func_5384();
    event_func_5385();
    event_func_5386();
    event_func_5387();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1_end: ;
    group_main_engine_level_specific_methods_bosses_snake_boss_1_end: ;
    event_func_4937();
    event_func_5388();
    event_func_5389();
    event_func_5390();
    event_func_5391();
    event_func_5392();
    event_func_5393();
    event_func_5394();
    event_func_5395();
    event_func_5396();
    event_func_5397();
    event_func_5398();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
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
    event_func_2734();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_event_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end;
    event_func_5399();
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end: ;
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
    event_func_4943();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_3384();
    event_func_4944();
    event_func_4945();
    event_func_4946();
    event_func_4947();
    event_func_4948();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5400();
    event_func_5401();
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
    event_func_5402();
    event_func_4115();
    group_pause_1_end: ;
    event_func_4452();
    event_func_5403();
    event_func_5404();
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
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_24_pre_events()
{
    event_func_2781();
}
void Frames::event_func_5405()
{
    // event 1_23
    {
        global_values->set(4, -1);
    }
    event_1_23_end: ;
}
void Frames::event_func_5406()
{
    // event 2_23
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 1);
    }
    event_2_23_end: ;
}
void Frames::event_func_5407()
{
    // event 7_23
    {
        if (!(group_main_engine_1)) goto event_7_23_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2700);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 8);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 3);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_7_23_end: ;
}
void Frames::event_func_5408()
{
    // event 24_23
    {
        if (!(group_main_engine_1)) goto event_24_23_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece12_1134_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece12_1134_instances))->alterables->values.set(4, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1135_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1135_instances))->alterables->values.set(4, 0.15);
    }
    event_24_23_end: ;
}
void Frames::on_frame_24_start_events()
{
    event_func_5405();
    event_func_5406();
    event_func_4271();
    event_func_4456();
    event_func_5407();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_5408();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_2808();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_2817();
    event_func_4461();
    event_func_4956();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_2823();
    event_func_4283();
    event_func_4284();
    event_func_5146();
    event_func_2825();
    event_func_4958();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_24_init()
{
    index = 23;
    width = 16232;
    height = 2576;
    virtual_width = 16232;
    virtual_height = 2576;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_24_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&bosssnakebody_1111_instances, &enemyturretus_985_instances, &enemydragonfly_992_instances, &bosssnakehitbox_1121_instances, &bossboulder_1188_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece9_780_instances, &levelparallaxpiece10_782_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece11_1082_instances, &levelparallaxpiece12_1134_instances, &levelparallaxpiece13_1135_instances, NULL};
    qualifier_0.set(15, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &breakablerock2_1129_instances, &switchdoor_752_instances, &bosstunnel2_1201_instances, &levellayer115_1209_instances, &levellayer1loop03_1210_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &monitorbomb_580_instances, &bossfireball_1083_instances, &bosssnakebody_1111_instances, &enemyturretus_985_instances, &enemydragonfly_992_instances, &bossserpentinehead_998_instances, &bosssnakehitbox_1121_instances, &bossboulder_1188_instances, NULL};
    qualifier_4.set(39, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &bossfireball_1083_instances, NULL};
    qualifier_17.set(2, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer115_1209_instances, &levellayer1loop03_1210_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelgeyserplate_1118_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_482(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_873(0, 112), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 88), 0);
    add_background_object(create_levelparallaxpiece2_875(0, 128), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_877(0, 256), 0);
    add_background_object(create_levelparallaxpiece6_878(0, 424), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 376), 0);
    add_background_object(create_levelparallaxpiece8_1078(0, 400), 0);
    add_background_object(create_levelparallaxpiece9_1079(0, 608), 0);
    add_background_object(create_levelparallaxpiece10_1080(0, 936), 0);
    add_background_object(create_levelparallaxpiece7_1081(0, 728), 0);
    add_background_object(create_levelparallaxpiece11_1082(0, 1552), 0);
    add_background_object(create_levelparallaxpiece12_1134(0, 1648), 0);
    add_background_object(create_levelparallaxpiece13_1187(0, 1712), 0);
    add_background_object(create_dvbackwall_903(12696, 2064), 0);
    add_background_object(create_dvbackwall_903(12696, 1872), 0);
    add_background_object(create_dvbackwall_903(12616, 2064), 0);
    add_background_object(create_dvbackwall_903(12616, 1872), 0);
    add_object(create_levelparalaxwatersurface_1084(48, 1247), 0);
    add_object(create_waterfallback_1140(12752, 1840), 0);
    add_object(create_waterfallback_1140(12688, 1840), 0);
    add_object(create_waterfallback_1140(12816, 1840), 0);
    add_object(create_waterfallback_1140(12752, 1936), 0);
    add_object(create_waterfallback_1140(12688, 1936), 0);
    add_object(create_waterfallback_1140(12816, 1936), 0);
    add_object(create_waterfallback_1140(12752, 2032), 0);
    add_object(create_waterfallback_1140(12688, 2032), 0);
    add_object(create_waterfallback_1140(12816, 2032), 0);
    add_object(create_waterfallback_1140(12752, 2128), 0);
    add_object(create_waterfallback_1140(12688, 2128), 0);
    add_object(create_waterfallback_1140(12816, 2128), 0);
    add_object(create_waterfallback_1140(12752, 2224), 0);
    add_object(create_waterfallback_1140(12688, 2224), 0);
    add_object(create_waterfallback_1140(12816, 2224), 0);
    add_object(create_waterfallfront_1185(12784, 1896), 0);
    add_object(create_waterfallfront_1185(12720, 1896), 0);
    add_object(create_waterfallfront_1185(12784, 1992), 0);
    add_object(create_waterfallfront_1185(12720, 1992), 0);
    add_object(create_waterfallfront_1185(12848, 1896), 0);
    add_object(create_waterfallfront_1185(12848, 1992), 0);
    add_object(create_waterfallfront_1185(12784, 2088), 0);
    add_object(create_waterfallfront_1185(12720, 2088), 0);
    add_object(create_waterfallfront_1185(12784, 2184), 0);
    add_object(create_waterfallfront_1185(12720, 2184), 0);
    add_object(create_waterfallfront_1185(12848, 2088), 0);
    add_object(create_waterfallfront_1185(12848, 2184), 0);
    add_object(create_waterfallfront_1185(12784, 2280), 0);
    add_object(create_waterfallfront_1185(12720, 2280), 0);
    add_object(create_waterfallfront_1185(12848, 2280), 0);
    add_object(create_waterfallback_1140(12624, 1840), 0);
    add_object(create_waterfallback_1140(12624, 1936), 0);
    add_object(create_waterfallback_1140(12624, 2032), 0);
    add_object(create_waterfallback_1140(12624, 2128), 0);
    add_object(create_waterfallback_1140(12624, 2224), 0);
    add_object(create_waterfallfront_1185(12656, 1896), 0);
    add_object(create_waterfallfront_1185(12656, 1992), 0);
    add_object(create_waterfallfront_1185(12656, 2088), 0);
    add_object(create_waterfallfront_1185(12656, 2184), 0);
    add_object(create_waterfallfront_1185(12656, 2280), 0);
    add_object(create_waterfallback_1140(12880, 1840), 0);
    add_object(create_waterfallback_1140(12880, 1936), 0);
    add_object(create_waterfallback_1140(12880, 2032), 0);
    add_object(create_waterfallback_1140(12880, 2128), 0);
    add_object(create_waterfallback_1140(12880, 2224), 0);
    add_object(create_waterfallfront_1185(12912, 1896), 0);
    add_object(create_waterfallfront_1185(12912, 1992), 0);
    add_object(create_waterfallfront_1185(12912, 2088), 0);
    add_object(create_waterfallfront_1185(12912, 2184), 0);
    add_object(create_waterfallfront_1185(12912, 2280), 0);
    add_background_object(create_dvtree1_937(4600, 2176), 1);
    add_background_object(create_dvtree5_923(2248, 2240), 1);
    add_background_object(create_dvbackwall_903(2744, 2104), 1);
    add_background_object(create_dvtree6_915(2344, 2088), 1);
    add_background_object(create_dvtree6_915(2560, 2096), 1);
    add_background_object(create_dvtree6_915(2648, 2080), 1);
    add_background_object(create_dvtree2_927(2376, 2120), 1);
    add_background_object(create_dvbackwall_903(1672, 2064), 1);
    add_background_object(create_dvbackrock1_926(1760, 2104), 1);
    add_background_object(create_dvbackwall_903(1432, 2056), 1);
    add_background_object(create_dvbackwall_903(1152, 2032), 1);
    add_background_object(create_dvtree3_941(1296, 2056), 1);
    add_background_object(create_dvtree1_937(928, 2056), 1);
    add_background_object(create_dvbackrock1_926(5640, 2104), 1);
    add_background_object(create_dvwall1_499(3776, 2312), 1);
    add_background_object(create_dvwall1_499(3776, 2504), 1);
    add_background_object(create_dvbackwall_903(11400, 1960), 1);
    add_background_object(create_dvbackwall_903(11400, 2152), 1);
    add_background_object(create_dvtree3_941(11568, 2080), 1);
    add_background_object(create_dvbackwall_903(10976, 1872), 1);
    add_background_object(create_dvbackwall_903(10976, 2064), 1);
    add_background_object(create_dvtree1_937(11200, 2032), 1);
    add_background_object(create_dvbackwall_903(12208, 1784), 1);
    add_background_object(create_dvbackwall_903(12208, 1976), 1);
    add_background_object(create_dvbackwall_903(12208, 2168), 1);
    add_background_object(create_dvtree6_915(12320, 1896), 1);
    add_background_object(create_dvtree5_923(12336, 2240), 1);
    add_background_object(create_dvbackrock3_925(12600, 2232), 1);
    add_background_object(create_dvbackrock3_925(12832, 2224), 1);
    add_background_object(create_dvbackrock2_934(12504, 2184), 1);
    add_background_object(create_dvbackrock1_926(12736, 2152), 1);
    add_background_object(create_dvtree6_915(12400, 1856), 1);
    add_background_object(create_dvtree5_923(12408, 2232), 1);
    add_background_object(create_dvtree5_923(12656, 2224), 1);
    add_background_object(create_dvtree5_923(12864, 2216), 1);
    add_background_object(create_dvtree5_923(12960, 2240), 1);
    add_background_object(create_dvtree5_923(13040, 2208), 1);
    add_background_object(create_dvtree6_915(12568, 1832), 1);
    add_background_object(create_dvtree6_915(12640, 1856), 1);
    add_background_object(create_dvtree6_915(12712, 1840), 1);
    add_background_object(create_dvtree6_915(12888, 1856), 1);
    add_background_object(create_dvtree6_915(12976, 1840), 1);
    add_background_object(create_dvtree6_915(13064, 1864), 1);
    add_background_object(create_dvbackwall_903(13112, 1792), 1);
    add_background_object(create_dvbackwall_903(13112, 1984), 1);
    add_background_object(create_dvbackwall_903(13112, 2176), 1);
    add_background_object(create_dvbackwall_903(11840, 1928), 1);
    add_background_object(create_dvbackwall_903(11840, 2120), 1);
    add_background_object(create_dvbackwall_903(10736, 1872), 1);
    add_background_object(create_dvbackwall_903(10736, 2064), 1);
    add_background_object(create_dvtree1_937(10912, 2040), 1);
    add_background_object(create_dvtree3_941(10952, 2112), 1);
    add_background_object(create_dvtree5_923(10848, 2136), 1);
    add_background_object(create_dvbackrock1_926(11192, 2096), 1);
    add_background_object(create_dvbackrock2_934(11256, 2136), 1);
    add_background_object(create_dvbackrock3_925(11128, 2160), 1);
    add_background_object(create_dvtree6_915(11296, 1960), 1);
    add_background_object(create_dvtree6_915(11384, 1976), 1);
    add_background_object(create_dvtree6_915(11624, 1968), 1);
    add_background_object(create_dvtree6_915(11728, 1976), 1);
    add_background_object(create_dvtree6_915(11680, 2000), 1);
    add_background_object(create_dvbackrock3_925(11328, 2176), 1);
    add_background_object(create_dvbackrock3_925(11440, 2192), 1);
    add_background_object(create_dvbackrock3_925(11512, 2184), 1);
    add_background_object(create_dvbackrock2_934(11584, 2144), 1);
    add_background_object(create_dvtree1_937(11728, 2144), 1);
    add_background_object(create_dvbackwall_903(336, 1648), 1);
    add_background_object(create_dvbackwall_903(336, 1840), 1);
    add_background_object(create_dvbackwall_903(336, 2032), 1);
    add_background_object(create_dvbackwall_903(680, 2008), 1);
    add_background_object(create_dvbackwall_903(1936, 2080), 1);
    add_background_object(create_dvwall1_499(2752, 2312), 1);
    add_background_object(create_dvwall1_499(2752, 2504), 1);
    add_background_object(create_dvwall1_499(2496, 2312), 1);
    add_background_object(create_dvwall1_499(2496, 2504), 1);
    add_background_object(create_dvwall1_499(3264, 2312), 1);
    add_background_object(create_dvwall1_499(3264, 2504), 1);
    add_background_object(create_dvwall1_499(3008, 2312), 1);
    add_background_object(create_dvwall1_499(3008, 2504), 1);
    add_background_object(create_dvbackwall_903(2984, 2104), 1);
    add_background_object(create_dvtree2_927(3648, 1984), 1);
    add_background_object(create_dvtree1_937(5592, 1984), 1);
    add_background_object(create_dvceilingoverlay3_1191(3520, 2232), 1);
    add_background_object(create_dvceilingoverlay3_1191(3888, 2192), 1);
    add_background_object(create_dvtree6_915(208, 1600), 1);
    add_background_object(create_dvbackrock1_926(296, 1864), 1);
    add_background_object(create_dvbackrock2_934(544, 2088), 1);
    add_background_object(create_dvbackrock3_925(864, 2152), 1);
    add_background_object(create_dvbackrock3_925(960, 2168), 1);
    add_background_object(create_dvbackrock3_925(1344, 2176), 1);
    add_background_object(create_dvbackrock1_926(1392, 2112), 1);
    add_background_object(create_dvbackrock3_925(1896, 2216), 1);
    add_background_object(create_dvbackrock3_925(1728, 2200), 1);
    add_background_object(create_dvbackrock2_934(1808, 2168), 1);
    add_background_object(create_dvbackrock3_925(2328, 2240), 1);
    add_background_object(create_dvtree5_923(2648, 2256), 1);
    add_background_object(create_dvtree5_923(1640, 2200), 1);
    add_background_object(create_dvtree5_923(3040, 2248), 1);
    add_background_object(create_dvtree5_923(3416, 2248), 1);
    add_background_object(create_dvbackrock3_925(2952, 2264), 1);
    add_background_object(create_dvtree6_915(3296, 1920), 1);
    add_background_object(create_dvtree6_915(3352, 1896), 1);
    add_background_object(create_dvtree6_915(3552, 1896), 1);
    add_background_object(create_dvbackrock1_926(3936, 2152), 1);
    add_background_object(create_dvbackrock3_925(4072, 2264), 1);
    add_background_object(create_dvbackrock3_925(3904, 2248), 1);
    add_background_object(create_dvbackrock2_934(3984, 2216), 1);
    add_background_object(create_dvbackrock3_925(3776, 2272), 1);
    add_background_object(create_dvbackrock3_925(4568, 2272), 1);
    add_background_object(create_dvtree1_937(4424, 2200), 1);
    add_background_object(create_dvtree3_941(4736, 2224), 1);
    add_background_object(create_dvtree1_937(4896, 2192), 1);
    add_background_object(create_dvtree1_937(5048, 2264), 1);
    add_background_object(create_dvtree3_941(5192, 2208), 1);
    add_background_object(create_dvbackrock3_925(5248, 2320), 1);
    add_background_object(create_dvgeyserback_1096(6176, 2256), 1);
    add_background_object(create_dvgeyserback_1096(6528, 2336), 1);
    add_background_object(create_dvgeyserback_1096(6776, 2288), 1);
    add_background_object(create_dvtree5_923(4208, 1544), 2);
    add_background_object(create_dvtree5_923(4048, 1496), 2);
    add_background_object(create_dvtree1_937(4160, 1368), 2);
    add_background_object(create_dvtree5_923(3960, 1480), 2);
    add_background_object(create_dvtree5_923(3720, 1488), 2);
    add_background_object(create_dvtree3_941(3584, 1368), 2);
    add_background_object(create_dvtree1_937(3440, 1400), 2);
    add_background_object(create_dvtree5_923(3216, 1488), 2);
    add_background_object(create_dvtree5_923(3320, 1472), 2);
    add_background_object(create_dvtree1_937(3152, 1368), 2);
    add_background_object(create_dvtree5_923(3008, 1480), 2);
    add_background_object(create_dvtree1_937(2272, 1568), 2);
    add_background_object(create_dvtree3_941(2632, 1568), 2);
    add_background_object(create_dvtree3_941(1960, 1560), 2);
    add_background_object(create_dvtree1_937(1792, 1568), 2);
    add_background_object(create_dvtree1_937(1520, 1528), 2);
    add_background_object(create_dvtree3_941(1296, 1520), 2);
    add_background_object(create_dvtree5_923(2456, 1688), 2);
    add_background_object(create_dvtree5_923(2592, 1680), 2);
    add_background_object(create_dvtree5_923(2888, 1672), 2);
    add_background_object(create_dvtree5_923(2808, 1680), 2);
    add_background_object(create_dvtree5_923(2160, 1672), 2);
    add_background_object(create_dvtree5_923(1888, 1664), 2);
    add_background_object(create_dvtree5_923(2072, 1680), 2);
    add_background_object(create_dvtree5_923(1608, 1648), 2);
    add_background_object(create_dvtree5_923(1680, 1632), 2);
    add_background_object(create_dvtree5_923(1712, 1656), 2);
    add_background_object(create_dvtree5_923(1080, 1616), 2);
    add_background_object(create_dvtree5_923(1176, 1608), 2);
    add_background_object(create_dvtree5_923(1232, 1632), 2);
    add_background_object(create_dvtree5_923(1408, 1640), 2);
    add_background_object(create_dvtree1_937(744, 1480), 2);
    add_background_object(create_dvtree5_923(616, 1592), 2);
    add_background_object(create_dvtree5_923(488, 1384), 2);
    add_background_object(create_dvtree5_923(832, 1592), 2);
    add_background_object(create_dvtree1_937(80, 1264), 2);
    add_background_object(create_dvtree3_941(208, 1312), 2);
    add_background_object(create_dvtree1_937(376, 1280), 2);
    add_background_object(create_levelbackdrop02_919(544, 1440), 2);
    add_background_object(create_levelbackdrop02_919(608, 1440), 2);
    add_background_object(create_dvwall3_917(10728, 1280), 2);
    add_background_object(create_dvtree5_923(15872, 2288), 2);
    add_background_object(create_dvtree5_923(15752, 2280), 2);
    add_background_object(create_dvtree1_937(15200, 2160), 2);
    add_background_object(create_dvtree5_923(15456, 2264), 2);
    add_background_object(create_dvtree5_923(15128, 2272), 2);
    add_background_object(create_dvtree5_923(14920, 2272), 2);
    add_background_object(create_dvtree5_923(14744, 2288), 2);
    add_background_object(create_dvtree5_923(14456, 2264), 2);
    add_background_object(create_dvtree3_941(14640, 2160), 2);
    add_background_object(create_dvbackrock3_925(14296, 2224), 2);
    add_background_object(create_dvtree3_941(14304, 2128), 2);
    add_background_object(create_dvtree5_923(14016, 2280), 2);
    add_background_object(create_dvtree5_923(13920, 2256), 2);
    add_background_object(create_dvtree1_937(13864, 2160), 2);
    add_background_object(create_dvtree4_918(9360, 2208), 2);
    add_background_object(create_dvtree2_927(8384, 2272), 2);
    add_background_object(create_dvbackrock2_934(14992, 2240), 2);
    add_background_object(create_dvbackrock2_934(14600, 2240), 2);
    add_background_object(create_dvbackrock1_926(14528, 2192), 2);
    add_background_object(create_dvbackrock2_934(14288, 2232), 2);
    add_background_object(create_dvbackrock3_925(14224, 2264), 2);
    add_background_object(create_dvbackrock3_925(14360, 2264), 2);
    add_background_object(create_dvtree6_915(14768, 1664), 2);
    add_background_object(create_dvtree6_915(14696, 1648), 2);
    add_background_object(create_dvtree6_915(14192, 1664), 2);
    add_background_object(create_dvtree6_915(14272, 1656), 2);
    add_background_object(create_dvtree6_915(14424, 1640), 2);
    add_background_object(create_dvtree6_915(14568, 1664), 2);
    add_background_object(create_dvtree6_915(13592, 1672), 2);
    add_background_object(create_dvtree6_915(13680, 1640), 2);
    add_background_object(create_dvtree6_915(13816, 1664), 2);
    add_background_object(create_dvtree6_915(13936, 1664), 2);
    add_background_object(create_dvtree6_915(13880, 1680), 2);
    add_background_object(create_dvtree6_915(14056, 1640), 2);
    add_background_object(create_dvbackrock2_934(13768, 2224), 2);
    add_background_object(create_dvbackrock1_926(13592, 2184), 2);
    add_background_object(create_dvwall1_499(14440, 1288), 2);
    add_background_object(create_levelbackdrop02_919(13608, 1672), 2);
    add_background_object(create_dvwall1_499(14952, 1288), 2);
    add_background_object(create_dvtree4_918(16, 1624), 2);
    add_background_object(create_dirt12_1193(5504, 2240), 2);
    add_background_object(create_dirt12_1193(3520, 2168), 2);
    add_background_object(create_dvwall1_499(3520, 2296), 2);
    add_background_object(create_dvwall1_499(2976, 1920), 2);
    add_background_object(create_dvwall1_499(2976, 1728), 2);
    add_background_object(create_dvwall1_499(2208, 1920), 2);
    add_background_object(create_dvwall1_499(9920, 2368), 2);
    add_background_object(create_dvwall1_499(9920, 2560), 2);
    add_background_object(create_dvwall1_499(9664, 2368), 2);
    add_background_object(create_dvwall1_499(9408, 2384), 2);
    add_background_object(create_dvwall1_499(9664, 2560), 2);
    add_background_object(create_dvwall1_499(9408, 2576), 2);
    add_background_object(create_dvwall1_499(9152, 2400), 2);
    add_background_object(create_dvwall1_499(8896, 2416), 2);
    add_background_object(create_dvwall1_499(9152, 2592), 2);
    add_background_object(create_dvwall1_499(8896, 2608), 2);
    add_background_object(create_dvwall1_499(8640, 2432), 2);
    add_background_object(create_dvwall1_499(8384, 2448), 2);
    add_background_object(create_dvwall1_499(8128, 2448), 2);
    add_background_object(create_dvwall1_499(7872, 2448), 2);
    add_background_object(create_dvwall1_499(7616, 2448), 2);
    add_background_object(create_dvwall1_499(7616, 2640), 2);
    add_background_object(create_dvwall1_499(7360, 2448), 2);
    add_background_object(create_dvwall1_499(7360, 2640), 2);
    add_background_object(create_dvwall1_499(7104, 2448), 2);
    add_background_object(create_dvwall1_499(7104, 2640), 2);
    add_background_object(create_dvwall1_499(6848, 2448), 2);
    add_background_object(create_dvwall1_499(6848, 2640), 2);
    add_background_object(create_dvwall1_499(6592, 2432), 2);
    add_background_object(create_dvwall1_499(6592, 2624), 2);
    add_background_object(create_dvwall1_499(6336, 2416), 2);
    add_background_object(create_dvwall1_499(6336, 2608), 2);
    add_background_object(create_dvwall1_499(6080, 2400), 2);
    add_background_object(create_dvwall1_499(6080, 2592), 2);
    add_background_object(create_dvwall1_499(5824, 2384), 2);
    add_background_object(create_dvwall1_499(5824, 2576), 2);
    add_background_object(create_dvwall1_499(5568, 2368), 2);
    add_background_object(create_dvwall1_499(5568, 2560), 2);
    add_background_object(create_dvwall1_499(5312, 2368), 2);
    add_background_object(create_dvwall1_499(5312, 2560), 2);
    add_background_object(create_dvwall1_499(5056, 2368), 2);
    add_background_object(create_dvwall1_499(5056, 2560), 2);
    add_background_object(create_dvwall1_499(4800, 2352), 2);
    add_background_object(create_dvwall1_499(4800, 2544), 2);
    add_background_object(create_dvwall1_499(4544, 2336), 2);
    add_background_object(create_dvwall1_499(4544, 2528), 2);
    add_background_object(create_dvwall1_499(4288, 2312), 2);
    add_background_object(create_dvwall1_499(4288, 2504), 2);
    add_background_object(create_dvwall1_499(4032, 2312), 2);
    add_background_object(create_dvwall1_499(4032, 2504), 2);
    add_background_object(create_dvwall1_499(2240, 2296), 2);
    add_background_object(create_dvwall1_499(2240, 2488), 2);
    add_background_object(create_dvwall1_499(1728, 2264), 2);
    add_background_object(create_dvwall1_499(1728, 2456), 2);
    add_background_object(create_dvwall1_499(1984, 2280), 2);
    add_background_object(create_dvwall1_499(1984, 2472), 2);
    add_background_object(create_dvwall1_499(1216, 2232), 2);
    add_background_object(create_dvwall1_499(1216, 2424), 2);
    add_background_object(create_dvwall1_499(1472, 2248), 2);
    add_background_object(create_dvwall1_499(1472, 2440), 2);
    add_background_object(create_dvwall1_499(704, 2200), 2);
    add_background_object(create_dvwall1_499(704, 2392), 2);
    add_background_object(create_dvwall1_499(960, 2216), 2);
    add_background_object(create_dvwall1_499(960, 2408), 2);
    add_background_object(create_dvwall6_929(264, 1912), 2);
    add_background_object(create_dvwall6_929(432, 2016), 2);
    add_background_object(create_dvwall6_929(512, 2096), 2);
    add_background_object(create_dvwall6_929(192, 1832), 2);
    add_background_object(create_dvwall1_499(448, 2192), 2);
    add_background_object(create_dvwall1_499(192, 2000), 2);
    add_background_object(create_levelbackdrop7_961(9736, 2344), 2);
    add_background_object(create_levelbackdrop7_961(9528, 2344), 2);
    add_background_object(create_levelbackdrop02_919(10792, 1216), 2);
    add_background_object(create_levelbackdrop7_961(9256, 2368), 2);
    add_background_object(create_levelbackdrop7_961(8920, 2392), 2);
    add_background_object(create_levelbackdrop7_961(8712, 2392), 2);
    add_background_object(create_levelbackdrop7_961(8408, 2408), 2);
    add_background_object(create_levelbackdrop7_961(8200, 2408), 2);
    add_background_object(create_levelbackdrop02_919(3296, 1920), 2);
    add_background_object(create_dvwall8_921(3232, 1984), 2);
    add_background_object(create_dvwall9_933(488, 1808), 2);
    add_background_object(create_dvwall9_933(360, 1688), 2);
    add_background_object(create_levelbackdrop02_919(256, 1552), 2);
    add_background_object(create_dvwall1_499(0, 1424), 2);
    add_background_object(create_levelbackdrop12_924(3648, 2120), 2);
    add_background_object(create_levelbackdrop13_928(3584, 2040), 2);
    add_background_object(create_levelbackdrop02_919(3584, 2104), 2);
    add_background_object(create_levelbackdrop02_919(3520, 2104), 2);
    add_background_object(create_levelbackdrop02_919(3520, 2040), 2);
    add_background_object(create_dvfloorcurvesmallright_932(3456, 2232), 2);
    add_background_object(create_dvwalledge1_931(12368, 2048), 2);
    add_background_object(create_dvwall1_499(12136, 2280), 2);
    add_background_object(create_dvwall1_499(11368, 2240), 2);
    add_background_object(create_dvwall1_499(11624, 2256), 2);
    add_background_object(create_dvwall1_499(11112, 2216), 2);
    add_background_object(create_dvwall1_499(10856, 2208), 2);
    add_background_object(create_dvtree3_941(11992, 2128), 2);
    add_background_object(create_dvbackrock2_934(12016, 2200), 2);
    add_background_object(create_dvtree6_915(11976, 1952), 2);
    add_background_object(create_dvtree6_915(12056, 1976), 2);
    add_background_object(create_dvwall1_499(12136, 2392), 2);
    add_background_object(create_dvwall1_499(11880, 2272), 2);
    add_background_object(create_dvwall1_499(10600, 2192), 2);
    add_background_object(create_dvwall1_499(12136, 1792), 2);
    add_background_object(create_dvwall1_499(12136, 1600), 2);
    add_background_object(create_dvwall1_499(12136, 1408), 2);
    add_background_object(create_dvbackrock2_934(11808, 1200), 2);
    add_background_object(create_dvtree5_923(12008, 1240), 2);
    add_background_object(create_dvtree5_923(11920, 1224), 2);
    add_background_object(create_dvtree6_915(10896, 1968), 2);
    add_background_object(create_dvtree6_915(11008, 1976), 2);
    add_background_object(create_dvtree6_915(10952, 2000), 2);
    add_background_object(create_dvbackrock1_926(10576, 2056), 2);
    add_background_object(create_dvbackrock3_925(10672, 2136), 2);
    add_background_object(create_dvtree1_937(10416, 2024), 2);
    add_background_object(create_dvtree1_937(10096, 2032), 2);
    add_background_object(create_dvtree3_941(10192, 1984), 2);
    add_background_object(create_dvbackrock2_934(10208, 2064), 2);
    add_background_object(create_dvwall1_499(10344, 2176), 2);
    add_background_object(create_dvwall1_499(10088, 2160), 2);
    add_background_object(create_dvbackrock3_925(13360, 1224), 2);
    add_background_object(create_dvtree2_927(13080, 1104), 2);
    add_background_object(create_dvtree1_937(12280, 1112), 2);
    add_background_object(create_dvbackrock2_934(12208, 1184), 2);
    add_background_object(create_dvbackrock3_925(12272, 1232), 2);
    add_background_object(create_dvwall1_499(13160, 1480), 2);
    add_background_object(create_dvwall1_499(12904, 1480), 2);
    add_background_object(create_dvwall1_499(12648, 1480), 2);
    add_background_object(create_dvwall1_499(12392, 1480), 2);
    add_background_object(create_dvtree2_927(12568, 1048), 2);
    add_background_object(create_dvwall9_933(12808, 552), 2);
    add_background_object(create_dvbackrock3_925(12088, 360), 2);
    add_background_object(create_dvtree4_918(12928, 416), 2);
    add_background_object(create_dvbackrock2_934(12912, 456), 2);
    add_background_object(create_dvtree2_927(12736, 376), 2);
    add_background_object(create_dvbackrock1_926(12248, 224), 2);
    add_background_object(create_dvtree2_927(12416, 288), 2);
    add_background_object(create_levelbackdrop12_924(12448, 424), 2);
    add_background_object(create_levelbackdrop02_919(12280, 408), 2);
    add_background_object(create_levelbackdrop02_919(12280, 344), 2);
    add_background_object(create_levelbackdrop02_919(12216, 344), 2);
    add_background_object(create_dvwall1_499(12008, 408), 2);
    add_background_object(create_dvwall6_929(12344, 344), 2);
    add_background_object(create_dvwall8_921(12440, 472), 2);
    add_background_object(create_dvtree1_937(12864, 1088), 2);
    add_background_object(create_dvbackrock1_926(12536, 1120), 2);
    add_background_object(create_dvbackrock1_926(12608, 1192), 2);
    add_background_object(create_dvbackrock1_926(12456, 1160), 2);
    add_background_object(create_dvtree5_923(12376, 1232), 2);
    add_background_object(create_dvhalfpipe3_1194(7840, 2256), 2);
    add_background_object(create_dvhalfpipe1_1195(7200, 2256), 2);
    add_background_object(create_dvbackwall_903(-168, 1632), 2);
    add_background_object(create_dvtree6_915(-64, 1656), 2);
    add_background_object(create_dvhalfpipe2_1196(7712, 2256), 2);
    add_background_object(create_dvrockedge2_948(7328, 2440), 2);
    add_background_object(create_dvrockslope2_954(7968, 2440), 2);
    add_background_object(create_dvwall1_499(-64, 1808), 2);
    add_background_object(create_dvrockslope4_945(-32, 1784), 2);
    add_background_object(create_levelbackdrop02_919(0, 1616), 2);
    add_background_object(create_levelbackdrop02_919(64, 1616), 2);
    add_background_object(create_dvrockslope1_940(96, 1792), 2);
    add_background_object(create_dvwall4_502(0, 1520), 2);
    add_background_object(create_dvrockslope1_940(-96, 1784), 2);
    add_background_object(create_dvwalledge2_1094(112, 1608), 2);
    add_background_object(create_dvrockceiling_935(0, 1656), 2);
    add_background_object(create_dvceilingoverlay_959(0, 1656), 2);
    add_background_object(create_dvrockslope2_954(7200, 2440), 2);
    add_background_object(create_dvrockedge1_949(7936, 2440), 2);
    add_background_object(create_dvrockedge2_948(11632, 696), 2);
    add_background_object(create_dvrockedge1_949(11536, 696), 2);
    add_background_object(create_geyserbase2_1103(11568, 688), 2);
    add_background_object(create_dvladder_958(11448, 760), 2);
    add_background_object(create_switchbase_1102(11800, -56), 2);
    add_background_object(create_dvwall1_499(12136, 1288), 2);
    add_background_object(create_dvceilingcurveleft_1095(12392, 1864), 2);
    add_background_object(create_dvceilingcurveright_1100(13032, 1864), 2);
    add_background_object(create_dvfloorcurveright_951(13032, 2144), 2);
    add_background_object(create_dvwall1_499(12392, 2272), 2);
    add_background_object(create_dvwall1_499(12392, 2512), 2);
    add_background_object(create_dvwall1_499(12648, 2272), 2);
    add_background_object(create_dvwall1_499(12648, 2464), 2);
    add_background_object(create_dvwall1_499(12904, 2272), 2);
    add_background_object(create_dvwall1_499(12904, 2464), 2);
    add_background_object(create_dvwall1_499(13160, 2320), 2);
    add_background_object(create_dvwall1_499(13160, 2464), 2);
    add_background_object(create_dvwall1_499(13160, 1936), 2);
    add_background_object(create_dvwall1_499(13160, 2128), 2);
    add_background_object(create_dvwall1_499(13160, 1744), 2);
    add_background_object(create_dvwall1_499(12904, 1672), 2);
    add_background_object(create_dvwall1_499(12648, 1672), 2);
    add_background_object(create_dvwall1_499(12392, 1672), 2);
    add_background_object(create_dvwall1_499(13160, 1288), 2);
    add_background_object(create_dvwall1_499(13416, 1288), 2);
    add_background_object(create_dvwall1_499(13672, 1288), 2);
    add_background_object(create_dvwall1_499(13928, 1288), 2);
    add_background_object(create_dvwall1_499(14184, 1288), 2);
    add_background_object(create_dvwall1_499(13416, 1480), 2);
    add_background_object(create_dvwall1_499(13416, 1744), 2);
    add_background_object(create_dvwall1_499(13416, 1936), 2);
    add_background_object(create_dvwall1_499(13416, 2128), 2);
    add_background_object(create_dvwall1_499(13416, 2320), 2);
    add_background_object(create_dvwall1_499(13416, 2512), 2);
    add_background_object(create_dvwall1_499(13160, 1552), 2);
    add_background_object(create_dvwall6_1098(12328, 1288), 2);
    add_background_object(create_dvwall4_502(12352, 1752), 2);
    add_background_object(create_dvwall4_502(13064, 1752), 2);
    add_background_object(create_dvrockslope4_944(12648, 2264), 2);
    add_background_object(create_dvrockslope4_945(12776, 2264), 2);
    add_background_object(create_dvrockedge2_948(13032, 2272), 2);
    add_background_object(create_dvwalledge1_931(13160, 1920), 2);
    add_background_object(create_dvwall4_502(13152, 1832), 2);
    add_background_object(create_dvwalledge1_931(13160, 1984), 2);
    add_background_object(create_dvwalledge1_931(13160, 2048), 2);
    add_background_object(create_dvwalledge1_931(13160, 2112), 2);
    add_background_object(create_dvwalledge1_931(13160, 2128), 2);
    add_background_object(create_dvwall6_1098(13152, 2176), 2);
    add_background_object(create_dvwall6_1098(13072, 2256), 2);
    add_background_object(create_dvrockslope4_944(12168, 1272), 2);
    add_background_object(create_dvbackrock3_925(12536, 1232), 2);
    add_background_object(create_dvbackrock3_925(12680, 1256), 2);
    add_background_object(create_dvbackrock2_934(12944, 1192), 2);
    add_background_object(create_dvbackrock3_925(13008, 1240), 2);
    add_background_object(create_dvbackrock1_926(12864, 1160), 2);
    add_background_object(create_dvtree5_923(12816, 1232), 2);
    add_background_object(create_dirt10_1197(12264, 472), 2);
    add_background_object(create_dirt10_1197(12936, 552), 2);
    add_background_object(create_dvwall8_921(12400, 600), 2);
    add_background_object(create_dirt10_1197(12136, 600), 2);
    add_background_object(create_dvwall6_1098(12296, 600), 2);
    add_background_object(create_dvwall6_1098(12288, 528), 2);
    add_background_object(create_dvwall9_933(12008, 600), 2);
    add_background_object(create_dvwall4_502(12008, 496), 2);
    add_background_object(create_dvwall4_502(12112, 496), 2);
    add_background_object(create_dvwalledge2_1094(12512, 536), 2);
    add_background_object(create_dvrockedge2_948(12536, 456), 2);
    add_background_object(create_dvwall6_1098(12400, 488), 2);
    add_background_object(create_dvrockceiling_935(12096, 704), 2);
    add_background_object(create_dvrockceiling_935(12192, 704), 2);
    add_background_object(create_dvrockceiling_935(12296, 704), 2);
    add_background_object(create_dvrockslope9_946(12408, 360), 2);
    add_background_object(create_dvrockslope5_956(12344, 328), 2);
    add_background_object(create_dvwall4_502(12232, 376), 2);
    add_background_object(create_dvwall4_502(12192, 344), 2);
    add_background_object(create_dvrockslope4_944(12216, 328), 2);
    add_background_object(create_dvwalledge1_931(12192, 360), 2);
    add_background_object(create_dvrockedge1_949(12184, 336), 2);
    add_background_object(create_dvrockedge2_948(12160, 400), 2);
    add_background_object(create_dvrockslope4_945(12032, 392), 2);
    add_background_object(create_dvrockedge1_949(12000, 392), 2);
    add_background_object(create_dvrockslope4_944(12840, 536), 2);
    add_background_object(create_dvrockedge1_949(12808, 544), 2);
    add_background_object(create_dvrockslope4_945(12400, 2264), 2);
    add_background_object(create_dvrockslope4_945(12968, 536), 2);
    add_background_object(create_dvrockceiling_935(12936, 664), 2);
    add_background_object(create_dvrockslope1_940(13096, 544), 2);
    add_background_object(create_dvrockceiling_935(13064, 664), 2);
    add_background_object(create_dvwall8_921(13192, 552), 2);
    add_background_object(create_dvrockedge2_948(13288, 536), 2);
    add_background_object(create_dvrockslope4_944(13160, 536), 2);
    add_background_object(create_geyserbase2_1103(12520, 2264), 2);
    add_background_object(create_geyserbase2_1103(12968, 2264), 2);
    add_background_object(create_dvrockslope1_940(12904, 2272), 2);
    add_background_object(create_dvrockslope1_940(12584, 2272), 2);
    add_background_object(create_dvwall6_1098(12360, 2432), 2);
    add_background_object(create_dvwall4_502(12464, 2424), 2);
    add_background_object(create_dvwall6_1098(12544, 2440), 2);
    add_background_object(create_dvwall6_1098(13088, 2368), 2);
    add_background_object(create_dvwall1_499(12904, 1288), 2);
    add_background_object(create_dvwall1_499(12648, 1288), 2);
    add_background_object(create_dvwall1_499(12392, 1288), 2);
    add_background_object(create_dvrockslope4_944(12744, 1272), 2);
    add_background_object(create_dvrockslope4_944(13000, 1272), 2);
    add_background_object(create_dvrockslope4_945(12552, 1272), 2);
    add_background_object(create_dvrockslope4_945(12872, 1272), 2);
    add_background_object(create_dvrockslope1_940(12680, 1280), 2);
    add_background_object(create_dvwall6_1098(12328, 1288), 2);
    add_background_object(create_dvrockslope4_944(12424, 1272), 2);
    add_background_object(create_dvwall4_502(13208, 1472), 2);
    add_background_object(create_dvwall6_1098(12328, 1400), 2);
    add_background_object(create_dvwall6_1098(12320, 1520), 2);
    add_background_object(create_dvwall4_502(13104, 1400), 2);
    add_background_object(create_dvwall4_502(13112, 1520), 2);
    add_background_object(create_dvwall4_502(13288, 1488), 2);
    add_background_object(create_dvrockslope4_945(13128, 1272), 2);
    add_background_object(create_dvwall4_502(12328, 1640), 2);
    add_background_object(create_dvwall4_502(13096, 1640), 2);
    add_background_object(create_dvrockslope4_944(13256, 1272), 2);
    add_background_object(create_dvrockslope4_945(12296, 1272), 2);
    add_background_object(create_dvwall4_502(13312, 1672), 2);
    add_background_object(create_dvrockslope2_954(13640, 1272), 2);
    add_background_object(create_dvrockslope2_954(13768, 1272), 2);
    add_background_object(create_dvrockslope2_954(13896, 1272), 2);
    add_background_object(create_dvrockslope2_954(14024, 1272), 2);
    add_background_object(create_dvrockslope2_954(14152, 1272), 2);
    add_background_object(create_dvrockslope2_954(14280, 1272), 2);
    add_background_object(create_dvrockslope2_954(14408, 1272), 2);
    add_background_object(create_dvrockslope2_954(15048, 1272), 2);
    add_background_object(create_dvrockslope2_954(13512, 1272), 2);
    add_background_object(create_dvrockslope2_954(13384, 1272), 2);
    add_background_object(create_dvwall4_502(13352, 1528), 2);
    add_background_object(create_dvwall4_502(13360, 1616), 2);
    add_background_object(create_dvwall4_502(13408, 1656), 2);
    add_background_object(create_dvwall4_502(13496, 1640), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_dvwall1_499(10856, 1216), 2);
    add_background_object(create_dvwall1_499(10856, 1408), 2);
    add_background_object(create_dvwall1_499(10856, 1600), 2);
    add_background_object(create_dvwall1_499(10856, 1792), 2);
    add_background_object(create_dvwall1_499(11880, 1792), 2);
    add_background_object(create_dvwall1_499(11880, 1408), 2);
    add_background_object(create_dvwall1_499(11880, 1600), 2);
    add_background_object(create_dvrockceiling_935(11880, 1960), 2);
    add_background_object(create_dvrockceiling_935(12008, 1960), 2);
    add_background_object(create_dvwall1_499(11880, 1288), 2);
    add_background_object(create_dvwall1_499(11624, 1792), 2);
    add_background_object(create_dvwall1_499(11624, 1216), 2);
    add_background_object(create_dvwall1_499(11624, 1408), 2);
    add_background_object(create_dvwall1_499(11624, 1600), 2);
    add_background_object(create_dvrockceiling_935(10856, 1960), 2);
    add_background_object(create_dvrockceiling_935(10984, 1960), 2);
    add_background_object(create_dvwall1_499(10088, 2312), 2);
    add_background_object(create_dvwall4_502(10216, 2288), 2);
    add_background_object(create_dvwall4_502(10112, 2264), 2);
    add_background_object(create_dvwall1_499(10344, 2312), 2);
    add_background_object(create_dvwall4_502(10328, 2176), 2);
    add_background_object(create_dvwall4_502(10480, 2256), 2);
    add_background_object(create_dvwall6_1098(10352, 2272), 2);
    add_background_object(create_dvwall6_1098(12112, 1416), 2);
    add_background_object(create_dvwall6_1098(11976, 1432), 2);
    add_background_object(create_dvwall4_502(11856, 1400), 2);
    add_background_object(create_dvrockslope4_945(12040, 1272), 2);
    add_background_object(create_dvwalledge2_1094(11864, 1216), 2);
    add_background_object(create_dvwalledge2_1094(11864, 1264), 2);
    add_background_object(create_dvwall4_502(11840, 1288), 2);
    add_background_object(create_dvrockedge1_949(11880, 1280), 2);
    add_background_object(create_dvrockslope4_944(11912, 1272), 2);
    add_background_object(create_dvrockedge2_948(11848, 1200), 2);
    add_background_object(create_dvrockslope4_944(11720, 1200), 2);
    add_background_object(create_dvrockceiling_935(12136, 1968), 2);
    add_background_object(create_dvwall1_499(10600, 2312), 2);
    add_background_object(create_dvwall1_499(11880, 2312), 2);
    add_background_object(create_dvwall1_499(11880, 2504), 2);
    add_background_object(create_dvwall6_1098(12032, 2296), 2);
    add_background_object(create_dvwall6_1098(10784, 2208), 2);
    add_background_object(create_dvwall6_1098(10544, 2184), 2);
    add_background_object(create_dvwall6_1098(10600, 2296), 2);
    add_background_object(create_dvwall6_1098(10704, 2288), 2);
    add_background_object(create_dvwall6_1098(11920, 2296), 2);
    add_background_object(create_dvwall1_499(12136, 2504), 2);
    add_background_object(create_dvwall6_1098(12096, 2400), 2);
    add_background_object(create_dvwall6_1098(12288, 2464), 2);
    add_background_object(create_dvwall6_1098(12184, 2480), 2);
    add_background_object(create_dvwall1_499(10856, 2312), 2);
    add_background_object(create_dvwall1_499(11112, 2312), 2);
    add_background_object(create_dvwall6_1098(10904, 2272), 2);
    add_background_object(create_dvwall6_1098(11024, 2288), 2);
    add_background_object(create_dvwall6_1098(11088, 2216), 2);
    add_background_object(create_dvwall6_1098(11192, 2296), 2);
    add_background_object(create_dvwall1_499(11368, 2312), 2);
    add_background_object(create_dvwall1_499(11624, 2312), 2);
    add_background_object(create_dvwall6_1098(11288, 2232), 2);
    add_background_object(create_dvwall6_1098(11400, 2288), 2);
    add_background_object(create_dvwall6_1098(11520, 2296), 2);
    add_background_object(create_dvwall6_1098(11632, 2288), 2);
    add_background_object(create_dvwall1_499(11624, 2504), 2);
    add_background_object(create_dvwall1_499(11368, 2504), 2);
    add_background_object(create_dvwall6_1098(11752, 2296), 2);
    add_background_object(create_dvwall6_1098(11840, 2264), 2);
    add_background_object(create_dvwall6_1098(12152, 2368), 2);
    add_background_object(create_dvrockceiling_935(11752, 1960), 2);
    add_background_object(create_dvrockceiling_935(11624, 1960), 2);
    add_background_object(create_dvrockslope4_944(10952, 1192), 2);
    add_background_object(create_dvrockslope4_945(10824, 1192), 2);
    add_background_object(create_dvwall1_499(11112, 1600), 2);
    add_background_object(create_dvwall1_499(11112, 1792), 2);
    add_background_object(create_dvrockceiling_935(11112, 1960), 2);
    add_background_object(create_dvrockceiling_935(11240, 1960), 2);
    add_background_object(create_dvrockslope4_944(11208, 1576), 2);
    add_background_object(create_dvwall1_499(11368, 1600), 2);
    add_background_object(create_dvwall1_499(11368, 1792), 2);
    add_background_object(create_dvrockceiling_935(11368, 1960), 2);
    add_background_object(create_dvrockceiling_935(11496, 1960), 2);
    add_background_object(create_dvrockslope4_944(11464, 1576), 2);
    add_background_object(create_dvrockslope4_945(11336, 1576), 2);
    add_background_object(create_dvrockslope1_940(11656, 1208), 2);
    add_background_object(create_dvwalledge1_931(11624, 1216), 2);
    add_background_object(create_dvrockedge1_949(11624, 1208), 2);
    add_background_object(create_dvwalledge1_931(11624, 1280), 2);
    add_background_object(create_dvwalledge1_931(11624, 1344), 2);
    add_background_object(create_dvwalledge1_931(11624, 1408), 2);
    add_background_object(create_dvwalledge1_931(11624, 1472), 2);
    add_background_object(create_dvwalledge1_931(11624, 1536), 2);
    add_background_object(create_dvrockedge2_948(11592, 1576), 2);
    add_background_object(create_dvwall9_933(12264, 1984), 2);
    add_background_object(create_dvwall4_502(12264, 1880), 2);
    add_background_object(create_dvwalledge2_1094(12376, 2048), 2);
    add_background_object(create_dvwalledge2_1094(12376, 1984), 2);
    add_background_object(create_dvrockslope4_944(12296, 2264), 2);
    add_background_object(create_dvrockslope4_945(12168, 2264), 2);
    add_background_object(create_dvhalfpipe2_1196(7584, 2256), 2);
    add_background_object(create_dvhalfpipe2_1196(7456, 2256), 2);
    add_background_object(create_dvrockslope9_946(544, 2080), 2);
    add_background_object(create_dvrockedge2_948(3808, 2152), 2);
    add_background_object(create_dvrockslope1_940(3744, 2152), 2);
    add_background_object(create_dvrockslope5_956(3552, 2024), 2);
    add_background_object(create_dvrockslope9_946(3616, 2056), 2);
    add_background_object(create_dvwalledge1_931(3520, 2040), 2);
    add_background_object(create_dvwalledge1_931(3520, 2104), 2);
    add_background_object(create_dvrockedge1_949(3520, 2024), 2);
    add_background_object(create_levelbackdrop12_924(5696, 2192), 2);
    add_background_object(create_levelbackdrop13_928(5632, 2120), 2);
    add_background_object(create_levelbackdrop02_919(5632, 2176), 2);
    add_background_object(create_levelbackdrop02_919(5504, 2176), 2);
    add_background_object(create_levelbackdrop02_919(5504, 2112), 2);
    add_background_object(create_levelbackdrop02_919(5568, 2112), 2);
    add_background_object(create_levelbackdrop02_919(5568, 2176), 2);
    add_background_object(create_dvfloorcurvesmallright_932(5440, 2304), 2);
    add_background_object(create_dvrockedge2_948(5792, 2224), 2);
    add_background_object(create_dvrockslope9_946(5664, 2128), 2);
    add_background_object(create_dvwalledge1_931(5504, 2112), 2);
    add_background_object(create_dvwalledge1_931(5504, 2176), 2);
    add_background_object(create_dvrockslope2_954(5792, 2368), 2);
    add_background_object(create_dvrockslope2_954(7072, 2440), 2);
    add_background_object(create_dvwall1_499(672, 1648), 2);
    add_background_object(create_dirt13_1198(672, 1840), 2);
    add_background_object(create_dirt13_1198(928, 1856), 2);
    add_background_object(create_dvwall4_502(880, 1904), 2);
    add_background_object(create_dvwall1_499(928, 1664), 2);
    add_background_object(create_dvwall4_502(880, 1800), 2);
    add_background_object(create_dirt13_1198(1184, 1872), 2);
    add_background_object(create_dvwall4_502(1136, 1920), 2);
    add_background_object(create_dvwall1_499(1184, 1680), 2);
    add_background_object(create_dvwall4_502(1136, 1816), 2);
    add_background_object(create_dirt13_1198(1440, 1888), 2);
    add_background_object(create_dvwall4_502(1392, 1936), 2);
    add_background_object(create_dvwall1_499(1440, 1696), 2);
    add_background_object(create_dvwall4_502(1392, 1832), 2);
    add_background_object(create_dirt13_1198(1696, 1904), 2);
    add_background_object(create_dvwall4_502(1648, 1952), 2);
    add_background_object(create_dvwall1_499(1696, 1712), 2);
    add_background_object(create_dvwall4_502(1648, 1848), 2);
    add_background_object(create_dirt13_1198(1952, 1920), 2);
    add_background_object(create_dvwall4_502(1904, 1968), 2);
    add_background_object(create_dvwall1_499(1952, 1728), 2);
    add_background_object(create_dvwall4_502(1904, 1864), 2);
    add_background_object(create_dvwall1_499(3232, 1728), 2);
    add_background_object(create_dvwall4_502(3192, 1888), 2);
    add_background_object(create_dvwall9_933(544, 1888), 2);
    add_background_object(create_dvwall9_933(416, 1760), 2);
    add_background_object(create_dvwall9_933(288, 1632), 2);
    add_background_object(create_dvwall3_917(544, 1696), 2);
    add_background_object(create_dvwall3_917(416, 1568), 2);
    add_background_object(create_dvwall3_917(544, 1504), 2);
    add_background_object(create_dvwall1_499(288, 1440), 2);
    add_background_object(create_dvwall4_502(200, 1488), 2);
    add_background_object(create_dvwall4_502(304, 1536), 2);
    add_background_object(create_dvwall4_502(376, 1632), 2);
    add_background_object(create_dvwall4_502(504, 1760), 2);
    add_background_object(create_dvwall6_1098(448, 1672), 2);
    add_background_object(create_dvwall4_502(440, 1568), 2);
    add_background_object(create_dvwall6_1098(576, 1816), 2);
    add_background_object(create_dvwall4_502(648, 1888), 2);
    add_background_object(create_dvwall4_502(608, 1688), 2);
    add_background_object(create_dvwall1_499(3488, 1728), 2);
    add_background_object(create_dvwall1_499(3744, 1728), 2);
    add_background_object(create_dvwall1_499(4000, 1728), 2);
    add_background_object(create_dvwall4_502(2112, 1984), 2);
    add_background_object(create_dvwall4_502(3232, 1840), 2);
    add_background_object(create_dvrockslope4_945(4320, 2296), 2);
    add_background_object(create_dvrockslope2_954(7328, 2440), 2);
    add_background_object(create_dvrockslope2_954(7456, 2440), 2);
    add_background_object(create_dvrockslope2_954(7584, 2440), 2);
    add_background_object(create_dvrockslope2_954(7712, 2440), 2);
    add_background_object(create_dvrockslope2_954(7840, 2440), 2);
    add_background_object(create_dvrockslope2_954(8224, 2440), 2);
    add_background_object(create_dvrockslope4_945(6944, 2432), 2);
    add_background_object(create_dvrockslope2_954(8096, 2440), 2);
    add_background_object(create_dvrockslope2_954(8352, 2440), 2);
    add_background_object(create_dvrockslope4_944(8480, 2432), 2);
    add_background_object(create_levelbackdrop7_961(9064, 2368), 2);
    add_background_object(create_levelbackdrop7_961(9064, 2344), 2);
    add_background_object(create_dvrockslope4_944(9760, 2352), 2);
    add_background_object(create_dvwalledge1_931(10088, 2152), 2);
    add_background_object(create_dvwalledge1_931(10088, 2216), 2);
    add_background_object(create_dvwalledge1_931(10088, 2280), 2);
    add_background_object(create_dvrockslope2_954(9888, 2352), 2);
    add_background_object(create_dvfloorcurveright_951(9960, 2224), 2);
    add_background_object(create_dvwall9_933(10728, 1856), 2);
    add_background_object(create_dvwall3_917(10728, 1664), 2);
    add_background_object(create_dvwall6_1098(10776, 1760), 2);
    add_background_object(create_dvwall4_502(10792, 1264), 2);
    add_background_object(create_levelbackdrop02_919(10728, 1216), 2);
    add_background_object(create_dvwalledge1_931(10728, 1208), 2);
    add_background_object(create_dvwalledge1_931(10728, 1272), 2);
    add_background_object(create_dvwalledge1_931(10728, 1784), 2);
    add_background_object(create_dvrockslope1_940(10760, 1192), 2);
    add_background_object(create_dvrockedge1_949(10728, 1192), 2);
    add_background_object(create_dvwalledge1_931(10728, 1800), 2);
    add_background_object(create_dvwall1_499(2976, 1536), 2);
    add_background_object(create_dvwall1_499(3232, 1536), 2);
    add_background_object(create_dvwall1_499(3488, 1536), 2);
    add_background_object(create_dvwall1_499(3744, 1536), 2);
    add_background_object(create_dvwall1_499(4000, 1536), 2);
    add_background_object(create_dvwall1_499(-64, 2000), 2);
    add_background_object(create_dvwall1_499(192, 2192), 2);
    add_background_object(create_dvwall1_499(-64, 2192), 2);
    add_background_object(create_dvwall4_502(416, 2096), 2);
    add_background_object(create_dvwall6_1098(160, 1888), 2);
    add_background_object(create_dvwall6_1098(344, 2000), 2);
    add_background_object(create_dvrockslope5_956(416, 1984), 2);
    add_background_object(create_dvrockslope9_946(288, 1888), 2);
    add_background_object(create_dvrockslope5_956(160, 1792), 2);
    add_background_object(create_dvwall1_499(448, 2384), 2);
    add_background_object(create_dvwall1_499(192, 2384), 2);
    add_background_object(create_dvwall1_499(8128, 2640), 2);
    add_background_object(create_dvwall1_499(7872, 2640), 2);
    add_background_object(create_dvwall1_499(8640, 2624), 2);
    add_background_object(create_dvwall1_499(8384, 2640), 2);
    add_background_object(create_dvwall1_499(10088, 2504), 2);
    add_background_object(create_dvwall1_499(10344, 2504), 2);
    add_background_object(create_dvwall4_502(680, 2200), 2);
    add_background_object(create_dvrockslope4_945(672, 2176), 2);
    add_background_object(create_dvwall6_1098(896, 2208), 2);
    add_background_object(create_dvrockslope4_945(800, 2184), 2);
    add_background_object(create_dvrockslope4_945(928, 2192), 2);
    add_background_object(create_dvwall4_502(920, 2328), 2);
    add_background_object(create_dvwall6_1098(640, 2304), 2);
    add_background_object(create_dvwall4_502(1176, 2232), 2);
    add_background_object(create_dvwall6_1098(1392, 2240), 2);
    add_background_object(create_dvwall4_502(1416, 2360), 2);
    add_background_object(create_dvwall6_1098(1136, 2336), 2);
    add_background_object(create_dvrockslope4_945(1440, 2224), 2);
    add_background_object(create_dvrockslope4_945(1312, 2216), 2);
    add_background_object(create_dvrockslope4_945(1184, 2208), 2);
    add_background_object(create_dvrockslope4_945(1056, 2200), 2);
    add_background_object(create_dvwall4_502(1680, 2256), 2);
    add_background_object(create_dvwall6_1098(1896, 2264), 2);
    add_background_object(create_dvwall4_502(1920, 2384), 2);
    add_background_object(create_dvwall6_1098(1640, 2360), 2);
    add_background_object(create_dvrockslope4_945(1952, 2256), 2);
    add_background_object(create_dvrockslope4_945(1824, 2248), 2);
    add_background_object(create_dvrockslope4_945(1696, 2240), 2);
    add_background_object(create_dvrockslope4_945(1568, 2232), 2);
    add_background_object(create_dvwall4_502(2200, 2296), 2);
    add_background_object(create_dvwall6_1098(2416, 2304), 2);
    add_background_object(create_dvwall4_502(2440, 2424), 2);
    add_background_object(create_dvwall6_1098(2160, 2400), 2);
    add_background_object(create_dvrockslope4_945(2336, 2280), 2);
    add_background_object(create_dvrockslope4_945(2208, 2272), 2);
    add_background_object(create_dvrockslope4_945(2080, 2264), 2);
    add_background_object(create_dvwall6_1098(3488, 2296), 2);
    add_background_object(create_dvrockslope4_945(2464, 2288), 2);
    add_background_object(create_dvrockedge2_948(3488, 2296), 2);
    add_background_object(create_dvwall6_1098(3600, 2328), 2);
    add_background_object(create_dvwall4_502(3704, 2312), 2);
    add_background_object(create_dvrockslope2_954(3808, 2296), 2);
    add_background_object(create_dvrockedge1_949(3776, 2296), 2);
    add_background_object(create_dvwall4_502(4496, 2328), 2);
    add_background_object(create_dvwall6_1098(4712, 2336), 2);
    add_background_object(create_dvwall4_502(4736, 2456), 2);
    add_background_object(create_dvwall6_1098(4456, 2432), 2);
    add_background_object(create_dvrockslope4_945(4832, 2328), 2);
    add_background_object(create_dvrockslope4_945(4704, 2320), 2);
    add_background_object(create_dvrockslope4_945(4576, 2312), 2);
    add_background_object(create_dvrockslope4_945(4448, 2304), 2);
    add_background_object(create_dvwall4_502(5016, 2360), 2);
    add_background_object(create_dvwall6_1098(5232, 2368), 2);
    add_background_object(create_dvwall4_502(5256, 2488), 2);
    add_background_object(create_dvwall6_1098(4976, 2464), 2);
    add_background_object(create_dvrockslope4_945(5344, 2360), 2);
    add_background_object(create_dvrockslope4_945(5216, 2352), 2);
    add_background_object(create_dvrockslope4_945(5088, 2344), 2);
    add_background_object(create_dvrockslope4_945(4960, 2336), 2);
    add_background_object(create_dvwall4_502(5472, 2392), 2);
    add_background_object(create_dvrockedge2_948(5472, 2368), 2);
    add_background_object(create_dvwall6_1098(5648, 2376), 2);
    add_background_object(create_dvrockedge1_949(5760, 2368), 2);
    add_background_object(create_dvwall6_1098(6024, 2392), 2);
    add_background_object(create_dvrockslope4_945(6048, 2376), 2);
    add_background_object(create_dvrockslope4_945(5920, 2368), 2);
    add_background_object(create_dvwall4_502(6040, 2512), 2);
    add_background_object(create_dvwall6_1098(6256, 2400), 2);
    add_background_object(create_dvwall4_502(6280, 2520), 2);
    add_background_object(create_dvwall4_502(6560, 2424), 2);
    add_background_object(create_dvwall6_1098(6520, 2528), 2);
    add_background_object(create_dvrockslope4_945(6560, 2408), 2);
    add_background_object(create_dvrockslope4_945(6432, 2400), 2);
    add_background_object(create_dvrockslope4_945(6304, 2392), 2);
    add_background_object(create_dvrockslope4_945(6176, 2384), 2);
    add_background_object(create_dvwall6_1098(6784, 2440), 2);
    add_background_object(create_dvwall4_502(6808, 2560), 2);
    add_background_object(create_dvrockslope4_945(6816, 2424), 2);
    add_background_object(create_dvrockslope4_945(6688, 2416), 2);
    add_background_object(create_dvwall6_1098(8600, 2456), 2);
    add_background_object(create_dvrockslope4_944(8608, 2424), 2);
    add_background_object(create_dvwall6_1098(8856, 2432), 2);
    add_background_object(create_dvrockslope4_944(8864, 2408), 2);
    add_background_object(create_dvrockslope4_944(8736, 2416), 2);
    add_background_object(create_dvwall6_1098(9104, 2424), 2);
    add_background_object(create_dvwall6_1098(9360, 2400), 2);
    add_background_object(create_dvrockslope4_944(8992, 2400), 2);
    add_background_object(create_dvrockslope4_944(9376, 2376), 2);
    add_background_object(create_dvrockslope4_944(9248, 2384), 2);
    add_background_object(create_dvrockslope4_944(9120, 2392), 2);
    add_background_object(create_dvwall6_1098(9616, 2384), 2);
    add_background_object(create_dvwall6_1098(10056, 2368), 2);
    add_background_object(create_dvrockedge2_948(10064, 2352), 2);
    add_background_object(create_dvrockslope1_940(10008, 2352), 2);
    add_background_object(create_dvrockslope4_944(9632, 2360), 2);
    add_background_object(create_dvrockslope4_944(9504, 2368), 2);
    add_background_object(create_dvwall6_1098(10016, 2472), 2);
    add_background_object(create_dvwall6_1098(9600, 2496), 2);
    add_background_object(create_dvrockslope2_954(3232, 2296), 2);
    add_background_object(create_dvrockslope2_954(3936, 2296), 2);
    add_background_object(create_dvrockslope2_954(4064, 2296), 2);
    add_background_object(create_dvrockslope2_954(4192, 2296), 2);
    add_background_object(create_dvrockslope2_954(2848, 2296), 2);
    add_background_object(create_dvrockslope2_954(2976, 2296), 2);
    add_background_object(create_dvrockslope2_954(3104, 2296), 2);
    add_background_object(create_dvrockslope2_954(3360, 2296), 2);
    add_background_object(create_dvrockslope2_954(2592, 2296), 2);
    add_background_object(create_dvrockslope2_954(2720, 2296), 2);
    add_background_object(create_dvwall1_499(2208, 1728), 2);
    add_background_object(create_dvwall1_499(2464, 1920), 2);
    add_background_object(create_dvwall1_499(2464, 1728), 2);
    add_background_object(create_dvwall4_502(3136, 1984), 2);
    add_background_object(create_dvwall1_499(2720, 1920), 2);
    add_background_object(create_dvwall1_499(2720, 1728), 2);
    add_background_object(create_dvwall1_499(3520, 2488), 2);
    add_background_object(create_dvwall6_1098(5784, 2400), 2);
    add_background_object(create_dvwall8_921(4256, 1792), 2);
    add_background_object(create_dvwall3_917(4256, 1600), 2);
    add_background_object(create_dvwall4_502(4184, 1760), 2);
    add_background_object(create_dvwall4_502(4200, 1648), 2);
    add_background_object(create_dvwall1_499(-64, 2384), 2);
    add_background_object(create_dvwall1_499(14952, 1480), 2);
    add_background_object(create_dvwall1_499(13672, 1480), 2);
    add_background_object(create_dvwall1_499(13928, 1480), 2);
    add_background_object(create_dvwall1_499(14184, 1480), 2);
    add_background_object(create_dvrockceiling_935(13672, 1656), 2);
    add_background_object(create_dvwall4_502(13544, 1664), 2);
    add_background_object(create_dvwalledge2_1094(13656, 1672), 2);
    add_background_object(create_dvwalledge2_1094(13656, 1736), 2);
    add_background_object(create_dvwalledge2_1094(13656, 1800), 2);
    add_background_object(create_dvwalledge2_1094(13656, 1864), 2);
    add_background_object(create_dvwalledge2_1094(13656, 1928), 2);
    add_background_object(create_dvwalledge2_1094(13656, 1992), 2);
    add_background_object(create_dvwalledge2_1094(13656, 2056), 2);
    add_background_object(create_dvwalledge2_1094(13656, 2120), 2);
    add_background_object(create_dvwall1_499(13672, 2320), 2);
    add_background_object(create_dvwall4_502(13632, 2320), 2);
    add_background_object(create_dvwall1_499(13672, 2512), 2);
    add_background_object(create_dvwall1_499(10600, 2504), 2);
    add_background_object(create_dvwall1_499(10856, 2504), 2);
    add_background_object(create_dvwall1_499(11112, 2504), 2);
    add_background_object(create_dvwall4_502(13616, 2432), 2);
    add_background_object(create_dvwalledge2_1094(13656, 2184), 2);
    add_background_object(create_dvwalledge2_1094(13656, 2240), 2);
    add_background_object(create_dvrockceiling_935(13800, 1656), 2);
    add_background_object(create_dvrockceiling_935(13928, 1656), 2);
    add_background_object(create_dvrockceiling_935(14056, 1656), 2);
    add_background_object(create_dvrockceiling_935(14184, 1656), 2);
    add_background_object(create_dvrockceiling_935(14312, 1656), 2);
    add_background_object(create_dvrockceiling_935(14952, 1656), 2);
    add_background_object(create_dvrockceiling_935(15080, 1656), 2);
    add_background_object(create_dvwall1_499(13928, 2512), 2);
    add_background_object(create_dvwall1_499(13928, 2320), 2);
    add_background_object(create_dvwall1_499(14696, 2512), 2);
    add_background_object(create_dvwall1_499(14696, 2320), 2);
    add_background_object(create_dvwall1_499(14952, 2512), 2);
    add_background_object(create_dvwall1_499(14952, 2320), 2);
    add_background_object(create_dvwall1_499(14696, 1288), 2);
    add_background_object(create_dvrockslope2_954(14536, 1272), 2);
    add_background_object(create_dvrockslope2_954(14664, 1272), 2);
    add_background_object(create_dvrockslope2_954(14792, 1272), 2);
    add_background_object(create_dvrockslope2_954(14920, 1272), 2);
    add_background_object(create_dvwall1_499(14440, 1480), 2);
    add_background_object(create_dvwall1_499(14696, 1480), 2);
    add_background_object(create_dvrockceiling_935(14440, 1656), 2);
    add_background_object(create_dvrockceiling_935(14568, 1656), 2);
    add_background_object(create_dvrockceiling_935(14696, 1656), 2);
    add_background_object(create_dvrockceiling_935(14824, 1656), 2);
    add_background_object(create_dvwall1_499(14184, 2512), 2);
    add_background_object(create_dvwall1_499(14184, 2320), 2);
    add_background_object(create_dvwall1_499(14440, 2512), 2);
    add_background_object(create_dvwall1_499(14440, 2320), 2);
    add_background_object(create_dvbackrock2_934(15624, 2240), 2);
    add_background_object(create_dvbackrock1_926(15552, 2192), 2);
    add_background_object(create_dvbackrock3_925(15320, 2224), 2);
    add_background_object(create_dvbackrock2_934(15312, 2232), 2);
    add_background_object(create_dvbackrock3_925(15248, 2264), 2);
    add_background_object(create_dvbackrock3_925(15384, 2264), 2);
    add_background_object(create_dvtree6_915(15792, 1664), 2);
    add_background_object(create_dvtree6_915(15720, 1648), 2);
    add_background_object(create_dvtree6_915(15216, 1664), 2);
    add_background_object(create_dvtree6_915(15296, 1656), 2);
    add_background_object(create_dvtree6_915(15448, 1640), 2);
    add_background_object(create_dvtree6_915(15592, 1664), 2);
    add_background_object(create_dvwall1_499(15464, 1288), 2);
    add_background_object(create_dvwall1_499(15976, 1288), 2);
    add_background_object(create_dvwall1_499(15208, 1288), 2);
    add_background_object(create_dvrockslope2_954(15304, 1272), 2);
    add_background_object(create_dvrockslope2_954(15432, 1272), 2);
    add_background_object(create_dvrockslope2_954(16072, 1272), 2);
    add_background_object(create_dvrockslope2_954(16200, 1272), 2);
    add_background_object(create_dvwall1_499(15976, 1480), 2);
    add_background_object(create_dvwall1_499(15208, 1480), 2);
    add_background_object(create_dvrockceiling_935(15208, 1656), 2);
    add_background_object(create_dvrockceiling_935(15336, 1656), 2);
    add_background_object(create_dvrockceiling_935(15976, 1656), 2);
    add_background_object(create_dvrockceiling_935(16104, 1656), 2);
    add_background_object(create_dvwall1_499(15720, 2512), 2);
    add_background_object(create_dvwall1_499(15720, 2320), 2);
    add_background_object(create_dvwall1_499(15976, 2512), 2);
    add_background_object(create_dvwall1_499(15976, 2320), 2);
    add_background_object(create_dvrockslope4_945(16232, 2304), 2);
    add_background_object(create_dvwall1_499(15720, 1288), 2);
    add_background_object(create_dvrockslope2_954(15560, 1272), 2);
    add_background_object(create_dvrockslope2_954(15688, 1272), 2);
    add_background_object(create_dvrockslope2_954(15816, 1272), 2);
    add_background_object(create_dvrockslope2_954(15944, 1272), 2);
    add_background_object(create_dvwall1_499(15464, 1480), 2);
    add_background_object(create_dvwall1_499(15720, 1480), 2);
    add_background_object(create_dvrockceiling_935(15464, 1656), 2);
    add_background_object(create_dvrockceiling_935(15592, 1656), 2);
    add_background_object(create_dvrockceiling_935(15720, 1656), 2);
    add_background_object(create_dvrockceiling_935(15848, 1656), 2);
    add_background_object(create_dvwall1_499(15208, 2512), 2);
    add_background_object(create_dvwall1_499(15208, 2320), 2);
    add_background_object(create_dvwall1_499(15464, 2512), 2);
    add_background_object(create_dvwall1_499(15464, 2320), 2);
    add_background_object(create_dvrockslope2_954(15176, 1272), 2);
    add_background_object(create_dvwall4_502(5512, 2104), 2);
    add_background_object(create_dvrockslope1_940(5536, 2096), 2);
    add_background_object(create_dvrockslope5_956(5600, 2096), 2);
    add_background_object(create_dvrockedge1_949(5504, 2096), 2);
    add_background_object(create_dvrockedge1_949(4336, 2120), 2);
    add_background_object(create_dvrockedge2_948(4368, 2120), 2);
    add_background_object(create_dvrockedge1_949(4832, 2136), 2);
    add_background_object(create_dvrockedge2_948(4864, 2136), 2);
    add_background_object(create_dvwall1_499(5088, 1752), 2);
    add_background_object(create_dvwall1_499(5088, 1944), 2);
    add_background_object(create_dvwall1_499(5344, 1752), 2);
    add_background_object(create_dvrockceiling_935(5344, 1928), 2);
    add_background_object(create_dvwalledge1_931(5088, 1944), 2);
    add_background_object(create_dvwalledge1_931(5088, 2008), 2);
    add_background_object(create_dvwalledge1_931(5088, 2072), 2);
    add_background_object(create_dvwalledge2_1094(5328, 1944), 2);
    add_background_object(create_dvwalledge2_1094(5328, 2008), 2);
    add_background_object(create_dvwalledge2_1094(5328, 2072), 2);
    add_background_object(create_dvrockceiling_935(5216, 2120), 2);
    add_background_object(create_dvwalledge1_931(5088, 1752), 2);
    add_background_object(create_dvwalledge1_931(5088, 1816), 2);
    add_background_object(create_dvwalledge1_931(5088, 1880), 2);
    add_background_object(create_dvwalledge2_1094(5584, 1752), 2);
    add_background_object(create_dvwalledge2_1094(5584, 1816), 2);
    add_background_object(create_dvwalledge2_1094(5584, 1880), 2);
    add_background_object(create_dvrockceiling_935(5472, 1928), 2);
    add_background_object(create_dvrockedge1_949(5088, 1736), 2);
    add_background_object(create_dvrockedge2_948(5568, 1736), 2);
    add_background_object(create_dvrockslope4_945(5120, 1736), 2);
    add_background_object(create_dvrockslope4_944(5440, 1736), 2);
    add_background_object(create_dvrockslope2_954(5248, 1744), 2);
    add_background_object(create_dvrockslope1_940(5376, 1744), 2);
    add_background_object(create_dvceilingoverlay_959(5472, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(5344, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(5216, 2120), 2);
    add_background_object(create_dvrockedge1_949(4584, 2128), 2);
    add_background_object(create_dvrockedge2_948(4616, 2128), 2);
    add_background_object(create_dvrockceiling_935(5088, 2120), 2);
    add_background_object(create_dvceilingoverlay_959(5088, 2120), 2);
    add_background_object(create_dvjumppadblock_1199(10368, 1960), 2);
    add_background_object(create_dvgrass1_524(10088, 2136), 2);
    add_background_object(create_dvgrass3_522(10120, 2136), 2);
    add_background_object(create_dvgrass3_522(10248, 2144), 2);
    add_background_object(create_dvgrass3_522(10376, 2152), 2);
    add_background_object(create_dvgrass3_522(10504, 2160), 2);
    add_background_object(create_dvgrass3_522(10632, 2168), 2);
    add_background_object(create_dvgrass3_522(10760, 2176), 2);
    add_background_object(create_dvgrass3_522(10888, 2184), 2);
    add_background_object(create_dvgrass3_522(11016, 2192), 2);
    add_background_object(create_dvgrass3_522(11144, 2200), 2);
    add_background_object(create_dvgrass3_522(11272, 2208), 2);
    add_background_object(create_dvgrass3_522(11400, 2216), 2);
    add_background_object(create_dvgrass3_522(11528, 2224), 2);
    add_background_object(create_dvgrass3_522(11656, 2232), 2);
    add_background_object(create_dvgrass3_522(11784, 2240), 2);
    add_background_object(create_dvgrass3_522(11912, 2248), 2);
    add_background_object(create_dvgrass3_522(12040, 2256), 2);
    add_background_object(create_dvgrass1_524(13640, 2304), 2);
    add_background_object(create_dvgrass3_522(13672, 2304), 2);
    add_background_object(create_dvgrass5_526(13800, 2304), 2);
    add_background_object(create_dvgrass3_522(13928, 2304), 2);
    add_background_object(create_dvgrass5_526(14056, 2304), 2);
    add_background_object(create_dvgrass3_522(14184, 2304), 2);
    add_background_object(create_dvgrass5_526(14312, 2304), 2);
    add_background_object(create_dvgrass3_522(14440, 2304), 2);
    add_background_object(create_dvgrass5_526(14568, 2304), 2);
    add_background_object(create_dvgrass3_522(14696, 2304), 2);
    add_background_object(create_dvgrass5_526(14824, 2304), 2);
    add_background_object(create_dvgrass3_522(14952, 2304), 2);
    add_background_object(create_dvgrass5_526(15080, 2304), 2);
    add_background_object(create_dvgrass3_522(15208, 2304), 2);
    add_background_object(create_dvgrass5_526(15336, 2304), 2);
    add_background_object(create_dvgrass3_522(15464, 2304), 2);
    add_background_object(create_dvgrass5_526(15592, 2304), 2);
    add_background_object(create_dvgrass3_522(15720, 2304), 2);
    add_background_object(create_dvgrass5_526(15848, 2304), 2);
    add_background_object(create_dvgrass3_522(15976, 2304), 2);
    add_background_object(create_dvgrass5_526(16104, 2304), 2);
    add_background_object(create_dvceilingoverlay2_960(10792, 1952), 2);
    add_background_object(create_dvceilingoverlay2_960(10728, 1928), 2);
    add_background_object(create_dvceilingoverlay2_960(10728, 1896), 2);
    add_background_object(create_dvceilingoverlay2_960(10728, 1864), 2);
    add_background_object(create_dvwall6_1098(10824, 1856), 2);
    add_background_object(create_dvwall3_917(10728, 1472), 2);
    add_background_object(create_dvrockedge1_949(11048, 1576), 2);
    add_background_object(create_dvwalledge1_931(10728, 1464), 2);
    add_background_object(create_dvwalledge1_931(10728, 1528), 2);
    add_background_object(create_dvwalledge1_931(10728, 1592), 2);
    add_background_object(create_dvwalledge1_931(10728, 1656), 2);
    add_background_object(create_dvwalledge1_931(10728, 1720), 2);
    add_background_object(create_dvwalledge2_1094(11096, 1208), 2);
    add_background_object(create_dvrockedge2_948(11080, 1192), 2);
    add_background_object(create_dvwalledge2_1094(11096, 1272), 2);
    add_background_object(create_dvwalledge2_1094(11096, 1336), 2);
    add_background_object(create_dvwalledge2_1094(11096, 1400), 2);
    add_background_object(create_dvwalledge2_1094(11096, 1464), 2);
    add_background_object(create_dvwalledge2_1094(11096, 1528), 2);
    add_background_object(create_dvrockslope4_945(11080, 1576), 2);
    add_background_object(create_dvwall9_933(10600, 1344), 2);
    add_background_object(create_dvrockedge1_949(10600, 1328), 2);
    add_background_object(create_dvwall6_1098(10696, 1344), 2);
    add_background_object(create_dvrockedge2_948(10696, 1328), 2);
    add_background_object(create_dvrockslope1_940(10632, 1328), 2);
    add_background_object(create_dvwall4_502(216, 1432), 2);
    add_background_object(create_dvrockslope4_945(0, 1408), 2);
    add_background_object(create_dvrockslope4_944(384, 1424), 2);
    add_background_object(create_dvrockslope4_945(128, 1416), 2);
    add_background_object(create_dvrockslope4_945(256, 1424), 2);
    add_background_object(create_dvrockslope4_945(512, 1424), 2);
    add_background_object(create_dvwalledge2_1094(656, 1448), 2);
    add_background_object(create_dvwalledge2_1094(656, 1512), 2);
    add_background_object(create_dvwalledge2_1094(656, 1576), 2);
    add_background_object(create_dvrockedge2_948(640, 1432), 2);
    add_background_object(create_dvrockslope4_944(672, 1632), 2);
    add_background_object(create_dvrockslope4_945(800, 1632), 2);
    add_background_object(create_dvrockslope4_945(928, 1640), 2);
    add_background_object(create_dvrockslope4_945(1056, 1648), 2);
    add_background_object(create_dvrockslope4_945(1184, 1656), 2);
    add_background_object(create_dvrockslope4_945(1312, 1664), 2);
    add_background_object(create_dvrockslope4_945(1440, 1672), 2);
    add_background_object(create_dvrockslope4_945(1568, 1680), 2);
    add_background_object(create_dvrockslope4_945(1696, 1688), 2);
    add_background_object(create_dvrockslope4_945(1824, 1696), 2);
    add_background_object(create_dvrockslope4_945(1952, 1704), 2);
    add_background_object(create_dvrockslope4_945(2080, 1712), 2);
    add_background_object(create_dvrockslope4_944(2208, 1712), 2);
    add_background_object(create_dvrockslope4_945(2336, 1712), 2);
    add_background_object(create_dvrockslope4_944(2464, 1712), 2);
    add_background_object(create_dvrockslope4_945(2592, 1712), 2);
    add_background_object(create_dvrockslope4_944(2720, 1712), 2);
    add_background_object(create_dvrockslope4_945(2848, 1712), 2);
    add_background_object(create_dvwalledge1_931(2976, 1536), 2);
    add_background_object(create_dvwalledge1_931(2976, 1600), 2);
    add_background_object(create_dvwalledge1_931(2976, 1664), 2);
    add_background_object(create_dvrockedge1_949(2976, 1528), 2);
    add_background_object(create_dvrockslope4_944(3008, 1520), 2);
    add_background_object(create_dvrockslope4_945(3136, 1520), 2);
    add_background_object(create_dvrockslope4_944(3264, 1520), 2);
    add_background_object(create_dvrockslope4_945(3392, 1520), 2);
    add_background_object(create_dvrockslope4_944(3520, 1520), 2);
    add_background_object(create_dvrockslope4_945(3648, 1520), 2);
    add_background_object(create_dvrockslope4_944(3776, 1520), 2);
    add_background_object(create_dvrockslope4_945(3904, 1520), 2);
    add_background_object(create_dvrockslope4_944(4032, 1520), 2);
    add_background_object(create_dvrockslope1_940(4160, 1520), 2);
    add_background_object(create_dvwalledge2_1094(4240, 1536), 2);
    add_background_object(create_dvrockedge2_948(4224, 1520), 2);
    add_background_object(create_dvrockslope1_940(4288, 1584), 2);
    add_background_object(create_dvrockedge1_949(4256, 1584), 2);
    add_background_object(create_dvwalledge2_1094(4368, 1600), 2);
    add_background_object(create_dvwalledge2_1094(4368, 1664), 2);
    add_background_object(create_dvwalledge2_1094(4368, 1728), 2);
    add_background_object(create_dvrockedge2_948(4352, 1584), 2);
    add_object(create_objectjumppad_1200(10432, 1992), 2);
    add_object(create_objectjumppad_1200(10400, 2024), 2);
    add_object(create_objectjumppad_1200(10120, 2134), 2);
    add_object(create_objectjumppad_1200(5344, 2000), 2);
    add_object(create_objectjumppad_1200(5344, 2096), 2);
    add_object(create_objectjumppad_1200(5504, 2176), 2);
    add_object(create_objectjumppad_1200(5296, 2152), 2);
    add_object(create_objectjumppad_1200(5136, 2152), 2);
    add_object(create_objectjumppad_1200(4864, 2168), 2);
    add_object(create_objectjumppad_1200(4616, 2160), 2);
    add_object(create_objectjumppad_1200(4368, 2152), 2);
    add_object(create_bosstunnel2_1201(3560, 2168), 2);
    add_object(create_bosstunnel2_1201(3624, 2168), 2);
    add_object(create_bosstunnel2_1201(3592, 2168), 2);
    add_object(create_bosstunnel2_1201(3688, 2168), 2);
    add_object(create_bosstunnel2_1201(3752, 2168), 2);
    add_object(create_bosstunnel2_1201(3720, 2168), 2);
    add_object(create_bosstunnel2_1201(3656, 2168), 2);
    add_object(create_bosstunnel2_1201(5544, 2240), 2);
    add_object(create_bosstunnel2_1201(5608, 2240), 2);
    add_object(create_bosstunnel2_1201(5576, 2240), 2);
    add_object(create_bosstunnel2_1201(5672, 2240), 2);
    add_object(create_bosstunnel2_1201(5736, 2240), 2);
    add_object(create_bosstunnel2_1201(5704, 2240), 2);
    add_object(create_bosstunnel2_1201(5640, 2240), 2);
    add_object(create_bosstunnel2_1201(5512, 2240), 2);
    add_object(create_bosstunnel2_1201(3576, 2168), 2);
    add_object(create_bosstunnel2_1201(3640, 2168), 2);
    add_object(create_bosstunnel2_1201(3608, 2168), 2);
    add_object(create_bosstunnel2_1201(3704, 2168), 2);
    add_object(create_bosstunnel2_1201(3768, 2168), 2);
    add_object(create_bosstunnel2_1201(3736, 2168), 2);
    add_object(create_bosstunnel2_1201(3672, 2168), 2);
    add_object(create_bosstunnel2_1201(3544, 2168), 2);
    add_object(create_bosstunnel2_1201(3528, 2168), 2);
    add_object(create_bosstunnel2_1201(5560, 2240), 2);
    add_object(create_bosstunnel2_1201(5624, 2240), 2);
    add_object(create_bosstunnel2_1201(5592, 2240), 2);
    add_object(create_bosstunnel2_1201(5688, 2240), 2);
    add_object(create_bosstunnel2_1201(5752, 2240), 2);
    add_object(create_bosstunnel2_1201(5720, 2240), 2);
    add_object(create_bosstunnel2_1201(5656, 2240), 2);
    add_object(create_bosstunnel2_1201(5528, 2240), 2);
    add_object(create_breakable2_1202(8832, 2280), 2);
    add_object(create_breakable2_1202(8880, 2280), 2);
    add_object(create_breakable2_1202(8928, 2280), 2);
    add_object(create_breakable2_1202(8976, 2280), 2);
    add_object(create_breakable1_1203(8232, 2296), 2);
    add_object(create_breakable3_1204(8320, 2296), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(16312, 1141), 2);
    add_object(create_playerstartingpoint_375(21, 1765), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_bosssnakebody_1111(4516, -180), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_halfcorkscrewleft_988(7256, 2439), 2);
    add_object(create_halfcorkscrewright_989(8040, 2439), 2);
    add_object(create_layerchangeswitch_421(7360, 2352), 2);
    add_object(create_layerchangeswitch_421(7920, 2352), 2);
    add_object(create_bossserpentinehead_998(4548, -184), 2);
    add_object(create_bosssnakehitbox_1121(4604, -136), 2);
    add_object(create_cameratriggerboss_441(12608, 2080), 2);
    add_object(create_bosssnakehandler_1124(4592, -112), 2);
    add_object(create_levelgeyserplate_1118(11600, 687), 2);
    add_object(create_laddertop_374(11468, 783), 2);
    add_object(create_switchpressureplate_769(11800, -56), 2);
    add_object(create_switchdoor_1179(11864, -168), 2);
    add_object(create_cameratriggerboss_441(12608, 1880), 2);
    add_object(create_bossgeyseroverlap1_1205(13000, 2264), 2);
    add_object(create_bossgeyseroverlap1_1205(12552, 2264), 2);
    add_object(create_bossbouncemode_1206(12796, 2092), 2);
    add_object(create_bosstunnel_1207(12824, 1304), 2);
    add_object(create_bosstunnel_1207(12824, 1848), 2);
    add_object(create_bosstunnel_1207(12824, 1816), 2);
    add_object(create_bosstunnel_1207(12824, 1784), 2);
    add_object(create_bosstunnel_1207(12824, 1752), 2);
    add_object(create_bosstunnel3_1208(13176, 2072), 2);
    add_object(create_bosstunnel3_1208(13208, 2072), 2);
    add_object(create_bosstunnel3_1208(13240, 2072), 2);
    add_object(create_bosstunnel3_1208(13272, 2072), 2);
    add_object(create_bosstunnel3_1208(13304, 2072), 2);
    add_object(create_bosstunnel3_1208(13336, 2072), 2);
    add_object(create_bosstunnel3_1208(13368, 2072), 2);
    add_object(create_bosstunnel3_1208(13400, 2072), 2);
    add_object(create_bosstunnel3_1208(13432, 2072), 2);
    add_object(create_bosstunnel3_1208(13464, 2072), 2);
    add_object(create_bosstunnel3_1208(13496, 2072), 2);
    add_object(create_bosstunnel3_1208(13528, 2072), 2);
    add_object(create_bosstunnel3_1208(13560, 2072), 2);
    add_object(create_bosstunnel3_1208(13592, 2072), 2);
    add_object(create_bosstunnel3_1208(13624, 2072), 2);
    add_object(create_bosstunnel_1207(12824, 1720), 2);
    add_object(create_bosstunnel_1207(12824, 1688), 2);
    add_object(create_bosstunnel_1207(12824, 1656), 2);
    add_object(create_bosstunnel_1207(12824, 1624), 2);
    add_object(create_bosstunnel_1207(12824, 1592), 2);
    add_object(create_bosstunnel_1207(12824, 1560), 2);
    add_object(create_bosstunnel_1207(12824, 1528), 2);
    add_object(create_bosstunnel_1207(12824, 1496), 2);
    add_object(create_bosstunnel_1207(12824, 1464), 2);
    add_object(create_bosstunnel_1207(12824, 1432), 2);
    add_object(create_bosstunnel_1207(12824, 1400), 2);
    add_object(create_bosstunnel_1207(12824, 1368), 2);
    add_object(create_bosstunnel_1207(12824, 1336), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_objectpetal_319(11313, 2191), 2);
    add_object(create_objectpetal_319(11217, 2185), 2);
    add_object(create_objectpetal_319(11265, 2188), 2);
    add_object(create_objectpetal_319(11361, 2195), 2);
    add_object(create_levellayer115_1209(12360, 2112), 2);
    add_object(create_levellayer1loop03_1210(12392, 2144), 2);
    add_object(create_levellayer115_1209(12360, 2176), 2);
    add_object(create_levellayer115_1209(12360, 2216), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 328), 2);
    add_object(create_shieldwood_330(-140, 340), 2);
    add_object(create_shieldmagnetic_334(-124, 348), 2);
    add_object(create_shieldwater_335(-76, 348), 2);
    add_object(create_shieldflamefront_333(-68, 340), 2);
    add_object(create_breakablerock2_1129(7432, 2368), 2);
    add_object(create_breakablerock2_1129(7464, 2368), 2);
    add_object(create_breakablerock2_1129(7496, 2368), 2);
    add_object(create_breakablerock2_1129(7528, 2368), 2);
    add_object(create_breakablerock2_1129(7560, 2368), 2);
    add_object(create_breakablerock2_1129(7592, 2368), 2);
    add_object(create_breakablerock2_1129(7624, 2368), 2);
    add_object(create_breakablerock2_1129(7656, 2368), 2);
    add_object(create_breakablerock2_1129(7688, 2368), 2);
    add_object(create_breakablerock2_1129(7720, 2368), 2);
    add_object(create_breakablerock2_1129(7752, 2368), 2);
    add_object(create_breakablerock2_1129(7784, 2368), 2);
    add_object(create_breakablerock2_1129(7816, 2368), 2);
    add_object(create_layerchangeswitch_421(7280, 2392), 2);
    add_object(create_breakable1_1203(8184, 2352), 2);
    add_object(create_breakable2_1202(8272, 2352), 2);
    add_object(create_breakable2_1202(8320, 2352), 2);
    add_object(create_breakable3_1204(8368, 2352), 2);
    add_object(create_breakable1_1203(8744, 2280), 2);
    add_object(create_breakable3_1204(9024, 2280), 2);
    add_object(create_breakable1_1203(8696, 2336), 2);
    add_object(create_breakable2_1202(8784, 2336), 2);
    add_object(create_breakable2_1202(8832, 2336), 2);
    add_object(create_breakable3_1204(8880, 2336), 2);
    add_object(create_breakable1_1203(9240, 2312), 2);
    add_object(create_breakable3_1204(9328, 2312), 2);
    add_object(create_breakable1_1203(9560, 2232), 2);
    add_object(create_breakable3_1204(9648, 2232), 2);
    add_object(create_breakable1_1203(9512, 2288), 2);
    add_object(create_breakable2_1202(9600, 2288), 2);
    add_object(create_breakable2_1202(9648, 2288), 2);
    add_object(create_breakable3_1204(9696, 2288), 2);
    add_object(create_bossgiantboulder_1211(784, 1952), 2);
    add_object(create_enemyturretus_985(8743, 2320), 2);
    add_object(create_enemyturretus_985(9327, 2296), 2);
    add_object(create_enemyturretus_985(9559, 2272), 2);
    add_object(create_enemyturretus_985(9735, 2272), 2);
    add_object(create_enemydragonfly_992(2551, 2212), 2);
    add_object(create_enemydragonfly_992(2791, 2236), 2);
    add_object(create_enemydragonfly_992(3135, 2220), 2);
    add_object(create_enemydragonfly_992(4887, 2244), 2);
    add_object(create_enemydragonfly_992(4943, 2276), 2);
    add_object(create_enemydragonfly_992(5007, 2260), 2);
    add_object(create_enemydragonfly_992(5183, 2284), 2);
    add_object(create_objectcrystal_296(5485, 2122), 2);
    add_object(create_objectcrystal_296(5485, 2154), 2);
    add_object(create_objectcrystal_296(5485, 2186), 2);
    add_object(create_objectcrystal_296(5485, 2218), 2);
    add_object(create_objectcrystal_296(5485, 2250), 2);
    add_object(create_layerchangeswitch_421(8000, 2392), 2);
    add_object(create_bosstunnel3_1208(13656, 2072), 2);
    add_object(create_objectjumppad_1200(4040, 2296), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_background_object(create_dvrockceiling_935(12960, 1848), 3);
    add_background_object(create_dvrockceiling_935(12840, 1848), 3);
    add_background_object(create_dvrockceiling_935(12712, 1848), 3);
    add_background_object(create_dvrockceiling_935(12592, 1848), 3);
    add_background_object(create_dvwall6_1098(12944, 2296), 3);
    add_background_object(create_dvwall4_502(12488, 2296), 3);
    add_background_object(create_dvrockslope4_944(12744, 1272), 3);
    add_background_object(create_dvrockslope4_944(13000, 1272), 3);
    add_background_object(create_dvrockslope4_945(12872, 1272), 3);
    add_background_object(create_dvrockslope4_945(13128, 1272), 3);
    add_background_object(create_dvrockslope4_944(13256, 1272), 3);
    add_background_object(create_dvrockslope4_945(12552, 1272), 3);
    add_background_object(create_dvrockslope1_940(12680, 1280), 3);
    add_background_object(create_dvrockslope4_944(12424, 1272), 3);
    add_background_object(create_dvwall6_1098(12224, 1368), 3);
    add_background_object(create_dvrockslope4_945(12296, 1272), 3);
    add_background_object(create_dvrockslope4_944(12168, 1272), 3);
    add_background_object(create_dvrockceiling_935(12368, 1848), 3);
    add_background_object(create_dvrockceiling_935(12472, 1848), 3);
    add_background_object(create_dvrockceiling_935(13056, 1848), 3);
    add_background_object(create_dvrockceiling_935(13184, 1848), 3);
    add_background_object(create_dvrockceiling_935(13288, 1848), 3);
    add_background_object(create_dvrockslope4_944(12280, 2264), 3);
    add_background_object(create_dvrockslope4_945(12160, 2264), 3);
    add_background_object(create_dvrockslope4_945(12400, 2264), 3);
    add_background_object(create_dvrockslope4_944(12040, 2264), 3);
    add_background_object(create_dvrockedge1_949(12008, 2272), 3);
    add_background_object(create_dvrockceiling_935(120, 1600), 3);
    add_background_object(create_dvrockceiling_935(160, 1600), 3);
    add_background_object(create_dvrockceiling_935(3360, 1896), 3);
    add_background_object(create_dvrockceiling_935(3488, 1896), 3);
    add_background_object(create_dvrockceiling_935(3616, 1896), 3);
    add_background_object(create_dvrockceiling_935(3744, 1896), 3);
    add_background_object(create_dvrockceiling_935(3872, 1896), 3);
    add_background_object(create_dvrockceiling_935(4000, 1896), 3);
    add_background_object(create_dirt13_1198(672, 1840), 3);
    add_background_object(create_dvwall4_502(880, 1904), 3);
    add_background_object(create_dvwall4_502(880, 1800), 3);
    add_background_object(create_dvwall6_1098(576, 1816), 3);
    add_background_object(create_dvwall4_502(648, 1888), 3);
    add_background_object(create_dvrockedge2_948(3808, 2152), 3);
    add_background_object(create_dvrockslope1_940(3744, 2152), 3);
    add_background_object(create_dvrockslope5_956(3552, 2024), 3);
    add_background_object(create_dvrockslope9_946(3616, 2056), 3);
    add_background_object(create_dvrockedge1_949(3520, 2024), 3);
    add_background_object(create_dvrockslope5_956(48, 1832), 3);
    add_background_object(create_dvrockslope4_945(-80, 1824), 3);
    add_background_object(create_dvtree2_927(136, 1792), 3);
    add_background_object(create_dvrockedge2_948(240, 1960), 3);
    add_background_object(create_dvrockslope9_946(112, 1864), 3);
    add_background_object(create_dvrockceiling_935(4128, 1896), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-99, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(12776, 2303), 5);
    add_object(create_cameralimitbossleft_438(12360, 2080), 5);
    add_object(create_cameralimitbossright_439(13191, 2088), 5);
    add_object(create_cameralimitbosstop_440(12784, 1832), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 232), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 216), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_1132(-152, -88), 5);
    add_object(create_queuemusic_1133(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_776(-16, 96), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiboss_1212(264, 208), 6);
    add_object(create_guiweaponslot_472(240, -56), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guibosshealth_1213(277, 222), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(224, -56), 6);
    add_object(create_guiweaponslot_472(208, -56), 6);
    add_object(create_guiweaponslot_472(192, -56), 6);
    add_object(create_guiweaponslot_472(176, -56), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_treefront_1162(-208, 1888), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_background_object(create_dvwall1_499(7840, 192), 7);
    add_background_object(create_dvwall3_917(8096, 256), 7);
    add_background_object(create_dvwall3_917(8096, 64), 7);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardactclear1_864(-160, 32), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-8, -64), 7);
    add_object(create_totalbonus_870(-2, -40), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 7);
    add_object(create_mapdata2_32(-432, 240), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_movesnake_running = false;
    loop_movesnake_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_tally_running = false;
    loop_tally_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_boss_explode_running = false;
    loop_boss_explode_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_23, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_23, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_23, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_23, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_23, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_23, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_23, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_23, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_23, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_23, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_23, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_23, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_23, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_23, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_23, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_23, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_23, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_23, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_23, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_23, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_23, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_23, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_23, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_23, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_23, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_23, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_23, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_23, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_23, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_23, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_23, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_23, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_23, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_23, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_23, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_23, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_23, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_23, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_23, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_23, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_23, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_23, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_23, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_23, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_23, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_23, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_23, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_23, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_23, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_23, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_23, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_23, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_23, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    once_condition_1623_23 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_56_13 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1416_23 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_1411_23 = loop_count;
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1 = false;
    not_always_1412_23 = loop_count;
    not_always_1431_13 = loop_count;
    group_sound_events_milla_1 = false;
    once_condition_1751_23 = false;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    once_condition_1525_23 = false;
    not_always_449_13 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_64_0 = loop_count;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = false;
    not_always_1408_23 = loop_count;
    once_condition_36_13 = false;
    once_condition_1538_23 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    once_condition_1622_23 = false;
    not_always_43_13 = loop_count;
    not_always_1990_23 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1414_21 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1991_23 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1417_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    once_condition_1526_23 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1457_13 = loop_count;
    not_always_1980_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    not_always_168_0 = loop_count;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    once_condition_1548_23 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1413_23 = loop_count;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    once_condition_1752_23 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_1523_19 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_1549_23 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = true;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    once_condition_54_13 = false;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1692_23 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    once_condition_1569_23 = false;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1407_23 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1524_23 = false;
    not_always_1403_23 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1505_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_138_0 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1410_23 = loop_count;
    not_always_556_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1532_19 = loop_count;
    not_always_1706_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1405_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    once_condition_48_13 = false;
    not_always_1397_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1979_21 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = true;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    not_always_1058_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    not_always_1747_23 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_1415_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_5409()
{
    // event 1613_24
    {
        if (!(group_main_engine_1)) goto event_1613_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1613_24_end;
        if (test_obstacle(((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_y()+4)) goto event_1613_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+1);
        }
    }
    event_1613_24_end: ;
}
void Frames::loop_spark_down_24()
{
    event_func_5409();
}
void Frames::event_func_5410()
{
    // event 1509_24
    {
        if (!(group_main_engine_1)) goto event_1509_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1509_24_end;
        FrameObject * single_instance_1509_24_0; single_instance_1509_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysporeprojectile_1085(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1509_24_0 == NULL)
                    single_instance_1509_24_0 = new_obj;
            }
        }
        if (single_instance_1509_24_0 == NULL) {
            single_instance_1509_24_0 = add_object(create_enemysporeprojectile_1085(0, 0), 0);
            single_instance_1509_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1509_24_0))->alterables->values.set(0, ((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->alterables->values.get(9)*180.0)*10);
        ((Active*)((Active*)single_instance_1509_24_0))->alterables->values.set(1, ((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1509_24_0))->alterables->values.set(2, cos_deg(((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->alterables->values.get(9)*180.0)*3);
        ((Active*)((Active*)single_instance_1509_24_0))->alterables->values.set(3, 0);
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
        ((Active*)single_instance_1509_24_0)->move_back(((Active*)get_single(enemyhopper_1292_instances)));
    }
    event_1509_24_end: ;
}
void Frames::loop_hopper_spore_24()
{
    event_func_5410();
}
void Frames::event_func_5411()
{
    // event 1507_24
    {
        if (!(group_main_engine_1)) goto event_1507_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1507_24_end;
        FrameObject * single_instance_1507_24_0; single_instance_1507_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1507_24_0 == NULL)
                    single_instance_1507_24_0 = new_obj;
            }
        }
        if (single_instance_1507_24_0 == NULL) {
            single_instance_1507_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1507_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1507_24_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1507_24_0))->force_frame(((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->alterables->values.get(0)*-1+16);
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1507_24_end: ;
}
void Frames::loop_spawndebris_24()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_5411();
}
void Frames::event_func_5412()
{
    // event 1438_24
    {
        if (!(group_main_engine_1)) goto event_1438_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (12))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1438_24_end;
        FrameObject * single_instance_1438_24_0; single_instance_1438_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrelicpanel_1302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickrelicpanelpiece_1221(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1438_24_0 == NULL)
                    single_instance_1438_24_0 = new_obj;
            }
        }
        if (single_instance_1438_24_0 == NULL) {
            single_instance_1438_24_0 = add_object(create_gimmickrelicpanelpiece_1221(0, 0), 0);
            single_instance_1438_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1438_24_0))->force_frame(((Active*)get_single(gimmickrelicpanel_1302_instances, default_active_instance))->alterables->values.get(1));
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)((Active*)single_instance_1438_24_0))->alterables->values.set(0, ((Active*)single_instance_1438_24_0)->get_y());
        ((Active*)((Active*)single_instance_1438_24_0))->alterables->values.set(3, ((Active*)get_single(gimmickrelicpanel_1302_instances, default_active_instance))->alterables->values.get(1)*4);
    }
    event_1438_24_end: ;
}
void Frames::event_func_5413()
{
    // event 1439_24
    {
        if (!(group_main_engine_1)) goto event_1439_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (12))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1439_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1439_24_end: ;
}
void Frames::loop_relicpanel_24()
{
    event_func_5412();
    event_func_5413();
}
void Frames::event_func_5414()
{
    // event 1540_24
    {
        if (!(group_main_engine_1)) goto event_1540_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1540_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, 0.4);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1540_24_end: ;
}
void Frames::event_func_5415()
{
    // event 1541_24
    {
        if (!(group_main_engine_1)) goto event_1541_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1541_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, -0.4);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1541_24_end: ;
}
void Frames::event_func_5416()
{
    // event 1546_24
    {
        if (!(group_main_engine_1)) goto event_1546_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0.5))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1546_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1546_24_end: ;
}
void Frames::loop_slug_24()
{
    event_func_5414();
    event_func_5415();
    event_func_5416();
}
void Frames::event_func_5417()
{
    // event 1444_24
    {
        if (!(group_main_engine_1)) goto event_1444_24_end;
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(6)) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1303_instances.has_selection()) goto event_1444_24_end;
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1444_24_end: ;
}
void Frames::event_func_5418()
{
    // event 1445_24
    {
        if (!(group_main_engine_1)) goto event_1445_24_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        gimmickfireballturret2_1305_instances.clear_selection();
        if (!check_overlap(gimmickfireballturretback_1290_instances, gimmickfireballturret2_1305_instances)) goto event_1445_24_end;
        if (((Active*)get_instance(gimmickfireballturretback_1290_instances))->test_directions(1)) goto event_1445_24_end;
        ((Active*)get_instance(gimmickfireballturretback_1290_instances))->set_direction(0);
    }
    event_1445_24_end: ;
}
void Frames::event_func_5419()
{
    // event 1446_24
    {
        if (!(group_main_engine_1)) goto event_1446_24_end;
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (10))) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1303_instances.has_selection()) goto event_1446_24_end;
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
            ((Active*)*it)->force_animation(6);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1446_24_end: ;
}
void Frames::event_func_5420()
{
    // event 1447_24
    {
        if (!(group_main_engine_1)) goto event_1447_24_end;
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1303_instances.has_selection()) goto event_1447_24_end;
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        FrameObject * single_instance_1447_24_0; single_instance_1447_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickfireballspawner_1303_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1220(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1447_24_0 == NULL)
                    single_instance_1447_24_0 = new_obj;
            }
        }
        if (single_instance_1447_24_0 == NULL) {
            single_instance_1447_24_0 = add_object(create_gimmickfireball_1220(0, 0), 0);
            single_instance_1447_24_0->destroy();
        }
        ((Active*)single_instance_1447_24_0)->move_back(((Active*)get_single(gimmickfireballspawner_1303_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1447_24_end: ;
}
void Frames::loop_fireball_launcher_24()
{
    event_func_5417();
    event_func_5418();
    event_func_5419();
    event_func_5420();
}
void Frames::event_func_5421()
{
    // event 1463_24
    {
        if (!(group_main_engine_1)) goto event_1463_24_end;
        objectpot_1309_instances.clear_selection();
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectpot_1309_instances.has_selection()) goto event_1463_24_end;
        FrameObject * single_instance_1463_24_0; single_instance_1463_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectpot_1309_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1463_24_0 == NULL)
                    single_instance_1463_24_0 = new_obj;
            }
        }
        if (single_instance_1463_24_0 == NULL) {
            single_instance_1463_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1463_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1463_24_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1463_24_0))->force_frame(51+(((Active*)get_single(objectpot_1309_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2));
        ((Active*)((Active*)single_instance_1463_24_0))->set_direction(4+((Active*)get_single(objectpot_1309_instances, default_active_instance))->alterables->values.get(3)*2);
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1463_24_end: ;
}
void Frames::loop_pot_24()
{
    event_func_5421();
}
void Frames::event_func_5422()
{
    // event 1823_24
    {
        if (!(group_main_engine_1)) goto event_1823_24_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2_ogg_137, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1823_24_end: ;
}
void Frames::loop_play_music_5_24()
{
    event_func_5422();
}
void Frames::event_func_5423()
{
    // event 1539_24
    {
        if (!(group_main_engine_1)) goto event_1539_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1539_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1539_24_end: ;
}
void Frames::loop_slug_floor_24()
{
    event_func_5423();
}
void Frames::event_func_5424()
{
    // event 1612_24
    {
        if (!(group_main_engine_1)) goto event_1612_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1612_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_y()+4))) goto event_1612_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-1);
        }
    }
    event_1612_24_end: ;
}
void Frames::loop_spark_up_24()
{
    event_func_5424();
}
void Frames::event_func_5425()
{
    // event 1481_24
    {
        if (!(group_main_engine_1)) goto event_1481_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1481_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1481_24_end: ;
}
void Frames::event_func_5426()
{
    // event 1482_24
    {
        if (!(group_main_engine_1)) goto event_1482_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1482_24_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto event_1482_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1482_24_end: ;
}
void Frames::event_func_5427()
{
    // event 1483_24
    {
        if (!(group_main_engine_1)) goto event_1483_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1483_24_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto event_1483_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1483_24_end: ;
}
void Frames::loop_hopper_floor_24()
{
    event_func_5425();
    event_func_5426();
    event_func_5427();
}
void Frames::event_func_5428()
{
    // event 1473_24
    {
        if (!(group_main_engine_1)) goto event_1473_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(9);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1473_24_end: ;
}
void Frames::event_func_5429()
{
    // event 1474_24
    {
        if (!(group_main_engine_1)) goto event_1474_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1474_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1474_24_end: ;
}
void Frames::event_func_5430()
{
    // event 1475_24
    {
        if (!(group_main_engine_1)) goto event_1475_24_end;
        enemyhopper_1292_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto event_1475_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1475_24_end: ;
}
void Frames::event_func_5431()
{
    // event 1476_24
    {
        if (!(group_main_engine_1)) goto event_1476_24_end;
        enemyhopper_1292_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto event_1476_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1476_24_end: ;
}
void Frames::event_func_5432()
{
    // event 1477_24
    {
        if (!(group_main_engine_1)) goto event_1477_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(8);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1477_24_end: ;
}
void Frames::event_func_5433()
{
    // event 1478_24
    {
        if (!(group_main_engine_1)) goto event_1478_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1478_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        SavedSelection extra_enemyhopper_1292_instances(enemyhopper_1292_instances);
        // Problem objs: set([(1292, 2)])
        {
            loop_hopper_floor_running = true;
            int times = int(get_max(1, ((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->alterables->values.get(6)));
            loop_hopper_floor_index = 0;
            while (loop_hopper_floor_index < times) {
                loop_hopper_floor_24();
                if (!loop_hopper_floor_running) break;
                loop_hopper_floor_index++;
            }
        }
        // {(1292, 2): 'extra_enemyhopper_1292_instances'}
        // {(1292, 2): 'extra_enemyhopper_1292_instances'}
        for (SavedIterator it(extra_enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    event_1478_24_end: ;
}
void Frames::event_func_5434()
{
    // event 1479_24
    {
        if (!(group_main_engine_1)) goto event_1479_24_end;
        enemyhopper_1292_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto event_1479_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        SavedSelection extra_enemyhopper_1292_instances(enemyhopper_1292_instances);
        // Problem objs: set([(1292, 2)])
        {
            loop_hopper_floor_running = true;
            int times = int(12);
            loop_hopper_floor_index = 0;
            while (loop_hopper_floor_index < times) {
                loop_hopper_floor_24();
                if (!loop_hopper_floor_running) break;
                loop_hopper_floor_index++;
            }
        }
        // {(1292, 2): 'extra_enemyhopper_1292_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1292, 2): 'extra_enemyhopper_1292_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    event_1479_24_end: ;
}
void Frames::event_func_5435()
{
    // event 1480_24
    {
        if (!(group_main_engine_1)) goto event_1480_24_end;
        enemyhopper_1292_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto event_1480_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        SavedSelection extra_enemyhopper_1292_instances(enemyhopper_1292_instances);
        // Problem objs: set([(1292, 2)])
        {
            loop_hopper_floor_running = true;
            int times = int(12);
            loop_hopper_floor_index = 0;
            while (loop_hopper_floor_index < times) {
                loop_hopper_floor_24();
                if (!loop_hopper_floor_running) break;
                loop_hopper_floor_index++;
            }
        }
        // {(1292, 2): 'extra_enemyhopper_1292_instances'}
        // {(1889, 2): 'levelferriswheel1_1889_instances', (374, 2): 'laddertop_374_instances', (3682, 2): 'fdplatform_3682_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (2219, 2): 'shipplatform2_2219_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (2163, 2): 'planeplatform_2163_instances', (1539, 2): 'levelhandcar_1539_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (3444, 2): 'levelcrankferris_3444_instances', (761, 2): 'aquabrickplatform_761_instances', (449, 2): 'yellowspringupleft_449_instances', (404, 2): 'playeractionvaluesa_404_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (1126, 2): 'spinninglogmask_1126_instances', (2079, 2): 'levelwaterplatform_2079_instances', (2841, 2): 'levelfireplatform1_2771_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (2442, 2): 'crystalplatform_2442_instances', (845, 2): 'levelaxelplatform1_670_instances', (2402, 2): 'gimmickswingplatform_785_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (2464, 2): 'gimmickbridgelog_429_instances', (2218, 2): 'shipplatform1_2218_instances', (1891, 2): 'levelferriswheel3_1891_instances', (2140, 2): 'carouselplatform_2140_instances', (2091, 2): 'escalatorright_2091_instances', (401, 2): 'mastergroupsa_401_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (429, 2): 'gimmickbridgelog_429_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (451, 2): 'yellowspringup_451_instances', (456, 2): 'redspringupleft_456_instances', (405, 2): 'playeractionvaluesb_405_instances', (861, 2): 'levelaxelplatform3_861_instances', (1890, 2): 'levelferriswheel2_1890_instances', (2843, 2): 'levelspinplatform_2843_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (540, 2): 'levelfloatingplatform_540_instances', (1630, 2): 'levelrmplatform_1630_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (785, 2): 'gimmickswingplatform_785_instances', (2076, 2): 'escalatorleft_2076_instances', (3443, 2): 'bgplatform1_3443_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (1376, 2): 'minibossgolem_1376_instances', (455, 2): 'redspringupright_455_instances', (32783, 2): 'qualifier_8', (1116, 2): 'levelvalleyplatform1_986_instances', (450, 2): 'yellowspringupright_450_instances', (993, 2): 'laddertop_374_instances', (1859, 2): 'goldplatform1_1859_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2220, 2): 'shipplatform3_2220_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (1137, 2): 'waterfalllog_1137_instances', (846, 2): 'levelaxelplatform2_671_instances', (1025, 2): 'mastergroupsa_401_instances', (1292, 2): 'extra_enemyhopper_1292_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (1892, 2): 'levelferriswheel4_1892_instances', (3003, 2): 'bosstbplatform_3003_instances', (2092, 2): 'levelmovingplatform2_987_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2793, 2): 'airventplatform_2793_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (889, 2): 'gimmickbridgelog_429_instances', (2221, 2): 'levelsbplatform1_2221_instances', (3087, 2): 'active_3087_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances'}
        for (SavedIterator it(extra_enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    event_1480_24_end: ;
}
void Frames::event_func_5436()
{
    // event 1484_24
    {
        if (!(group_main_engine_1)) goto event_1484_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(7);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1484_24_end: ;
}
void Frames::event_func_5437()
{
    // event 1485_24
    {
        if (!(group_main_engine_1)) goto event_1485_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1485_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1485_24_end: ;
}
void Frames::event_func_5438()
{
    // event 1486_24
    {
        if (!(group_main_engine_1)) goto event_1486_24_end;
        enemyhopper_1292_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto event_1486_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1486_24_end: ;
}
void Frames::event_func_5439()
{
    // event 1487_24
    {
        if (!(group_main_engine_1)) goto event_1487_24_end;
        enemyhopper_1292_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto event_1487_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1487_24_end: ;
}
void Frames::event_func_5440()
{
    // event 1488_24
    {
        if (!(group_main_engine_1)) goto event_1488_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1488_24_end: ;
}
void Frames::loop_hopper_24()
{
    event_func_5428();
    event_func_5429();
    event_func_5430();
    event_func_5431();
    event_func_5432();
    event_func_5433();
    event_func_5434();
    event_func_5435();
    event_func_5436();
    event_func_5437();
    event_func_5438();
    event_func_5439();
    event_func_5440();
}
void Frames::loop_wrapper_sound_kick1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
