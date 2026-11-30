#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7713()
{
    // event 2045_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2045_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2045_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2045_31_0; single_instance_2045_31_0 = NULL;
        // select single: true false false
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamurighthand_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2045_31_0 == NULL)
                    single_instance_2045_31_0 = new_obj;
            }
        }
        if (single_instance_2045_31_0 == NULL) {
            single_instance_2045_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_2045_31_0->destroy();
        }
        FrameObject * single_instance_2045_31_1; single_instance_2045_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamurighthand_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2045_31_1 == NULL)
                    single_instance_2045_31_1 = new_obj;
            }
        }
        if (single_instance_2045_31_1 == NULL) {
            single_instance_2045_31_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_2045_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2045_31_1))->set_angle(((Active*)get_single(minibosssamurighthand_2000_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2045_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamurighthand_2000_instances, default_active_instance))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2045_31_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2045_31_0))->set_direction(24);
    }
    event_2045_31_end: ;
}
void Frames::event_func_7714()
{
    // event 2046_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2046_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2046_31_end;
        FrameObject * single_instance_2046_31_0; single_instance_2046_31_0 = NULL;
        // select single: true false false
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamulefthand_1999_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2046_31_0 == NULL)
                    single_instance_2046_31_0 = new_obj;
            }
        }
        if (single_instance_2046_31_0 == NULL) {
            single_instance_2046_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_2046_31_0->destroy();
        }
        FrameObject * single_instance_2046_31_1; single_instance_2046_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamulefthand_1999_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2046_31_1 == NULL)
                    single_instance_2046_31_1 = new_obj;
            }
        }
        if (single_instance_2046_31_1 == NULL) {
            single_instance_2046_31_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_2046_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2046_31_1))->set_angle(((Active*)get_single(minibosssamulefthand_1999_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2046_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamulefthand_1999_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2046_31_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2046_31_0))->set_direction(8);
    }
    event_2046_31_end: ;
}
void Frames::event_func_7715()
{
    // event 2047_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2047_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2047_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2047_31_0; single_instance_2047_31_0 = NULL;
        // select single: true false false
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamurighthand_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2047_31_0 == NULL)
                    single_instance_2047_31_0 = new_obj;
            }
        }
        if (single_instance_2047_31_0 == NULL) {
            single_instance_2047_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_2047_31_0->destroy();
        }
        FrameObject * single_instance_2047_31_1; single_instance_2047_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamurighthand_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2047_31_1 == NULL)
                    single_instance_2047_31_1 = new_obj;
            }
        }
        if (single_instance_2047_31_1 == NULL) {
            single_instance_2047_31_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_2047_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2047_31_1))->set_angle(((Active*)get_single(minibosssamurighthand_2000_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2047_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamurighthand_2000_instances, default_active_instance))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2047_31_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2047_31_0))->set_direction(24);
    }
    event_2047_31_end: ;
}
void Frames::event_func_7716()
{
    // event 2048_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2048_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2048_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 10);
        }
    }
    event_2048_31_end: ;
}
void Frames::event_func_7717()
{
    // event 2049_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2049_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2049_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_2049_31_end: ;
}
void Frames::event_func_7718()
{
    // event 2050_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2050_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2050_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2050_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    event_2050_31_end: ;
}
void Frames::event_func_7719()
{
    // event 2051_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2051_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2051_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, -1);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2051_31_end: ;
}
void Frames::event_func_7720()
{
    // event 2052_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2052_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2052_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2052_31_end: ;
}
void Frames::event_func_7721()
{
    // event 2053_31
    bool or_result_2053_31 = false;
    bool or_temp_result_2053_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2053_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2053_31_0_end;
        or_result_2053_31 = true;
        or_temp_result_2053_31_0 = true;
    }
    or_event_2053_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    if (or_temp_result_2053_31_0) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 2053_31
    bool or_temp_result_2053_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2053_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2053_31_1_end;
        or_result_2053_31 = true;
        or_temp_result_2053_31_1 = true;
        or_event_2053_31_1_end: ;
        if (or_temp_result_2053_31_1) {
            minibosssamu_2001_instances.save_selection();
        }
        if (!or_result_2053_31) goto or_final_or_event_2053_31_1_end;
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_2053_31_0 || or_temp_result_2053_31_1) {
            minibosssamu_2001_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    or_final_or_event_2053_31_1_end: ;
}
void Frames::event_func_7722()
{
    // event 2054_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2054_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2054_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), -90));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25);
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2054_31_end: ;
}
void Frames::event_func_7723()
{
    // event 2055_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2055_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2055_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), 90));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25);
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2055_31_end: ;
}
void Frames::event_func_7724()
{
    // event 2056_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2056_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_y()-8))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2056_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 3);
        }
    }
    event_2056_31_end: ;
}
void Frames::event_func_7725()
{
    // event 2057_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2057_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()+8))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2057_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 3);
        }
    }
    event_2057_31_end: ;
}
void Frames::event_func_7726()
{
    // event 2058_31
    bool or_result_2058_31 = false;
    bool or_temp_result_2058_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2058_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2058_31_0_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (-90))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto or_event_2058_31_0_end;
        or_result_2058_31 = true;
        or_temp_result_2058_31_0 = true;
    }
    or_event_2058_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    minibosssamurighthand_2000_instances.clear_saved_selection();
    if (or_temp_result_2058_31_0) {
        minibosssamu_2001_instances.save_selection();
        minibosssamurighthand_2000_instances.save_selection();
    }
    // event 2058_31
    bool or_temp_result_2058_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2058_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2058_31_1_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (90))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto or_event_2058_31_1_end;
        or_result_2058_31 = true;
        or_temp_result_2058_31_1 = true;
        or_event_2058_31_1_end: ;
        minibosssamulefthand_1999_instances.clear_saved_selection();
        if (or_temp_result_2058_31_1) {
            minibosssamu_2001_instances.save_selection();
            minibosssamulefthand_1999_instances.save_selection();
        }
        if (!or_result_2058_31) goto or_final_or_event_2058_31_1_end;
        minibosssamulefthand_1999_instances.empty_selection();
        minibosssamurighthand_2000_instances.empty_selection();
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_2058_31_0 || or_temp_result_2058_31_1) {
            minibosssamu_2001_instances.restore_selection();
        }
        if (or_temp_result_2058_31_0) {
            minibosssamurighthand_2000_instances.restore_selection();
        }
        if (or_temp_result_2058_31_1) {
            minibosssamulefthand_1999_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        minibosssamuwheel_1998_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    or_final_or_event_2058_31_1_end: ;
}
void Frames::event_func_7727()
{
    // event 2059_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2059_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2059_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamuwheel_1998_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_2059_31_end: ;
}
void Frames::event_func_7728()
{
    // event 2060_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2060_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2060_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(14)*15);
        }
    }
    event_2060_31_end: ;
}
void Frames::event_func_7729()
{
    // event 2061_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2061_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2061_31_end;
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibosssamu_2001_instances, breakablefloor2_1885_instances)) goto event_2061_31_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
    }
    event_2061_31_end: ;
}
void Frames::event_func_7730()
{
    // event 2062_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2062_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2062_31_end;
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(minibosssamu_2001_instances, breakablefloor1_1884_instances)) goto event_2062_31_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
    }
    event_2062_31_end: ;
}
void Frames::event_func_7731()
{
    // event 2063_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2063_31_end;
        minibosssamu_2001_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamu_2001_instances, playercharactersensor_400_instances)) goto event_2063_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2063_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2063_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2063_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2063_31_end: ;
}
void Frames::event_func_7732()
{
    // event 2064_31
    bool or_result_2064_31 = false;
    bool or_temp_result_2064_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2064_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2064_31_0_end;
        or_result_2064_31 = true;
        or_temp_result_2064_31_0 = true;
    }
    or_event_2064_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    if (or_temp_result_2064_31_0) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 2064_31
    bool or_temp_result_2064_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2064_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2064_31_1_end;
        bossgate_2003_instances.clear_selection();
        if (!check_overlap(minibosssamu_2001_instances, bossgate_2003_instances)) goto or_event_2064_31_1_end;
        or_result_2064_31 = true;
        or_temp_result_2064_31_1 = true;
        or_event_2064_31_1_end: ;
        bossgate_2003_instances.clear_saved_selection();
        if (or_temp_result_2064_31_1) {
            minibosssamu_2001_instances.save_selection();
            bossgate_2003_instances.save_selection();
        }
        if (!or_result_2064_31) goto or_final_or_event_2064_31_1_end;
        bossgate_2003_instances.empty_selection();
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_2064_31_0 || or_temp_result_2064_31_1) {
            minibosssamu_2001_instances.restore_selection();
        }
        if (or_temp_result_2064_31_1) {
            bossgate_2003_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        minibosssamuwheel_1998_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 8);
        }
    }
    or_final_or_event_2064_31_1_end: ;
}
void Frames::event_func_7733()
{
    // event 2065_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2065_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2065_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2065_31_end: ;
}
void Frames::event_func_7734()
{
    // event 2066_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2066_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2066_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(14)*-3);
        }
    }
    event_2066_31_end: ;
}
void Frames::event_func_7735()
{
    // event 2067_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2067_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2067_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25, 0));
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2067_31_end: ;
}
void Frames::event_func_7736()
{
    // event 2068_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2068_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2068_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25, 0));
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2068_31_end: ;
}
void Frames::event_func_7737()
{
    // event 2069_31
    bool or_result_2069_31 = false;
    bool or_temp_result_2069_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2069_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2069_31_0_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto or_event_2069_31_0_end;
        or_result_2069_31 = true;
        or_temp_result_2069_31_0 = true;
    }
    or_event_2069_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    minibosssamulefthand_1999_instances.clear_saved_selection();
    if (or_temp_result_2069_31_0) {
        minibosssamu_2001_instances.save_selection();
        minibosssamulefthand_1999_instances.save_selection();
    }
    // event 2069_31
    bool or_temp_result_2069_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2069_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2069_31_1_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto or_event_2069_31_1_end;
        or_result_2069_31 = true;
        or_temp_result_2069_31_1 = true;
        or_event_2069_31_1_end: ;
        minibosssamurighthand_2000_instances.clear_saved_selection();
        if (or_temp_result_2069_31_1) {
            minibosssamu_2001_instances.save_selection();
            minibosssamurighthand_2000_instances.save_selection();
        }
        if (!or_result_2069_31) goto or_final_or_event_2069_31_1_end;
        minibosssamulefthand_1999_instances.empty_selection();
        minibosssamurighthand_2000_instances.empty_selection();
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_2069_31_0 || or_temp_result_2069_31_1) {
            minibosssamu_2001_instances.restore_selection();
        }
        if (or_temp_result_2069_31_1) {
            minibosssamurighthand_2000_instances.restore_selection();
        }
        if (or_temp_result_2069_31_0) {
            minibosssamulefthand_1999_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    or_final_or_event_2069_31_1_end: ;
}
void Frames::event_func_7738()
{
    // event 2070_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2070_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2070_31_end;
        if (not_always_2070_31 > loop_count) {
            not_always_2070_31 = loop_count + 2;
            goto event_2070_31_end;
        }
        not_always_2070_31 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = true;
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(8);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -56);
            ((Active*)*it)->alterables->values.set(1, -20);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 56);
            ((Active*)*it)->alterables->values.set(1, -20);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -45);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 45);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2070_31_end: ;
}
void Frames::event_func_7739()
{
    // event 2071_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2071_31_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_2071_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) < (25))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2071_31_end;
        FrameObject * single_instance_2071_31_0; single_instance_2071_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamu_2001_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2071_31_0 == NULL)
                    single_instance_2071_31_0 = new_obj;
            }
        }
        if (single_instance_2071_31_0 == NULL) {
            single_instance_2071_31_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2071_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2071_31_0))->set_x(((Active*)single_instance_2071_31_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_2071_31_0))->set_y(((Active*)single_instance_2071_31_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        {
            if (loops == NULL) goto dynamic_2071_31_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2071_31_1_end;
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
        dynamic_2071_31_1_end: ;
        // {}
        // {(2001, 2): 'minibosssamu_2001_instances'}
    }
    event_2071_31_end: ;
}
void Frames::event_func_7740()
{
    // event 2072_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2072_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (25))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2072_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
            ((Active*)*it)->force_animation(9);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        SavedSelection extra_minibosssamu_2001_instances(minibosssamu_2001_instances);
        // Problem objs: set([(2001, 2)])
        {
            loop_samu_running = true;
            int times = int(5);
            loop_samu_index = 0;
            while (loop_samu_index < times) {
                loop_samu_31();
                if (!loop_samu_running) break;
                loop_samu_index++;
            }
        }
        // {(2001, 2): 'extra_minibosssamu_2001_instances'}
        // {(2001, 2): 'extra_minibosssamu_2001_instances'}
        for (SavedIterator it(extra_minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
        }
    }
    event_2072_31_end: ;
}
void Frames::event_func_7741()
{
    // event 2074_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2074_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (26))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2074_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, -12));
        }
    }
    event_2074_31_end: ;
}
void Frames::event_func_7742()
{
    // event 2075_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2075_31_end;
        minibosssamudebris_1961_instances.clear_selection();
        for (ObjectIterator it(minibosssamudebris_1961_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!minibosssamudebris_1961_instances.has_selection()) goto event_2075_31_end;
        for (ObjectIterator it(minibosssamudebris_1961_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2075_31_end: ;
}
void Frames::event_func_7743()
{
    // event 2076_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2076_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (512))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2076_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_2076_31_end: ;
}
void Frames::event_func_7744()
{
    // event 2077_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2077_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2077_31_end;
        bossgate_2003_instances.clear_selection();
        for (ObjectIterator it(bossgate_2003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_2077_31_end: ;
}
void Frames::event_func_7745()
{
    // event 2078_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2078_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2078_31_end;
        bossgate_2003_instances.clear_selection();
        for (ObjectIterator it(bossgate_2003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (24))) { it.deselect(); continue; }
        }
        if (!bossgate_2003_instances.has_selection()) goto event_2078_31_end;
        if (once_condition_2078_31) goto event_2078_31_end;
        once_condition_2078_31 = true;
        enemysuperturretus_1952_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1952(11550, 949), 3);
            enemysuperturretus_1952_instances.add_back();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_2078_31_end: ;
}
void Frames::event_func_7746()
{
    // event 2079_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2079_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2079_31_end;
        bossgate_2003_instances.clear_selection();
        for (ObjectIterator it(bossgate_2003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (48))) { it.deselect(); continue; }
        }
        if (!bossgate_2003_instances.has_selection()) goto event_2079_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        enemysuperturretus_1952_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1952(11552, 852), 3);
            enemysuperturretus_1952_instances.add_back();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2079_31_end: ;
}
void Frames::event_func_7747()
{
    // event 2080_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2080_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2080_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (208))) goto event_2080_31_end;
        if (not_always_2080_31 > loop_count) {
            not_always_2080_31 = loop_count + 2;
            goto event_2080_31_end;
        }
        not_always_2080_31 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, frame_bottom());
    }
    event_2080_31_end: ;
}
void Frames::event_func_7748()
{
    // event 2081_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2081_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2081_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (208))) goto event_2081_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, 240));
    }
    event_2081_31_end: ;
}
void Frames::event_func_7749()
{
    // event 2082_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2082_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(minibosssamufloorcheck_2002_instances, it.current_index, default_active_instance))->get_y()-140);
        }
    }
    event_2082_31_end: ;
}
void Frames::event_func_7750()
{
    // event 2083_31
    bool or_result_2083_31 = false;
    bool or_temp_result_2083_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto or_event_2083_31_0_end;
        minibosssamufloorcheck_2002_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(minibosssamufloorcheck_2002_instances, qualifier_7)) goto or_event_2083_31_0_end;
        or_result_2083_31 = true;
        or_temp_result_2083_31_0 = true;
    }
    or_event_2083_31_0_end: ;
    minibosssamufloorcheck_2002_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_2083_31_0) {
        minibosssamufloorcheck_2002_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 2083_31
    bool or_temp_result_2083_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto or_event_2083_31_1_end;
        minibosssamufloorcheck_2002_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamufloorcheck_2002_instances.has_selection()) goto or_event_2083_31_1_end;
        or_result_2083_31 = true;
        or_temp_result_2083_31_1 = true;
        or_event_2083_31_1_end: ;
        if (or_temp_result_2083_31_1) {
            minibosssamufloorcheck_2002_instances.save_selection();
        }
        if (!or_result_2083_31) goto or_final_or_event_2083_31_1_end;
        minibosssamufloorcheck_2002_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_2083_31_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_2083_31_0 || or_temp_result_2083_31_1) {
            minibosssamufloorcheck_2002_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    or_final_or_event_2083_31_1_end: ;
}
void Frames::event_func_7751()
{
    // event 2084_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2084_31_end;
        minibosssamufloorcheck_2002_instances.clear_selection();
        if (!check_not_overlap(minibosssamufloorcheck_2002_instances, qualifier_7)) goto event_2084_31_end;
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!minibosssamufloorcheck_2002_instances.has_selection()) goto event_2084_31_end;
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_2084_31_end: ;
}
void Frames::event_func_7752()
{
    // event 2087_31
    {
        if (!(group_main_engine_1)) goto event_2087_31_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2087_31_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2087_31_end: ;
}
void Frames::event_func_7753()
{
    // event 2088_31
    {
        if (!(group_main_engine_1)) goto event_2088_31_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2088_31_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*16*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_direction(24);
        }
        FrameObject * single_instance_2088_31_0; single_instance_2088_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1637(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2088_31_0 == NULL)
                    single_instance_2088_31_0 = new_obj;
            }
        }
        if (single_instance_2088_31_0 == NULL) {
            single_instance_2088_31_0 = add_object(create_effectwarning_1637(0, 0), 0);
            single_instance_2088_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2088_31_0))->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)+50);
        ((Active*)((Active*)single_instance_2088_31_0))->set_visible(true);
    }
    event_2088_31_end: ;
}
void Frames::event_func_7754()
{
    // event 2089_31
    {
        if (!(group_main_engine_1)) goto event_2089_31_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_2089_31_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2089_31_end: ;
}
void Frames::event_func_7755()
{
    // event 2090_31
    {
        if (!(group_main_engine_1)) goto event_2090_31_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_2090_31_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2090_31_end: ;
}
void Frames::event_func_7756()
{
    // event 2091_31
    {
        if (!(group_main_engine_1)) goto event_2091_31_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2091_31_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_2091_31_end: ;
}
void Frames::event_func_7757()
{
    // event 2092_31
    {
        if (!(group_main_engine_1)) goto event_2092_31_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2092_31_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2092_31_0; single_instance_2092_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2092_31_0 == NULL)
                    single_instance_2092_31_0 = new_obj;
            }
        }
        if (single_instance_2092_31_0 == NULL) {
            single_instance_2092_31_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2092_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2092_31_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_2092_31_end: ;
}
void Frames::event_func_7758()
{
    // event 2094_31
    {
        if (!(group_main_engine_1)) goto event_2094_31_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2094_31_end: ;
}
void Frames::event_func_7759()
{
    // event 2095_31
    {
        if (!(group_main_engine_1)) goto event_2095_31_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_2095_31_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2095_31_end: ;
}
void Frames::event_func_7760()
{
    // event 2098_31
    {
        if (!(group_main_engine_1)) goto event_2098_31_end;
        shieldserpentine_1993_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(shieldserpentine_1993_instances, playercharactersensor_400_instances)) goto event_2098_31_end;
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_2098_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2098_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2098_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2098_31_end: ;
}
void Frames::event_func_7761()
{
    // event 2099_31
    {
        if (!(group_main_engine_1)) goto event_2099_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2099_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2099_31_end: ;
}
void Frames::event_func_7762()
{
    // event 2100_31
    {
        if (!(group_main_engine_1)) goto event_2100_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2100_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, -12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2100_31_end: ;
}
void Frames::event_func_7763()
{
    // event 2101_31
    {
        if (!(group_main_engine_1)) goto event_2101_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2101_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_2101_31_end: ;
}
void Frames::event_func_7764()
{
    // event 2102_31
    {
        if (!(group_main_engine_1)) goto event_2102_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()-4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2102_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_2102_31_end: ;
}
void Frames::event_func_7765()
{
    // event 2103_31
    {
        if (!(group_main_engine_1)) goto event_2103_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2103_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2103_31_end: ;
}
void Frames::event_func_7766()
{
    // event 2106_31
    {
        if (!(group_main_engine_1)) goto event_2106_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2106_31_end;
        FrameObject * single_instance_2106_31_0; single_instance_2106_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmissile_1959_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2106_31_0 == NULL)
                    single_instance_2106_31_0 = new_obj;
            }
        }
        if (single_instance_2106_31_0 == NULL) {
            single_instance_2106_31_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2106_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2106_31_0))->set_x(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*132)*(8+sin_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_2106_31_0))->set_y(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_2106_31_0))->force_speed(30+cos_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*143)*10);
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_2106_31_end: ;
}
void Frames::event_func_7767()
{
    // event 2107_31
    {
        if (!(group_main_engine_1)) goto event_2107_31_end;
        bossmissile_1959_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_1959_instances, playercharactersensor_400_instances)) goto event_2107_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2107_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2107_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2107_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2107_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2107_31_end: ;
}
void Frames::event_func_7768()
{
    // event 2108_31
    {
        if (!(group_main_engine_1)) goto event_2108_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2108_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2108_31_end: ;
}
void Frames::event_func_7769()
{
    // event 2109_31
    {
        if (!(group_main_engine_1)) goto event_2109_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2109_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2109_31_end: ;
}
void Frames::event_func_7770()
{
    // event 2110_31
    {
        if (!(group_main_engine_1)) goto event_2110_31_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2110_31_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2110_31_end: ;
}
void Frames::event_func_7771()
{
    // event 2112_31
    {
        if (!(group_main_engine_1)) goto event_2112_31_end;
        minibossflame_1323_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1323_instances, playercharactersensor_400_instances)) goto event_2112_31_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_2112_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2112_31_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_2112_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2112_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2112_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_2112_31_end: ;
}
void Frames::event_func_7772()
{
    // event 2320_31
    {
        if (!(group_pause_1)) goto event_2320_31_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2320_31_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2320_31_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2320_31_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2320_31_end;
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
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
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
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        strobelight_1964_instances.clear_selection();
        for (ObjectIterator it(strobelight_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->stop_animation();
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->stop_animation();
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        ((Active*)get_instance(effectwarning2_1989_instances))->stop_animation();
        gachaponfront_1983_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign3_1918_instances.clear_selection();
        for (ObjectIterator it(largesign3_1918_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign2_1760_instances.clear_selection();
        for (ObjectIterator it(largesign2_1760_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        flag_1863_instances.clear_selection();
        for (ObjectIterator it(flag_1863_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(signyield_1862_instances))->stop_animation();
        ((Active*)get_instance(signstop_1840_instances))->stop_animation();
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2320_31_end: ;
}
void Frames::event_func_7773()
{
    // event 2321_31
    bool or_result_2321_31 = false;
    bool or_temp_result_2321_31_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2321_31_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2321_31_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2321_31_0_end;
        or_result_2321_31 = true;
        or_temp_result_2321_31_0 = true;
    }
    or_event_2321_31_0_end: ;
    // event 2321_31
    bool or_temp_result_2321_31_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2321_31_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2321_31_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2321_31_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2321_31_1_end;
        or_result_2321_31 = true;
        or_temp_result_2321_31_1 = true;
        or_event_2321_31_1_end: ;
        if (!or_result_2321_31) goto or_final_or_event_2321_31_1_end;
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
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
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
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        strobelight_1964_instances.clear_selection();
        for (ObjectIterator it(strobelight_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->start_animation();
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcserpentine_997_instances))->start_animation();
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        ((Active*)get_instance(effectwarning2_1989_instances))->start_animation();
        gachaponfront_1983_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        largesign3_1918_instances.clear_selection();
        for (ObjectIterator it(largesign3_1918_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        largesign2_1760_instances.clear_selection();
        for (ObjectIterator it(largesign2_1760_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        flag_1863_instances.clear_selection();
        for (ObjectIterator it(flag_1863_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(signyield_1862_instances))->start_animation();
        ((Active*)get_instance(signstop_1840_instances))->start_animation();
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2321_31_1_end: ;
}
void Frames::event_func_7774()
{
    // event 2336_31
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2336_31_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2336_31_end;
        if (not_always_2336_31 > loop_count) {
            not_always_2336_31 = loop_count + 2;
            goto event_2336_31_end;
        }
        not_always_2336_31 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        strobelight_1964_instances.clear_selection();
        for (ObjectIterator it(strobelight_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->stop_animation();
        ((Active*)get_instance(npcserpentine_997_instances))->stop_animation();
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
    }
    event_2336_31_end: ;
}
void Frames::event_func_7775()
{
    // event 2337_31
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2337_31_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2337_31_end;
        if (not_always_2337_31 > loop_count) {
            not_always_2337_31 = loop_count + 2;
            goto event_2337_31_end;
        }
        not_always_2337_31 = loop_count + 2;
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
        strobelight_1964_instances.clear_selection();
        for (ObjectIterator it(strobelight_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->start_animation();
        ((Active*)get_instance(npcserpentine_997_instances))->start_animation();
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
    }
    event_2337_31_end: ;
}
void Frames::handle_frame_32_events()
{
    test_collisions_31();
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
    event_func_7015();
    event_func_7018();
    event_func_7101();
    event_func_7574();
    event_func_7577();
    event_func_7579();
    if (next_frame != -1) return;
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
    event_func_2875();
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
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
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
    event_func_6319();
    event_func_6320();
    event_func_2914();
    event_func_6321();
    event_func_3863();
    event_func_3864();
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
    event_func_7224();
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
    event_func_7225();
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
    event_func_7226();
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
    event_func_6192();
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
    event_func_6193();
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
    event_func_3867();
    event_func_6323();
    event_func_2554();
    event_func_3869();
    event_func_3870();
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
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_4791();
    event_func_7347();
    event_func_4794();
    event_func_7348();
    event_func_7349();
    event_func_7350();
    event_func_7351();
    event_func_7352();
    event_func_5180();
    event_func_7353();
    event_func_7354();
    event_func_7355();
    event_func_7356();
    event_func_7357();
    event_func_7358();
    event_func_7359();
    event_func_7360();
    event_func_7361();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_6333();
    event_func_6334();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5659();
    event_func_7362();
    event_func_5661();
    event_func_7363();
    event_func_6932();
    event_func_6946();
    event_func_6947();
    event_func_7364();
    event_func_7365();
    event_func_6949();
    event_func_6950();
    event_func_6951();
    event_func_6952();
    event_func_6953();
    event_func_6954();
    event_func_6955();
    event_func_6956();
    event_func_6957();
    event_func_6958();
    event_func_6959();
    event_func_7366();
    event_func_7367();
    event_func_6962();
    event_func_6963();
    event_func_6964();
    event_func_6965();
    event_func_6966();
    event_func_6967();
    event_func_7368();
    event_func_7369();
    event_func_7370();
    event_func_7371();
    event_func_7372();
    event_func_7373();
    event_func_7374();
    event_func_7375();
    event_func_7376();
    event_func_7377();
    event_func_7378();
    event_func_7001();
    event_func_7002();
    event_func_7003();
    event_func_7004();
    event_func_7258();
    event_func_7259();
    event_func_7260();
    event_func_7261();
    event_func_7262();
    event_func_7263();
    event_func_7379();
    event_func_7380();
    event_func_7381();
    event_func_7382();
    event_func_7383();
    event_func_7384();
    event_func_7385();
    event_func_7386();
    event_func_7387();
    event_func_7388();
    event_func_7389();
    event_func_7390();
    event_func_7391();
    event_func_7392();
    event_func_7393();
    event_func_7394();
    event_func_7395();
    event_func_7396();
    event_func_7397();
    event_func_7398();
    event_func_7399();
    event_func_7400();
    event_func_7401();
    event_func_7402();
    event_func_7252();
    event_func_7403();
    event_func_7254();
    event_func_7255();
    event_func_7256();
    event_func_7257();
    event_func_7404();
    event_func_7405();
    event_func_7406();
    event_func_6936();
    event_func_6937();
    event_func_6938();
    event_func_7407();
    event_func_7005();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_7006();
    event_func_7007();
    event_func_7008();
    event_func_7009();
    event_func_7010();
    event_func_7011();
    event_func_7012();
    event_func_7013();
    event_func_7014();
    event_func_7016();
    event_func_7017();
    event_func_7019();
    event_func_7020();
    event_func_7021();
    event_func_7022();
    event_func_7023();
    event_func_7024();
    event_func_7025();
    event_func_7026();
    event_func_7027();
    event_func_7028();
    event_func_7029();
    event_func_7030();
    event_func_7031();
    event_func_7032();
    event_func_7033();
    event_func_7264();
    event_func_7035();
    event_func_7036();
    event_func_7037();
    event_func_7038();
    event_func_7039();
    event_func_7040();
    event_func_7041();
    event_func_7042();
    event_func_7043();
    event_func_7044();
    event_func_7045();
    event_func_7046();
    event_func_7047();
    event_func_7048();
    event_func_7049();
    event_func_7050();
    event_func_7051();
    event_func_7052();
    event_func_7053();
    event_func_7054();
    event_func_7055();
    event_func_7056();
    event_func_7057();
    event_func_7058();
    event_func_7059();
    event_func_7060();
    event_func_7061();
    event_func_7062();
    event_func_7063();
    event_func_7064();
    event_func_7065();
    event_func_7066();
    event_func_7067();
    event_func_7068();
    event_func_7069();
    event_func_7070();
    event_func_7071();
    event_func_7072();
    event_func_7073();
    event_func_7074();
    event_func_7075();
    event_func_7076();
    event_func_7077();
    event_func_7078();
    event_func_7265();
    event_func_7266();
    event_func_7267();
    event_func_7268();
    event_func_7269();
    event_func_7270();
    event_func_7271();
    event_func_7272();
    event_func_7273();
    event_func_7274();
    event_func_7275();
    event_func_7276();
    event_func_7277();
    event_func_7278();
    event_func_7279();
    event_func_7280();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7287();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_7301();
    event_func_7302();
    event_func_3131();
    event_func_5971();
    event_func_7408();
    if (!group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1) goto group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1_end;
    event_func_7409();
    event_func_7410();
    event_func_7411();
    event_func_7412();
    event_func_7413();
    event_func_7414();
    event_func_7415();
    event_func_7416();
    event_func_7417();
    event_func_7418();
    event_func_7419();
    event_func_7420();
    event_func_7421();
    event_func_7422();
    event_func_7423();
    group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1_end: ;
    event_func_7424();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_7425();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_7426();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1_end;
    event_func_7427();
    event_func_7428();
    event_func_7429();
    event_func_7430();
    event_func_7431();
    event_func_7432();
    event_func_7433();
    event_func_7434();
    event_func_7435();
    event_func_7436();
    event_func_7437();
    event_func_7438();
    event_func_7439();
    event_func_7440();
    event_func_7441();
    event_func_7442();
    event_func_7443();
    event_func_7444();
    event_func_7445();
    event_func_7446();
    event_func_7447();
    event_func_7448();
    event_func_7449();
    event_func_7450();
    event_func_7451();
    event_func_7452();
    event_func_7453();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_7454();
    event_func_7455();
    event_func_7456();
    event_func_7457();
    event_func_7458();
    event_func_7459();
    event_func_7460();
    event_func_7461();
    event_func_7462();
    event_func_7463();
    event_func_7464();
    event_func_7465();
    event_func_7466();
    event_func_7467();
    event_func_7468();
    event_func_7469();
    event_func_7470();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_7471();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1_end;
    event_func_7472();
    event_func_7473();
    event_func_7474();
    event_func_7475();
    event_func_7476();
    event_func_7477();
    event_func_7478();
    event_func_7479();
    event_func_7480();
    event_func_7481();
    event_func_7482();
    event_func_7483();
    event_func_7484();
    event_func_7485();
    event_func_7486();
    event_func_7487();
    event_func_7488();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1_end: ;
    event_func_7489();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1_end: ;
    event_func_7085();
    event_func_7086();
    event_func_7087();
    event_func_7088();
    event_func_7089();
    event_func_7090();
    event_func_7091();
    event_func_7092();
    event_func_7093();
    event_func_7094();
    event_func_7095();
    event_func_7096();
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_7100();
    event_func_7490();
    if (!group_main_engine_level_specific_methods_floating_lanterns_1) goto group_main_engine_level_specific_methods_floating_lanterns_1_end;
    event_func_7491();
    event_func_7305();
    event_func_7306();
    event_func_7307();
    event_func_7308();
    event_func_7309();
    event_func_7310();
    event_func_7311();
    event_func_7312();
    event_func_7313();
    event_func_7314();
    event_func_7315();
    event_func_7316();
    event_func_7317();
    event_func_7318();
    event_func_7319();
    group_main_engine_level_specific_methods_floating_lanterns_1_end: ;
    event_func_7103();
    event_func_7492();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end;
    event_func_7106();
    event_func_7107();
    event_func_7108();
    event_func_7109();
    event_func_7110();
    event_func_7111();
    event_func_7112();
    event_func_7493();
    event_func_7494();
    event_func_7495();
    event_func_7496();
    event_func_7125();
    event_func_7126();
    event_func_7127();
    event_func_7497();
    event_func_7498();
    event_func_7499();
    event_func_7500();
    event_func_7501();
    event_func_7502();
    event_func_7503();
    event_func_7504();
    event_func_7505();
    event_func_7506();
    event_func_7507();
    event_func_7508();
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1) goto group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1_end;
    event_func_7509();
    event_func_7510();
    event_func_7511();
    group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1) goto group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1_end;
    event_func_7512();
    event_func_7513();
    event_func_7514();
    event_func_7515();
    group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1_end: ;
    event_func_7516();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_1_end;
    event_func_7517();
    event_func_7518();
    event_func_7519();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1_end;
    event_func_7520();
    event_func_7521();
    event_func_7522();
    event_func_7523();
    event_func_7524();
    event_func_7525();
    event_func_7526();
    event_func_7527();
    event_func_7528();
    event_func_7529();
    event_func_7530();
    event_func_7531();
    event_func_7532();
    event_func_7533();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1_end;
    event_func_7534();
    event_func_7535();
    event_func_7536();
    event_func_7537();
    event_func_7538();
    event_func_7539();
    event_func_7540();
    event_func_7541();
    event_func_7542();
    event_func_7543();
    event_func_7544();
    event_func_7545();
    event_func_7546();
    event_func_7547();
    event_func_7548();
    event_func_7549();
    event_func_7550();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1_end;
    event_func_7551();
    event_func_7552();
    event_func_7553();
    event_func_7554();
    event_func_7555();
    event_func_7556();
    event_func_7557();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1_end;
    event_func_7558();
    event_func_7559();
    event_func_7560();
    event_func_7561();
    event_func_7562();
    event_func_7563();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1_end: ;
    event_func_7564();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1_end;
    event_func_7565();
    event_func_7566();
    event_func_7567();
    event_func_7568();
    event_func_7569();
    event_func_7570();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1_end;
    event_func_7571();
    event_func_7572();
    event_func_7573();
    event_func_7575();
    event_func_7576();
    event_func_7578();
    event_func_7580();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1_end;
    event_func_7581();
    event_func_7582();
    event_func_7583();
    event_func_7584();
    event_func_7585();
    event_func_7586();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1_end: ;
    event_func_7587();
    event_func_7588();
    event_func_7589();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1_end;
    event_func_7590();
    event_func_7591();
    event_func_7592();
    event_func_7593();
    event_func_7594();
    event_func_7595();
    event_func_7596();
    event_func_7597();
    event_func_7598();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1_end;
    event_func_7599();
    event_func_7600();
    event_func_7599();
    event_func_7600();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1_end: ;
    event_func_7601();
    event_func_7602();
    event_func_7603();
    event_func_7604();
    event_func_7605();
    event_func_7606();
    event_func_7607();
    event_func_7608();
    event_func_7609();
    event_func_7610();
    event_func_7611();
    event_func_7612();
    event_func_7613();
    event_func_7614();
    event_func_7615();
    event_func_7616();
    event_func_7617();
    event_func_7618();
    event_func_7619();
    event_func_7620();
    event_func_7621();
    event_func_7622();
    event_func_7623();
    event_func_7624();
    event_func_7625();
    event_func_7626();
    event_func_7627();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1_end;
    event_func_7628();
    event_func_7629();
    event_func_7630();
    event_func_7631();
    event_func_7632();
    event_func_7633();
    event_func_7634();
    event_func_7635();
    event_func_7636();
    event_func_7637();
    event_func_7638();
    event_func_7639();
    event_func_7640();
    event_func_7641();
    event_func_7642();
    event_func_7643();
    event_func_7644();
    event_func_7645();
    event_func_7646();
    event_func_7647();
    event_func_7648();
    event_func_7649();
    event_func_7650();
    event_func_7651();
    event_func_7652();
    event_func_7653();
    event_func_7654();
    event_func_7655();
    event_func_7656();
    event_func_7657();
    event_func_7658();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1_end: ;
    event_func_7659();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_1_end;
    event_func_7660();
    event_func_7661();
    event_func_7662();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end;
    event_func_7663();
    event_func_7664();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end;
    event_func_7665();
    event_func_7666();
    event_func_7667();
    event_func_7668();
    event_func_7669();
    event_func_7670();
    event_func_7671();
    event_func_7672();
    event_func_7673();
    event_func_7674();
    event_func_7675();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end;
    event_func_7676();
    event_func_7677();
    event_func_7678();
    event_func_7679();
    event_func_7680();
    event_func_7681();
    event_func_7682();
    event_func_7683();
    event_func_7684();
    event_func_7685();
    event_func_7686();
    event_func_7687();
    event_func_7688();
    event_func_7689();
    event_func_7690();
    event_func_7691();
    event_func_7692();
    event_func_7693();
    event_func_7694();
    event_func_7695();
    event_func_7696();
    event_func_7697();
    event_func_7698();
    event_func_7699();
    event_func_7700();
    event_func_7701();
    event_func_7702();
    event_func_7703();
    event_func_7704();
    event_func_7705();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end;
    event_func_7706();
    event_func_7707();
    event_func_7708();
    event_func_7709();
    event_func_7710();
    event_func_7711();
    event_func_7712();
    event_func_7713();
    event_func_7714();
    event_func_7715();
    event_func_7716();
    event_func_7717();
    event_func_7718();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end;
    event_func_7719();
    event_func_7720();
    event_func_7721();
    event_func_7722();
    event_func_7723();
    event_func_7724();
    event_func_7725();
    event_func_7726();
    event_func_7727();
    event_func_7728();
    event_func_7729();
    event_func_7730();
    event_func_7731();
    event_func_7732();
    event_func_7733();
    event_func_7734();
    event_func_7735();
    event_func_7736();
    event_func_7737();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end: ;
    event_func_7738();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end;
    event_func_7739();
    event_func_7740();
    event_func_7741();
    event_func_7742();
    event_func_7743();
    event_func_7744();
    event_func_7745();
    event_func_7746();
    event_func_7747();
    event_func_7748();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end: ;
    event_func_7749();
    event_func_7750();
    event_func_7751();
    event_func_7750();
    event_func_7751();
    group_main_engine_level_specific_methods_bosses_boss_samu_1_end: ;
    event_func_7752();
    event_func_7753();
    event_func_7754();
    event_func_7755();
    event_func_7756();
    event_func_7757();
    event_func_7758();
    event_func_7759();
    event_func_7760();
    event_func_7761();
    event_func_7762();
    event_func_7763();
    event_func_7764();
    event_func_7765();
    event_func_7766();
    event_func_7767();
    event_func_7768();
    event_func_7769();
    event_func_7770();
    event_func_5766();
    event_func_7771();
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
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
    event_func_3382();
    event_func_3383();
    event_func_7201();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_7772();
    event_func_7773();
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
    event_func_4114();
    event_func_4115();
    group_pause_1_end: ;
    event_func_4452();
    event_func_7774();
    event_func_7775();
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
void Frames::handle_frame_32_pre_events()
{
    event_func_2781();
}
void Frames::event_func_7776()
{
    // event 3_31
    {
        if (!(group_main_engine_1)) goto event_3_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 36);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 14);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_3_31_end: ;
}
void Frames::event_func_7777()
{
    // event 1477_31
    {
        if (!(group_main_engine_1)) goto event_1477_31_end;
        strobelight_1964_instances.clear_selection();
        spread_value(strobelight_1964_instances, 0, 0);
        for (ObjectIterator it(strobelight_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*130);
            ((Active*)*it)->set_scale(32);
        }
    }
    event_1477_31_end: ;
}
void Frames::event_func_7778()
{
    // event 1530_31
    {
        if (!(group_main_engine_1)) goto event_1530_31_end;
        gimmickdragontunnel1_1969_instances.clear_selection();
        spread_value(gimmickdragontunnel1_1969_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*35);
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(4));
        }
        gimmickdragontunnel2_1763_instances.clear_selection();
        spread_value(gimmickdragontunnel2_1763_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*35);
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(4));
        }
        gimmickdragontunnelhead_1762_instances.clear_selection();
        spread_value(gimmickdragontunnelhead_1762_instances, 0, 1);
        spread_value(gimmickdragontunnel1_1969_instances, 17, 0);
        spread_value(gimmickdragontunnel2_1763_instances, 17, 0);
        ((Active*)get_instance(gimmickdragontunnelhead_1762_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickdragontunnelhead_1762_instances))->alterables->values.get(0)*13-1);
        gimmickdragontunnelhead2_1764_instances.clear_selection();
        spread_value(gimmickdragontunnelhead2_1764_instances, 0, 1);
        ((Active*)get_instance(gimmickdragontunnelhead2_1764_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickdragontunnelhead2_1764_instances))->alterables->values.get(0)*13-1);
        spread_value(gimmickdragontunnelhead_1762_instances, 1, 0);
        spread_value(gimmickdragontunnelhead2_1764_instances, 1, 0);
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        spread_value(gimmickdragontunnelmask1_1904_instances, 0, 0);
        for (ObjectIterator it(gimmickdragontunnelmask1_1904_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%9);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        spread_value(gimmickdragontunnelmask2_1905_instances, 0, 0);
        for (ObjectIterator it(gimmickdragontunnelmask2_1905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0))%MathHelper()%9);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1530_31_end: ;
}
void Frames::event_func_7779()
{
    // event 1833_31
    {
        if (!(group_main_engine_1)) goto event_1833_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1833_31_end;
        if (!group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1) {
            group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1 = true;
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamufloorcheck_2002_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamuwheel_1998_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(1.5);
        }
    }
    event_1833_31_end: ;
}
void Frames::event_func_7780()
{
    // event 1838_31
    {
        if (!(group_main_engine_1)) goto event_1838_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_1838_31_end;
        if (!group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1) {
            group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1 = true;
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1424);
        }
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosssamu_2001_instances, it.current_index, default_active_instance))->get_x()-(((Active*)get_instance(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(17)+240));
        }
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosssamu_2001_instances, it.current_index, default_active_instance))->get_x()+(((Active*)get_instance(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(17)+240));
        }
    }
    event_1838_31_end: ;
}
void Frames::on_frame_32_start_events()
{
    event_func_4271();
    event_func_3400();
    event_func_7776();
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
    event_func_7205();
    event_func_7206();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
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
    event_func_4123();
    event_func_4124();
    event_func_6144();
    event_func_7207();
    event_func_7209();
    event_func_7777();
    event_func_7778();
    event_func_7211();
    event_func_7327();
    event_func_7328();
    event_func_2817();
    event_func_2818();
    event_func_7779();
    event_func_7780();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_7329();
    event_func_4283();
    event_func_4284();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_32_init()
{
    index = 31;
    width = 15104;
    height = 1864;
    virtual_width = 15104;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_32_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &goldplatform1_1859_instances, &goldplatform2_1860_instances, &goldplatform3_1861_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &gimmickdragontunnelmask1_1904_instances, &gimmickdragontunnelmask2_1905_instances, &gimmickdragontunnel1_1969_instances, NULL};
    qualifier_8.set(19, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &goldplatform1_1859_instances, &goldplatform2_1860_instances, &goldplatform3_1861_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &hazardspikesup_575_instances, &gimmickdragontunnelmask1_1904_instances, &gimmickdragontunnelmask2_1905_instances, &gimmickdragontunnel1_1969_instances, NULL};
    qualifier_9.set(42, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemytrafficle1_1881_instances, &enemytrafficle2_1882_instances, &enemytrafficle3_1883_instances, &minibossufo_1887_instances, &lamppostfront_1902_instances, &enemycoilhead_1906_instances, &enemyflarecannon_1944_instances, &enemysuperturretus_1952_instances, &bossserphitbox_1992_instances, &minibosssamu_2001_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1736_instances, &levelparallaxboat1_1737_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxcar_1743_instances, &levelparallaxpiece2_879_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickrollingarchbase_1849_instances, &layer0loop2_1867_instances, &layer1loop2_1868_instances, &breakablewall_1872_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &hazardspikesup_575_instances, &gimmickverticalhalfpipe1_1945_instances, &gimmickverticalhalfpipe4_1946_instances, &gimmickverticalhalfpipe3_1947_instances, &gimmickverticalhalfpipe6_1948_instances, &gimmickverticalhalfpipe2_1949_instances, &gimmickverticalhalfpipe5_1950_instances, &gimmickteetertotter_1951_instances, &ramp2_1980_instances, &layer0loop3_1981_instances, &largecolumn_1985_instances, &largecolumn2_1986_instances, &ramp1_1994_instances, &layer0block_1997_instances, &bossgate_2003_instances, NULL};
    qualifier_7.set(47, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1381_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_539_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer0loop2_1867_instances, &layer0loop3_1981_instances, &layer0block_1997_instances, NULL};
    qualifier_10.set(6, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer1loop2_1868_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdragontunnel2_1763_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &gimmickdragontunnel1_1969_instances, NULL};
    qualifier_13.set(7, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0a_1736(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1737(0, 120), 0);
    add_background_object(create_levelparallaxpiece1_1738(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1739(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1740(0, 208), 0);
    add_background_object(create_levelparallaxpiece4_1741(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1742(0, 352), 0);
    add_background_object(create_levelparallaxcar_1743(0, 656), 0);
    add_background_object(create_levelparallaxpiece2_1744(0, 664), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_fnwall11_1751(2160, 584), 1);
    add_background_object(create_fnwall11_1751(2096, 584), 1);
    add_background_object(create_fnwall11_1751(2096, 712), 1);
    add_background_object(create_fnwall11_1751(2512, 776), 1);
    add_background_object(create_fnwall11_1751(2512, 584), 1);
    add_background_object(create_fnwall11_1751(2432, 840), 1);
    add_background_object(create_fnwall11_1751(2592, 840), 1);
    add_background_object(create_fnwall11_1751(2432, 648), 1);
    add_background_object(create_fnwall11_1751(2592, 648), 1);
    add_background_object(create_fnwall11_1751(2432, 584), 1);
    add_background_object(create_fnwall11_1751(2592, 584), 1);
    add_background_object(create_fnwall11_1751(2032, 776), 1);
    add_background_object(create_fnwall11_1751(2032, 584), 1);
    add_background_object(create_fnwall11_1751(1952, 840), 1);
    add_background_object(create_fnwall11_1751(2240, 840), 1);
    add_background_object(create_fnwall11_1751(1952, 648), 1);
    add_background_object(create_fnwall11_1751(2240, 648), 1);
    add_background_object(create_fnwall11_1751(1952, 584), 1);
    add_background_object(create_fnwall11_1751(2240, 584), 1);
    add_background_object(create_fnwall11_1751(2160, 776), 1);
    add_background_object(create_fnwall11_1751(2096, 840), 1);
    add_background_object(create_fnwall10_1752(2432, 776), 1);
    add_background_object(create_fnwall10_1752(2592, 776), 1);
    add_background_object(create_fnwall10_1752(2512, 840), 1);
    add_background_object(create_fnwall10_1752(2512, 712), 1);
    add_background_object(create_fnwall10_1752(2512, 904), 1);
    add_background_object(create_fnwall10_1752(1952, 776), 1);
    add_background_object(create_fnwall10_1752(2240, 776), 1);
    add_background_object(create_fnwall10_1752(2032, 840), 1);
    add_background_object(create_fnwall10_1752(2032, 712), 1);
    add_background_object(create_fnwall10_1752(2032, 904), 1);
    add_background_object(create_fnwall10_1752(2160, 712), 1);
    add_background_object(create_fnwall10_1752(2160, 904), 1);
    add_background_object(create_fnwall10_1752(2096, 776), 1);
    add_background_object(create_fnwall10_1752(2096, 648), 1);
    add_background_object(create_fnwall12_1753(2416, 840), 1);
    add_background_object(create_fnwall12_1753(2576, 840), 1);
    add_background_object(create_fnwall12_1753(2416, 712), 1);
    add_background_object(create_fnwall12_1753(2576, 712), 1);
    add_background_object(create_fnwall12_1753(2416, 584), 1);
    add_background_object(create_fnwall12_1753(2576, 584), 1);
    add_background_object(create_fnwall12_1753(1936, 840), 1);
    add_background_object(create_fnwall12_1753(2224, 840), 1);
    add_background_object(create_fnwall12_1753(1936, 712), 1);
    add_background_object(create_fnwall12_1753(2224, 712), 1);
    add_background_object(create_fnwall12_1753(1936, 584), 1);
    add_background_object(create_fnwall12_1753(2224, 584), 1);
    add_background_object(create_fnwall13_1754(2480, 840), 1);
    add_background_object(create_fnwall13_1754(2640, 840), 1);
    add_background_object(create_fnwall13_1754(2480, 712), 1);
    add_background_object(create_fnwall13_1754(2640, 712), 1);
    add_background_object(create_fnwall13_1754(2480, 584), 1);
    add_background_object(create_fnwall13_1754(2640, 584), 1);
    add_background_object(create_fnwall13_1754(2000, 840), 1);
    add_background_object(create_fnwall13_1754(2288, 840), 1);
    add_background_object(create_fnwall13_1754(2000, 712), 1);
    add_background_object(create_fnwall13_1754(2288, 712), 1);
    add_background_object(create_fnwall13_1754(2000, 584), 1);
    add_background_object(create_fnwall13_1754(2288, 584), 1);
    add_background_object(create_fnwall15_1755(2432, 584), 1);
    add_background_object(create_fnwall15_1755(2512, 584), 1);
    add_background_object(create_fnwall15_1755(2592, 584), 1);
    add_background_object(create_fnwall15_1755(1952, 584), 1);
    add_background_object(create_fnwall15_1755(2032, 584), 1);
    add_background_object(create_fnwall15_1755(2240, 584), 1);
    add_background_object(create_fnwall15_1755(2096, 584), 1);
    add_background_object(create_fnwall15_1755(2160, 584), 1);
    add_background_object(create_fngreenroof_1756(2608, 520), 1);
    add_background_object(create_fngreenroof_1756(2544, 520), 1);
    add_background_object(create_fngreenroof_1756(2480, 520), 1);
    add_background_object(create_fngreenroof_1756(2416, 520), 1);
    add_background_object(create_fngreenroof_1756(2256, 520), 1);
    add_background_object(create_fngreenroof_1756(2000, 520), 1);
    add_background_object(create_fngreenroof_1756(1936, 520), 1);
    add_background_object(create_fngreenroof_1756(2192, 520), 1);
    add_background_object(create_fngreenroof_1756(2128, 520), 1);
    add_background_object(create_fngreenroof_1756(2064, 520), 1);
    add_background_object(create_fnwall11_1751(2864, 776), 1);
    add_background_object(create_fnwall11_1751(2864, 584), 1);
    add_background_object(create_fnwall11_1751(2784, 840), 1);
    add_background_object(create_fnwall11_1751(2944, 840), 1);
    add_background_object(create_fnwall11_1751(2784, 648), 1);
    add_background_object(create_fnwall11_1751(2944, 648), 1);
    add_background_object(create_fnwall11_1751(2784, 584), 1);
    add_background_object(create_fnwall11_1751(2944, 584), 1);
    add_background_object(create_fnwall10_1752(2784, 776), 1);
    add_background_object(create_fnwall10_1752(2944, 776), 1);
    add_background_object(create_fnwall10_1752(2864, 840), 1);
    add_background_object(create_fnwall10_1752(2864, 712), 1);
    add_background_object(create_fnwall10_1752(2864, 904), 1);
    add_background_object(create_fnwall12_1753(2768, 840), 1);
    add_background_object(create_fnwall12_1753(2928, 840), 1);
    add_background_object(create_fnwall12_1753(2768, 712), 1);
    add_background_object(create_fnwall12_1753(2928, 712), 1);
    add_background_object(create_fnwall12_1753(2768, 584), 1);
    add_background_object(create_fnwall12_1753(2928, 584), 1);
    add_background_object(create_fnwall13_1754(2832, 840), 1);
    add_background_object(create_fnwall13_1754(2992, 840), 1);
    add_background_object(create_fnwall13_1754(2832, 712), 1);
    add_background_object(create_fnwall13_1754(2992, 712), 1);
    add_background_object(create_fnwall13_1754(2832, 584), 1);
    add_background_object(create_fnwall13_1754(2992, 584), 1);
    add_background_object(create_fnwall15_1755(2784, 584), 1);
    add_background_object(create_fnwall15_1755(2864, 584), 1);
    add_background_object(create_fnwall15_1755(2944, 584), 1);
    add_background_object(create_fngreenroof_1756(2960, 520), 1);
    add_background_object(create_fngreenroof_1756(2896, 520), 1);
    add_background_object(create_fngreenroof_1756(2832, 520), 1);
    add_background_object(create_fngreenroof_1756(2768, 520), 1);
    add_background_object(create_fnwall11_1751(2432, 968), 1);
    add_background_object(create_fnwall11_1751(2592, 968), 1);
    add_background_object(create_fnwall11_1751(1952, 968), 1);
    add_background_object(create_fnwall11_1751(2240, 968), 1);
    add_background_object(create_fnwall11_1751(2096, 968), 1);
    add_background_object(create_fnwall12_1753(2416, 968), 1);
    add_background_object(create_fnwall12_1753(2576, 968), 1);
    add_background_object(create_fnwall12_1753(1936, 968), 1);
    add_background_object(create_fnwall12_1753(2224, 968), 1);
    add_background_object(create_fnwall13_1754(2480, 968), 1);
    add_background_object(create_fnwall13_1754(2640, 968), 1);
    add_background_object(create_fnwall13_1754(2000, 968), 1);
    add_background_object(create_fnwall13_1754(2288, 968), 1);
    add_background_object(create_fnwall11_1751(2784, 968), 1);
    add_background_object(create_fnwall11_1751(2944, 968), 1);
    add_background_object(create_fnwall12_1753(2768, 968), 1);
    add_background_object(create_fnwall12_1753(2928, 968), 1);
    add_background_object(create_fnwall13_1754(2832, 968), 1);
    add_background_object(create_fnwall13_1754(2992, 968), 1);
    add_background_object(create_fnwall11_1751(2032, 968), 1);
    add_background_object(create_fnwall11_1751(2160, 968), 1);
    add_background_object(create_fnwall11_1751(2512, 968), 1);
    add_background_object(create_fnwall11_1751(2864, 968), 1);
    add_background_object(create_birchtree2_1962(4576, 960), 1);
    add_background_object(create_birchtree2_1962(4688, 960), 1);
    add_background_object(create_birchtree2_1962(4480, 960), 1);
    add_background_object(create_birchtree2_1962(4768, 960), 1);
    add_background_object(create_birchtree2_1962(4888, 960), 1);
    add_background_object(create_birchtree2_1962(5016, 960), 1);
    add_background_object(create_birchtree2_1962(5112, 960), 1);
    add_background_object(create_birchtree2_1962(4344, 960), 1);
    add_background_object(create_floor21_1963(4216, 1056), 1);
    add_background_object(create_floor21_1963(4312, 1056), 1);
    add_background_object(create_floor21_1963(4408, 1056), 1);
    add_background_object(create_floor21_1963(4504, 1056), 1);
    add_background_object(create_floor21_1963(4600, 1056), 1);
    add_background_object(create_floor21_1963(4696, 1056), 1);
    add_background_object(create_floor21_1963(4792, 1056), 1);
    add_background_object(create_floor21_1963(4888, 1056), 1);
    add_background_object(create_floor21_1963(4984, 1056), 1);
    add_background_object(create_floor21_1963(5080, 1056), 1);
    add_background_object(create_floor21_1963(5176, 1056), 1);
    add_background_object(create_floor21_1963(5272, 1056), 1);
    add_background_object(create_floor21_1963(5368, 1056), 1);
    add_background_object(create_floor21_1963(5464, 1056), 1);
    add_background_object(create_floor21_1963(5560, 1056), 1);
    add_background_object(create_floor21_1963(5656, 1056), 1);
    add_background_object(create_birchtree2_1962(5272, 960), 1);
    add_background_object(create_birchtree2_1962(5344, 960), 1);
    add_background_object(create_birchtree2_1962(5480, 960), 1);
    add_background_object(create_birchtree2_1962(5568, 960), 1);
    add_object(create_strobelight_1964(6257, 983), 1);
    add_object(create_strobelight_1964(6601, 975), 1);
    add_object(create_strobelight_1964(7065, 847), 1);
    add_object(create_strobelight_1964(7433, 655), 1);
    add_object(create_strobelight_1964(7825, 775), 1);
    add_object(create_strobelight_1964(8153, 623), 1);
    add_object(create_strobelight_1964(8497, 759), 1);
    add_object(create_fireworklauncher_1757(5064, 585), 1);
    add_object(create_fireworklauncher_1757(5184, 521), 1);
    add_object(create_fireworklauncher_1757(5328, 625), 1);
    add_object(create_fireworklauncher_1757(5560, 569), 1);
    add_object(create_fireworklauncher_1757(5408, 473), 1);
    add_object(create_fireworklauncher_1757(5640, 601), 1);
    add_object(create_strobelight_1964(9097, 1103), 1);
    add_object(create_strobelight_1964(9617, 903), 1);
    add_object(create_strobelight_1964(11433, 823), 1);
    add_object(create_strobelight_1964(11833, 903), 1);
    add_background_object(create_mallentrance4_1965(10960, 1336), 2);
    add_background_object(create_mallentrance4_1965(10960, 1216), 2);
    add_background_object(create_mallentrance4_1965(10960, 1096), 2);
    add_background_object(create_mallentrance4_1965(10960, 976), 2);
    add_background_object(create_fnapartmentwall1_1779(768, 1136), 2);
    add_background_object(create_fnapartmentwall1_1779(640, 1136), 2);
    add_background_object(create_fnapartmentwall2_1801(640, 1232), 2);
    add_background_object(create_fnwall21_1789(640, 1184), 2);
    add_background_object(create_fnapartmentwall1_1779(960, 1136), 2);
    add_background_object(create_fnapartmentwall2_1801(896, 1232), 2);
    add_background_object(create_fnwall21_1789(1008, 1184), 2);
    add_background_object(create_fnapartmentwall1_1779(832, 1136), 2);
    add_background_object(create_fnapartmentwindow_1780(704, 1136), 2);
    add_background_object(create_fnapartmentwindow_1780(896, 1136), 2);
    add_background_object(create_fnapartmentwall2_1801(768, 1232), 2);
    add_background_object(create_fnbackwall6_1772(768, 1184), 2);
    add_background_object(create_backwall2_1766(640, 1184), 2);
    add_background_object(create_fnbackwall4_1771(896, 1184), 2);
    add_background_object(create_fnbackwall1_1769(3968, 752), 2);
    add_background_object(create_fnbackwall1_1769(4096, 752), 2);
    add_background_object(create_fnbackwall4_1771(3968, 656), 2);
    add_background_object(create_mallentrance4_1965(10960, 848), 2);
    add_background_object(create_mallentrance4_1965(10960, 728), 2);
    add_background_object(create_mallentrance4_1965(10960, 608), 2);
    add_background_object(create_mallentrance4_1965(11232, 1336), 2);
    add_background_object(create_mallentrance4_1965(11232, 1216), 2);
    add_background_object(create_mallentrance4_1965(11232, 1096), 2);
    add_background_object(create_mallentrance4_1965(11232, 976), 2);
    add_background_object(create_mallentrance4_1965(11232, 848), 2);
    add_background_object(create_mallentrance4_1965(11232, 728), 2);
    add_background_object(create_mallentrance4_1965(11232, 608), 2);
    add_background_object(create_backwall2_1766(11264, 1184), 2);
    add_background_object(create_fnbackwall4_1771(10880, 1184), 2);
    add_background_object(create_fnbackwall1_1769(11008, 1280), 2);
    add_background_object(create_fnbackwall6_1772(10880, 1280), 2);
    add_background_object(create_fnbackwall6_1772(11136, 1280), 2);
    add_background_object(create_fnbackwall6_1772(11264, 1280), 2);
    add_background_object(create_fnbackwall4_1771(4864, 480), 2);
    add_background_object(create_fnbackwall3_1787(4736, 576), 2);
    add_background_object(create_fnbackwall5_1767(4864, 576), 2);
    add_background_object(create_fnbackwall3_1787(4992, 576), 2);
    add_background_object(create_backwall2_1766(4992, 480), 2);
    add_background_object(create_fnbackwall5_1767(5120, 576), 2);
    add_background_object(create_fnbackwall3_1787(5248, 576), 2);
    add_background_object(create_fnbackwall4_1771(5376, 480), 2);
    add_background_object(create_fnbackwall5_1767(5376, 576), 2);
    add_background_object(create_backwall2_1766(5120, 384), 2);
    add_background_object(create_fnbackwall1_1769(5120, 480), 2);
    add_background_object(create_fnbackwall4_1771(5248, 384), 2);
    add_background_object(create_fnbackwall1_1769(5248, 480), 2);
    add_object(create_minibossufohatch1_1846(1793, 424), 2);
    add_object(create_minibossufohatch2_1847(1792, 424), 2);
    add_object(create_paperlantern_544(1232, 880), 2);
    add_object(create_paperlantern_544(1120, 944), 2);
    add_object(create_gimmickhangingswitch_1966(911, 1168), 2);
    add_object(create_gimmickhangingswitch_1966(815, 872), 2);
    add_object(create_gimmickhangingswitch_1966(4247, 272), 2);
    add_object(create_gachaponwheel_1967(832, 1247), 2);
    add_object(create_gachaponwheel_1967(736, 951), 2);
    add_object(create_gachaponwheel_1967(4168, 351), 2);
    add_object(create_paperlantern_544(1056, 880), 2);
    add_object(create_paperlantern_544(1120, 888), 2);
    add_object(create_minibossufo2_1888(1892, 424), 2);
    add_object(create_minibossufo2_1888(1916, 424), 2);
    add_object(create_minibossufo2_1888(1940, 424), 2);
    add_object(create_minibossufo2_1888(1964, 424), 2);
    add_object(create_minibossufo_1887(1792, 424), 2);
    add_object(create_paperlantern_544(5768, 1200), 2);
    add_object(create_paperlantern_544(5464, 1104), 2);
    add_object(create_paperlantern_544(4456, 1104), 2);
    add_object(create_largesign3_1968(5656, 744), 2);
    add_object(create_largesign3_1968(5720, 544), 2);
    add_object(create_largesign3_1968(5784, 744), 2);
    add_object(create_largesign3_1968(4312, 560), 2);
    add_object(create_largesign3_1968(4464, 480), 2);
    add_object(create_largesign3_1968(3928, 600), 2);
    add_object(create_largesign3_1968(11768, 184), 2);
    add_object(create_largesign3_1968(12024, 184), 2);
    add_object(create_largesign3_1968(6104, 248), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1969(4808, 536), 2);
    add_object(create_gimmickdragontunnelhead_1762(4808, 540), 2);
    add_object(create_largesign3_1968(13456, 184), 2);
    add_object(create_largesign3_1968(13336, 184), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1763(6832, 856), 2);
    add_object(create_gimmickdragontunnelhead2_1764(6832, 852), 2);
    add_background_object(create_fnredcolumnback_1770(13280, 600), 3);
    add_background_object(create_ferriswheelbase2_1768(13264, 704), 3);
    add_background_object(create_ferriswheelbase2_1768(9040, 552), 3);
    add_background_object(create_ferriswheelbase2_1768(8976, 552), 3);
    add_background_object(create_fnbackwall6_1772(9472, 752), 3);
    add_background_object(create_fnbackwall4_1771(9472, 656), 3);
    add_background_object(create_fnfloor8_1773(8832, 176), 3);
    add_background_object(create_fnbackwall4_1771(9344, 128), 3);
    add_background_object(create_fnbackwall6_1772(9216, 224), 3);
    add_background_object(create_fnbackwall4_1771(9600, 320), 3);
    add_background_object(create_fnbackwall6_1772(9472, 320), 3);
    add_background_object(create_fnbackwall6_1772(9344, 224), 3);
    add_background_object(create_fnbackwall5_1767(9088, 224), 3);
    add_background_object(create_fnbackwall6_1772(10496, 512), 3);
    add_background_object(create_fnbackwall6_1772(10368, 512), 3);
    add_background_object(create_fnbackwall6_1772(10624, 704), 3);
    add_background_object(create_fnbackwall6_1772(9728, 416), 3);
    add_background_object(create_fnbackwall6_1772(9856, 416), 3);
    add_background_object(create_fnbackwall1_1769(9856, 608), 3);
    add_background_object(create_fnbackwall6_1772(9856, 512), 3);
    add_background_object(create_fnbackwall6_1772(10496, 608), 3);
    add_background_object(create_fnbackwall6_1772(10624, 608), 3);
    add_background_object(create_fnbackwall1_1769(10368, 608), 3);
    add_background_object(create_fnbackwall6_1772(9856, 704), 3);
    add_background_object(create_fnbackwall6_1772(9984, 704), 3);
    add_background_object(create_fnbackwall6_1772(10112, 704), 3);
    add_background_object(create_fnbackwall6_1772(10240, 704), 3);
    add_background_object(create_fnbackwall6_1772(10368, 704), 3);
    add_background_object(create_fnbackwall6_1772(10496, 704), 3);
    add_background_object(create_backwall2_1766(9088, 512), 3);
    add_background_object(create_fnbackwall1_1769(9216, 704), 3);
    add_background_object(create_fnbackwall6_1772(9216, 608), 3);
    add_background_object(create_fnbackwall1_1769(9216, 512), 3);
    add_background_object(create_fnsignholder_1758(9392, 168), 3);
    add_background_object(create_fnsignholder_1758(9392, 8), 3);
    add_background_object(create_ferriswheelbase2_1768(3936, 992), 3);
    add_background_object(create_ferriswheelbase2_1768(3840, 992), 3);
    add_background_object(create_ferriswheelbase2_1768(13744, 480), 3);
    add_background_object(create_ferriswheelbase2_1768(13616, 480), 3);
    add_background_object(create_fnredcolumnback_1770(13280, 408), 3);
    add_background_object(create_fnbackwall4_1771(13184, 416), 3);
    add_background_object(create_fnbackwall3_1787(13184, 416), 3);
    add_background_object(create_fnbackwall5_1767(13312, 416), 3);
    add_background_object(create_birchtree_1970(12688, 664), 3);
    add_background_object(create_birchtree_1970(12456, 728), 3);
    add_background_object(create_birchtree_1970(12576, 696), 3);
    add_background_object(create_birchtree_1970(12800, 688), 3);
    add_background_object(create_birchtree_1970(12920, 728), 3);
    add_background_object(create_fnredcolumnback_1770(12328, 688), 3);
    add_background_object(create_fnredcolumnback_1770(11920, 784), 3);
    add_background_object(create_fnredcolumnback_1770(12120, 784), 3);
    add_background_object(create_fnredcolumnback_1770(11752, 744), 3);
    add_background_object(create_fnredcolumnback_1770(11752, 880), 3);
    add_background_object(create_fnbackwall5_1767(11648, 800), 3);
    add_background_object(create_fnbackwall6_1772(11776, 704), 3);
    add_background_object(create_fnbackwall6_1772(11904, 704), 3);
    add_background_object(create_fnbackwall6_1772(12032, 608), 3);
    add_background_object(create_fnbackwall6_1772(12160, 608), 3);
    add_background_object(create_fnbackwall6_1772(12288, 608), 3);
    add_background_object(create_fnbackwall3_1787(12416, 608), 3);
    add_background_object(create_fnredcolumnback_1770(13152, 688), 3);
    add_background_object(create_fnredcolumnback_1770(13408, 504), 3);
    add_background_object(create_fnbackwall4_1771(13440, 320), 3);
    add_background_object(create_fnbackwall3_1787(13440, 320), 3);
    add_background_object(create_fnbackwall3_1787(13440, 416), 3);
    add_background_object(create_fnbackwall6_1772(13312, 320), 3);
    add_background_object(create_fnbackwall6_1772(13184, 512), 3);
    add_background_object(create_fnbackwall3_1787(13312, 512), 3);
    add_background_object(create_fnredcolumnback_1770(13056, 688), 3);
    add_background_object(create_fnbackwall5_1767(12928, 608), 3);
    add_background_object(create_fnbackwall6_1772(13056, 608), 3);
    add_background_object(create_fnbackwall3_1787(13184, 608), 3);
    add_background_object(create_fnfloor8_1773(12160, 512), 3);
    add_background_object(create_fnfloor8_1773(12288, 512), 3);
    add_background_object(create_fnfloor17_1785(12224, 600), 3);
    add_background_object(create_rooftop4_1776(12960, 900), 3);
    add_background_object(create_rooftop5_1775(12432, 900), 3);
    add_background_object(create_fnwall5_1796(12592, 916), 3);
    add_background_object(create_fnwall6_1794(12528, 916), 3);
    add_background_object(create_fnwall7_1795(12656, 916), 3);
    add_background_object(create_fnwall5_1796(12816, 916), 3);
    add_background_object(create_fnwall6_1794(12752, 916), 3);
    add_background_object(create_fnwall7_1795(12880, 916), 3);
    add_background_object(create_fnredcolumn_1797(12712, 916), 3);
    add_background_object(create_fnredcolumn_1797(12488, 916), 3);
    add_background_object(create_fnredcolumn_1797(12936, 916), 3);
    add_background_object(create_fnrooftop3_1782(12400, 788), 3);
    add_background_object(create_fnfloor8_1773(13440, 608), 3);
    add_background_object(create_fnbackwall5_1767(11264, 992), 3);
    add_background_object(create_fnbackwall5_1767(11264, 608), 3);
    add_background_object(create_fnbackwall3_1787(10880, 992), 3);
    add_background_object(create_fnbackwall3_1787(10880, 608), 3);
    add_background_object(create_fnredcolumnback_1770(7872, 696), 3);
    add_background_object(create_fnbackwall6_1772(7664, 872), 3);
    add_background_object(create_fnbackwall6_1772(7792, 872), 3);
    add_background_object(create_fnbackwall6_1772(7680, 896), 3);
    add_background_object(create_fnbackwall6_1772(7808, 896), 3);
    add_background_object(create_fnredcolumnback_1770(7656, 696), 3);
    add_background_object(create_fnbackwall4_1771(7632, 776), 3);
    add_background_object(create_fnredcolumnback_1770(7928, 976), 3);
    add_background_object(create_backwall2_1766(7856, 1000), 3);
    add_background_object(create_fnwall18_1819(8384, 888), 3);
    add_background_object(create_fnbackhedge_1790(8320, 1024), 3);
    add_background_object(create_rooftop4_1776(8280, 960), 3);
    add_background_object(create_fnbackhedge_1790(8192, 1024), 3);
    add_background_object(create_fnredcolumnback_1770(8248, 976), 3);
    add_background_object(create_fnbackwall4_1771(8240, 1000), 3);
    add_background_object(create_fnwall18_1819(8768, 696), 3);
    add_background_object(create_fnwall18_1819(8768, 840), 3);
    add_background_object(create_fnwall18_1819(8768, 984), 3);
    add_background_object(create_fnwall18_1819(8768, 552), 3);
    add_background_object(create_fnwall18_1819(8384, 744), 3);
    add_background_object(create_fnapartmentwall1_1779(8704, 800), 3);
    add_background_object(create_fnwall21_1789(8752, 848), 3);
    add_background_object(create_fnapartmentwall1_1779(8512, 896), 3);
    add_background_object(create_fnapartmentwall1_1779(8512, 992), 3);
    add_background_object(create_fnapartmentwall1_1779(8512, 704), 3);
    add_background_object(create_fnapartmentwall1_1779(8704, 704), 3);
    add_background_object(create_fnapartmentwindow_1780(8576, 704), 3);
    add_background_object(create_fnapartmentwindow_1780(8640, 704), 3);
    add_background_object(create_fnapartmentwall1_1779(8512, 800), 3);
    add_background_object(create_fnapartmentwindow_1780(8576, 800), 3);
    add_background_object(create_fnapartmentwindow_1780(8640, 800), 3);
    add_background_object(create_fnsoil_1802(9344, 992), 3);
    add_background_object(create_fnsoil_1802(9472, 992), 3);
    add_background_object(create_fnsoil_1802(9600, 992), 3);
    add_background_object(create_fnsoil_1802(9216, 992), 3);
    add_background_object(create_fnredcolumnback_1770(8032, 696), 3);
    add_background_object(create_fnredcolumnback_1770(7504, 696), 3);
    add_background_object(create_fnbackwall6_1772(7920, 776), 3);
    add_background_object(create_fnbackwall4_1771(8048, 776), 3);
    add_background_object(create_fnbackwall6_1772(7504, 776), 3);
    add_background_object(create_backwall2_1766(7376, 776), 3);
    add_background_object(create_backwall2_1766(7792, 776), 3);
    add_background_object(create_fnwall6_1794(8016, 976), 3);
    add_background_object(create_fnwall7_1795(8144, 976), 3);
    add_background_object(create_fnredcolumn_1797(8200, 976), 3);
    add_background_object(create_fnredcolumn_1797(7976, 976), 3);
    add_background_object(create_fnwall5_1796(8080, 976), 3);
    add_background_object(create_fnfloor24_1827(6296, 704), 3);
    add_background_object(create_fnfloor24_1827(6328, 704), 3);
    add_background_object(create_fnfloor17_1785(4568, 856), 3);
    add_background_object(create_fnbackhedge_1790(4504, 416), 3);
    add_background_object(create_fnbackhedge_1790(4632, 416), 3);
    add_background_object(create_fnbackhedge_1790(4760, 416), 3);
    add_background_object(create_fnfloor17_1785(4760, 568), 3);
    add_background_object(create_fnbackwall6_1772(3968, 128), 3);
    add_background_object(create_fnbackwall3_1787(3968, 320), 3);
    add_background_object(create_fnbackwall3_1787(4096, 224), 3);
    add_background_object(create_fnbackwall3_1787(4224, 128), 3);
    add_background_object(create_fnbackwall1_1769(3968, 224), 3);
    add_background_object(create_fnbackwall1_1769(4096, 128), 3);
    add_background_object(create_fnbackwall6_1772(3968, 848), 3);
    add_background_object(create_fnbackwall3_1787(4096, 848), 3);
    add_background_object(create_fnbackhedge_1790(6848, 768), 3);
    add_background_object(create_fnfloor17_1785(6784, 872), 3);
    add_background_object(create_fnfloor17_1785(6912, 872), 3);
    add_background_object(create_birchtree_1970(5912, 416), 3);
    add_background_object(create_fnbackhedge_1790(5760, 416), 3);
    add_background_object(create_mallentrance5_1971(14744, 8), 3);
    add_background_object(create_mallentrance7_1972(14712, 160), 3);
    add_background_object(create_mallentrance7_1972(14712, 104), 3);
    add_background_object(create_mallentrance6_1973(14856, 128), 3);
    add_background_object(create_mallentrance6_1973(14856, 56), 3);
    add_background_object(create_mallentrance4_1965(14760, 152), 3);
    add_background_object(create_fnredcolumnback_1770(14160, 128), 3);
    add_background_object(create_fnredcolumnback_1770(13952, 128), 3);
    add_background_object(create_backwall2_1766(13952, 128), 3);
    add_background_object(create_fnbackwall4_1771(14080, 128), 3);
    add_background_object(create_fnbackwall5_1767(13952, 128), 3);
    add_background_object(create_fnbackwall3_1787(14080, 128), 3);
    add_background_object(create_fnwall18_1819(11504, 176), 3);
    add_background_object(create_fnwall18_1819(10768, 176), 3);
    add_background_object(create_fnfloor35_1834(11392, 320), 3);
    add_background_object(create_fnfloor36_1835(11392, 320), 3);
    add_background_object(create_fnfloor15_1817(10880, 320), 3);
    add_background_object(create_fnfloor16_1818(10880, 320), 3);
    add_background_object(create_fnbigsign1_1938(8560, 456), 3);
    add_background_object(create_fnwall18_1819(824, 176), 3);
    add_background_object(create_fnwall18_1819(1904, 248), 3);
    add_background_object(create_fnfloor20_1791(9728, 272), 3);
    add_background_object(create_fnfloor20_1791(9600, 368), 3);
    add_background_object(create_fnsoil_1802(8448, 1248), 3);
    add_background_object(create_fnsoil_1802(8576, 1248), 3);
    add_background_object(create_fnsoil_1802(8704, 1248), 3);
    add_background_object(create_fnsoil_1802(8832, 1248), 3);
    add_background_object(create_fnsoil_1802(8960, 1248), 3);
    add_background_object(create_fnsoil_1802(9088, 1248), 3);
    add_background_object(create_birchtree_1970(5952, 1160), 3);
    add_background_object(create_fnredcolumnback_1770(5968, 664), 3);
    add_background_object(create_fnredcolumnback_1770(5888, 664), 3);
    add_background_object(create_fnredcolumnback_1770(5584, 664), 3);
    add_background_object(create_fnredcolumnback_1770(5504, 664), 3);
    add_background_object(create_fnfloor20_1791(5632, 528), 3);
    add_background_object(create_floor34_1781(6136, 576), 3);
    add_background_object(create_fnfloor8_1773(5888, 576), 3);
    add_background_object(create_floor34_1781(7696, 288), 3);
    add_background_object(create_floor34_1781(7728, 288), 3);
    add_background_object(create_floor34_1781(7760, 288), 3);
    add_background_object(create_floor22_1822(7560, 254), 3);
    add_background_object(create_fnbackwall6_1772(7040, 1088), 3);
    add_background_object(create_fnredcolumnback_1770(7576, 976), 3);
    add_background_object(create_fnredcolumnback_1770(7432, 976), 3);
    add_background_object(create_rooftop5_1775(7224, 960), 3);
    add_background_object(create_fnredcolumnback_1770(7288, 976), 3);
    add_background_object(create_fnsoil_1802(7168, 1248), 3);
    add_background_object(create_birchtree_1970(6672, 1112), 3);
    add_background_object(create_fnfloor8_1773(6656, 1280), 3);
    add_background_object(create_floor7_1804(6432, 1256), 3);
    add_background_object(create_floor5_1803(6400, 1256), 3);
    add_background_object(create_floor7_1804(6112, 1256), 3);
    add_background_object(create_floor5_1803(6080, 1256), 3);
    add_background_object(create_birchtree_1970(5408, 1056), 3);
    add_background_object(create_fnbackwall4_1771(5248, 1088), 3);
    add_background_object(create_floor22_1822(5264, 1152), 3);
    add_background_object(create_dragonslope1_1826(5232, 1120), 3);
    add_background_object(create_backwall2_1766(4864, 896), 3);
    add_background_object(create_fnbackwall4_1771(4992, 896), 3);
    add_background_object(create_fnbackwall6_1772(4864, 992), 3);
    add_background_object(create_fnbackwall1_1769(4736, 1088), 3);
    add_background_object(create_fnbackwall1_1769(4992, 992), 3);
    add_background_object(create_fnbackwall4_1771(5120, 992), 3);
    add_background_object(create_fnbackwall6_1772(4864, 1088), 3);
    add_background_object(create_backwall2_1766(4608, 1088), 3);
    add_background_object(create_backwall2_1766(4736, 992), 3);
    add_background_object(create_fnfloor8_1773(4760, 480), 3);
    add_background_object(create_floor19_1821(5152, 1048), 3);
    add_background_object(create_fnsoil_1802(1792, 1280), 3);
    add_background_object(create_fnsoil_1802(1920, 1280), 3);
    add_background_object(create_fnsoil_1802(1664, 1344), 3);
    add_background_object(create_fnsoil_1802(1792, 1408), 3);
    add_background_object(create_fnsoil_1802(1920, 1408), 3);
    add_background_object(create_fnsoil_1802(384, 1472), 3);
    add_background_object(create_fnsoil_1802(512, 1472), 3);
    add_background_object(create_fnsoil_1802(640, 1472), 3);
    add_background_object(create_fnsoil_1802(0, 1472), 3);
    add_background_object(create_fnsoil_1802(128, 1472), 3);
    add_background_object(create_fnsoil_1802(256, 1472), 3);
    add_background_object(create_fnsoil_1802(0, 1600), 3);
    add_background_object(create_fnsoil_1802(128, 1600), 3);
    add_background_object(create_fnsoil_1802(256, 1600), 3);
    add_background_object(create_fnsoil_1802(0, 1728), 3);
    add_background_object(create_fnsoil_1802(128, 1728), 3);
    add_background_object(create_fnsoil_1802(256, 1728), 3);
    add_background_object(create_floor37_1937(4664, 1150), 3);
    add_background_object(create_fnbackwall3_1787(8240, 872), 3);
    add_background_object(create_fnbackwall5_1767(7184, 872), 3);
    add_background_object(create_rooftop4_1776(8216, 680), 3);
    add_background_object(create_fnredcolumnback_1770(8192, 696), 3);
    add_background_object(create_fnbackwall4_1771(8176, 776), 3);
    add_background_object(create_backwall2_1766(8048, 776), 3);
    add_background_object(create_fnbackwall6_1772(8176, 872), 3);
    add_background_object(create_rooftop5_1775(7288, 680), 3);
    add_background_object(create_fnredcolumnback_1770(7344, 696), 3);
    add_background_object(create_backwall2_1766(7248, 776), 3);
    add_background_object(create_fnbackwall4_1771(7376, 776), 3);
    add_background_object(create_fnbackwall6_1772(7312, 872), 3);
    add_background_object(create_rooftop4_1776(7960, 400), 3);
    add_background_object(create_rooftop5_1775(7544, 400), 3);
    add_background_object(create_fnredcolumnback_1770(7768, 416), 3);
    add_background_object(create_fnredcolumnback_1770(7944, 416), 3);
    add_background_object(create_fnredcolumnback_1770(7592, 416), 3);
    add_background_object(create_floor5_1803(7568, 544), 3);
    add_background_object(create_floor7_1804(7984, 544), 3);
    add_background_object(create_fnfloor6_1774(7728, 544), 3);
    add_background_object(create_fnfloor6_1774(7600, 544), 3);
    add_background_object(create_fnfloor6_1774(7856, 544), 3);
    add_background_object(create_floor33_1798(7344, 182), 3);
    add_background_object(create_floor19_1821(7480, 182), 3);
    add_background_object(create_dragonslope1_1826(7088, 456), 3);
    add_background_object(create_dragonslope1_1826(7136, 504), 3);
    add_background_object(create_dragonslope1_1826(7184, 552), 3);
    add_background_object(create_fnbackwall5_1767(4096, 576), 3);
    add_background_object(create_fnfloor8_1773(4600, 800), 3);
    add_background_object(create_fnfloor8_1773(4600, 896), 3);
    add_background_object(create_fnfloor10_1816(4712, 800), 3);
    add_background_object(create_fnfloor10_1816(4712, 896), 3);
    add_background_object(create_fnbackwall6_1772(2048, 704), 3);
    add_background_object(create_fnbackwall6_1772(2048, 800), 3);
    add_background_object(create_ferriswheelbase2_1768(3936, 1056), 3);
    add_background_object(create_ferriswheelbase2_1768(3936, 1120), 3);
    add_background_object(create_ferriswheelbase2_1768(3840, 1056), 3);
    add_background_object(create_ferriswheelbase2_1768(3840, 1120), 3);
    add_background_object(create_ferriswheelbase2_1768(3712, 992), 3);
    add_background_object(create_ferriswheelbase2_1768(3712, 1056), 3);
    add_background_object(create_ferriswheelbase2_1768(3712, 1120), 3);
    add_background_object(create_fnbackwall6_1772(2048, 896), 3);
    add_background_object(create_fnbackwall6_1772(2560, 1096), 3);
    add_background_object(create_fnbackwall6_1772(2048, 992), 3);
    add_background_object(create_fnbackwall6_1772(3328, 520), 3);
    add_background_object(create_fnbackwall6_1772(3328, 616), 3);
    add_background_object(create_fnbackwall6_1772(3328, 712), 3);
    add_background_object(create_fnbackwall6_1772(3328, 808), 3);
    add_background_object(create_fnbackwall6_1772(3328, 904), 3);
    add_background_object(create_fnbackwall6_1772(3328, 1000), 3);
    add_background_object(create_fnbackwall6_1772(2560, 712), 3);
    add_background_object(create_fnbackwall6_1772(2560, 808), 3);
    add_background_object(create_fnbackwall6_1772(2560, 904), 3);
    add_background_object(create_fnbackwall6_1772(2560, 1000), 3);
    add_background_object(create_fnbackwall6_1772(2176, 520), 3);
    add_background_object(create_fnbackwall6_1772(2176, 616), 3);
    add_background_object(create_fnbackwall6_1772(2176, 712), 3);
    add_background_object(create_fnbackwall6_1772(2176, 808), 3);
    add_background_object(create_fnbackwall6_1772(2176, 904), 3);
    add_background_object(create_fnbackwall6_1772(2176, 1000), 3);
    add_background_object(create_fnbackwall6_1772(2560, 520), 3);
    add_background_object(create_fnbackwall6_1772(2560, 616), 3);
    add_background_object(create_fnfloor8_1773(3840, 608), 3);
    add_background_object(create_fnfloor8_1773(3840, 512), 3);
    add_background_object(create_fnfloor8_1773(3840, 416), 3);
    add_background_object(create_fnfloor8_1773(3840, 704), 3);
    add_background_object(create_fnbackwall6_1772(1664, 1088), 3);
    add_background_object(create_fnbackwall6_1772(1792, 1088), 3);
    add_background_object(create_fnbackwall1_1769(1536, 1088), 3);
    add_background_object(create_fnbackwall6_1772(1536, 992), 3);
    add_background_object(create_fnbackwall6_1772(1536, 1184), 3);
    add_background_object(create_fnbackwall5_1767(640, 320), 3);
    add_background_object(create_fnbackwall5_1767(896, 416), 3);
    add_background_object(create_fnredcolumnback_1770(1168, 176), 3);
    add_background_object(create_fnredcolumnback_1770(1584, 176), 3);
    add_background_object(create_fnredcolumnback_1770(1304, 176), 3);
    add_background_object(create_fnredcolumnback_1770(1448, 176), 3);
    add_background_object(create_rooftop4_1776(1760, 160), 3);
    add_background_object(create_fnredcolumnback_1770(1728, 176), 3);
    add_background_object(create_rooftop5_1775(960, 160), 3);
    add_background_object(create_fnredcolumnback_1770(1024, 176), 3);
    add_background_object(create_fnapartmentwall1_1779(768, 1040), 3);
    add_background_object(create_fnapartmentwall1_1779(832, 1040), 3);
    add_background_object(create_fnapartmentwall1_1779(640, 1040), 3);
    add_background_object(create_fnapartmentwall1_1779(960, 1040), 3);
    add_background_object(create_fnapartmentwall3_1800(640, 992), 3);
    add_background_object(create_fnapartmentwall3_1800(768, 992), 3);
    add_background_object(create_fnapartmentwall3_1800(896, 992), 3);
    add_background_object(create_fnapartmentwindow_1780(704, 1040), 3);
    add_background_object(create_fnapartmentwindow_1780(896, 1040), 3);
    add_background_object(create_fnwall21_1789(1008, 1088), 3);
    add_background_object(create_fnwall21_1789(640, 1088), 3);
    add_background_object(create_fnwall21_1789(1008, 992), 3);
    add_background_object(create_fnwall21_1789(640, 992), 3);
    add_background_object(create_backwall2_1766(1664, 704), 3);
    add_background_object(create_fnbackwall6_1772(1792, 704), 3);
    add_background_object(create_fnbackwall6_1772(1664, 800), 3);
    add_background_object(create_fnbackwall6_1772(1792, 800), 3);
    add_background_object(create_fnbackwall5_1767(1792, 896), 3);
    add_background_object(create_fnbackwall4_1771(1664, 992), 3);
    add_background_object(create_fnbackhedge_1790(1152, 1312), 3);
    add_background_object(create_rooftop4_1776(456, 1152), 3);
    add_background_object(create_fnredcolumnback_1770(40, 1168), 3);
    add_background_object(create_fnredcolumnback_1770(168, 1168), 3);
    add_background_object(create_fnredcolumnback_1770(296, 1168), 3);
    add_background_object(create_fnredcolumnback_1770(424, 1168), 3);
    add_background_object(create_gimmickrollingarchback_1813(8672, 864), 3);
    add_background_object(create_fnfloor8_1773(0, 1328), 3);
    add_background_object(create_fnfloor8_1773(128, 1328), 3);
    add_background_object(create_fnfloor8_1773(256, 1328), 3);
    add_background_object(create_gachaponbase_1974(768, 1120), 3);
    add_background_object(create_gachaponbase_1974(672, 824), 3);
    add_background_object(create_gachaponbase_1974(4104, 224), 3);
    add_background_object(create_fnfloor12_1783(256, 1328), 3);
    add_background_object(create_fnfloor12_1783(128, 1328), 3);
    add_background_object(create_fnfloor12_1783(0, 1328), 3);
    add_background_object(create_fnrooftop2_1811(288, 1040), 3);
    add_background_object(create_fnrooftop1_1810(-32, 1040), 3);
    add_background_object(create_fnrooftop1_1810(32, 1040), 3);
    add_background_object(create_fnrooftop1_1810(96, 1040), 3);
    add_background_object(create_fnrooftop1_1810(160, 1040), 3);
    add_background_object(create_fnrooftop1_1810(224, 1040), 3);
    add_background_object(create_fnfloor8_1773(384, 1328), 3);
    add_background_object(create_fnfloor12_1783(384, 1328), 3);
    add_background_object(create_fnfloor8_1773(512, 1280), 3);
    add_background_object(create_fnfloor12_1783(512, 1280), 3);
    add_background_object(create_fnfloor8_1773(0, 1424), 3);
    add_background_object(create_fnfloor8_1773(128, 1424), 3);
    add_background_object(create_fnfloor8_1773(256, 1424), 3);
    add_background_object(create_fnfloor8_1773(384, 1424), 3);
    add_background_object(create_fnfloor8_1773(512, 1424), 3);
    add_background_object(create_fnfloor13_1815(512, 1280), 3);
    add_background_object(create_fnfloor20_1791(512, 1376), 3);
    add_background_object(create_fnfloor8_1773(640, 1280), 3);
    add_background_object(create_fnfloor12_1783(640, 1280), 3);
    add_background_object(create_fnfloor8_1773(640, 1424), 3);
    add_background_object(create_fnfloor20_1791(640, 1376), 3);
    add_background_object(create_fnbackhedge_1790(0, 1264), 3);
    add_background_object(create_fnbackhedge_1790(128, 1264), 3);
    add_background_object(create_fnbackhedge_1790(256, 1264), 3);
    add_background_object(create_fnbackhedge_1790(384, 1264), 3);
    add_background_object(create_fnfloor8_1773(768, 1280), 3);
    add_background_object(create_fnfloor12_1783(768, 1280), 3);
    add_background_object(create_fnfloor8_1773(896, 1280), 3);
    add_background_object(create_fnfloor12_1783(896, 1280), 3);
    add_background_object(create_fnfloor8_1773(1024, 1376), 3);
    add_background_object(create_fnfloor12_1783(1024, 1376), 3);
    add_background_object(create_ferriswheelbase2_1768(1184, 1152), 3);
    add_background_object(create_ferriswheelbase2_1768(1184, 1216), 3);
    add_background_object(create_ferriswheelbase_1788(1168, 1096), 3);
    add_background_object(create_ferriswheelbase2_1768(1184, 1280), 3);
    add_background_object(create_ferriswheelbase2_1768(1184, 1344), 3);
    add_background_object(create_fnfloor8_1773(768, 1376), 3);
    add_background_object(create_fnfloor8_1773(896, 1376), 3);
    add_background_object(create_fnfloor10_1816(1008, 1280), 3);
    add_background_object(create_fnfloor14_1784(1008, 1280), 3);
    add_background_object(create_fnbackhedge_1790(1024, 1312), 3);
    add_background_object(create_fnfloor8_1773(1152, 1376), 3);
    add_background_object(create_fnfloor12_1783(1152, 1376), 3);
    add_background_object(create_fnbackhedge_1790(1280, 1312), 3);
    add_background_object(create_fnfloor8_1773(1280, 1376), 3);
    add_background_object(create_fnfloor12_1783(1280, 1376), 3);
    add_background_object(create_verticalhalfpipe1_1920(-536, 2040), 3);
    add_background_object(create_verticalhalfpipe2_1922(-536, 1944), 3);
    add_background_object(create_verticalhalfpipe3_1921(-536, 1848), 3);
    add_background_object(create_verticalhalfpipe4_1933(-304, 2040), 3);
    add_background_object(create_verticalhalfpipe5_1934(-224, 1944), 3);
    add_background_object(create_verticalhalfpipe6_1935(-304, 1848), 3);
    add_background_object(create_fnbackhedge_1790(1408, 1312), 3);
    add_background_object(create_fnfloor8_1773(1408, 1376), 3);
    add_background_object(create_fnfloor12_1783(1408, 1376), 3);
    add_background_object(create_fnfloor8_1773(1536, 1280), 3);
    add_background_object(create_fnfloor8_1773(1536, 1376), 3);
    add_background_object(create_fnfloor11_1814(1456, 1280), 3);
    add_background_object(create_verticalhalfpipe4_1933(1376, 1280), 3);
    add_background_object(create_verticalhalfpipe5_1934(1456, 1184), 3);
    add_background_object(create_verticalhalfpipe5_1934(1456, 1088), 3);
    add_background_object(create_fnfloor8_1773(1536, 896), 3);
    add_background_object(create_verticalhalfpipe5_1934(1456, 992), 3);
    add_background_object(create_fnfloor28_1809(1456, 896), 3);
    add_background_object(create_fnfloor8_1773(1536, 800), 3);
    add_background_object(create_fnfloor8_1773(1408, 800), 3);
    add_background_object(create_fnfloor8_1773(1280, 800), 3);
    add_background_object(create_fnfloor17_1785(1280, 880), 3);
    add_background_object(create_verticalhalfpipe6_1935(1376, 896), 3);
    add_background_object(create_fnfloor8_1773(1152, 800), 3);
    add_background_object(create_fnfloor17_1785(1152, 880), 3);
    add_background_object(create_fnfloor8_1773(1024, 800), 3);
    add_background_object(create_fnfloor8_1773(1664, 1184), 3);
    add_background_object(create_fnfloor12_1783(1664, 1184), 3);
    add_background_object(create_fnfloor8_1773(1792, 1184), 3);
    add_background_object(create_fnfloor12_1783(1792, 1184), 3);
    add_background_object(create_fnfloor10_1816(1648, 800), 3);
    add_background_object(create_fnfloor10_1816(1648, 896), 3);
    add_background_object(create_fnfloor12_1783(1536, 800), 3);
    add_background_object(create_fnfloor14_1784(1648, 800), 3);
    add_background_object(create_fnfloor12_1783(1408, 800), 3);
    add_background_object(create_fnfloor12_1783(1280, 800), 3);
    add_background_object(create_fnfloor12_1783(1152, 800), 3);
    add_background_object(create_fnfloor12_1783(1024, 800), 3);
    add_background_object(create_fnfloor8_1773(1664, 1280), 3);
    add_background_object(create_fnfloor8_1773(1920, 1184), 3);
    add_background_object(create_fnfloor8_1773(1920, 800), 3);
    add_background_object(create_fnfloor8_1773(1920, 896), 3);
    add_background_object(create_fnfloor8_1773(1920, 992), 3);
    add_background_object(create_fnfloor8_1773(1920, 1088), 3);
    add_background_object(create_fnfloor8_1773(2048, 1184), 3);
    add_background_object(create_fnfloor8_1773(2032, 800), 3);
    add_background_object(create_fnfloor8_1773(2032, 896), 3);
    add_background_object(create_fnfloor8_1773(2048, 1088), 3);
    add_background_object(create_fnfloor8_1773(1920, 416), 3);
    add_background_object(create_fnfloor8_1773(1920, 608), 3);
    add_background_object(create_fnfloor8_1773(1920, 704), 3);
    add_background_object(create_fnfloor8_1773(2048, 608), 3);
    add_background_object(create_fnfloor8_1773(2032, 704), 3);
    add_background_object(create_fnfloor8_1773(1664, 608), 3);
    add_background_object(create_fnfloor8_1773(1664, 512), 3);
    add_background_object(create_fnbackwall3_1787(1664, 896), 3);
    add_background_object(create_fnbackwall3_1787(1536, 704), 3);
    add_background_object(create_backwall2_1766(1024, 704), 3);
    add_background_object(create_fnfloor9_1812(1664, 512), 3);
    add_background_object(create_fnfloor9_1812(1664, 608), 3);
    add_background_object(create_fnfloor17_1785(1664, 688), 3);
    add_background_object(create_fnfloor9_1812(1024, 800), 3);
    add_background_object(create_fnfloor17_1785(1024, 880), 3);
    add_background_object(create_fnfloor13_1815(1024, 800), 3);
    add_background_object(create_fnwall16_1793(456, 1936), 3);
    add_background_object(create_fnwall14_1792(392, 1936), 3);
    add_background_object(create_fnrailing_1908(-280, 848), 3);
    add_background_object(create_fnrailing_1908(-88, 784), 3);
    add_background_object(create_fnrailingslope_1909(-216, 816), 3);
    add_background_object(create_fnrailingslope_1909(-152, 784), 3);
    add_background_object(create_fnbackwall6_1772(1152, 704), 3);
    add_background_object(create_fnbackwall1_1769(1280, 704), 3);
    add_background_object(create_fnbackwall6_1772(1408, 704), 3);
    add_background_object(create_fnbackwall6_1772(1152, 608), 3);
    add_background_object(create_fnbackwall5_1767(1024, 608), 3);
    add_background_object(create_fnbackwall6_1772(1280, 608), 3);
    add_background_object(create_fnbackwall6_1772(1408, 608), 3);
    add_background_object(create_fnfloor8_1773(1024, 512), 3);
    add_background_object(create_fnfloor9_1812(1024, 512), 3);
    add_background_object(create_fnfloor10_1816(1136, 512), 3);
    add_background_object(create_fnfloor17_1785(1024, 592), 3);
    add_background_object(create_fnbackwall6_1772(1152, 512), 3);
    add_background_object(create_fnbackwall6_1772(1280, 512), 3);
    add_background_object(create_fnbackwall6_1772(1408, 512), 3);
    add_background_object(create_fnfloor8_1773(1024, 416), 3);
    add_background_object(create_fnfloor9_1812(1024, 416), 3);
    add_background_object(create_fnfloor10_1816(1136, 416), 3);
    add_background_object(create_fnbackwall6_1772(1152, 416), 3);
    add_background_object(create_fnbackwall6_1772(1280, 416), 3);
    add_background_object(create_fnfloor8_1773(1664, 320), 3);
    add_background_object(create_fnfloor9_1812(1664, 320), 3);
    add_background_object(create_fnfloor8_1773(768, 320), 3);
    add_background_object(create_fnfloor8_1773(1024, 320), 3);
    add_background_object(create_fnfloor9_1812(768, 320), 3);
    add_background_object(create_fnfloor10_1816(1136, 320), 3);
    add_background_object(create_fnbackwall6_1772(1152, 320), 3);
    add_background_object(create_fnbackwall6_1772(1280, 320), 3);
    add_background_object(create_fnbackwall6_1772(1408, 320), 3);
    add_background_object(create_fnbackwall6_1772(1536, 608), 3);
    add_background_object(create_fnbackwall6_1772(1536, 512), 3);
    add_background_object(create_fnbackwall6_1772(1536, 416), 3);
    add_background_object(create_fnbackwall6_1772(1536, 320), 3);
    add_background_object(create_fnbackwall1_1769(1408, 416), 3);
    add_background_object(create_fnfloor8_1773(1792, 320), 3);
    add_background_object(create_fnfloor12_1783(1024, 320), 3);
    add_background_object(create_fnfloor12_1783(1664, 320), 3);
    add_background_object(create_fnfloor13_1815(1664, 320), 3);
    add_background_object(create_fnfloor14_1784(1136, 320), 3);
    add_background_object(create_fnrooftop3_1782(928, 48), 3);
    add_background_object(create_fnrooftop1_1810(1208, 48), 3);
    add_background_object(create_fnrooftop1_1810(1272, 48), 3);
    add_background_object(create_fnrooftop1_1810(1336, 48), 3);
    add_background_object(create_fnrooftop1_1810(1400, 48), 3);
    add_background_object(create_fnrooftop1_1810(1464, 48), 3);
    add_background_object(create_fnrooftop1_1810(1528, 48), 3);
    add_background_object(create_fnrooftop2_1811(1592, 48), 3);
    add_background_object(create_backwall2_1766(1024, 224), 3);
    add_background_object(create_fnbackwall4_1771(1152, 224), 3);
    add_background_object(create_backwall2_1766(1280, 224), 3);
    add_background_object(create_fnbackwall4_1771(1408, 224), 3);
    add_background_object(create_backwall2_1766(1536, 224), 3);
    add_background_object(create_fnbackwall4_1771(1664, 224), 3);
    add_background_object(create_fnfloor17_1785(768, 408), 3);
    add_background_object(create_fnfloor12_1783(1792, 320), 3);
    add_background_object(create_fnbigsign1_1938(808, 888), 3);
    add_background_object(create_fnladder_1786(984, 864), 3);
    add_background_object(create_fnladder_1786(984, 832), 3);
    add_background_object(create_fnladder_1786(984, 800), 3);
    add_background_object(create_fnfloor9_1812(1920, 704), 3);
    add_background_object(create_fnfloor9_1812(1920, 800), 3);
    add_background_object(create_fnfloor9_1812(1920, 896), 3);
    add_background_object(create_fnfloor9_1812(1920, 992), 3);
    add_background_object(create_fnfloor9_1812(1920, 1088), 3);
    add_background_object(create_backwall2_1766(1792, 992), 3);
    add_background_object(create_fnfloor15_1817(1920, 320), 3);
    add_background_object(create_fnfloor16_1818(1920, 320), 3);
    add_background_object(create_fnfloor8_1773(1920, 512), 3);
    add_background_object(create_fnfloor8_1773(2048, 512), 3);
    add_background_object(create_fnfloor15_1817(2048, 416), 3);
    add_background_object(create_fnfloor16_1818(2048, 416), 3);
    add_background_object(create_fnfloor8_1773(896, 320), 3);
    add_background_object(create_fnfloor12_1783(896, 320), 3);
    add_background_object(create_fnfloor17_1785(896, 408), 3);
    add_background_object(create_fnfloor8_1773(640, 224), 3);
    add_background_object(create_fnfloor8_1773(640, 128), 3);
    add_background_object(create_fnfloor8_1773(640, 32), 3);
    add_background_object(create_fnfloor8_1773(640, -64), 3);
    add_background_object(create_fnfloor9_1812(640, 224), 3);
    add_background_object(create_fnfloor10_1816(752, 176), 3);
    add_background_object(create_fnfloor9_1812(640, 128), 3);
    add_background_object(create_fnfloor10_1816(752, 128), 3);
    add_background_object(create_fnfloor9_1812(640, 32), 3);
    add_background_object(create_fnfloor10_1816(752, 32), 3);
    add_background_object(create_fnfloor9_1812(640, -64), 3);
    add_background_object(create_fnfloor10_1816(752, -64), 3);
    add_background_object(create_fnfloor17_1785(640, 312), 3);
    add_background_object(create_fnfloor20_1791(768, 272), 3);
    add_background_object(create_fnfloor12_1783(768, 272), 3);
    add_background_object(create_fnfloor14_1784(880, 272), 3);
    add_background_object(create_lamppostback_1833(560, 1200), 3);
    add_background_object(create_fnfloor20_1791(1536, 1232), 3);
    add_background_object(create_fnfloor12_1783(1536, 1232), 3);
    add_background_object(create_fnfloor17_1785(1536, 984), 3);
    add_background_object(create_fnfloor13_1815(1664, 1184), 3);
    add_background_object(create_fnbustedwall_1829(2560, 560), 3);
    add_background_object(create_fnbustedwall_1829(2624, 560), 3);
    add_background_object(create_fnbustedwall_1829(2560, 608), 3);
    add_background_object(create_fnbustedwall_1829(2624, 608), 3);
    add_background_object(create_fnbustedwall_1829(2560, 656), 3);
    add_background_object(create_fnbustedwall_1829(2624, 656), 3);
    add_background_object(create_fnbustedwall_1829(2560, 704), 3);
    add_background_object(create_fnbustedwall_1829(2624, 704), 3);
    add_background_object(create_fnbustedwall_1829(2176, 560), 3);
    add_background_object(create_fnbustedwall_1829(2240, 560), 3);
    add_background_object(create_fnbustedwall_1829(2176, 608), 3);
    add_background_object(create_fnbustedwall_1829(2240, 608), 3);
    add_background_object(create_fnbustedwall_1829(2176, 656), 3);
    add_background_object(create_fnbustedwall_1829(2240, 656), 3);
    add_background_object(create_fnbustedwall_1829(2176, 704), 3);
    add_background_object(create_fnbustedwall_1829(2240, 704), 3);
    add_background_object(create_fnbustedwall_1829(3328, 560), 3);
    add_background_object(create_fnbustedwall_1829(3392, 560), 3);
    add_background_object(create_fnbustedwall_1829(3328, 608), 3);
    add_background_object(create_fnbustedwall_1829(3392, 608), 3);
    add_background_object(create_fnbustedwall_1829(3328, 656), 3);
    add_background_object(create_fnbustedwall_1829(3392, 656), 3);
    add_background_object(create_fnbustedwall_1829(3328, 704), 3);
    add_background_object(create_fnbustedwall_1829(3392, 704), 3);
    add_background_object(create_fnbustedwall_1829(3328, 512), 3);
    add_background_object(create_fnbustedwall_1829(3392, 512), 3);
    add_background_object(create_fnfloor8_1773(3728, 584), 3);
    add_background_object(create_fnfloor8_1773(3728, 488), 3);
    add_background_object(create_fnfloor9_1812(3728, 488), 3);
    add_background_object(create_fnfloor8_1773(3712, 224), 3);
    add_background_object(create_fnfloor8_1773(3584, 224), 3);
    add_background_object(create_fnfloor9_1812(3584, 224), 3);
    add_background_object(create_fnfloor17_1785(3584, 304), 3);
    add_background_object(create_fnfloor8_1773(3584, 128), 3);
    add_background_object(create_fnfloor8_1773(3456, 128), 3);
    add_background_object(create_fnfloor9_1812(3456, 128), 3);
    add_background_object(create_fnfloor17_1785(3456, 208), 3);
    add_background_object(create_fnfloor8_1773(3728, 392), 3);
    add_background_object(create_fnfloor9_1812(3728, 392), 3);
    add_background_object(create_fnfloor8_1773(3712, 128), 3);
    add_background_object(create_fnfloor8_1773(3584, 32), 3);
    add_background_object(create_fnfloor8_1773(3456, 32), 3);
    add_background_object(create_fnfloor9_1812(3456, 32), 3);
    add_background_object(create_fnfloor8_1773(3712, 32), 3);
    add_background_object(create_fnfloor8_1773(3584, -64), 3);
    add_background_object(create_fnfloor8_1773(3456, -64), 3);
    add_background_object(create_fnfloor9_1812(3456, -64), 3);
    add_background_object(create_fnfloor8_1773(3712, -64), 3);
    add_background_object(create_fnfloor8_1773(3840, 320), 3);
    add_background_object(create_fnfloor8_1773(3840, 224), 3);
    add_background_object(create_fnfloor8_1773(3840, 128), 3);
    add_background_object(create_fnfloor8_1773(3840, 32), 3);
    add_background_object(create_fnfloor8_1773(3840, -64), 3);
    add_background_object(create_fnfloor8_1773(3728, 680), 3);
    add_background_object(create_fnfloor8_1773(3728, 776), 3);
    add_background_object(create_fnfloor9_1812(3728, 680), 3);
    add_background_object(create_fnbustedwall_1829(2560, 752), 3);
    add_background_object(create_fnbustedwall_1829(2624, 752), 3);
    add_background_object(create_fnbustedwall_1829(2176, 752), 3);
    add_background_object(create_fnbustedwall_1829(2240, 752), 3);
    add_background_object(create_fnbustedwall_1829(3328, 752), 3);
    add_background_object(create_fnbustedwall_1829(3392, 752), 3);
    add_background_object(create_fnfloor8_1773(3840, 800), 3);
    add_background_object(create_fnfloor8_1773(3712, 800), 3);
    add_background_object(create_fnbustedwall_1829(3328, 848), 3);
    add_background_object(create_fnbustedwall_1829(3392, 848), 3);
    add_background_object(create_fnbustedwall_1829(3328, 896), 3);
    add_background_object(create_fnbustedwall_1829(3392, 896), 3);
    add_background_object(create_fnbustedwall_1829(3328, 944), 3);
    add_background_object(create_fnbustedwall_1829(3392, 944), 3);
    add_background_object(create_fnbustedwall_1829(3328, 992), 3);
    add_background_object(create_fnbustedwall_1829(3392, 992), 3);
    add_background_object(create_fnbustedwall_1829(3328, 800), 3);
    add_background_object(create_fnbustedwall_1829(3392, 800), 3);
    add_background_object(create_fnbustedwall_1829(3328, 1040), 3);
    add_background_object(create_fnbustedwall_1829(3392, 1040), 3);
    add_background_object(create_fnbustedwall_1829(2560, 848), 3);
    add_background_object(create_fnbustedwall_1829(2624, 848), 3);
    add_background_object(create_fnbustedwall_1829(2560, 896), 3);
    add_background_object(create_fnbustedwall_1829(2624, 896), 3);
    add_background_object(create_fnbustedwall_1829(2560, 944), 3);
    add_background_object(create_fnbustedwall_1829(2624, 944), 3);
    add_background_object(create_fnbustedwall_1829(2560, 992), 3);
    add_background_object(create_fnbustedwall_1829(2624, 992), 3);
    add_background_object(create_fnbustedwall_1829(2560, 800), 3);
    add_background_object(create_fnbustedwall_1829(2624, 800), 3);
    add_background_object(create_fnbustedwall_1829(2176, 848), 3);
    add_background_object(create_fnbustedwall_1829(2240, 848), 3);
    add_background_object(create_fnbustedwall_1829(2176, 896), 3);
    add_background_object(create_fnbustedwall_1829(2240, 896), 3);
    add_background_object(create_fnbustedwall_1829(2176, 944), 3);
    add_background_object(create_fnbustedwall_1829(2240, 944), 3);
    add_background_object(create_fnbustedwall_1829(2176, 992), 3);
    add_background_object(create_fnbustedwall_1829(2240, 992), 3);
    add_background_object(create_fnbustedwall_1829(2176, 800), 3);
    add_background_object(create_fnbustedwall_1829(2240, 800), 3);
    add_background_object(create_fnbustedwall_1829(2560, 1040), 3);
    add_background_object(create_fnbustedwall_1829(2624, 1040), 3);
    add_background_object(create_fnbustedwall_1829(2176, 1040), 3);
    add_background_object(create_fnbustedwall_1829(2240, 1040), 3);
    add_background_object(create_fnfloor20_1791(3456, 800), 3);
    add_background_object(create_fnfloor12_1783(3456, 800), 3);
    add_background_object(create_fnfloor27_1808(3456, 848), 3);
    add_background_object(create_fnfloor20_1791(3584, 800), 3);
    add_background_object(create_fnfloor12_1783(3584, 800), 3);
    add_background_object(create_fnfloor28_1809(3632, 848), 3);
    add_background_object(create_fnfloor8_1773(3840, 896), 3);
    add_background_object(create_fnfloor8_1773(3712, 896), 3);
    add_background_object(create_fnbustedwall_1829(2816, 800), 3);
    add_background_object(create_fnbustedwall_1829(2880, 800), 3);
    add_background_object(create_fnbustedwall_1829(2688, 800), 3);
    add_background_object(create_fnbustedwall_1829(2752, 800), 3);
    add_background_object(create_fnfloor8_1773(3840, 944), 3);
    add_background_object(create_fnfloor8_1773(2032, 992), 3);
    add_background_object(create_fnfloor10_1816(2144, 992), 3);
    add_background_object(create_fnfloor8_1773(2176, 1088), 3);
    add_background_object(create_fnfloor12_1783(2176, 1088), 3);
    add_background_object(create_fnfloor20_1791(2432, 1136), 3);
    add_background_object(create_fnbustedwall_1829(2432, 1088), 3);
    add_background_object(create_fnbustedwall_1829(2496, 1088), 3);
    add_background_object(create_fnfloor20_1791(2304, 1136), 3);
    add_background_object(create_fnbustedwall_1829(2304, 1088), 3);
    add_background_object(create_fnbustedwall_1829(2368, 1088), 3);
    add_background_object(create_fnfloor20_1791(2560, 1136), 3);
    add_background_object(create_fnbustedwall_1829(2560, 1088), 3);
    add_background_object(create_fnbustedwall_1829(2624, 1088), 3);
    add_background_object(create_fnfloor8_1773(2176, 1184), 3);
    add_background_object(create_fnfloor8_1773(2304, 1184), 3);
    add_background_object(create_fnfloor8_1773(2432, 1184), 3);
    add_background_object(create_fnfloor8_1773(2560, 1184), 3);
    add_background_object(create_fnbackwall6_1772(3328, 1096), 3);
    add_background_object(create_fnfloor20_1791(2816, 1136), 3);
    add_background_object(create_fnbustedwall_1829(2816, 1088), 3);
    add_background_object(create_fnbustedwall_1829(2880, 1088), 3);
    add_background_object(create_fnfloor20_1791(2688, 1136), 3);
    add_background_object(create_fnbustedwall_1829(2688, 1088), 3);
    add_background_object(create_fnbustedwall_1829(2752, 1088), 3);
    add_background_object(create_fnfloor20_1791(3328, 1136), 3);
    add_background_object(create_fnbustedwall_1829(3328, 1088), 3);
    add_background_object(create_fnbustedwall_1829(3392, 1088), 3);
    add_background_object(create_fnfloor8_1773(2688, 1184), 3);
    add_background_object(create_fnfloor8_1773(2816, 1184), 3);
    add_background_object(create_fnfloor8_1773(3328, 1184), 3);
    add_background_object(create_fnfloor8_1773(3456, 1088), 3);
    add_background_object(create_fnfloor12_1783(3456, 1088), 3);
    add_background_object(create_fnfloor8_1773(3584, 1184), 3);
    add_background_object(create_fnfloor12_1783(3584, 1184), 3);
    add_background_object(create_fnfloor8_1773(3712, 1184), 3);
    add_background_object(create_fnfloor12_1783(3712, 1184), 3);
    add_background_object(create_fnfloor8_1773(3840, 1184), 3);
    add_background_object(create_fnfloor12_1783(3840, 1184), 3);
    add_background_object(create_fnfloor8_1773(3456, 1184), 3);
    add_background_object(create_fnfloor20_1791(3328, 1136), 3);
    add_background_object(create_fnfloor10_1816(3568, 1088), 3);
    add_background_object(create_fnfloor14_1784(3568, 1088), 3);
    add_background_object(create_fnfloor9_1812(3712, 896), 3);
    add_background_object(create_fnfloor10_1816(3952, 944), 3);
    add_background_object(create_fnfloor10_1816(3952, 896), 3);
    add_background_object(create_fnfloor8_1773(3968, 1184), 3);
    add_background_object(create_fnfloor12_1783(3968, 1184), 3);
    add_background_object(create_fnfloor8_1773(4096, 1184), 3);
    add_background_object(create_fnfloor12_1783(4096, 1184), 3);
    add_background_object(create_fnfloor8_1773(4224, 1184), 3);
    add_background_object(create_fnfloor8_1773(4352, 1184), 3);
    add_background_object(create_fnfloor8_1773(4224, 800), 3);
    add_background_object(create_fnfloor8_1773(4224, 896), 3);
    add_background_object(create_fnfloor8_1773(4224, 992), 3);
    add_background_object(create_fnfloor8_1773(4224, 1088), 3);
    add_background_object(create_fnfloor11_1814(4144, 1088), 3);
    add_background_object(create_fnfloor9_1812(4224, 1088), 3);
    add_background_object(create_fnfloor9_1812(4224, 992), 3);
    add_background_object(create_fnfloor9_1812(3728, 584), 3);
    add_background_object(create_fnfloor8_1773(3728, 296), 3);
    add_background_object(create_fnfloor9_1812(3728, 296), 3);
    add_background_object(create_fnfloor9_1812(4224, 896), 3);
    add_background_object(create_fnfloor9_1812(4224, 800), 3);
    add_background_object(create_fnfloor10_1816(2144, 896), 3);
    add_background_object(create_fnfloor17_1785(3840, 1024), 3);
    add_background_object(create_fnfloor17_1785(3712, 984), 3);
    add_background_object(create_fnfloor10_1816(2144, 800), 3);
    add_background_object(create_fnfloor10_1816(2144, 704), 3);
    add_background_object(create_fnfloor10_1816(3952, 704), 3);
    add_background_object(create_fnfloor10_1816(3952, 608), 3);
    add_background_object(create_fnfloor20_1791(2176, 512), 3);
    add_background_object(create_fnfloor12_1783(2176, 512), 3);
    add_background_object(create_fnfloor20_1791(2304, 512), 3);
    add_background_object(create_fnfloor12_1783(2304, 512), 3);
    add_background_object(create_fnfloor20_1791(2432, 512), 3);
    add_background_object(create_fnfloor12_1783(2432, 512), 3);
    add_background_object(create_fnfloor20_1791(2560, 512), 3);
    add_background_object(create_fnfloor12_1783(2560, 512), 3);
    add_background_object(create_fnfloor20_1791(2688, 512), 3);
    add_background_object(create_fnfloor12_1783(2688, 512), 3);
    add_background_object(create_fnfloor27_1808(2304, 560), 3);
    add_background_object(create_fnfloor28_1809(2480, 560), 3);
    add_background_object(create_fnfloor20_1791(2816, 512), 3);
    add_background_object(create_fnfloor12_1783(2816, 512), 3);
    add_background_object(create_fnfloor27_1808(2688, 560), 3);
    add_background_object(create_fnfloor28_1809(2864, 560), 3);
    add_background_object(create_fnbackwall6_1772(2944, 1096), 3);
    add_background_object(create_fnbackwall6_1772(2944, 712), 3);
    add_background_object(create_fnbackwall6_1772(2944, 808), 3);
    add_background_object(create_fnbackwall6_1772(2944, 904), 3);
    add_background_object(create_fnbackwall6_1772(2944, 1000), 3);
    add_background_object(create_fnbackwall6_1772(2944, 520), 3);
    add_background_object(create_fnbackwall6_1772(2944, 616), 3);
    add_background_object(create_fnbustedwall_1829(2944, 560), 3);
    add_background_object(create_fnbustedwall_1829(3008, 560), 3);
    add_background_object(create_fnbustedwall_1829(2944, 608), 3);
    add_background_object(create_fnbustedwall_1829(3008, 608), 3);
    add_background_object(create_fnbustedwall_1829(2944, 656), 3);
    add_background_object(create_fnbustedwall_1829(3008, 656), 3);
    add_background_object(create_fnbustedwall_1829(2944, 704), 3);
    add_background_object(create_fnbustedwall_1829(3008, 704), 3);
    add_background_object(create_fnbustedwall_1829(2944, 752), 3);
    add_background_object(create_fnbustedwall_1829(3008, 752), 3);
    add_background_object(create_fnbustedwall_1829(2944, 848), 3);
    add_background_object(create_fnbustedwall_1829(3008, 848), 3);
    add_background_object(create_fnbustedwall_1829(2944, 896), 3);
    add_background_object(create_fnbustedwall_1829(3008, 896), 3);
    add_background_object(create_fnbustedwall_1829(2944, 944), 3);
    add_background_object(create_fnbustedwall_1829(3008, 944), 3);
    add_background_object(create_fnbustedwall_1829(2944, 992), 3);
    add_background_object(create_fnbustedwall_1829(3008, 992), 3);
    add_background_object(create_fnbustedwall_1829(2944, 800), 3);
    add_background_object(create_fnbustedwall_1829(3008, 800), 3);
    add_background_object(create_fnbustedwall_1829(2944, 1040), 3);
    add_background_object(create_fnbustedwall_1829(3008, 1040), 3);
    add_background_object(create_fnbustedwall_1829(3200, 800), 3);
    add_background_object(create_fnbustedwall_1829(3264, 800), 3);
    add_background_object(create_fnbustedwall_1829(3072, 800), 3);
    add_background_object(create_fnbustedwall_1829(3136, 800), 3);
    add_background_object(create_fnfloor20_1791(2944, 1136), 3);
    add_background_object(create_fnbustedwall_1829(2944, 1088), 3);
    add_background_object(create_fnbustedwall_1829(3008, 1088), 3);
    add_background_object(create_fnfloor8_1773(2944, 1184), 3);
    add_background_object(create_fnfloor20_1791(3200, 1136), 3);
    add_background_object(create_fnbustedwall_1829(3200, 1088), 3);
    add_background_object(create_fnbustedwall_1829(3264, 1088), 3);
    add_background_object(create_fnfloor20_1791(3072, 1136), 3);
    add_background_object(create_fnbustedwall_1829(3072, 1088), 3);
    add_background_object(create_fnbustedwall_1829(3136, 1088), 3);
    add_background_object(create_fnfloor8_1773(3072, 1184), 3);
    add_background_object(create_fnfloor8_1773(3200, 1184), 3);
    add_background_object(create_fnfloor20_1791(2944, 512), 3);
    add_background_object(create_fnfloor12_1783(2944, 512), 3);
    add_background_object(create_fnfloor20_1791(3072, 512), 3);
    add_background_object(create_fnfloor12_1783(3072, 512), 3);
    add_background_object(create_fnfloor20_1791(3200, 512), 3);
    add_background_object(create_fnfloor12_1783(3200, 512), 3);
    add_background_object(create_fnfloor27_1808(3072, 560), 3);
    add_background_object(create_fnfloor28_1809(3248, 560), 3);
    add_background_object(create_fnbigsign2_1939(2352, 992), 3);
    add_background_object(create_lamppostback_1833(2736, 720), 3);
    add_background_object(create_lamppostback_1833(2864, 720), 3);
    add_background_object(create_lamppostback_1833(3120, 720), 3);
    add_background_object(create_lamppostback_1833(3248, 720), 3);
    add_background_object(create_lamppostback_1833(2736, 1008), 3);
    add_background_object(create_lamppostback_1833(2864, 1008), 3);
    add_background_object(create_lamppostback_1833(3120, 1008), 3);
    add_background_object(create_lamppostback_1833(3248, 1008), 3);
    add_background_object(create_lamppostback_1833(3120, 432), 3);
    add_background_object(create_lamppostback_1833(3248, 432), 3);
    add_background_object(create_lamppostback_1833(2736, 432), 3);
    add_background_object(create_lamppostback_1833(2864, 432), 3);
    add_background_object(create_lamppostback_1833(2352, 432), 3);
    add_background_object(create_lamppostback_1833(2480, 432), 3);
    add_background_object(create_fnfloor12_1783(4224, 800), 3);
    add_background_object(create_fnfloor10_1816(4336, 800), 3);
    add_background_object(create_fnfloor14_1784(4336, 800), 3);
    add_background_object(create_fnfloor10_1816(4336, 896), 3);
    add_background_object(create_fnfloor10_1816(4336, 992), 3);
    add_background_object(create_fnfloor10_1816(4336, 1088), 3);
    add_background_object(create_fnfloor12_1783(4352, 1184), 3);
    add_background_object(create_fnfloor8_1773(4480, 1184), 3);
    add_background_object(create_fnfloor12_1783(4480, 1184), 3);
    add_background_object(create_fnfloor29_1830(4352, 1088), 3);
    add_background_object(create_fnfloor12_1783(4600, 800), 3);
    add_background_object(create_fnfloor14_1784(4336, 800), 3);
    add_background_object(create_fnfloor14_1784(4712, 800), 3);
    add_background_object(create_fnfloor8_1773(4504, 576), 3);
    add_background_object(create_fnfloor8_1773(4632, 576), 3);
    add_background_object(create_fnfloor8_1773(4504, 480), 3);
    add_background_object(create_fnfloor8_1773(4632, 480), 3);
    add_background_object(create_fnfloor8_1773(4224, 384), 3);
    add_background_object(create_fnfloor8_1773(4224, 480), 3);
    add_background_object(create_fnfloor8_1773(4224, 576), 3);
    add_background_object(create_fnfloor9_1812(4504, 576), 3);
    add_background_object(create_fnfloor9_1812(4600, 800), 3);
    add_background_object(create_fnfloor9_1812(4600, 896), 3);
    add_background_object(create_fnfloor9_1812(4504, 480), 3);
    add_background_object(create_fnfloor9_1812(4224, 576), 3);
    add_background_object(create_fnfloor9_1812(4224, 480), 3);
    add_background_object(create_fnfloor17_1785(4504, 656), 3);
    add_background_object(create_fnfloor17_1785(4600, 984), 3);
    add_background_object(create_fnfloor10_1816(4336, 480), 3);
    add_background_object(create_fnfloor10_1816(4336, 576), 3);
    add_background_object(create_fnredcolumnback_1770(4232, 672), 3);
    add_background_object(create_fnfloor13_1815(4600, 800), 3);
    add_background_object(create_fnfloor8_1773(6080, 288), 3);
    add_background_object(create_fnfloor10_1816(3952, 512), 3);
    add_background_object(create_fnfloor10_1816(3952, 416), 3);
    add_background_object(create_fnfloor10_1816(3952, 320), 3);
    add_background_object(create_fnfloor10_1816(3952, 224), 3);
    add_background_object(create_fnfloor10_1816(3952, 128), 3);
    add_background_object(create_fnfloor17_1785(4224, 656), 3);
    add_background_object(create_fnfloor12_1783(4224, 384), 3);
    add_background_object(create_fnfloor12_1783(6080, 288), 3);
    add_background_object(create_backwall2_1766(4096, 480), 3);
    add_background_object(create_fnfloor8_1773(4608, 1184), 3);
    add_background_object(create_fnfloor12_1783(4608, 1184), 3);
    add_background_object(create_fnfloor8_1773(4736, 1184), 3);
    add_background_object(create_fnfloor12_1783(4736, 1184), 3);
    add_background_object(create_fnfloor10_1816(6192, 288), 3);
    add_background_object(create_fnfloor14_1784(6192, 288), 3);
    add_background_object(create_fnfloor10_1816(4872, 480), 3);
    add_background_object(create_fnfloor10_1816(4744, 576), 3);
    add_background_object(create_fnfloor17_1785(4632, 656), 3);
    add_background_object(create_floor19_1821(6208, 288), 3);
    add_background_object(create_dragonslope1_1826(6384, 456), 3);
    add_background_object(create_floor22_1822(6432, 504), 3);
    add_background_object(create_floor19_1821(6560, 288), 3);
    add_background_object(create_floor23_1823(6560, 504), 3);
    add_background_object(create_floor22_1822(6784, 504), 3);
    add_background_object(create_floor19_1821(6912, 288), 3);
    add_background_object(create_floor23_1823(6912, 504), 3);
    add_background_object(create_floor22_1822(7232, 600), 3);
    add_background_object(create_fnrooftop3_1782(7256, 568), 3);
    add_background_object(create_dragonslope1_1826(6736, 456), 3);
    add_background_object(create_floor37_1937(7264, 254), 3);
    add_background_object(create_fnrooftop3_1782(7512, 288), 3);
    add_background_object(create_fnrooftop1_1810(7536, 568), 3);
    add_background_object(create_fnrooftop1_1810(7600, 568), 3);
    add_background_object(create_fnrooftop1_1810(7664, 568), 3);
    add_background_object(create_fnrooftop1_1810(7728, 568), 3);
    add_background_object(create_fnrooftop2_1811(7792, 288), 3);
    add_background_object(create_fnrooftop1_1810(7792, 568), 3);
    add_background_object(create_fnrooftop1_1810(7856, 568), 3);
    add_background_object(create_fnrooftop1_1810(7920, 568), 3);
    add_background_object(create_fnrooftop1_1810(7984, 568), 3);
    add_background_object(create_fnrooftop2_1811(8048, 568), 3);
    add_background_object(create_fnrooftop3_1782(7192, 848), 3);
    add_background_object(create_fnrooftop2_1811(8112, 848), 3);
    add_background_object(create_floor19_1821(4728, 800), 3);
    add_background_object(create_floor22_1822(4952, 1014), 3);
    add_background_object(create_dragonslope3_1975(4840, 1008), 3);
    add_background_object(create_dragonslope2_1919(4792, 1054), 3);
    add_background_object(create_dragonslope2_1919(4744, 1102), 3);
    add_background_object(create_fnfloor8_1773(4864, 1184), 3);
    add_background_object(create_fnsoil_1802(384, 1600), 3);
    add_background_object(create_fnsoil_1802(512, 1600), 3);
    add_background_object(create_fnsoil_1802(640, 1600), 3);
    add_background_object(create_fnsoil_1802(384, 1728), 3);
    add_background_object(create_fnsoil_1802(512, 1728), 3);
    add_background_object(create_fnsoil_1802(640, 1728), 3);
    add_background_object(create_fnsoil_1802(768, 1472), 3);
    add_background_object(create_fnsoil_1802(896, 1472), 3);
    add_background_object(create_fnsoil_1802(1024, 1472), 3);
    add_background_object(create_fnsoil_1802(768, 1600), 3);
    add_background_object(create_fnsoil_1802(896, 1600), 3);
    add_background_object(create_fnsoil_1802(1024, 1600), 3);
    add_background_object(create_fnsoil_1802(768, 1728), 3);
    add_background_object(create_fnsoil_1802(896, 1728), 3);
    add_background_object(create_fnsoil_1802(1024, 1728), 3);
    add_background_object(create_fnsoil_1802(1152, 1472), 3);
    add_background_object(create_fnsoil_1802(1280, 1472), 3);
    add_background_object(create_fnsoil_1802(1408, 1472), 3);
    add_background_object(create_fnsoil_1802(1152, 1600), 3);
    add_background_object(create_fnsoil_1802(1280, 1600), 3);
    add_background_object(create_fnsoil_1802(1408, 1600), 3);
    add_background_object(create_fnsoil_1802(1152, 1728), 3);
    add_background_object(create_fnsoil_1802(1280, 1728), 3);
    add_background_object(create_fnsoil_1802(1408, 1728), 3);
    add_background_object(create_fnsoil_1802(1536, 1472), 3);
    add_background_object(create_fnsoil_1802(1536, 1600), 3);
    add_background_object(create_fnsoil_1802(1536, 1728), 3);
    add_background_object(create_fnsoil_1802(1664, 1472), 3);
    add_background_object(create_fnsoil_1802(1792, 1536), 3);
    add_background_object(create_fnsoil_1802(1920, 1536), 3);
    add_background_object(create_fnsoil_1802(1664, 1600), 3);
    add_background_object(create_fnsoil_1802(1792, 1664), 3);
    add_background_object(create_fnsoil_1802(1920, 1664), 3);
    add_background_object(create_fnsoil_1802(1664, 1728), 3);
    add_background_object(create_fnsoil_1802(1792, 1792), 3);
    add_background_object(create_fnsoil_1802(1920, 1792), 3);
    add_background_object(create_fnfloor10_1816(1648, 1376), 3);
    add_background_object(create_fnfloor10_1816(1776, 1280), 3);
    add_background_object(create_fnsoil_1802(2048, 1280), 3);
    add_background_object(create_fnsoil_1802(2176, 1280), 3);
    add_background_object(create_fnsoil_1802(2048, 1408), 3);
    add_background_object(create_fnsoil_1802(2176, 1408), 3);
    add_background_object(create_fnsoil_1802(2048, 1536), 3);
    add_background_object(create_fnsoil_1802(2176, 1536), 3);
    add_background_object(create_fnsoil_1802(2048, 1664), 3);
    add_background_object(create_fnsoil_1802(2176, 1664), 3);
    add_background_object(create_fnsoil_1802(2048, 1792), 3);
    add_background_object(create_fnsoil_1802(2176, 1792), 3);
    add_background_object(create_fnsoil_1802(2304, 1280), 3);
    add_background_object(create_fnsoil_1802(2432, 1280), 3);
    add_background_object(create_fnsoil_1802(2304, 1408), 3);
    add_background_object(create_fnsoil_1802(2432, 1408), 3);
    add_background_object(create_fnsoil_1802(2304, 1536), 3);
    add_background_object(create_fnsoil_1802(2432, 1536), 3);
    add_background_object(create_fnsoil_1802(2304, 1664), 3);
    add_background_object(create_fnsoil_1802(2432, 1664), 3);
    add_background_object(create_fnsoil_1802(2304, 1792), 3);
    add_background_object(create_fnsoil_1802(2432, 1792), 3);
    add_background_object(create_fnsoil_1802(2560, 1280), 3);
    add_background_object(create_fnsoil_1802(2688, 1280), 3);
    add_background_object(create_fnsoil_1802(2560, 1408), 3);
    add_background_object(create_fnsoil_1802(2688, 1408), 3);
    add_background_object(create_fnsoil_1802(2560, 1536), 3);
    add_background_object(create_fnsoil_1802(2688, 1536), 3);
    add_background_object(create_fnsoil_1802(2560, 1664), 3);
    add_background_object(create_fnsoil_1802(2688, 1664), 3);
    add_background_object(create_fnsoil_1802(2560, 1792), 3);
    add_background_object(create_fnsoil_1802(2688, 1792), 3);
    add_background_object(create_fnsoil_1802(2816, 1280), 3);
    add_background_object(create_fnsoil_1802(2944, 1280), 3);
    add_background_object(create_fnsoil_1802(2816, 1408), 3);
    add_background_object(create_fnsoil_1802(2944, 1408), 3);
    add_background_object(create_fnsoil_1802(2816, 1536), 3);
    add_background_object(create_fnsoil_1802(2944, 1536), 3);
    add_background_object(create_fnsoil_1802(2816, 1664), 3);
    add_background_object(create_fnsoil_1802(2944, 1664), 3);
    add_background_object(create_fnsoil_1802(2816, 1792), 3);
    add_background_object(create_fnsoil_1802(2944, 1792), 3);
    add_background_object(create_fnsoil_1802(3072, 1280), 3);
    add_background_object(create_fnsoil_1802(3200, 1280), 3);
    add_background_object(create_fnsoil_1802(3072, 1408), 3);
    add_background_object(create_fnsoil_1802(3200, 1408), 3);
    add_background_object(create_fnsoil_1802(3072, 1536), 3);
    add_background_object(create_fnsoil_1802(3200, 1536), 3);
    add_background_object(create_fnsoil_1802(3072, 1664), 3);
    add_background_object(create_fnsoil_1802(3200, 1664), 3);
    add_background_object(create_fnsoil_1802(3072, 1792), 3);
    add_background_object(create_fnsoil_1802(3200, 1792), 3);
    add_background_object(create_fnsoil_1802(3328, 1280), 3);
    add_background_object(create_fnsoil_1802(3456, 1280), 3);
    add_background_object(create_fnsoil_1802(3328, 1408), 3);
    add_background_object(create_fnsoil_1802(3456, 1408), 3);
    add_background_object(create_fnsoil_1802(3328, 1536), 3);
    add_background_object(create_fnsoil_1802(3456, 1536), 3);
    add_background_object(create_fnsoil_1802(3328, 1664), 3);
    add_background_object(create_fnsoil_1802(3456, 1664), 3);
    add_background_object(create_fnsoil_1802(3328, 1792), 3);
    add_background_object(create_fnsoil_1802(3456, 1792), 3);
    add_background_object(create_fnsoil_1802(3584, 1280), 3);
    add_background_object(create_fnsoil_1802(3712, 1280), 3);
    add_background_object(create_fnsoil_1802(3584, 1408), 3);
    add_background_object(create_fnsoil_1802(3712, 1408), 3);
    add_background_object(create_fnsoil_1802(3584, 1536), 3);
    add_background_object(create_fnsoil_1802(3712, 1536), 3);
    add_background_object(create_fnsoil_1802(3584, 1664), 3);
    add_background_object(create_fnsoil_1802(3712, 1664), 3);
    add_background_object(create_fnsoil_1802(3584, 1792), 3);
    add_background_object(create_fnsoil_1802(3712, 1792), 3);
    add_background_object(create_fnsoil_1802(3840, 1280), 3);
    add_background_object(create_fnsoil_1802(3968, 1280), 3);
    add_background_object(create_fnsoil_1802(3840, 1408), 3);
    add_background_object(create_fnsoil_1802(3968, 1408), 3);
    add_background_object(create_fnsoil_1802(3840, 1536), 3);
    add_background_object(create_fnsoil_1802(3968, 1536), 3);
    add_background_object(create_fnsoil_1802(3840, 1664), 3);
    add_background_object(create_fnsoil_1802(3968, 1664), 3);
    add_background_object(create_fnsoil_1802(3840, 1792), 3);
    add_background_object(create_fnsoil_1802(3968, 1792), 3);
    add_background_object(create_fnsoil_1802(4096, 1280), 3);
    add_background_object(create_fnsoil_1802(4224, 1280), 3);
    add_background_object(create_fnsoil_1802(4096, 1408), 3);
    add_background_object(create_fnsoil_1802(4224, 1408), 3);
    add_background_object(create_fnsoil_1802(4096, 1536), 3);
    add_background_object(create_fnsoil_1802(4224, 1536), 3);
    add_background_object(create_fnsoil_1802(4096, 1664), 3);
    add_background_object(create_fnsoil_1802(4224, 1664), 3);
    add_background_object(create_fnsoil_1802(4096, 1792), 3);
    add_background_object(create_fnsoil_1802(4224, 1792), 3);
    add_background_object(create_fnsoil_1802(4352, 1280), 3);
    add_background_object(create_fnsoil_1802(4480, 1280), 3);
    add_background_object(create_fnsoil_1802(4352, 1408), 3);
    add_background_object(create_fnsoil_1802(4480, 1408), 3);
    add_background_object(create_fnsoil_1802(4352, 1536), 3);
    add_background_object(create_fnsoil_1802(4480, 1536), 3);
    add_background_object(create_fnsoil_1802(4352, 1664), 3);
    add_background_object(create_fnsoil_1802(4480, 1664), 3);
    add_background_object(create_fnsoil_1802(4352, 1792), 3);
    add_background_object(create_fnsoil_1802(4480, 1792), 3);
    add_background_object(create_fnsoil_1802(4608, 1280), 3);
    add_background_object(create_fnsoil_1802(4736, 1280), 3);
    add_background_object(create_fnsoil_1802(4608, 1408), 3);
    add_background_object(create_fnsoil_1802(4736, 1408), 3);
    add_background_object(create_fnsoil_1802(4608, 1536), 3);
    add_background_object(create_fnsoil_1802(4736, 1536), 3);
    add_background_object(create_fnsoil_1802(4608, 1664), 3);
    add_background_object(create_fnsoil_1802(4736, 1664), 3);
    add_background_object(create_fnsoil_1802(4608, 1792), 3);
    add_background_object(create_fnsoil_1802(4736, 1792), 3);
    add_background_object(create_fnsoil_1802(4864, 1280), 3);
    add_background_object(create_fnsoil_1802(4864, 1408), 3);
    add_background_object(create_fnsoil_1802(4864, 1536), 3);
    add_background_object(create_fnsoil_1802(4864, 1664), 3);
    add_background_object(create_fnsoil_1802(4864, 1792), 3);
    add_background_object(create_fnfloor8_1773(4992, 1088), 3);
    add_background_object(create_fnfloor12_1783(4992, 1088), 3);
    add_background_object(create_fnfloor8_1773(5120, 1088), 3);
    add_background_object(create_fnfloor12_1783(5120, 1088), 3);
    add_background_object(create_fnfloor8_1773(4992, 1184), 3);
    add_background_object(create_fnfloor35_1834(4864, 1088), 3);
    add_background_object(create_fnfloor36_1835(4864, 1088), 3);
    add_background_object(create_fnfloor8_1773(5248, 1184), 3);
    add_background_object(create_fnfloor12_1783(5248, 1184), 3);
    add_background_object(create_fnsoil_1802(4992, 1280), 3);
    add_background_object(create_fnsoil_1802(4992, 1408), 3);
    add_background_object(create_fnsoil_1802(4992, 1536), 3);
    add_background_object(create_fnsoil_1802(4992, 1664), 3);
    add_background_object(create_fnsoil_1802(4992, 1792), 3);
    add_background_object(create_fnsoil_1802(5120, 1280), 3);
    add_background_object(create_fnsoil_1802(5120, 1408), 3);
    add_background_object(create_fnsoil_1802(5120, 1536), 3);
    add_background_object(create_fnsoil_1802(5120, 1664), 3);
    add_background_object(create_fnsoil_1802(5120, 1792), 3);
    add_background_object(create_fnsoil_1802(5248, 1280), 3);
    add_background_object(create_fnsoil_1802(5248, 1408), 3);
    add_background_object(create_fnsoil_1802(5248, 1536), 3);
    add_background_object(create_fnsoil_1802(5248, 1664), 3);
    add_background_object(create_fnsoil_1802(5248, 1792), 3);
    add_background_object(create_fnfloor8_1773(5248, 784), 3);
    add_background_object(create_fnfloor12_1783(5248, 784), 3);
    add_background_object(create_floor34_1781(5120, 840), 3);
    add_background_object(create_floor34_1781(5152, 840), 3);
    add_background_object(create_floor34_1781(5184, 840), 3);
    add_background_object(create_floor34_1781(5216, 840), 3);
    add_background_object(create_fnfloor9_1812(5248, 784), 3);
    add_background_object(create_fnfloor13_1815(5248, 784), 3);
    add_background_object(create_fnfloor17_1785(5248, 872), 3);
    add_background_object(create_fnfloor12_1783(4760, 480), 3);
    add_background_object(create_fnfloor10_1816(4872, 480), 3);
    add_background_object(create_fnfloor14_1784(4872, 480), 3);
    add_background_object(create_fnfloor8_1773(5504, 480), 3);
    add_background_object(create_fnfloor12_1783(5504, 480), 3);
    add_background_object(create_fnfloor9_1812(5504, 480), 3);
    add_background_object(create_fnfloor13_1815(5504, 480), 3);
    add_background_object(create_fnfloor12_1783(5632, 528), 3);
    add_background_object(create_fnfloor8_1773(5376, 784), 3);
    add_background_object(create_fnfloor12_1783(5376, 784), 3);
    add_background_object(create_fnfloor17_1785(5376, 872), 3);
    add_background_object(create_fnfloor8_1773(5120, 1184), 3);
    add_background_object(create_fnfloor10_1816(5232, 1088), 3);
    add_background_object(create_fnfloor14_1784(5232, 1088), 3);
    add_background_object(create_floor34_1781(5088, 1048), 3);
    add_background_object(create_floor34_1781(5120, 1048), 3);
    add_background_object(create_fnfloor8_1773(5376, 1184), 3);
    add_background_object(create_fnfloor12_1783(5376, 1184), 3);
    add_background_object(create_fnsoil_1802(5376, 1280), 3);
    add_background_object(create_fnsoil_1802(5504, 1280), 3);
    add_background_object(create_fnsoil_1802(5632, 1280), 3);
    add_background_object(create_fnsoil_1802(5760, 1280), 3);
    add_background_object(create_fnsoil_1802(5888, 1280), 3);
    add_background_object(create_fnsoil_1802(6016, 1280), 3);
    add_background_object(create_fnsoil_1802(5504, 1408), 3);
    add_background_object(create_fnsoil_1802(5632, 1408), 3);
    add_background_object(create_fnsoil_1802(5760, 1408), 3);
    add_background_object(create_fnsoil_1802(5888, 1408), 3);
    add_background_object(create_fnsoil_1802(6016, 1408), 3);
    add_background_object(create_fnsoil_1802(5504, 1536), 3);
    add_background_object(create_fnsoil_1802(5632, 1536), 3);
    add_background_object(create_fnsoil_1802(5760, 1536), 3);
    add_background_object(create_fnsoil_1802(5888, 1536), 3);
    add_background_object(create_fnsoil_1802(6016, 1536), 3);
    add_background_object(create_fnsoil_1802(5504, 1664), 3);
    add_background_object(create_fnsoil_1802(5632, 1664), 3);
    add_background_object(create_fnsoil_1802(5760, 1664), 3);
    add_background_object(create_fnsoil_1802(5888, 1664), 3);
    add_background_object(create_fnsoil_1802(6016, 1664), 3);
    add_background_object(create_fnsoil_1802(5504, 1792), 3);
    add_background_object(create_fnsoil_1802(5632, 1792), 3);
    add_background_object(create_fnsoil_1802(5760, 1792), 3);
    add_background_object(create_fnsoil_1802(5888, 1792), 3);
    add_background_object(create_fnsoil_1802(6016, 1792), 3);
    add_background_object(create_fnsoil_1802(5376, 1408), 3);
    add_background_object(create_fnsoil_1802(5376, 1536), 3);
    add_background_object(create_fnsoil_1802(5376, 1664), 3);
    add_background_object(create_fnsoil_1802(5376, 1792), 3);
    add_background_object(create_fnfloor8_1773(5504, 576), 3);
    add_background_object(create_fnfloor9_1812(5504, 576), 3);
    add_background_object(create_fnfloor10_1816(5616, 576), 3);
    add_background_object(create_fnfloor17_1785(5504, 664), 3);
    add_background_object(create_fnfloor17_1785(5632, 568), 3);
    add_background_object(create_fnfloor8_1773(5504, 784), 3);
    add_background_object(create_fnfloor12_1783(5504, 784), 3);
    add_background_object(create_fnfloor17_1785(5504, 872), 3);
    add_background_object(create_fnfloor10_1816(5488, 1184), 3);
    add_background_object(create_fnfloor14_1784(5488, 1184), 3);
    add_background_object(create_fnfloor12_1783(5504, 1280), 3);
    add_background_object(create_fnfloor12_1783(5632, 1280), 3);
    add_background_object(create_fnfloor12_1783(5376, 1280), 3);
    add_background_object(create_fnfloor12_1783(5248, 1280), 3);
    add_background_object(create_fnfloor12_1783(5120, 1280), 3);
    add_background_object(create_fnfloor8_1773(4992, 1280), 3);
    add_background_object(create_fnfloor10_1816(5104, 1280), 3);
    add_background_object(create_fnfloor9_1812(4992, 1280), 3);
    add_background_object(create_fnfloor12_1783(5760, 1280), 3);
    add_background_object(create_fnbackhedge_1790(5504, 1216), 3);
    add_background_object(create_birchtree_1970(5632, 1152), 3);
    add_background_object(create_fnfloor12_1783(5888, 1280), 3);
    add_background_object(create_fnfloor12_1783(6016, 1280), 3);
    add_background_object(create_birchtree_1970(5760, 1152), 3);
    add_background_object(create_birchtree_1970(6064, 1128), 3);
    add_background_object(create_birchtree_1970(4448, 1056), 3);
    add_background_object(create_birchtree_1970(6384, 1128), 3);
    add_background_object(create_fnfloor10_1816(6128, 1280), 3);
    add_background_object(create_fnfloor14_1784(6128, 1280), 3);
    add_background_object(create_fnfloor12_1783(6144, 1352), 3);
    add_background_object(create_fnsoil_1802(6144, 1376), 3);
    add_background_object(create_fnsoil_1802(6144, 1504), 3);
    add_background_object(create_fnsoil_1802(6144, 1632), 3);
    add_background_object(create_fnsoil_1802(6144, 1760), 3);
    add_background_object(create_fnfloor12_1783(6272, 1352), 3);
    add_background_object(create_fnsoil_1802(6272, 1376), 3);
    add_background_object(create_fnsoil_1802(6272, 1504), 3);
    add_background_object(create_fnsoil_1802(6272, 1632), 3);
    add_background_object(create_fnsoil_1802(6272, 1760), 3);
    add_background_object(create_fnsoil_1802(6400, 1280), 3);
    add_background_object(create_fnsoil_1802(6400, 1376), 3);
    add_background_object(create_fnsoil_1802(6400, 1504), 3);
    add_background_object(create_fnsoil_1802(6400, 1632), 3);
    add_background_object(create_fnsoil_1802(6400, 1760), 3);
    add_background_object(create_fnsoil_1802(6528, 1280), 3);
    add_background_object(create_fnsoil_1802(6528, 1376), 3);
    add_background_object(create_fnsoil_1802(6528, 1504), 3);
    add_background_object(create_fnsoil_1802(6528, 1632), 3);
    add_background_object(create_fnsoil_1802(6528, 1760), 3);
    add_background_object(create_fnfloor9_1812(6400, 1280), 3);
    add_background_object(create_fnfloor12_1783(6400, 1280), 3);
    add_background_object(create_fnfloor13_1815(6400, 1280), 3);
    add_background_object(create_fnfloor12_1783(6528, 1280), 3);
    add_background_object(create_fnbackhedge_1790(6144, 1288), 3);
    add_background_object(create_fnbackhedge_1790(6272, 1288), 3);
    add_background_object(create_edgeoverlay_1929(6216, 1328), 3);
    add_background_object(create_edgeoverlay_1929(6288, 1328), 3);
    add_background_object(create_fnfloor35_1834(6656, 1184), 3);
    add_background_object(create_fnfloor36_1835(6656, 1184), 3);
    add_background_object(create_fnsoil_1802(6656, 1504), 3);
    add_background_object(create_fnsoil_1802(6656, 1632), 3);
    add_background_object(create_fnsoil_1802(6656, 1760), 3);
    add_background_object(create_fnsoil_1802(6656, 1376), 3);
    add_background_object(create_fnfloor8_1773(6784, 1280), 3);
    add_background_object(create_fnfloor8_1773(6784, 1184), 3);
    add_background_object(create_fnfloor12_1783(6784, 1184), 3);
    add_background_object(create_fnsoil_1802(6784, 1504), 3);
    add_background_object(create_fnsoil_1802(6784, 1632), 3);
    add_background_object(create_fnsoil_1802(6784, 1760), 3);
    add_background_object(create_fnsoil_1802(6784, 1376), 3);
    add_background_object(create_fnfloor8_1773(6912, 1280), 3);
    add_background_object(create_fnfloor8_1773(6912, 1184), 3);
    add_background_object(create_fnfloor12_1783(6912, 1184), 3);
    add_background_object(create_fnsoil_1802(6912, 1504), 3);
    add_background_object(create_fnsoil_1802(6912, 1632), 3);
    add_background_object(create_fnsoil_1802(6912, 1760), 3);
    add_background_object(create_fnsoil_1802(6912, 1376), 3);
    add_background_object(create_birchtree_1970(6544, 1152), 3);
    add_background_object(create_lamppostback_1833(6496, 1200), 3);
    add_background_object(create_birchtree_1970(6784, 1056), 3);
    add_background_object(create_fnfloor20_1791(7040, 1136), 3);
    add_background_object(create_fnfloor8_1773(7040, 1280), 3);
    add_background_object(create_fnfloor8_1773(7040, 1184), 3);
    add_background_object(create_fnfloor8_1773(7168, 1184), 3);
    add_background_object(create_fnfloor8_1773(7168, 1088), 3);
    add_background_object(create_fnfloor12_1783(7040, 1136), 3);
    add_background_object(create_fnfloor12_1783(7168, 1088), 3);
    add_background_object(create_fnfloor13_1815(7040, 1136), 3);
    add_background_object(create_fnfloor13_1815(7168, 1088), 3);
    add_background_object(create_fnsoil_1802(7040, 1504), 3);
    add_background_object(create_fnsoil_1802(7040, 1632), 3);
    add_background_object(create_fnsoil_1802(7040, 1760), 3);
    add_background_object(create_fnsoil_1802(7040, 1376), 3);
    add_background_object(create_fnsoil_1802(7168, 1504), 3);
    add_background_object(create_fnsoil_1802(7168, 1632), 3);
    add_background_object(create_fnsoil_1802(7168, 1760), 3);
    add_background_object(create_fnsoil_1802(7168, 1376), 3);
    add_background_object(create_fnfloor10_1816(7152, 1280), 3);
    add_background_object(create_fnsoil_1802(7296, 1248), 3);
    add_background_object(create_fnfloor8_1773(7296, 1184), 3);
    add_background_object(create_fnfloor8_1773(7296, 1088), 3);
    add_background_object(create_fnfloor12_1783(7296, 1088), 3);
    add_background_object(create_fnsoil_1802(7296, 1504), 3);
    add_background_object(create_fnsoil_1802(7296, 1632), 3);
    add_background_object(create_fnsoil_1802(7296, 1760), 3);
    add_background_object(create_fnsoil_1802(7296, 1376), 3);
    add_background_object(create_fnsoil_1802(7424, 1248), 3);
    add_background_object(create_fnfloor8_1773(7424, 1184), 3);
    add_background_object(create_fnfloor8_1773(7424, 1088), 3);
    add_background_object(create_fnfloor12_1783(7424, 1088), 3);
    add_background_object(create_fnsoil_1802(7424, 1504), 3);
    add_background_object(create_fnsoil_1802(7424, 1632), 3);
    add_background_object(create_fnsoil_1802(7424, 1760), 3);
    add_background_object(create_fnsoil_1802(7424, 1376), 3);
    add_background_object(create_fnsoil_1802(7552, 1248), 3);
    add_background_object(create_fnfloor8_1773(7552, 1184), 3);
    add_background_object(create_fnfloor8_1773(7552, 1088), 3);
    add_background_object(create_fnfloor12_1783(7552, 1088), 3);
    add_background_object(create_fnsoil_1802(7552, 1504), 3);
    add_background_object(create_fnsoil_1802(7552, 1632), 3);
    add_background_object(create_fnsoil_1802(7552, 1760), 3);
    add_background_object(create_fnsoil_1802(7552, 1376), 3);
    add_background_object(create_fnsoil_1802(7680, 1248), 3);
    add_background_object(create_fnfloor8_1773(7680, 1184), 3);
    add_background_object(create_fnfloor8_1773(7680, 1088), 3);
    add_background_object(create_fnfloor12_1783(7680, 1088), 3);
    add_background_object(create_fnsoil_1802(7680, 1504), 3);
    add_background_object(create_fnsoil_1802(7680, 1632), 3);
    add_background_object(create_fnsoil_1802(7680, 1760), 3);
    add_background_object(create_fnsoil_1802(7680, 1376), 3);
    add_background_object(create_fnsoil_1802(7808, 1248), 3);
    add_background_object(create_fnfloor8_1773(7808, 1184), 3);
    add_background_object(create_fnfloor8_1773(7808, 1088), 3);
    add_background_object(create_fnfloor12_1783(7808, 1088), 3);
    add_background_object(create_fnsoil_1802(7808, 1504), 3);
    add_background_object(create_fnsoil_1802(7808, 1632), 3);
    add_background_object(create_fnsoil_1802(7808, 1760), 3);
    add_background_object(create_fnsoil_1802(7808, 1376), 3);
    add_background_object(create_fnsoil_1802(7936, 1248), 3);
    add_background_object(create_fnfloor8_1773(7936, 1184), 3);
    add_background_object(create_fnfloor8_1773(7936, 1088), 3);
    add_background_object(create_fnfloor12_1783(7936, 1088), 3);
    add_background_object(create_fnsoil_1802(7936, 1504), 3);
    add_background_object(create_fnsoil_1802(7936, 1632), 3);
    add_background_object(create_fnsoil_1802(7936, 1760), 3);
    add_background_object(create_fnsoil_1802(7936, 1376), 3);
    add_background_object(create_fnsoil_1802(8064, 1248), 3);
    add_background_object(create_fnfloor8_1773(8064, 1184), 3);
    add_background_object(create_fnfloor8_1773(8064, 1088), 3);
    add_background_object(create_fnfloor12_1783(8064, 1088), 3);
    add_background_object(create_fnsoil_1802(8064, 1504), 3);
    add_background_object(create_fnsoil_1802(8064, 1632), 3);
    add_background_object(create_fnsoil_1802(8064, 1760), 3);
    add_background_object(create_fnsoil_1802(8064, 1376), 3);
    add_background_object(create_fnsoil_1802(8192, 1248), 3);
    add_background_object(create_fnfloor8_1773(8192, 1184), 3);
    add_background_object(create_fnfloor8_1773(8192, 1088), 3);
    add_background_object(create_fnfloor12_1783(8192, 1088), 3);
    add_background_object(create_fnsoil_1802(8192, 1504), 3);
    add_background_object(create_fnsoil_1802(8192, 1632), 3);
    add_background_object(create_fnsoil_1802(8192, 1760), 3);
    add_background_object(create_fnsoil_1802(8192, 1376), 3);
    add_background_object(create_fnsoil_1802(8320, 1248), 3);
    add_background_object(create_fnfloor8_1773(8320, 1184), 3);
    add_background_object(create_fnfloor8_1773(8320, 1088), 3);
    add_background_object(create_fnfloor12_1783(8320, 1088), 3);
    add_background_object(create_fnsoil_1802(8320, 1504), 3);
    add_background_object(create_fnsoil_1802(8320, 1632), 3);
    add_background_object(create_fnsoil_1802(8320, 1760), 3);
    add_background_object(create_fnsoil_1802(8320, 1376), 3);
    add_background_object(create_backwall2_1766(6912, 1088), 3);
    add_background_object(create_backwall2_1766(7040, 992), 3);
    add_background_object(create_fnbackwall4_1771(7168, 992), 3);
    add_background_object(create_backwall2_1766(7296, 992), 3);
    add_background_object(create_fnbackwall4_1771(7424, 992), 3);
    add_background_object(create_backwall2_1766(7552, 992), 3);
    add_background_object(create_fnbackwall4_1771(7680, 992), 3);
    add_background_object(create_fnfloor8_1773(8576, 1184), 3);
    add_background_object(create_fnfloor8_1773(8576, 1088), 3);
    add_background_object(create_fnfloor8_1773(8576, 992), 3);
    add_background_object(create_fnfloor8_1773(8576, 896), 3);
    add_background_object(create_fnfloor8_1773(8448, 1184), 3);
    add_background_object(create_fnfloor8_1773(8448, 1088), 3);
    add_background_object(create_fnfloor12_1783(8448, 1088), 3);
    add_background_object(create_fnfloor8_1773(8704, 1184), 3);
    add_background_object(create_fnfloor8_1773(8704, 1088), 3);
    add_background_object(create_fnfloor8_1773(8704, 992), 3);
    add_background_object(create_fnfloor8_1773(8704, 896), 3);
    add_background_object(create_fnfloor8_1773(8832, 1184), 3);
    add_background_object(create_fnfloor8_1773(8832, 1088), 3);
    add_background_object(create_fnfloor8_1773(8960, 1184), 3);
    add_background_object(create_fnfloor8_1773(8960, 1088), 3);
    add_background_object(create_fnfloor8_1773(8960, 992), 3);
    add_background_object(create_fnfloor8_1773(8960, 896), 3);
    add_background_object(create_fnfloor8_1773(9088, 1184), 3);
    add_background_object(create_fnfloor8_1773(9088, 1088), 3);
    add_background_object(create_fnfloor8_1773(9088, 992), 3);
    add_background_object(create_fnfloor8_1773(9088, 896), 3);
    add_background_object(create_fnfloor8_1773(8960, 800), 3);
    add_background_object(create_fnfloor8_1773(8960, 704), 3);
    add_background_object(create_fnfloor8_1773(9088, 800), 3);
    add_background_object(create_fnfloor8_1773(9088, 704), 3);
    add_background_object(create_fnfloor8_1773(5632, 784), 3);
    add_background_object(create_fnfloor12_1783(5632, 784), 3);
    add_background_object(create_fnfloor17_1785(5632, 872), 3);
    add_background_object(create_fnfloor15_1817(5888, 480), 3);
    add_background_object(create_fnfloor16_1818(5888, 480), 3);
    add_background_object(create_fnfloor8_1773(5760, 480), 3);
    add_background_object(create_fnfloor12_1783(5760, 480), 3);
    add_background_object(create_fnfloor17_1785(5760, 568), 3);
    add_background_object(create_dragonslope3_1975(6280, 456), 3);
    add_background_object(create_dragonslope2_1919(6232, 502), 3);
    add_background_object(create_floor37_1937(6160, 542), 3);
    add_background_object(create_fnfloor8_1773(6016, 576), 3);
    add_background_object(create_fnfloor12_1783(6016, 576), 3);
    add_background_object(create_fnfloor9_1812(5888, 576), 3);
    add_background_object(create_fnfloor17_1785(5888, 664), 3);
    add_background_object(create_fnfloor10_1816(6128, 576), 3);
    add_background_object(create_fnfloor17_1785(6016, 664), 3);
    add_background_object(create_fnfloor14_1784(6128, 576), 3);
    add_background_object(create_fnfloor14_1784(5616, 480), 3);
    add_background_object(create_fnfloor13_1815(5760, 480), 3);
    add_background_object(create_fnfloor9_1812(6080, 288), 3);
    add_background_object(create_fnfloor13_1815(6080, 288), 3);
    add_background_object(create_fnfloor17_1785(6080, 376), 3);
    add_background_object(create_fnladder_1786(6040, 288), 3);
    add_background_object(create_fnladder_1786(6040, 320), 3);
    add_background_object(create_fnladder_1786(6040, 352), 3);
    add_background_object(create_fnladder_1786(6040, 384), 3);
    add_background_object(create_fnladder_1786(6040, 416), 3);
    add_background_object(create_fnladder_1786(6040, 448), 3);
    add_background_object(create_fnfloor9_1812(8576, 992), 3);
    add_background_object(create_fnfloor10_1816(8816, 992), 3);
    add_background_object(create_fnfloor12_1783(8832, 1088), 3);
    add_background_object(create_fnfloor9_1812(8960, 992), 3);
    add_background_object(create_fnfloor9_1812(8960, 896), 3);
    add_background_object(create_fnfloor9_1812(8960, 800), 3);
    add_background_object(create_fnfloor9_1812(8960, 704), 3);
    add_background_object(create_gimmickrollingarchback_1813(9056, 576), 3);
    add_background_object(create_fnfloor8_1773(8960, 608), 3);
    add_background_object(create_fnfloor8_1773(9088, 608), 3);
    add_background_object(create_fnfloor10_1816(9200, 704), 3);
    add_background_object(create_fnfloor8_1773(9216, 800), 3);
    add_background_object(create_fnfloor8_1773(9216, 896), 3);
    add_background_object(create_fnfloor8_1773(9344, 800), 3);
    add_background_object(create_fnfloor8_1773(9344, 896), 3);
    add_background_object(create_fnfloor12_1783(9216, 800), 3);
    add_background_object(create_fnfloor29_1830(9216, 704), 3);
    add_background_object(create_fnfloor8_1773(9472, 896), 3);
    add_background_object(create_fnfloor8_1773(9728, 320), 3);
    add_background_object(create_fnfloor8_1773(9600, 512), 3);
    add_background_object(create_fnfloor20_1791(9856, 176), 3);
    add_background_object(create_fnfloor12_1783(9856, 176), 3);
    add_background_object(create_fnfloor8_1773(9856, 320), 3);
    add_background_object(create_fnfloor8_1773(10752, 512), 3);
    add_background_object(create_fnfloor8_1773(9856, 224), 3);
    add_background_object(create_fnfloor8_1773(9984, 224), 3);
    add_background_object(create_fnfloor8_1773(9984, 320), 3);
    add_background_object(create_fnfloor8_1773(10880, 512), 3);
    add_background_object(create_fnfloor8_1773(9600, 896), 3);
    add_background_object(create_fnfloor8_1773(10624, 896), 3);
    add_background_object(create_fnfloor8_1773(10624, 800), 3);
    add_background_object(create_fnfloor8_1773(9216, 992), 3);
    add_background_object(create_fnfloor8_1773(9344, 992), 3);
    add_background_object(create_fnfloor8_1773(9472, 992), 3);
    add_background_object(create_fnfloor8_1773(9600, 992), 3);
    add_background_object(create_fnfloor8_1773(10624, 992), 3);
    add_background_object(create_fnfloor8_1773(9984, 416), 3);
    add_background_object(create_fnfloor20_1791(9984, 176), 3);
    add_background_object(create_fnfloor12_1783(9984, 176), 3);
    add_background_object(create_fnstatue_1838(5928, 1168), 3);
    add_background_object(create_fnsoil_1802(8448, 1504), 3);
    add_background_object(create_fnsoil_1802(8448, 1632), 3);
    add_background_object(create_fnsoil_1802(8448, 1760), 3);
    add_background_object(create_fnsoil_1802(8448, 1376), 3);
    add_background_object(create_fnsoil_1802(8576, 1504), 3);
    add_background_object(create_fnsoil_1802(8576, 1632), 3);
    add_background_object(create_fnsoil_1802(8576, 1760), 3);
    add_background_object(create_fnsoil_1802(8576, 1376), 3);
    add_background_object(create_fnsoil_1802(8704, 1504), 3);
    add_background_object(create_fnsoil_1802(8704, 1632), 3);
    add_background_object(create_fnsoil_1802(8704, 1760), 3);
    add_background_object(create_fnsoil_1802(8704, 1376), 3);
    add_background_object(create_fnsoil_1802(8832, 1504), 3);
    add_background_object(create_fnsoil_1802(8832, 1632), 3);
    add_background_object(create_fnsoil_1802(8832, 1760), 3);
    add_background_object(create_fnsoil_1802(8832, 1376), 3);
    add_background_object(create_fnsoil_1802(8960, 1504), 3);
    add_background_object(create_fnsoil_1802(8960, 1632), 3);
    add_background_object(create_fnsoil_1802(8960, 1760), 3);
    add_background_object(create_fnsoil_1802(8960, 1376), 3);
    add_background_object(create_fnsoil_1802(9088, 1504), 3);
    add_background_object(create_fnsoil_1802(9088, 1632), 3);
    add_background_object(create_fnsoil_1802(9088, 1760), 3);
    add_background_object(create_fnsoil_1802(9088, 1376), 3);
    add_background_object(create_fnfloor35_1834(9600, 272), 3);
    add_background_object(create_fnfloor36_1835(9600, 272), 3);
    add_background_object(create_fnfloor35_1834(9728, 176), 3);
    add_background_object(create_fnfloor36_1835(9728, 176), 3);
    add_background_object(create_fnwall18_1819(824, 32), 3);
    add_background_object(create_fnwall19_1820(840, -112), 3);
    add_background_object(create_fnwall18_1819(1904, 104), 3);
    add_background_object(create_fnwall19_1820(1920, -40), 3);
    add_background_object(create_lamppostback_1833(928, 240), 3);
    add_background_object(create_fnfloor8_1773(5760, 784), 3);
    add_background_object(create_fnfloor12_1783(5760, 784), 3);
    add_background_object(create_fnfloor17_1785(5760, 872), 3);
    add_background_object(create_fnfloor8_1773(5888, 784), 3);
    add_background_object(create_fnfloor12_1783(5888, 784), 3);
    add_background_object(create_fnfloor17_1785(5888, 872), 3);
    add_background_object(create_fnfloor12_1783(9536, 752), 3);
    add_background_object(create_fnfloor8_1773(8832, 272), 3);
    add_background_object(create_fnfloor9_1812(8832, 176), 3);
    add_background_object(create_fnfloor8_1773(9280, 128), 3);
    add_background_object(create_fnfloor8_1773(8832, 80), 3);
    add_background_object(create_fnfloor10_1816(9392, 128), 3);
    add_background_object(create_fnfloor9_1812(8832, 80), 3);
    add_background_object(create_fnfloor8_1773(9280, 32), 3);
    add_background_object(create_fnfloor8_1773(8832, -16), 3);
    add_background_object(create_fnfloor10_1816(9392, 32), 3);
    add_background_object(create_fnfloor9_1812(8832, -16), 3);
    add_background_object(create_fnfloor8_1773(10624, 512), 3);
    add_background_object(create_fnbackwall6_1772(9344, 704), 3);
    add_background_object(create_fnbackwall1_1769(9344, 608), 3);
    add_background_object(create_fnbackwall3_1787(9472, 608), 3);
    add_background_object(create_backwall2_1766(9472, 512), 3);
    add_background_object(create_fnbackwall4_1771(9344, 512), 3);
    add_background_object(create_fnbackwall5_1767(9472, 416), 3);
    add_background_object(create_fnfloor9_1812(9600, 512), 3);
    add_background_object(create_fnfloor8_1773(10112, 224), 3);
    add_background_object(create_fnfloor8_1773(10112, 320), 3);
    add_background_object(create_fnfloor8_1773(10112, 416), 3);
    add_background_object(create_fnfloor12_1783(10112, 224), 3);
    add_background_object(create_fnfloor14_1784(10096, 176), 3);
    add_background_object(create_fnfloor8_1773(10240, 224), 3);
    add_background_object(create_fnfloor8_1773(10240, 320), 3);
    add_background_object(create_fnfloor8_1773(10240, 416), 3);
    add_background_object(create_fnfloor12_1783(10240, 224), 3);
    add_background_object(create_fnfloor8_1773(10368, 224), 3);
    add_background_object(create_fnfloor8_1773(10368, 320), 3);
    add_background_object(create_fnfloor8_1773(10368, 416), 3);
    add_background_object(create_fnfloor12_1783(10368, 224), 3);
    add_background_object(create_fnfloor8_1773(10496, 224), 3);
    add_background_object(create_fnfloor8_1773(10496, 320), 3);
    add_background_object(create_fnfloor8_1773(10496, 416), 3);
    add_background_object(create_fnfloor12_1783(10496, 224), 3);
    add_background_object(create_fnfloor8_1773(10624, 224), 3);
    add_background_object(create_fnfloor8_1773(10624, 320), 3);
    add_background_object(create_fnfloor8_1773(10624, 416), 3);
    add_background_object(create_fnfloor8_1773(10752, 320), 3);
    add_background_object(create_fnfloor8_1773(10752, 416), 3);
    add_background_object(create_fnfloor8_1773(10880, 368), 3);
    add_background_object(create_lamppostback_1833(10048, 96), 3);
    add_background_object(create_fnfloor8_1773(11392, 368), 3);
    add_background_object(create_fnfloor8_1773(11520, 320), 3);
    add_background_object(create_fnfloor8_1773(11648, 320), 3);
    add_background_object(create_fnfloor8_1773(11648, 416), 3);
    add_background_object(create_fnfloor8_1773(11776, 224), 3);
    add_background_object(create_fnfloor8_1773(11776, 320), 3);
    add_background_object(create_fnfloor8_1773(11776, 416), 3);
    add_background_object(create_fnfloor12_1783(11776, 224), 3);
    add_background_object(create_fnfloor8_1773(11904, 224), 3);
    add_background_object(create_fnfloor8_1773(11904, 320), 3);
    add_background_object(create_fnfloor8_1773(11904, 416), 3);
    add_background_object(create_fnfloor12_1783(11904, 224), 3);
    add_background_object(create_fnfloor8_1773(12032, 224), 3);
    add_background_object(create_fnfloor8_1773(12032, 320), 3);
    add_background_object(create_fnfloor8_1773(12032, 416), 3);
    add_background_object(create_fnfloor12_1783(12032, 224), 3);
    add_background_object(create_fnfloor8_1773(12160, 224), 3);
    add_background_object(create_fnfloor8_1773(12160, 320), 3);
    add_background_object(create_fnfloor8_1773(12160, 416), 3);
    add_background_object(create_fnfloor12_1783(12160, 224), 3);
    add_background_object(create_fnfloor8_1773(11392, 512), 3);
    add_background_object(create_fnfloor8_1773(11520, 512), 3);
    add_background_object(create_fnfloor8_1773(11520, 416), 3);
    add_background_object(create_fnfloor8_1773(11648, 512), 3);
    add_background_object(create_fnfloor8_1773(11776, 512), 3);
    add_background_object(create_fnfloor8_1773(11904, 512), 3);
    add_background_object(create_fnfloor8_1773(12032, 512), 3);
    add_background_object(create_fnfloor8_1773(10752, 896), 3);
    add_background_object(create_fnfloor8_1773(10752, 800), 3);
    add_background_object(create_fnfloor8_1773(10752, 992), 3);
    add_background_object(create_fnfloor8_1773(10752, 704), 3);
    add_background_object(create_fnfloor8_1773(10752, 1088), 3);
    add_background_object(create_fnfloor12_1783(10624, 224), 3);
    add_background_object(create_fnfloor8_1773(11648, 224), 3);
    add_background_object(create_fnfloor12_1783(11392, 368), 3);
    add_background_object(create_fnfloor12_1783(11648, 224), 3);
    add_background_object(create_fnfloor15_1817(10752, 224), 3);
    add_background_object(create_fnfloor16_1818(10752, 224), 3);
    add_background_object(create_fnfloor35_1834(11520, 224), 3);
    add_background_object(create_fnfloor36_1835(11520, 224), 3);
    add_background_object(create_fnfloor8_1773(12288, 224), 3);
    add_background_object(create_fnfloor8_1773(12288, 320), 3);
    add_background_object(create_fnfloor8_1773(12288, 416), 3);
    add_background_object(create_fnfloor12_1783(12288, 224), 3);
    add_background_object(create_fnfloor8_1773(12416, 224), 3);
    add_background_object(create_fnfloor8_1773(12416, 320), 3);
    add_background_object(create_fnfloor8_1773(12416, 416), 3);
    add_background_object(create_fnfloor12_1783(12416, 224), 3);
    add_background_object(create_fnfloor8_1773(12544, 224), 3);
    add_background_object(create_fnfloor8_1773(12544, 320), 3);
    add_background_object(create_fnfloor8_1773(12544, 416), 3);
    add_background_object(create_fnfloor12_1783(12544, 224), 3);
    add_background_object(create_fnfloor8_1773(12672, 224), 3);
    add_background_object(create_fnfloor8_1773(12672, 320), 3);
    add_background_object(create_fnfloor8_1773(12672, 416), 3);
    add_background_object(create_fnfloor12_1783(12672, 224), 3);
    add_background_object(create_fnfloor8_1773(12416, 512), 3);
    add_background_object(create_fnfloor8_1773(12544, 512), 3);
    add_background_object(create_fnfloor8_1773(12672, 512), 3);
    add_background_object(create_fnfloor8_1773(12800, 224), 3);
    add_background_object(create_fnfloor8_1773(12800, 320), 3);
    add_background_object(create_fnfloor8_1773(12800, 416), 3);
    add_background_object(create_fnfloor12_1783(12800, 224), 3);
    add_background_object(create_fnfloor8_1773(12928, 224), 3);
    add_background_object(create_fnfloor8_1773(12928, 320), 3);
    add_background_object(create_fnfloor8_1773(12928, 416), 3);
    add_background_object(create_fnfloor12_1783(12928, 224), 3);
    add_background_object(create_fnfloor8_1773(13056, 224), 3);
    add_background_object(create_fnfloor8_1773(13056, 320), 3);
    add_background_object(create_fnfloor12_1783(13056, 224), 3);
    add_background_object(create_fnfloor8_1773(12800, 512), 3);
    add_background_object(create_fnfloor8_1773(12928, 512), 3);
    add_background_object(create_fnfloor8_1773(13184, 224), 3);
    add_background_object(create_fnfloor8_1773(13184, 320), 3);
    add_background_object(create_fnfloor8_1773(13056, 416), 3);
    add_background_object(create_fnfloor12_1783(13184, 224), 3);
    add_background_object(create_fnfloor8_1773(13312, 224), 3);
    add_background_object(create_fnfloor12_1783(13312, 224), 3);
    add_background_object(create_fnfloor8_1773(13440, 224), 3);
    add_background_object(create_fnfloor12_1783(13440, 224), 3);
    add_background_object(create_fnfloor8_1773(13056, 512), 3);
    add_background_object(create_fnfloor8_1773(13952, 32), 3);
    add_background_object(create_fnfloor8_1773(13952, -64), 3);
    add_background_object(create_fnfloor9_1812(13952, -64), 3);
    add_background_object(create_fnfloor9_1812(13952, 32), 3);
    add_background_object(create_fnfloor17_1785(13952, 120), 3);
    add_background_object(create_lamppostback_1833(10264, 144), 3);
    add_background_object(create_lamppostback_1833(10568, 144), 3);
    add_background_object(create_lamppostback_1833(10992, 288), 3);
    add_background_object(create_lamppostback_1833(11376, 288), 3);
    add_background_object(create_lamppostback_1833(11184, 288), 3);
    add_background_object(create_lamppostback_1833(11680, 144), 3);
    add_background_object(create_fnwall16_1793(10368, 128), 3);
    add_background_object(create_fnwall14_1792(10304, 128), 3);
    add_background_object(create_fnwall14_1792(10496, 128), 3);
    add_background_object(create_fnapartmentwall2_1801(10304, 80), 3);
    add_background_object(create_fnapartmentwall2_1801(10432, 80), 3);
    add_background_object(create_fnapartmentwall1_1779(10304, -16), 3);
    add_background_object(create_fnapartmentwindow_1780(10368, -16), 3);
    add_background_object(create_fnapartmentwindow_1780(10432, -16), 3);
    add_background_object(create_fnapartmentwall1_1779(10496, -16), 3);
    add_background_object(create_fnwall21_1789(10304, 32), 3);
    add_background_object(create_fnwall21_1789(10304, -64), 3);
    add_background_object(create_fnwall21_1789(10544, 32), 3);
    add_background_object(create_fnwall21_1789(10544, -64), 3);
    add_background_object(create_fnwall19_1820(11520, 32), 3);
    add_background_object(create_fnwall19_1820(10784, 32), 3);
    add_background_object(create_ferriswheelbase2_1768(12320, 160), 3);
    add_background_object(create_ferriswheelbase2_1768(12320, 96), 3);
    add_background_object(create_ferriswheelbase2_1768(12320, 32), 3);
    add_background_object(create_ferriswheelbase2_1768(12320, -32), 3);
    add_background_object(create_ferriswheelbase2_1768(12480, 160), 3);
    add_background_object(create_ferriswheelbase2_1768(12480, 96), 3);
    add_background_object(create_ferriswheelbase2_1768(12480, 32), 3);
    add_background_object(create_ferriswheelbase2_1768(12480, -32), 3);
    add_background_object(create_ferriswheelbase2_1768(13088, 160), 3);
    add_background_object(create_ferriswheelbase2_1768(13088, 96), 3);
    add_background_object(create_ferriswheelbase2_1768(13088, 32), 3);
    add_background_object(create_ferriswheelbase2_1768(13088, -32), 3);
    add_background_object(create_ferriswheelbase2_1768(13248, 160), 3);
    add_background_object(create_ferriswheelbase2_1768(13248, 96), 3);
    add_background_object(create_ferriswheelbase2_1768(13248, 32), 3);
    add_background_object(create_ferriswheelbase2_1768(13248, -32), 3);
    add_background_object(create_fnfloor8_1773(13824, 224), 3);
    add_background_object(create_fnfloor8_1773(13824, 320), 3);
    add_background_object(create_fnfloor8_1773(13824, 416), 3);
    add_background_object(create_fnfloor12_1783(13824, 224), 3);
    add_background_object(create_fnfloor8_1773(13568, 512), 3);
    add_background_object(create_fnfloor8_1773(13952, 224), 3);
    add_background_object(create_fnfloor8_1773(13952, 320), 3);
    add_background_object(create_fnfloor8_1773(13952, 416), 3);
    add_background_object(create_fnfloor12_1783(13952, 224), 3);
    add_background_object(create_fnfloor8_1773(13952, 512), 3);
    add_background_object(create_fnfloor8_1773(14080, 224), 3);
    add_background_object(create_fnfloor8_1773(14080, 320), 3);
    add_background_object(create_fnfloor8_1773(14080, 416), 3);
    add_background_object(create_fnfloor12_1783(14080, 224), 3);
    add_background_object(create_fnfloor8_1773(14080, 512), 3);
    add_background_object(create_fnfloor8_1773(14208, 224), 3);
    add_background_object(create_fnfloor8_1773(14208, 320), 3);
    add_background_object(create_fnfloor8_1773(14208, 416), 3);
    add_background_object(create_fnfloor12_1783(14208, 224), 3);
    add_background_object(create_fnfloor8_1773(14208, 512), 3);
    add_background_object(create_fnfloor8_1773(14336, 224), 3);
    add_background_object(create_fnfloor8_1773(14336, 320), 3);
    add_background_object(create_fnfloor8_1773(14336, 416), 3);
    add_background_object(create_fnfloor12_1783(14336, 224), 3);
    add_background_object(create_fnfloor8_1773(14336, 512), 3);
    add_background_object(create_fnfloor8_1773(14080, 32), 3);
    add_background_object(create_fnfloor8_1773(14080, -64), 3);
    add_background_object(create_fnfloor10_1816(14192, -64), 3);
    add_background_object(create_fnfloor10_1816(14192, 32), 3);
    add_background_object(create_fnfloor17_1785(14080, 120), 3);
    add_background_object(create_fnfloor8_1773(14464, 224), 3);
    add_background_object(create_fnfloor8_1773(14464, 320), 3);
    add_background_object(create_fnfloor8_1773(14464, 416), 3);
    add_background_object(create_fnfloor12_1783(14464, 224), 3);
    add_background_object(create_fnfloor8_1773(14464, 512), 3);
    add_background_object(create_fnfloor8_1773(14592, 224), 3);
    add_background_object(create_fnfloor8_1773(14592, 320), 3);
    add_background_object(create_fnfloor8_1773(14592, 416), 3);
    add_background_object(create_fnfloor12_1783(14592, 224), 3);
    add_background_object(create_fnfloor8_1773(14592, 512), 3);
    add_background_object(create_fnfloor8_1773(14720, 224), 3);
    add_background_object(create_fnfloor8_1773(14720, 320), 3);
    add_background_object(create_fnfloor8_1773(14720, 416), 3);
    add_background_object(create_fnfloor12_1783(14720, 224), 3);
    add_background_object(create_fnfloor8_1773(14720, 512), 3);
    add_background_object(create_ufowreckage_1976(14488, 176), 3);
    add_background_object(create_mallentrance2_1977(14904, 96), 3);
    add_background_object(create_fnfloor8_1773(14848, 224), 3);
    add_background_object(create_fnfloor8_1773(14848, 320), 3);
    add_background_object(create_fnfloor8_1773(14848, 416), 3);
    add_background_object(create_fnfloor12_1783(14848, 224), 3);
    add_background_object(create_fnfloor8_1773(14848, 512), 3);
    add_background_object(create_fnfloor8_1773(14976, 224), 3);
    add_background_object(create_fnfloor8_1773(14976, 320), 3);
    add_background_object(create_fnfloor8_1773(14976, 416), 3);
    add_background_object(create_fnfloor12_1783(14976, 224), 3);
    add_background_object(create_fnfloor8_1773(14976, 512), 3);
    add_background_object(create_fnsignholder_1758(14208, -104), 3);
    add_background_object(create_fnsignholder_1758(14208, 56), 3);
    add_background_object(create_mallentrance1_1978(14904, 24), 3);
    add_background_object(create_fnstatue_1838(14760, 40), 3);
    add_background_object(create_edgeoverlay_1929(14952, 128), 3);
    add_background_object(create_edgeoverlay_1929(14992, 128), 3);
    add_background_object(create_edgeoverlay_1929(15032, 128), 3);
    add_background_object(create_edgeoverlay_1929(15072, 128), 3);
    add_background_object(create_edgeoverlay_1929(14952, 104), 3);
    add_background_object(create_edgeoverlay_1929(14952, 80), 3);
    add_background_object(create_edgeoverlay_1929(14952, 56), 3);
    add_background_object(create_edgeoverlay_1929(14952, 32), 3);
    add_background_object(create_edgeoverlay_1929(14952, 8), 3);
    add_background_object(create_edgeoverlay_1929(14952, -16), 3);
    add_background_object(create_fnfloor10_1816(13552, 224), 3);
    add_background_object(create_fnfloor9_1812(13824, 224), 3);
    add_background_object(create_fnfloor13_1815(13824, 224), 3);
    add_background_object(create_fnfloor14_1784(13552, 224), 3);
    add_background_object(create_fnfloor9_1812(13824, 320), 3);
    add_background_object(create_fnfloor9_1812(13824, 416), 3);
    add_background_object(create_fnfloor17_1785(13440, 312), 3);
    add_background_object(create_fnfloor17_1785(13312, 312), 3);
    add_background_object(create_fnfloor8_1773(13824, 512), 3);
    add_background_object(create_fnfloor8_1773(13696, 512), 3);
    add_background_object(create_fnfloor12_1783(13568, 512), 3);
    add_background_object(create_fnfloor12_1783(13696, 512), 3);
    add_background_object(create_fnfloor35_1834(13440, 512), 3);
    add_background_object(create_fnfloor36_1835(13440, 512), 3);
    add_background_object(create_fnfloor10_1816(13168, 512), 3);
    add_background_object(create_fnfloor10_1816(13168, 416), 3);
    add_background_object(create_fnfloor10_1816(13296, 320), 3);
    add_background_object(create_fnfloor17_1785(13184, 408), 3);
    add_background_object(create_fnfloor8_1773(1664, 416), 3);
    add_background_object(create_fnfloor9_1812(1664, 416), 3);
    add_background_object(create_fnfloor8_1773(1792, 416), 3);
    add_background_object(create_fnfloor8_1773(1792, 512), 3);
    add_background_object(create_fnfloor8_1773(1792, 608), 3);
    add_background_object(create_fnfloor17_1785(1792, 688), 3);
    add_background_object(create_fnfloor8_1773(3968, 32), 3);
    add_background_object(create_fnfloor8_1773(3968, -64), 3);
    add_background_object(create_fnfloor27_1808(3968, 128), 3);
    add_background_object(create_fnfloor17_1785(3968, 112), 3);
    add_background_object(create_fnfloor8_1773(4096, 32), 3);
    add_background_object(create_fnfloor8_1773(4096, -64), 3);
    add_background_object(create_fnfloor17_1785(4096, 112), 3);
    add_background_object(create_fnfloor8_1773(4224, 32), 3);
    add_background_object(create_fnfloor8_1773(4224, -64), 3);
    add_background_object(create_fnfloor17_1785(4224, 112), 3);
    add_background_object(create_fnfloor8_1773(4608, 32), 3);
    add_background_object(create_fnfloor8_1773(4608, -64), 3);
    add_background_object(create_fnfloor8_1773(4608, 128), 3);
    add_background_object(create_fnfloor8_1773(4480, 32), 3);
    add_background_object(create_fnfloor8_1773(4480, -64), 3);
    add_background_object(create_fnfloor17_1785(4480, 112), 3);
    add_background_object(create_fnfloor9_1812(4608, 128), 3);
    add_background_object(create_fnfloor10_1816(4720, -64), 3);
    add_background_object(create_fnfloor10_1816(4720, 32), 3);
    add_background_object(create_fnfloor10_1816(4720, 128), 3);
    add_background_object(create_fnfloor17_1785(4608, 216), 3);
    add_background_object(create_fnfloor28_1809(4528, 128), 3);
    add_background_object(create_ferriswheelbase2_1768(6256, 1128), 3);
    add_background_object(create_ferriswheelbase2_1768(6256, 1224), 3);
    add_background_object(create_ferriswheelbase_1788(6240, 1072), 3);
    add_background_object(create_ferriswheelbase2_1768(6256, 1288), 3);
    add_background_object(create_lamppostback_1833(5808, 400), 3);
    add_background_object(create_fnbackhedge_1790(6016, 512), 3);
    add_background_object(create_fnfloor8_1773(6016, 784), 3);
    add_background_object(create_fnfloor17_1785(6016, 872), 3);
    add_background_object(create_fnfloor10_1816(6128, 784), 3);
    add_background_object(create_fnfloor12_1783(6016, 784), 3);
    add_background_object(create_fnfloor10_1816(6128, 784), 3);
    add_background_object(create_fnfloor14_1784(6128, 784), 3);
    add_background_object(create_fnfloor8_1773(6784, 784), 3);
    add_background_object(create_ferriswheelbase2_1768(6256, 1192), 3);
    add_background_object(create_fnfloor12_1783(6784, 784), 3);
    add_background_object(create_fnfloor9_1812(6784, 784), 3);
    add_background_object(create_fnfloor13_1815(6784, 784), 3);
    add_background_object(create_fnfloor14_1784(6896, 784), 3);
    add_background_object(create_fnfloor20_1791(6912, 832), 3);
    add_background_object(create_fnfloor12_1783(6912, 832), 3);
    add_background_object(create_fnfloor14_1784(7024, 832), 3);
    add_background_object(create_lamppostback_1833(6992, 752), 3);
    add_background_object(create_edgeoverlay_1929(6920, 808), 3);
    add_background_object(create_floor37_1937(6144, 752), 3);
    add_background_object(create_floor33_1798(6224, 680), 3);
    add_background_object(create_fnfloor8_1773(4096, 384), 3);
    add_background_object(create_fnfloor8_1773(3968, 384), 3);
    add_background_object(create_fnfloor28_1809(4144, 480), 3);
    add_background_object(create_fnfloor27_1808(3968, 480), 3);
    add_background_object(create_fnfloor29_1830(3968, 704), 3);
    add_background_object(create_verticalhalfpipe4_1933(4064, 1088), 3);
    add_background_object(create_verticalhalfpipe5_1934(4144, 992), 3);
    add_background_object(create_verticalhalfpipe5_1934(4144, 896), 3);
    add_background_object(create_verticalhalfpipe5_1934(4144, 800), 3);
    add_background_object(create_verticalhalfpipe5_1934(4144, 704), 3);
    add_background_object(create_verticalhalfpipe5_1934(4144, 576), 3);
    add_background_object(create_verticalhalfpipe5_1934(4144, 608), 3);
    add_background_object(create_verticalhalfpipe6_1935(4064, 480), 3);
    add_background_object(create_fnfloor8_1773(3968, 800), 3);
    add_background_object(create_fnfloor10_1816(4080, 800), 3);
    add_background_object(create_fnfloor12_1783(3968, 800), 3);
    add_background_object(create_fnfloor17_1785(3968, 888), 3);
    add_background_object(create_fnbackwall3_1787(3968, 944), 3);
    add_background_object(create_fnfloor12_1783(4096, 384), 3);
    add_background_object(create_fnfloor12_1783(3968, 384), 3);
    add_background_object(create_fnfloor12_1783(4632, 456), 3);
    add_background_object(create_fnfloor12_1783(4504, 480), 3);
    add_background_object(create_fnfloor13_1815(4504, 480), 3);
    add_background_object(create_fnfloor10_1816(4336, 384), 3);
    add_background_object(create_fnfloor14_1784(4336, 384), 3);
    add_background_object(create_fnredcolumnback_1770(4296, 672), 3);
    add_background_object(create_fnfloor8_1773(4352, 32), 3);
    add_background_object(create_fnfloor8_1773(4352, -64), 3);
    add_background_object(create_fnfloor17_1785(4352, 112), 3);
    add_background_object(create_fnfloor14_1784(4744, 456), 3);
    add_background_object(create_fnfloor13_1815(4632, 456), 3);
    add_background_object(create_fnredcolumnback_1770(4608, 672), 3);
    add_background_object(create_fnredcolumnback_1770(4672, 672), 3);
    add_background_object(create_fnfloor24_1827(6360, 704), 3);
    add_background_object(create_fnfloor24_1827(6360, 680), 3);
    add_background_object(create_backdrop2_1979(10880, 992), 3);
    add_background_object(create_backdrop2_1979(10944, 992), 3);
    add_background_object(create_backdrop2_1979(11008, 992), 3);
    add_background_object(create_backdrop2_1979(11072, 992), 3);
    add_background_object(create_backdrop2_1979(11264, 992), 3);
    add_background_object(create_backdrop2_1979(11328, 992), 3);
    add_background_object(create_backdrop2_1979(10880, 1040), 3);
    add_background_object(create_backdrop2_1979(10944, 1040), 3);
    add_background_object(create_backdrop2_1979(11008, 1040), 3);
    add_background_object(create_backdrop2_1979(11072, 1040), 3);
    add_background_object(create_backdrop2_1979(11264, 1040), 3);
    add_background_object(create_backdrop2_1979(11328, 1040), 3);
    add_background_object(create_backdrop2_1979(10880, 1184), 3);
    add_background_object(create_backdrop2_1979(10944, 1184), 3);
    add_background_object(create_backdrop2_1979(11008, 1184), 3);
    add_background_object(create_backdrop2_1979(11072, 1184), 3);
    add_background_object(create_backdrop2_1979(11264, 1184), 3);
    add_background_object(create_backdrop2_1979(11328, 1184), 3);
    add_background_object(create_backdrop2_1979(10880, 1328), 3);
    add_background_object(create_backdrop2_1979(10944, 1328), 3);
    add_background_object(create_backdrop2_1979(11008, 1328), 3);
    add_background_object(create_backdrop2_1979(11072, 1328), 3);
    add_background_object(create_backdrop2_1979(11264, 1328), 3);
    add_background_object(create_backdrop2_1979(11328, 1328), 3);
    add_background_object(create_fnfloor8_1773(10752, 1376), 3);
    add_background_object(create_fnfloor8_1773(10752, 1280), 3);
    add_background_object(create_fnfloor8_1773(10752, 1184), 3);
    add_background_object(create_fnfloor8_1773(11392, 1280), 3);
    add_background_object(create_fnfloor8_1773(11392, 1184), 3);
    add_background_object(create_fnfloor8_1773(11392, 1376), 3);
    add_background_object(create_fnfloor8_1773(11264, 1376), 3);
    add_background_object(create_fnfloor8_1773(11008, 1376), 3);
    add_background_object(create_fnfloor8_1773(10880, 1376), 3);
    add_background_object(create_fnfloor8_1773(10624, 1088), 3);
    add_background_object(create_fnfloor8_1773(10624, 1376), 3);
    add_background_object(create_fnfloor8_1773(10624, 1280), 3);
    add_background_object(create_fnfloor8_1773(10624, 1184), 3);
    add_background_object(create_fnfloor8_1773(11520, 1280), 3);
    add_background_object(create_fnfloor8_1773(11520, 992), 3);
    add_background_object(create_fnfloor8_1773(11520, 1376), 3);
    add_background_object(create_fnfloor8_1773(11648, 1280), 3);
    add_background_object(create_fnfloor8_1773(11648, 992), 3);
    add_background_object(create_fnfloor8_1773(11648, 1376), 3);
    add_background_object(create_fnfloor8_1773(11392, 704), 3);
    add_background_object(create_fnfloor8_1773(11520, 704), 3);
    add_background_object(create_fnfloor8_1773(11648, 704), 3);
    add_background_object(create_fnfloor8_1773(11392, 608), 3);
    add_background_object(create_fnfloor8_1773(11520, 608), 3);
    add_background_object(create_fnfloor8_1773(11648, 608), 3);
    add_background_object(create_fnfloor9_1812(11392, 608), 3);
    add_background_object(create_fnfloor10_1816(10864, 704), 3);
    add_background_object(create_fnfloor9_1812(11392, 704), 3);
    add_background_object(create_fnfloor10_1816(10864, 800), 3);
    add_background_object(create_fnfloor10_1816(10864, 896), 3);
    add_background_object(create_backdrop2_1979(10880, 1232), 3);
    add_background_object(create_backdrop2_1979(10944, 1232), 3);
    add_background_object(create_backdrop2_1979(11008, 1232), 3);
    add_background_object(create_backdrop2_1979(11072, 1232), 3);
    add_background_object(create_backdrop2_1979(11264, 1232), 3);
    add_background_object(create_backdrop2_1979(11328, 1232), 3);
    add_background_object(create_backdrop2_1979(10880, 1280), 3);
    add_background_object(create_backdrop2_1979(10944, 1280), 3);
    add_background_object(create_backdrop2_1979(11008, 1280), 3);
    add_background_object(create_backdrop2_1979(11072, 1280), 3);
    add_background_object(create_backdrop2_1979(11264, 1280), 3);
    add_background_object(create_backdrop2_1979(11328, 1280), 3);
    add_background_object(create_backdrop2_1979(10880, 1088), 3);
    add_background_object(create_backdrop2_1979(10944, 1088), 3);
    add_background_object(create_backdrop2_1979(11008, 1088), 3);
    add_background_object(create_backdrop2_1979(11072, 1088), 3);
    add_background_object(create_backdrop2_1979(11264, 1088), 3);
    add_background_object(create_backdrop2_1979(11328, 1088), 3);
    add_background_object(create_backdrop2_1979(10880, 1136), 3);
    add_background_object(create_backdrop2_1979(10944, 1136), 3);
    add_background_object(create_backdrop2_1979(11008, 1136), 3);
    add_background_object(create_backdrop2_1979(11072, 1136), 3);
    add_background_object(create_backdrop2_1979(11264, 1136), 3);
    add_background_object(create_backdrop2_1979(11328, 1136), 3);
    add_background_object(create_fnfloor8_1773(9600, 1568), 3);
    add_background_object(create_fnsoil_1802(9216, 1248), 3);
    add_background_object(create_fnsoil_1802(9216, 1504), 3);
    add_background_object(create_fnsoil_1802(9216, 1632), 3);
    add_background_object(create_fnsoil_1802(9216, 1760), 3);
    add_background_object(create_fnsoil_1802(9216, 1376), 3);
    add_background_object(create_fnsoil_1802(9216, 1120), 3);
    add_background_object(create_fnsoil_1802(9344, 1248), 3);
    add_background_object(create_fnsoil_1802(9344, 1504), 3);
    add_background_object(create_fnsoil_1802(9344, 1632), 3);
    add_background_object(create_fnsoil_1802(9344, 1760), 3);
    add_background_object(create_fnsoil_1802(9344, 1376), 3);
    add_background_object(create_fnsoil_1802(9344, 1120), 3);
    add_background_object(create_fnsoil_1802(9472, 1248), 3);
    add_background_object(create_fnsoil_1802(9472, 1504), 3);
    add_background_object(create_fnsoil_1802(9472, 1632), 3);
    add_background_object(create_fnsoil_1802(9472, 1760), 3);
    add_background_object(create_fnsoil_1802(9472, 1376), 3);
    add_background_object(create_fnsoil_1802(9472, 1120), 3);
    add_background_object(create_fnsoil_1802(9600, 1248), 3);
    add_background_object(create_fnsoil_1802(9600, 1504), 3);
    add_background_object(create_fnsoil_1802(9600, 1632), 3);
    add_background_object(create_fnsoil_1802(9600, 1760), 3);
    add_background_object(create_fnsoil_1802(9600, 1376), 3);
    add_background_object(create_fnsoil_1802(9600, 1120), 3);
    add_background_object(create_fnsoil_1802(10624, 1472), 3);
    add_background_object(create_fnsoil_1802(10624, 1600), 3);
    add_background_object(create_fnsoil_1802(10624, 1728), 3);
    add_background_object(create_fnsoil_1802(10752, 1472), 3);
    add_background_object(create_fnsoil_1802(10752, 1600), 3);
    add_background_object(create_fnsoil_1802(10752, 1728), 3);
    add_background_object(create_fnsoil_1802(10880, 1472), 3);
    add_background_object(create_fnsoil_1802(10880, 1600), 3);
    add_background_object(create_fnsoil_1802(10880, 1728), 3);
    add_background_object(create_fnsoil_1802(11008, 1472), 3);
    add_background_object(create_fnsoil_1802(11008, 1600), 3);
    add_background_object(create_fnsoil_1802(11008, 1728), 3);
    add_background_object(create_fnsoil_1802(11264, 1472), 3);
    add_background_object(create_fnsoil_1802(11264, 1600), 3);
    add_background_object(create_fnsoil_1802(11264, 1728), 3);
    add_background_object(create_fnsoil_1802(11392, 1472), 3);
    add_background_object(create_fnsoil_1802(11392, 1600), 3);
    add_background_object(create_fnsoil_1802(11392, 1728), 3);
    add_background_object(create_fnsoil_1802(11520, 1472), 3);
    add_background_object(create_fnsoil_1802(11520, 1600), 3);
    add_background_object(create_fnsoil_1802(11520, 1728), 3);
    add_background_object(create_fnsoil_1802(11648, 1472), 3);
    add_background_object(create_fnsoil_1802(11648, 1600), 3);
    add_background_object(create_fnsoil_1802(11648, 1728), 3);
    add_background_object(create_fnfloor17_1785(10880, 600), 3);
    add_background_object(create_backdrop2_1979(11136, 992), 3);
    add_background_object(create_backdrop2_1979(11200, 992), 3);
    add_background_object(create_backdrop2_1979(11136, 1040), 3);
    add_background_object(create_backdrop2_1979(11200, 1040), 3);
    add_background_object(create_backdrop2_1979(11136, 1184), 3);
    add_background_object(create_backdrop2_1979(11200, 1184), 3);
    add_background_object(create_backdrop2_1979(11136, 1328), 3);
    add_background_object(create_backdrop2_1979(11200, 1328), 3);
    add_background_object(create_fnfloor8_1773(11136, 1376), 3);
    add_background_object(create_backdrop2_1979(11136, 1232), 3);
    add_background_object(create_backdrop2_1979(11200, 1232), 3);
    add_background_object(create_backdrop2_1979(11136, 1280), 3);
    add_background_object(create_backdrop2_1979(11200, 1280), 3);
    add_background_object(create_backdrop2_1979(11136, 1088), 3);
    add_background_object(create_backdrop2_1979(11200, 1088), 3);
    add_background_object(create_backdrop2_1979(11136, 1136), 3);
    add_background_object(create_backdrop2_1979(11200, 1136), 3);
    add_background_object(create_fnsoil_1802(11136, 1472), 3);
    add_background_object(create_fnsoil_1802(11136, 1600), 3);
    add_background_object(create_fnsoil_1802(11136, 1728), 3);
    add_background_object(create_fnfloor8_1773(9600, 704), 3);
    add_background_object(create_fnfloor8_1773(9600, 608), 3);
    add_background_object(create_fnfloor9_1812(9600, 560), 3);
    add_background_object(create_fnfloor9_1812(9600, 656), 3);
    add_background_object(create_fnfloor20_1791(9280, -16), 3);
    add_background_object(create_fnfloor10_1816(9392, -64), 3);
    add_background_object(create_fnapartmentwall1_1779(8512, 608), 3);
    add_background_object(create_fnapartmentwall1_1779(8704, 608), 3);
    add_background_object(create_fnapartmentwall3_1800(8512, 560), 3);
    add_background_object(create_fnapartmentwall3_1800(8640, 560), 3);
    add_background_object(create_fnapartmentwindow_1780(8576, 608), 3);
    add_background_object(create_fnapartmentwindow_1780(8640, 608), 3);
    add_background_object(create_fnwall21_1789(8752, 560), 3);
    add_background_object(create_fnwall21_1789(8512, 560), 3);
    add_background_object(create_fnwall21_1789(8752, 656), 3);
    add_background_object(create_fnwall21_1789(8512, 656), 3);
    add_background_object(create_fnwall21_1789(8752, 752), 3);
    add_background_object(create_fnwall21_1789(8512, 752), 3);
    add_background_object(create_fnwall21_1789(8512, 848), 3);
    add_background_object(create_fnwall21_1789(8512, 944), 3);
    add_background_object(create_fnbackhedge_1790(8448, 1024), 3);
    add_background_object(create_fnwall19_1820(8400, 456), 3);
    add_background_object(create_fnwall18_1819(8384, 600), 3);
    add_background_object(create_fnwall19_1820(8784, 408), 3);
    add_background_object(create_fnbackwall3_1787(7680, 992), 3);
    add_background_object(create_fnrooftop1_1810(7472, 848), 3);
    add_background_object(create_fnrooftop1_1810(7536, 848), 3);
    add_background_object(create_fnrooftop1_1810(7600, 848), 3);
    add_background_object(create_fnrooftop1_1810(7920, 848), 3);
    add_background_object(create_fnrooftop1_1810(7984, 848), 3);
    add_background_object(create_fnrooftop1_1810(8048, 848), 3);
    add_background_object(create_fnfloor10_1816(7680, 872), 3);
    add_background_object(create_fnfloor9_1812(7664, 872), 3);
    add_background_object(create_fnfloor14_1784(7680, 848), 3);
    add_background_object(create_fnfloor13_1815(7664, 848), 3);
    add_background_object(create_fnfloor24_1827(7664, 968), 3);
    add_background_object(create_fnfloor10_1816(7904, 872), 3);
    add_background_object(create_fnfloor9_1812(7888, 872), 3);
    add_background_object(create_fnfloor14_1784(7904, 848), 3);
    add_background_object(create_fnfloor13_1815(7888, 848), 3);
    add_background_object(create_fnfloor24_1827(7888, 968), 3);
    add_background_object(create_fnfloor24_1827(7696, 968), 3);
    add_background_object(create_fnfloor24_1827(7856, 968), 3);
    add_background_object(create_fnfloor20_1791(10880, 464), 3);
    add_background_object(create_fnfloor20_1791(11392, 464), 3);
    add_background_object(create_fnsoil_1802(9728, 992), 3);
    add_background_object(create_fnfloor8_1773(9728, 512), 3);
    add_background_object(create_fnfloor8_1773(9728, 896), 3);
    add_background_object(create_fnfloor8_1773(9728, 800), 3);
    add_background_object(create_fnfloor8_1773(9728, 992), 3);
    add_background_object(create_fnsoil_1802(9728, 1248), 3);
    add_background_object(create_fnsoil_1802(9728, 1504), 3);
    add_background_object(create_fnsoil_1802(9728, 1632), 3);
    add_background_object(create_fnsoil_1802(9728, 1760), 3);
    add_background_object(create_fnsoil_1802(9728, 1376), 3);
    add_background_object(create_fnsoil_1802(9728, 1120), 3);
    add_background_object(create_fnfloor8_1773(9728, 704), 3);
    add_background_object(create_fnfloor8_1773(9728, 608), 3);
    add_background_object(create_fnsoil_1802(9856, 992), 3);
    add_background_object(create_fnfloor8_1773(9856, 896), 3);
    add_background_object(create_fnfloor8_1773(9856, 800), 3);
    add_background_object(create_fnfloor8_1773(9856, 992), 3);
    add_background_object(create_fnsoil_1802(9856, 1248), 3);
    add_background_object(create_fnsoil_1802(9856, 1504), 3);
    add_background_object(create_fnsoil_1802(9856, 1632), 3);
    add_background_object(create_fnsoil_1802(9856, 1760), 3);
    add_background_object(create_fnsoil_1802(9856, 1376), 3);
    add_background_object(create_fnsoil_1802(9856, 1120), 3);
    add_background_object(create_fnsoil_1802(9984, 992), 3);
    add_background_object(create_fnfloor8_1773(9984, 512), 3);
    add_background_object(create_fnfloor8_1773(9984, 896), 3);
    add_background_object(create_fnfloor8_1773(9984, 800), 3);
    add_background_object(create_fnfloor8_1773(9984, 992), 3);
    add_background_object(create_fnsoil_1802(9984, 1248), 3);
    add_background_object(create_fnsoil_1802(9984, 1504), 3);
    add_background_object(create_fnsoil_1802(9984, 1632), 3);
    add_background_object(create_fnsoil_1802(9984, 1760), 3);
    add_background_object(create_fnsoil_1802(9984, 1376), 3);
    add_background_object(create_fnsoil_1802(9984, 1120), 3);
    add_background_object(create_fnfloor8_1773(9984, 608), 3);
    add_background_object(create_fnsoil_1802(10112, 992), 3);
    add_background_object(create_fnfloor8_1773(10112, 512), 3);
    add_background_object(create_fnfloor8_1773(10112, 896), 3);
    add_background_object(create_fnfloor8_1773(10112, 800), 3);
    add_background_object(create_fnfloor8_1773(10112, 992), 3);
    add_background_object(create_fnsoil_1802(10112, 1248), 3);
    add_background_object(create_fnsoil_1802(10112, 1504), 3);
    add_background_object(create_fnsoil_1802(10112, 1632), 3);
    add_background_object(create_fnsoil_1802(10112, 1760), 3);
    add_background_object(create_fnsoil_1802(10112, 1376), 3);
    add_background_object(create_fnsoil_1802(10112, 1120), 3);
    add_background_object(create_fnfloor8_1773(10112, 608), 3);
    add_background_object(create_fnsoil_1802(10240, 992), 3);
    add_background_object(create_fnfloor8_1773(10240, 512), 3);
    add_background_object(create_fnfloor8_1773(10240, 896), 3);
    add_background_object(create_fnfloor8_1773(10240, 800), 3);
    add_background_object(create_fnfloor8_1773(10240, 992), 3);
    add_background_object(create_fnsoil_1802(10240, 1248), 3);
    add_background_object(create_fnsoil_1802(10240, 1504), 3);
    add_background_object(create_fnsoil_1802(10240, 1632), 3);
    add_background_object(create_fnsoil_1802(10240, 1760), 3);
    add_background_object(create_fnsoil_1802(10240, 1376), 3);
    add_background_object(create_fnsoil_1802(10240, 1120), 3);
    add_background_object(create_fnfloor8_1773(10240, 608), 3);
    add_background_object(create_fnsoil_1802(10368, 992), 3);
    add_background_object(create_fnfloor8_1773(10368, 896), 3);
    add_background_object(create_fnfloor8_1773(10368, 800), 3);
    add_background_object(create_fnfloor8_1773(10368, 992), 3);
    add_background_object(create_fnsoil_1802(10368, 1248), 3);
    add_background_object(create_fnsoil_1802(10368, 1504), 3);
    add_background_object(create_fnsoil_1802(10368, 1632), 3);
    add_background_object(create_fnsoil_1802(10368, 1760), 3);
    add_background_object(create_fnsoil_1802(10368, 1376), 3);
    add_background_object(create_fnsoil_1802(10368, 1120), 3);
    add_background_object(create_fnsoil_1802(10496, 992), 3);
    add_background_object(create_fnfloor8_1773(10496, 896), 3);
    add_background_object(create_fnfloor8_1773(10496, 800), 3);
    add_background_object(create_fnfloor8_1773(10496, 992), 3);
    add_background_object(create_fnsoil_1802(10496, 1248), 3);
    add_background_object(create_fnsoil_1802(10496, 1504), 3);
    add_background_object(create_fnsoil_1802(10496, 1632), 3);
    add_background_object(create_fnsoil_1802(10496, 1760), 3);
    add_background_object(create_fnsoil_1802(10496, 1376), 3);
    add_background_object(create_fnsoil_1802(10496, 1120), 3);
    add_background_object(create_fnbackwall4_1771(10880, 704), 3);
    add_background_object(create_fnbackwall3_1787(10880, 800), 3);
    add_background_object(create_fnbackwall4_1771(10880, 896), 3);
    add_background_object(create_backwall2_1766(11264, 704), 3);
    add_background_object(create_fnbackwall5_1767(11264, 800), 3);
    add_background_object(create_backwall2_1766(11264, 896), 3);
    add_background_object(create_fnbackwall5_1767(10880, 800), 3);
    add_background_object(create_fnbackwall4_1771(11008, 800), 3);
    add_background_object(create_fnbackwall3_1787(11008, 896), 3);
    add_background_object(create_backwall2_1766(10880, 896), 3);
    add_background_object(create_fnbackwall3_1787(11264, 800), 3);
    add_background_object(create_backwall2_1766(11136, 800), 3);
    add_background_object(create_fnbackwall5_1767(11136, 896), 3);
    add_background_object(create_fnbackwall4_1771(11264, 896), 3);
    add_background_object(create_fnbackwall3_1787(11392, 896), 3);
    add_background_object(create_fnbackwall3_1787(11520, 800), 3);
    add_background_object(create_fnbackwall6_1772(11392, 800), 3);
    add_background_object(create_fnfloor12_1783(11520, 992), 3);
    add_background_object(create_fnfloor12_1783(11648, 992), 3);
    add_background_object(create_fnfloor8_1773(11392, 992), 3);
    add_background_object(create_fnfloor8_1773(11392, 1088), 3);
    add_background_object(create_fnfloor8_1773(11520, 1088), 3);
    add_background_object(create_fnfloor8_1773(11520, 1184), 3);
    add_background_object(create_fnfloor8_1773(11648, 1088), 3);
    add_background_object(create_fnfloor8_1773(11648, 1184), 3);
    add_background_object(create_fnfloor17_1785(11648, 792), 3);
    add_background_object(create_fnfloor17_1785(11520, 792), 3);
    add_background_object(create_fnfloor35_1834(11776, 896), 3);
    add_background_object(create_fnfloor8_1773(11776, 992), 3);
    add_background_object(create_fnfloor35_1834(12160, 800), 3);
    add_background_object(create_fnfloor8_1773(12160, 896), 3);
    add_background_object(create_fnfloor8_1773(11904, 896), 3);
    add_background_object(create_fnfloor8_1773(12032, 896), 3);
    add_background_object(create_fnfloor8_1773(13312, 704), 3);
    add_background_object(create_fnfloor35_1834(13312, 608), 3);
    add_background_object(create_fnfloor8_1773(13184, 800), 3);
    add_background_object(create_fnfloor35_1834(13184, 704), 3);
    add_background_object(create_fnfloor8_1773(12288, 896), 3);
    add_background_object(create_fnfloor8_1773(12288, 800), 3);
    add_background_object(create_fnrooftop2_1811(12792, 788), 3);
    add_background_object(create_fnfloor8_1773(13056, 800), 3);
    add_background_object(create_fnrooftop1_1810(12680, 788), 3);
    add_background_object(create_fnrooftop1_1810(12728, 788), 3);
    add_background_object(create_fnfloor8_1773(11776, 608), 3);
    add_background_object(create_fnfloor8_1773(11904, 608), 3);
    add_background_object(create_fnfloor20_1791(11776, 704), 3);
    add_background_object(create_fnfloor20_1791(12032, 608), 3);
    add_background_object(create_fnfloor24_1827(11760, 752), 3);
    add_background_object(create_fnfloor24_1827(11888, 704), 3);
    add_background_object(create_fnfloor24_1827(11792, 752), 3);
    add_background_object(create_fnfloor24_1827(11920, 704), 3);
    add_background_object(create_fnfloor24_1827(12016, 656), 3);
    add_background_object(create_fnfloor24_1827(12048, 656), 3);
    add_background_object(create_fnfloor24_1827(12144, 608), 3);
    add_background_object(create_fnfloor24_1827(12176, 608), 3);
    add_background_object(create_fnfloor24_1827(11824, 752), 3);
    add_background_object(create_fnfloor24_1827(11952, 704), 3);
    add_background_object(create_fnfloor24_1827(12080, 656), 3);
    add_background_object(create_fnfloor24_1827(12208, 608), 3);
    add_background_object(create_fnfloor17_1785(12352, 600), 3);
    add_background_object(create_fnfloor17_1785(12480, 600), 3);
    add_background_object(create_fnfloor17_1785(12608, 600), 3);
    add_background_object(create_fnfloor17_1785(12736, 600), 3);
    add_background_object(create_fnfloor17_1785(12864, 600), 3);
    add_background_object(create_fnfloor17_1785(12992, 600), 3);
    add_background_object(create_fnfloor17_1785(13056, 600), 3);
    add_background_object(create_fnfloor36_1835(11776, 896), 3);
    add_background_object(create_fnfloor12_1783(11904, 896), 3);
    add_background_object(create_fnfloor8_1773(11776, 1088), 3);
    add_background_object(create_fnfloor8_1773(11904, 992), 3);
    add_background_object(create_fnfloor8_1773(11904, 1088), 3);
    add_background_object(create_fnfloor8_1773(11776, 1184), 3);
    add_background_object(create_fnfloor8_1773(12032, 992), 3);
    add_background_object(create_fnfloor8_1773(12032, 1088), 3);
    add_background_object(create_fnfloor8_1773(12160, 992), 3);
    add_background_object(create_fnfloor8_1773(12160, 1088), 3);
    add_background_object(create_fnfloor8_1773(12288, 992), 3);
    add_background_object(create_fnfloor8_1773(12288, 1088), 3);
    add_background_object(create_fnfloor8_1773(12416, 1088), 3);
    add_background_object(create_fnfloor20_1791(12416, 1040), 3);
    add_background_object(create_fnfloor8_1773(12544, 1088), 3);
    add_background_object(create_fnfloor20_1791(12544, 1040), 3);
    add_background_object(create_fnfloor8_1773(12672, 1088), 3);
    add_background_object(create_fnfloor20_1791(12672, 1040), 3);
    add_background_object(create_fnfloor8_1773(12800, 1088), 3);
    add_background_object(create_fnfloor20_1791(12800, 1040), 3);
    add_background_object(create_fnfloor8_1773(12928, 1088), 3);
    add_background_object(create_fnfloor20_1791(12928, 1040), 3);
    add_background_object(create_fnfloor8_1773(13056, 1088), 3);
    add_background_object(create_fnfloor8_1773(13056, 896), 3);
    add_background_object(create_fnfloor8_1773(13056, 992), 3);
    add_background_object(create_fnfloor8_1773(13184, 1088), 3);
    add_background_object(create_fnfloor8_1773(13184, 896), 3);
    add_background_object(create_fnfloor8_1773(13184, 992), 3);
    add_background_object(create_fnfloor8_1773(13312, 800), 3);
    add_background_object(create_fnfloor8_1773(13312, 896), 3);
    add_background_object(create_fnfloor8_1773(13440, 704), 3);
    add_background_object(create_fnfloor8_1773(13440, 800), 3);
    add_background_object(create_fnfloor8_1773(13440, 896), 3);
    add_background_object(create_fnfloor8_1773(13312, 992), 3);
    add_background_object(create_fnfloor8_1773(13568, 608), 3);
    add_background_object(create_fnfloor8_1773(13568, 704), 3);
    add_background_object(create_fnfloor8_1773(13568, 800), 3);
    add_background_object(create_fnfloor8_1773(13696, 608), 3);
    add_background_object(create_fnfloor8_1773(13696, 704), 3);
    add_background_object(create_fnfloor8_1773(13824, 608), 3);
    add_background_object(create_fnfloor8_1773(13824, 704), 3);
    add_background_object(create_fnfloor8_1773(13952, 608), 3);
    add_background_object(create_fnfloor8_1773(13952, 704), 3);
    add_background_object(create_fnfloor8_1773(14080, 608), 3);
    add_background_object(create_fnfloor8_1773(14080, 704), 3);
    add_background_object(create_fnfloor36_1835(13312, 608), 3);
    add_background_object(create_fnfloor36_1835(13184, 704), 3);
    add_background_object(create_fnfloor12_1783(13056, 800), 3);
    add_background_object(create_fnfloor9_1812(13056, 800), 3);
    add_background_object(create_fnfloor13_1815(13056, 800), 3);
    add_background_object(create_fnfloor9_1812(13056, 896), 3);
    add_background_object(create_fnfloor9_1812(13056, 944), 3);
    add_background_object(create_fnfloor12_1783(12288, 800), 3);
    add_background_object(create_fnfloor10_1816(12400, 800), 3);
    add_background_object(create_fnfloor14_1784(12400, 800), 3);
    add_background_object(create_fnfloor10_1816(12400, 896), 3);
    add_background_object(create_fnfloor10_1816(12400, 944), 3);
    add_background_object(create_fnfloor12_1783(12416, 1040), 3);
    add_background_object(create_fnfloor12_1783(12544, 1040), 3);
    add_background_object(create_fnfloor12_1783(12672, 1040), 3);
    add_background_object(create_fnfloor12_1783(12800, 1040), 3);
    add_background_object(create_fnfloor12_1783(12928, 1040), 3);
    add_background_object(create_fnfloor12_1783(12032, 896), 3);
    add_background_object(create_fnfloor36_1835(12160, 800), 3);
    add_background_object(create_fnbackwall3_1787(12160, 704), 3);
    add_background_object(create_fnbackwall6_1772(12032, 704), 3);
    add_background_object(create_fnbackwall3_1787(11776, 800), 3);
    add_background_object(create_backwall2_1766(13312, 416), 3);
    add_background_object(create_ferriswheelbase2_1768(13616, 224), 3);
    add_background_object(create_ferriswheelbase2_1768(13616, 288), 3);
    add_background_object(create_ferriswheelbase2_1768(13616, 352), 3);
    add_background_object(create_ferriswheelbase2_1768(13616, 416), 3);
    add_background_object(create_ferriswheelbase2_1768(13744, 224), 3);
    add_background_object(create_ferriswheelbase2_1768(13744, 288), 3);
    add_background_object(create_ferriswheelbase2_1768(13744, 352), 3);
    add_background_object(create_ferriswheelbase2_1768(13744, 416), 3);
    add_background_object(create_fnfloor24_1827(11504, 368), 3);
    add_background_object(create_fnfloor24_1827(11472, 368), 3);
    add_background_object(create_fnfloor12_1783(10880, 368), 3);
    add_background_object(create_fnfloor24_1827(10864, 368), 3);
    add_background_object(create_fnfloor24_1827(10896, 368), 3);
    add_background_object(create_fnbustedwall_1829(11008, 368), 3);
    add_background_object(create_fnbustedwall_1829(11072, 368), 3);
    add_background_object(create_fnbustedwall_1829(11136, 368), 3);
    add_background_object(create_fnbustedwall_1829(11200, 368), 3);
    add_background_object(create_fnfloor8_1773(11264, 368), 3);
    add_background_object(create_fnfloor12_1783(11264, 368), 3);
    add_background_object(create_fnfloor8_1773(11264, 512), 3);
    add_background_object(create_fnfloor20_1791(11264, 464), 3);
    add_background_object(create_fnfloor17_1785(11264, 600), 3);
    add_background_object(create_fnfloor8_1773(11904, 1184), 3);
    add_background_object(create_fnfloor8_1773(12032, 1184), 3);
    add_background_object(create_fnfloor8_1773(12160, 1184), 3);
    add_background_object(create_fnfloor8_1773(12288, 1184), 3);
    add_background_object(create_fnfloor8_1773(12416, 1184), 3);
    add_background_object(create_fnfloor8_1773(12544, 1184), 3);
    add_background_object(create_fnfloor8_1773(12672, 1184), 3);
    add_background_object(create_fnfloor8_1773(12800, 1184), 3);
    add_background_object(create_fnfloor8_1773(12928, 1184), 3);
    add_background_object(create_fnfloor8_1773(13056, 1184), 3);
    add_background_object(create_fnfloor8_1773(13184, 1184), 3);
    add_background_object(create_fnfloor8_1773(13312, 1088), 3);
    add_background_object(create_fnfloor8_1773(13312, 1184), 3);
    add_background_object(create_fnfloor17_1785(11392, 792), 3);
    add_background_object(create_fnfloor8_1773(15104, 224), 3);
    add_background_object(create_fnfloor12_1783(15104, 224), 3);
    add_background_object(create_fnfloor8_1773(9216, 128), 3);
    add_background_object(create_fnfloor8_1773(9216, 32), 3);
    add_background_object(create_fnfloor20_1791(9216, -16), 3);
    add_background_object(create_fnfloor8_1773(8960, 128), 3);
    add_background_object(create_fnfloor8_1773(8960, 32), 3);
    add_background_object(create_fnfloor20_1791(8960, -16), 3);
    add_background_object(create_fnfloor17_1785(9280, 216), 3);
    add_background_object(create_fnfloor20_1791(9472, 368), 3);
    add_background_object(create_fnfloor12_1783(9472, 368), 3);
    add_background_object(create_fnfloor13_1815(9472, 368), 3);
    add_background_object(create_fnfloor17_1785(8960, 216), 3);
    add_background_object(create_fnfloor17_1785(9152, 216), 3);
    add_background_object(create_fnfloor17_1785(9472, 408), 3);
    add_background_object(create_fnfloor17_1785(9728, 408), 3);
    add_background_object(create_fnfloor17_1785(9856, 408), 3);
    add_background_object(create_fnfloor9_1812(9984, 416), 3);
    add_background_object(create_fnfloor12_1783(9728, 512), 3);
    add_background_object(create_fnfloor9_1812(9984, 560), 3);
    add_background_object(create_fnfloor10_1816(9840, 704), 3);
    add_background_object(create_fnfloor10_1816(9840, 608), 3);
    add_background_object(create_fnfloor10_1816(9840, 560), 3);
    add_background_object(create_fnfloor12_1783(9856, 800), 3);
    add_background_object(create_fnfloor12_1783(9984, 800), 3);
    add_background_object(create_fnfloor9_1812(9984, 608), 3);
    add_background_object(create_fnfloor17_1785(9984, 696), 3);
    add_background_object(create_fnfloor12_1783(10112, 800), 3);
    add_background_object(create_fnfloor12_1783(10240, 800), 3);
    add_background_object(create_fnfloor17_1785(10112, 696), 3);
    add_background_object(create_fnfloor10_1816(10352, 608), 3);
    add_background_object(create_fnfloor17_1785(10368, 504), 3);
    add_background_object(create_fnfloor17_1785(10496, 504), 3);
    add_background_object(create_fnfloor12_1783(10368, 800), 3);
    add_background_object(create_fnfloor12_1783(10496, 800), 3);
    add_background_object(create_fnfloor9_1812(10752, 704), 3);
    add_background_object(create_fnfloor12_1783(10624, 800), 3);
    add_background_object(create_fnfloor9_1812(10624, 512), 3);
    add_background_object(create_fnfloor17_1785(10624, 600), 3);
    add_background_object(create_fnfloor10_1816(10352, 512), 3);
    add_background_object(create_fnfloor17_1785(10240, 696), 3);
    add_background_object(create_fnbackwall5_1767(9088, 416), 3);
    add_background_object(create_fnbackwall3_1787(9344, 416), 3);
    add_background_object(create_fnbackwall6_1772(9216, 416), 3);
    add_background_object(create_backwall2_1766(9088, 320), 3);
    add_background_object(create_fnbackwall1_1769(9344, 320), 3);
    add_background_object(create_fnbackwall6_1772(9216, 320), 3);
    add_background_object(create_fnbackwall4_1771(9472, 224), 3);
    add_background_object(create_fnfloor9_1812(8832, 272), 3);
    add_background_object(create_fnfloor10_1816(8944, 224), 3);
    add_background_object(create_fnfloor8_1773(9088, 128), 3);
    add_background_object(create_fnfloor8_1773(9088, 32), 3);
    add_background_object(create_fnfloor20_1791(9088, -16), 3);
    add_background_object(create_fnfloor17_1785(9088, 216), 3);
    add_background_object(create_fnfloor8_1773(9552, 776), 3);
    add_background_object(create_fnfloor9_1812(9536, 752), 3);
    add_background_object(create_fnfloor8_1773(9600, 800), 3);
    add_background_object(create_fnfloor8_1773(9472, 800), 3);
    add_background_object(create_fnfloor12_1783(9408, 800), 3);
    add_background_object(create_fnfloor12_1783(9344, 800), 3);
    add_background_object(create_fnfloor13_1815(9536, 752), 3);
    add_background_object(create_fnfloor10_1816(8944, 272), 3);
    add_background_object(create_fnfloor17_1785(8832, 360), 3);
    add_background_object(create_ferriswheelbase2_1768(9040, 360), 3);
    add_background_object(create_ferriswheelbase2_1768(8976, 360), 3);
    add_background_object(create_ferriswheelbase2_1768(9040, 424), 3);
    add_background_object(create_ferriswheelbase2_1768(8976, 424), 3);
    add_background_object(create_ferriswheelbase2_1768(9040, 488), 3);
    add_background_object(create_ferriswheelbase2_1768(8976, 488), 3);
    add_background_object(create_ferriswheelbase2_1768(13264, 576), 3);
    add_background_object(create_ferriswheelbase2_1768(13264, 640), 3);
    add_object(create_objectjumppad_1634(11360, 616), 3);
    add_object(create_objectjumppad_1634(10656, 616), 3);
    add_object(create_objectjumppad_1634(10656, 800), 3);
    add_object(create_objectjumppad_1634(11360, 616), 3);
    add_object(create_objectjumppad_1634(10720, 616), 3);
    add_object(create_objectjumppad_1634(10368, 656), 3);
    add_object(create_objectjumppad_1634(10496, 800), 3);
    add_object(create_objectjumppad_1634(10400, 520), 3);
    add_object(create_objectjumppad_1634(10752, 752), 3);
    add_object(create_objectjumppad_1634(10176, 712), 3);
    add_object(create_objectjumppad_1634(9856, 752), 3);
    add_object(create_objectjumppad_1634(9984, 464), 3);
    add_object(create_objectjumppad_1634(9568, 424), 3);
    add_object(create_objectjumppad_1634(9504, 800), 3);
    add_object(create_lamppostfront_1902(10280, 162), 3);
    add_object(create_ramp2_1980(11415, -105), 3);
    add_object(create_objectjumppad_1634(7792, 1088), 3);
    add_object(create_objectjumppad_1634(7312, 1088), 3);
    add_object(create_gimmickrollingarchbase_1849(8960, 480), 3);
    add_object(create_layer0loop2_1867(6328, 408), 3);
    add_object(create_layer0loop2_1867(6376, 360), 3);
    add_object(create_layer0loop3_1981(6424, 288), 3);
    add_object(create_goldplatform3_1861(960, 984), 3);
    add_object(create_goldplatform3_1861(896, 984), 3);
    add_object(create_goldplatform3_1861(832, 984), 3);
    add_object(create_goldplatform3_1861(768, 984), 3);
    add_object(create_goldplatform3_1861(704, 984), 3);
    add_object(create_goldplatform3_1861(640, 984), 3);
    add_object(create_enemytrafficle_1841(7796, 480), 3);
    add_object(create_enemylimiter_367(-491, 114), 3);
    add_object(create_sign_368(14920, -115), 3);
    add_object(create_playerstartingpoint_375(61, 1309), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_breakablewall_1872(-160, 560), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_579(-216, 168), 3);
    add_object(create_objectjumppad_1634(-296, 168), 3);
    add_object(create_gimmickrollingarchbase_1849(8576, 768), 3);
    add_object(create_gimmickrollingarch_1839(8704, 896), 3);
    add_object(create_breakablefloor1_1884(7560, -104), 3);
    add_object(create_breakablefloor2_1885(7560, -152), 3);
    add_object(create_enemytrafficle1_1881(7796, 459), 3);
    add_object(create_enemytrafficle2_1882(7796, 483), 3);
    add_object(create_enemytrafficle3_1883(7796, 507), 3);
    add_object(create_cameratriggerboss_441(10432, -56), 3);
    add_object(create_objectfuel_545(-196, 1172), 3);
    add_object(create_effectflareburst_1912(-216, 1136), 3);
    add_object(create_pigeon_1848(284, 1040), 3);
    add_object(create_enemycoilpiece1_1875(5360, 784), 3);
    add_object(create_enemycoilpiece3_1876(5359, 784), 3);
    add_object(create_enemycoilpiece2_1877(5360, 784), 3);
    add_object(create_enemycoilpiece4_1878(5359, 784), 3);
    add_object(create_enemycoil_1879(5360, 784), 3);
    add_object(create_enemycoilhead_1906(5360, 744), 3);
    add_object(create_gimmickteetertotter_1951(1336, 704), 3);
    add_object(create_gimmickteetertotter_1951(1448, 520), 3);
    add_object(create_floatinglantern_1953(4808, 316), 3);
    add_object(create_floatinglantern_1953(5232, 428), 3);
    add_object(create_floatinglantern_1953(4992, 452), 3);
    add_object(create_floatinglantern_1953(5280, 548), 3);
    add_object(create_floatinglantern_1953(5088, 396), 3);
    add_object(create_floatinglantern_1953(4944, 276), 3);
    add_object(create_floatinglantern_1953(5192, 308), 3);
    add_object(create_floatinglantern_1953(4896, 420), 3);
    add_object(create_floatinglantern_1953(5120, 500), 3);
    add_object(create_floatinglantern_1953(5032, 244), 3);
    add_object(create_gimmickhangingidleswitch_1381(913, 1168), 3);
    add_object(create_gimmickhangingidleswitch_1381(817, 872), 3);
    add_object(create_gimmickhangingidleswitch_1381(4249, 272), 3);
    add_object(create_gachapondoor_1982(832, 1248), 3);
    add_object(create_gachapondoor_1982(736, 952), 3);
    add_object(create_gachaponfront_1983(871, 1208), 3);
    add_object(create_gachaponfront_1983(775, 912), 3);
    add_object(create_gachaponfront_1983(4207, 312), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1844(1200, 1128), 3);
    add_object(create_levelferriswheel1_1889(1200, 1128), 3);
    add_object(create_levelferriswheel2_1890(1200, 1128), 3);
    add_object(create_levelferriswheel3_1891(1200, 1128), 3);
    add_object(create_levelferriswheel4_1892(1200, 1128), 3);
    add_object(create_gimmickverticalhalfpipe1_1945(-376, 1672), 3);
    add_object(create_gimmickverticalhalfpipe2_1949(-280, 1672), 3);
    add_object(create_gimmickverticalhalfpipe3_1947(-256, 1672), 3);
    add_object(create_gimmickverticalhalfpipe4_1946(-376, 1768), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(-272, 1768), 3);
    add_object(create_gimmickverticalhalfpipe6_1948(-256, 1768), 3);
    add_object(create_redspringright_458(1024, 1344), 3);
    add_object(create_goldplatform1_1859(-280, 872), 3);
    add_object(create_goldplatform1_1859(-88, 808), 3);
    add_object(create_goldplatform2_1860(-216, 840), 3);
    add_object(create_goldplatform2_1860(-152, 808), 3);
    add_object(create_gimmickverticalhalfpipe4_1946(1440, 1280), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(1520, 1184), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(1520, 1088), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(1520, 992), 3);
    add_object(create_gimmickverticalhalfpipe6_1948(1440, 896), 3);
    add_object(create_monitorcrystals_341(800, 240), 3);
    add_object(create_monitorcrystals_341(768, 240), 3);
    add_object(create_objectpetal_319(1401, 233), 3);
    add_object(create_objectpetal_319(1265, 233), 3);
    add_object(create_objectpetal_319(1537, 233), 3);
    add_object(create_laddertop_374(1004, 823), 3);
    add_object(create_redspringup_457(1664, 1168), 3);
    add_object(create_redspringup_457(1696, 1168), 3);
    add_object(create_redspringup_457(1728, 1168), 3);
    add_object(create_redspringup_457(1760, 1168), 3);
    add_object(create_redspringup_457(1792, 1168), 3);
    add_object(create_redspringup_457(1824, 1168), 3);
    add_object(create_redspringup_457(1856, 1168), 3);
    add_object(create_redspringup_457(1888, 1168), 3);
    add_object(create_redspringdown_460(1728, 704), 3);
    add_object(create_redspringdown_460(1760, 704), 3);
    add_object(create_redspringdown_460(1792, 704), 3);
    add_object(create_redspringdown_460(1824, 704), 3);
    add_object(create_redspringdown_460(1856, 704), 3);
    add_object(create_redspringdown_460(1888, 704), 3);
    add_object(create_objectcrystal_296(1677, 954), 3);
    add_object(create_objectcrystal_296(1709, 954), 3);
    add_object(create_objectcrystal_296(1741, 954), 3);
    add_object(create_objectcrystal_296(1773, 954), 3);
    add_object(create_objectcrystal_296(1805, 954), 3);
    add_object(create_objectcrystal_296(1837, 954), 3);
    add_object(create_objectcrystal_296(1869, 954), 3);
    add_object(create_objectcrystal_296(1901, 954), 3);
    add_object(create_objectcrystal_296(1677, 922), 3);
    add_object(create_objectcrystal_296(1709, 922), 3);
    add_object(create_objectcrystal_296(1741, 922), 3);
    add_object(create_objectcrystal_296(1773, 922), 3);
    add_object(create_objectcrystal_296(1805, 922), 3);
    add_object(create_objectcrystal_296(1837, 922), 3);
    add_object(create_objectcrystal_296(1869, 922), 3);
    add_object(create_objectcrystal_296(1901, 922), 3);
    add_object(create_objectcrystal_296(1677, 986), 3);
    add_object(create_objectcrystal_296(1709, 986), 3);
    add_object(create_objectcrystal_296(1741, 986), 3);
    add_object(create_objectcrystal_296(1773, 986), 3);
    add_object(create_objectcrystal_296(1805, 986), 3);
    add_object(create_objectcrystal_296(1837, 986), 3);
    add_object(create_objectcrystal_296(1869, 986), 3);
    add_object(create_objectcrystal_296(1901, 986), 3);
    add_object(create_objectcrystal_296(1677, 890), 3);
    add_object(create_objectcrystal_296(1709, 890), 3);
    add_object(create_objectcrystal_296(1741, 890), 3);
    add_object(create_objectcrystal_296(1773, 890), 3);
    add_object(create_objectcrystal_296(1805, 890), 3);
    add_object(create_objectcrystal_296(1837, 890), 3);
    add_object(create_objectcrystal_296(1869, 890), 3);
    add_object(create_objectcrystal_296(1901, 890), 3);
    add_object(create_objectcrystal_296(1453, 658), 3);
    add_object(create_objectcrystal_296(1453, 698), 3);
    add_object(create_objectcrystal_296(1437, 738), 3);
    add_object(create_objectcrystal_296(1565, 474), 3);
    add_object(create_objectcrystal_296(1565, 514), 3);
    add_object(create_objectcrystal_296(1549, 554), 3);
    add_object(create_objectchair_1903(261, 1305), 3);
    add_object(create_objectchair_1903(389, 1305), 3);
    add_object(create_objectchair_1903(133, 1305), 3);
    add_object(create_lamppostfront_1902(576, 1218), 3);
    add_object(create_monitorrings_424(112, 1008), 3);
    add_object(create_objectcrystal_296(85, 1010), 3);
    add_object(create_objectcrystal_296(173, 1010), 3);
    add_object(create_objectcrystal_296(109, 986), 3);
    add_object(create_objectcrystal_296(149, 986), 3);
    add_object(create_paperlantern_544(1552, 992), 3);
    add_object(create_pigeon_1848(236, 1040), 3);
    add_object(create_signyield_1862(1296, 1376), 3);
    add_object(create_minibossufobeam_1845(1792, 464), 3);
    add_object(create_breakablefloor2_1885(3328, 512), 3);
    add_object(create_breakablefloor2_1885(3392, 512), 3);
    add_object(create_redspringleft_459(3712, 768), 3);
    add_object(create_redspringleft_459(3712, 736), 3);
    add_object(create_redspringleft_459(3712, 704), 3);
    add_object(create_redspringleft_459(3712, 672), 3);
    add_object(create_redspringleft_459(3712, 640), 3);
    add_object(create_redspringleft_459(3712, 608), 3);
    add_object(create_redspringleft_459(3712, 576), 3);
    add_object(create_redspringleft_459(3712, 544), 3);
    add_object(create_redspringleft_459(3712, 512), 3);
    add_object(create_redspringleft_459(3712, 480), 3);
    add_object(create_redspringleft_459(3712, 448), 3);
    add_object(create_redspringleft_459(3712, 416), 3);
    add_object(create_breakablefloor2_1885(3328, 800), 3);
    add_object(create_breakablefloor2_1885(3392, 800), 3);
    add_object(create_breakablefloor2_1885(2560, 800), 3);
    add_object(create_breakablefloor2_1885(2624, 800), 3);
    add_object(create_breakablefloor2_1885(2816, 800), 3);
    add_object(create_breakablefloor2_1885(2880, 800), 3);
    add_object(create_breakablefloor2_1885(2688, 800), 3);
    add_object(create_breakablefloor2_1885(2752, 800), 3);
    add_object(create_redspringright_458(2160, 1056), 3);
    add_object(create_redspringright_458(2160, 1024), 3);
    add_object(create_redspringright_458(2160, 992), 3);
    add_object(create_breakablefloor2_1885(2304, 1088), 3);
    add_object(create_breakablefloor2_1885(2368, 1088), 3);
    add_object(create_breakablefloor2_1885(2432, 1088), 3);
    add_object(create_breakablefloor2_1885(2496, 1088), 3);
    add_object(create_breakablefloor2_1885(2560, 1088), 3);
    add_object(create_breakablefloor2_1885(2624, 1088), 3);
    add_object(create_breakablefloor2_1885(2688, 1088), 3);
    add_object(create_breakablefloor2_1885(2752, 1088), 3);
    add_object(create_breakablefloor2_1885(2816, 1088), 3);
    add_object(create_breakablefloor2_1885(2880, 1088), 3);
    add_object(create_breakablefloor2_1885(3328, 1088), 3);
    add_object(create_breakablefloor2_1885(3392, 1088), 3);
    add_object(create_redspringright_458(2160, 960), 3);
    add_object(create_redspringright_458(2160, 928), 3);
    add_object(create_redspringright_458(2160, 896), 3);
    add_object(create_redspringleft_459(3712, 384), 3);
    add_object(create_redspringleft_459(3712, 352), 3);
    add_object(create_redspringleft_459(3712, 320), 3);
    add_object(create_redspringright_458(2160, 864), 3);
    add_object(create_redspringright_458(2160, 832), 3);
    add_object(create_redspringright_458(2160, 800), 3);
    add_object(create_redspringright_458(2160, 768), 3);
    add_object(create_redspringright_458(2160, 736), 3);
    add_object(create_redspringright_458(2160, 704), 3);
    add_object(create_redspringleft_459(3824, 1008), 3);
    add_object(create_breakablefloor2_1885(2944, 800), 3);
    add_object(create_breakablefloor2_1885(3008, 800), 3);
    add_object(create_breakablefloor2_1885(3200, 800), 3);
    add_object(create_breakablefloor2_1885(3264, 800), 3);
    add_object(create_breakablefloor2_1885(3072, 800), 3);
    add_object(create_breakablefloor2_1885(3136, 800), 3);
    add_object(create_breakablefloor2_1885(2944, 1088), 3);
    add_object(create_breakablefloor2_1885(3008, 1088), 3);
    add_object(create_breakablefloor2_1885(3072, 1088), 3);
    add_object(create_breakablefloor2_1885(3136, 1088), 3);
    add_object(create_breakablefloor2_1885(3200, 1088), 3);
    add_object(create_breakablefloor2_1885(3264, 1088), 3);
    add_object(create_lamppostfront_1902(2752, 738), 3);
    add_object(create_lamppostfront_1902(2880, 738), 3);
    add_object(create_lamppostfront_1902(3136, 738), 3);
    add_object(create_lamppostfront_1902(3264, 738), 3);
    add_object(create_lamppostfront_1902(2752, 1026), 3);
    add_object(create_lamppostfront_1902(2880, 1026), 3);
    add_object(create_lamppostfront_1902(3136, 1026), 3);
    add_object(create_lamppostfront_1902(3264, 1026), 3);
    add_object(create_lamppostfront_1902(3136, 450), 3);
    add_object(create_lamppostfront_1902(3264, 450), 3);
    add_object(create_lamppostfront_1902(2752, 450), 3);
    add_object(create_lamppostfront_1902(2880, 450), 3);
    add_object(create_lamppostfront_1902(2368, 450), 3);
    add_object(create_lamppostfront_1902(2496, 450), 3);
    add_object(create_layerchangeto0_422(4280, 680), 3);
    add_object(create_layerchangeto0_422(4280, 744), 3);
    add_object(create_gachapondoor_1982(4168, 352), 3);
    add_object(create_layer1loop2_1868(6288, 360), 3);
    add_object(create_layer1loop2_1868(6336, 408), 3);
    add_object(create_layer0loop2_1867(6680, 408), 3);
    add_object(create_layer0loop2_1867(6728, 360), 3);
    add_object(create_layer0loop3_1981(6776, 288), 3);
    add_object(create_layer0loop2_1867(6632, 456), 3);
    add_object(create_layer1loop2_1868(6640, 360), 3);
    add_object(create_layer1loop2_1868(6688, 408), 3);
    add_object(create_layer0loop2_1867(7032, 408), 3);
    add_object(create_layer0loop2_1867(7080, 360), 3);
    add_object(create_layer0loop3_1981(7128, 288), 3);
    add_object(create_layer0loop2_1867(6984, 456), 3);
    add_object(create_layer1loop2_1868(6992, 360), 3);
    add_object(create_layer1loop2_1868(7040, 408), 3);
    add_object(create_layerchangeswitch2_1363(6552, 480), 3);
    add_object(create_layerchangeswitch_421(6200, 232), 3);
    add_object(create_layerchangeswitch2_1363(6200, 480), 3);
    add_object(create_layerchangeswitch2_1363(6552, 416), 3);
    add_object(create_layerchangeswitch2_1363(6200, 416), 3);
    add_object(create_layerchangeswitch2_1363(6552, 352), 3);
    add_object(create_layerchangeswitch2_1363(7256, 472), 3);
    add_object(create_layerchangeswitch2_1363(6904, 480), 3);
    add_object(create_layerchangeswitch2_1363(7256, 408), 3);
    add_object(create_layerchangeswitch2_1363(6904, 416), 3);
    add_object(create_layerchangeswitch2_1363(7256, 344), 3);
    add_object(create_layerchangeswitch2_1363(6904, 352), 3);
    add_object(create_layerchangeswitch_421(6200, 168), 3);
    add_object(create_layerchangeswitch_421(6200, 104), 3);
    add_object(create_layerchangeswitch_421(6552, 232), 3);
    add_object(create_layerchangeswitch_421(6552, 168), 3);
    add_object(create_layerchangeswitch_421(6552, 104), 3);
    add_object(create_layerchangeswitch_421(6904, 232), 3);
    add_object(create_layerchangeswitch_421(6904, 168), 3);
    add_object(create_layerchangeswitch_421(6904, 104), 3);
    add_object(create_layer0loop2_1867(4936, 912), 3);
    add_object(create_layer0loop3_1981(4984, 840), 3);
    add_object(create_layer0loop2_1867(4888, 960), 3);
    add_object(create_layer1loop2_1868(4808, 872), 3);
    add_object(create_layer1loop2_1868(4856, 920), 3);
    add_object(create_layerchangeswitch_421(4720, 744), 3);
    add_object(create_layerchangeswitch2_1363(4608, 1120), 3);
    add_object(create_layerchangeswitch2_1363(4608, 1064), 3);
    add_object(create_layerchangeswitch2_1363(4608, 1008), 3);
    add_object(create_layerchangeswitch_421(4720, 680), 3);
    add_object(create_layer1loop2_1868(4904, 968), 3);
    add_object(create_dragontunnelhide1_1901(5504, 480), 3);
    add_object(create_floatinglantern_1953(5272, 244), 3);
    add_object(create_floatinglantern_1953(5328, 364), 3);
    add_object(create_floatinglantern_1953(5368, 476), 3);
    add_object(create_floatinglantern_1953(5408, 276), 3);
    add_object(create_floatinglantern_1953(5472, 404), 3);
    add_object(create_floatinglantern_1953(5512, 500), 3);
    add_object(create_floatinglantern_1953(5536, 252), 3);
    add_object(create_floatinglantern_1953(5600, 396), 3);
    add_object(create_floatinglantern_1953(4848, 516), 3);
    add_object(create_enemylimiter_367(5269, 770), 3);
    add_object(create_enemylimiter_367(5301, 770), 3);
    add_object(create_enemylimiter_367(5605, 770), 3);
    add_object(create_enemylimiter_367(5637, 770), 3);
    add_object(create_objectcrystal_296(2405, 490), 3);
    add_object(create_objectcrystal_296(2453, 490), 3);
    add_object(create_objectcrystal_296(2789, 490), 3);
    add_object(create_objectcrystal_296(2837, 490), 3);
    add_object(create_objectcrystal_296(3181, 490), 3);
    add_object(create_objectcrystal_296(3229, 490), 3);
    add_object(create_objectcrystal_296(3173, 778), 3);
    add_object(create_objectcrystal_296(3221, 778), 3);
    add_object(create_objectcrystal_296(2789, 778), 3);
    add_object(create_gimmickrollingarch_1839(9088, 608), 3);
    add_object(create_objectcrystal_296(2837, 778), 3);
    add_object(create_objectcrystal_296(2789, 1066), 3);
    add_object(create_objectcrystal_296(2837, 1066), 3);
    add_object(create_objectcrystal_296(3173, 1066), 3);
    add_object(create_objectcrystal_296(3221, 1066), 3);
    add_object(create_objectcrystal_296(4365, 874), 3);
    add_object(create_objectcrystal_296(4365, 914), 3);
    add_object(create_objectcrystal_296(4365, 954), 3);
    add_object(create_objectcrystal_296(4365, 994), 3);
    add_object(create_objectcrystal_296(4365, 1034), 3);
    add_object(create_objectcrystal_296(4365, 1074), 3);
    add_object(create_objectchair_1903(5717, 1257), 3);
    add_object(create_pigeon_1848(5828, 1200), 3);
    add_object(create_pigeon_1848(5796, 1168), 3);
    add_object(create_enemyflarecannon_1944(6236, 1328), 3);
    add_object(create_enemyflarecannon_1944(6308, 1328), 3);
    add_object(create_lamppostfront_1902(6512, 1218), 3);
    add_object(create_objectchair_1903(6869, 1161), 3);
    add_object(create_laddertop_374(6060, 311), 3);
    add_object(create_redspringup_457(8832, 1072), 3);
    add_object(create_redspringup_457(8864, 1072), 3);
    add_object(create_redspringup_457(8896, 1072), 3);
    add_object(create_redspringup_457(8928, 1072), 3);
    add_object(create_yellowspringupright_450(5632, 496), 3);
    add_object(create_objectjumppad_1634(5632, 640), 3);
    add_object(create_objectjumppad_1634(5888, 640), 3);
    add_object(create_objectjumppad_1634(5568, 784), 3);
    add_object(create_objectcrystal_296(5757, 642), 3);
    add_object(create_objectcrystal_296(5725, 642), 3);
    add_object(create_objectcrystal_296(5693, 642), 3);
    add_object(create_objectcrystal_296(5789, 642), 3);
    add_object(create_objectcrystal_296(5661, 642), 3);
    add_object(create_enemysuperturretus_1952(7315, 1032), 3);
    add_object(create_enemysuperturretus_1952(5587, 1136), 3);
    add_object(create_objectfuel_545(1404, 36), 3);
    add_object(create_objectcrystal_296(1341, 26), 3);
    add_object(create_objectcrystal_296(1309, 26), 3);
    add_object(create_objectcrystal_296(1469, 26), 3);
    add_object(create_objectcrystal_296(1501, 26), 3);
    add_object(create_flag_1863(944, 48), 3);
    add_object(create_flag_1863(856, 48), 3);
    add_object(create_flag_1863(2024, 120), 3);
    add_object(create_flag_1863(1936, 120), 3);
    add_object(create_lamppostfront_1902(944, 258), 3);
    add_object(create_layerchangeswitch_421(5128, 1000), 3);
    add_object(create_layerchangeswitch_421(5128, 944), 3);
    add_object(create_layerchangeswitch_421(5128, 888), 3);
    add_object(create_layerchangeswitch_421(5120, 784), 3);
    add_object(create_layerchangeswitch_421(5120, 720), 3);
    add_object(create_objectpetal_319(9993, 153), 3);
    add_object(create_objectpetal_319(10041, 153), 3);
    add_object(create_objectpetal_319(10089, 153), 3);
    add_object(create_enemytrafficle_1841(9540, 224), 3);
    add_object(create_enemytrafficle1_1881(9540, 203), 3);
    add_object(create_enemytrafficle2_1882(9540, 227), 3);
    add_object(create_enemytrafficle3_1883(9540, 251), 3);
    add_object(create_gimmickrollingarch2_1850(8800, 896), 3);
    add_object(create_objectcrystal_296(6453, 434), 3);
    add_object(create_objectcrystal_296(6509, 490), 3);
    add_object(create_objectcrystal_296(6613, 490), 3);
    add_object(create_objectcrystal_296(6669, 434), 3);
    add_object(create_objectcrystal_296(6805, 434), 3);
    add_object(create_objectcrystal_296(6861, 490), 3);
    add_object(create_objectcrystal_296(6965, 490), 3);
    add_object(create_objectcrystal_296(7021, 434), 3);
    add_object(create_objectcrystal_296(6445, 314), 3);
    add_object(create_objectcrystal_296(6677, 314), 3);
    add_object(create_objectcrystal_296(6509, 274), 3);
    add_object(create_objectcrystal_296(6613, 274), 3);
    add_object(create_objectcrystal_296(6797, 314), 3);
    add_object(create_objectcrystal_296(7029, 314), 3);
    add_object(create_objectcrystal_296(6861, 274), 3);
    add_object(create_objectcrystal_296(6965, 274), 3);
    add_object(create_lamppostfront_1902(10064, 114), 3);
    add_object(create_largecolumn_1985(12223, 223), 3);
    add_object(create_largecolumn_1985(12287, 223), 3);
    add_object(create_largecolumn2_1986(12287, 159), 3);
    add_object(create_npcserpentine_997(10164, 196), 3);
    add_object(create_bossserpentinearm_1988(10244, -67), 3);
    add_object(create_effectwarning_1637(10212, -112), 3);
    add_object(create_effectwarning2_1989(10148, -112), 3);
    add_object(create_bosschargeglow_1990(10336, -96), 3);
    add_object(create_bossserpfloorcheck_1991(10200, 196), 3);
    add_object(create_bossserphitbox_1992(10038, -52), 3);
    add_object(create_shieldserpentine_1993(10408, -96), 3);
    add_object(create_ramp1_1994(11351, -105), 3);
    add_object(create_lamppostfront_1902(10584, 162), 3);
    add_object(create_lamppostfront_1902(11008, 306), 3);
    add_object(create_lamppostfront_1902(11392, 306), 3);
    add_object(create_lamppostfront_1902(11200, 306), 3);
    add_object(create_lamppostfront_1902(11696, 162), 3);
    add_object(create_flag_1863(11536, 192), 3);
    add_object(create_flag_1863(11624, 192), 3);
    add_object(create_flag_1863(10800, 192), 3);
    add_object(create_flag_1863(10888, 192), 3);
    add_object(create_minibossbarrier_968(12400, 128), 3);
    add_object(create_minibossbarrier_968(12400, 80), 3);
    add_object(create_minibossbarrier_968(12400, 32), 3);
    add_object(create_minibossbarrier_968(12400, -16), 3);
    add_object(create_minibossufodebris_1995(13416, -88), 3);
    add_object(create_minibossbarrier_968(12400, 176), 3);
    add_object(create_objectcrystal_296(14477, 210), 3);
    add_object(create_objectcrystal_296(14501, 210), 3);
    add_object(create_objectcrystal_296(14517, 210), 3);
    add_object(create_objectcrystal_296(14509, 210), 3);
    add_object(create_objectcrystal_296(14485, 210), 3);
    add_object(create_objectcrystal_296(14549, 210), 3);
    add_object(create_objectcrystal_296(14565, 210), 3);
    add_object(create_objectcrystal_296(14381, 210), 3);
    add_object(create_objectcrystal_296(14317, 210), 3);
    add_object(create_objectcrystal_296(14405, 210), 3);
    add_object(create_objectcrystal_296(14581, 210), 3);
    add_object(create_objectcrystal_296(14589, 210), 3);
    add_object(create_objectcrystal_296(14605, 210), 3);
    add_object(create_objectcrystal_296(14613, 210), 3);
    add_object(create_objectcrystal_296(14629, 210), 3);
    add_object(create_objectcrystal_296(14645, 210), 3);
    add_object(create_objectcrystal_296(14525, 202), 3);
    add_object(create_objectcrystal_296(14541, 202), 3);
    add_object(create_objectcrystal_296(14557, 202), 3);
    add_object(create_objectcrystal_296(14573, 202), 3);
    add_object(create_objectcrystal_296(14597, 202), 3);
    add_object(create_objectcrystal_296(14621, 202), 3);
    add_object(create_objectcrystal_296(14493, 202), 3);
    add_object(create_objectcrystal_296(14453, 210), 3);
    add_object(create_objectpetal_319(14529, 209), 3);
    add_object(create_objectpetal_319(14601, 209), 3);
    add_object(create_objectpetal_319(14561, 209), 3);
    add_object(create_objectpetal_319(14577, 209), 3);
    add_object(create_objectpetal_319(14521, 209), 3);
    add_object(create_objectpetal_319(14465, 209), 3);
    add_object(create_largesign2_1760(14232, -128), 3);
    add_object(create_goldplatform1_1859(13568, 224), 3);
    add_object(create_goldplatform1_1859(13632, 224), 3);
    add_object(create_goldplatform1_1859(13696, 224), 3);
    add_object(create_goldplatform1_1859(13760, 224), 3);
    add_object(create_largecolumn_1985(13183, 223), 3);
    add_object(create_largecolumn_1985(13247, 223), 3);
    add_object(create_largecolumn2_1986(13247, 159), 3);
    add_object(create_gimmickrollingarch2_1850(9184, 608), 3);
    add_object(create_monitorcrystals_341(7944, 1056), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1844(6272, 1104), 3);
    add_object(create_levelferriswheel1_1889(6272, 1104), 3);
    add_object(create_levelferriswheel2_1890(6272, 1104), 3);
    add_object(create_levelferriswheel3_1891(6272, 1104), 3);
    add_object(create_levelferriswheel4_1892(6272, 1104), 3);
    add_object(create_lamppostfront_1902(5824, 418), 3);
    add_object(create_lamppostfront_1902(7008, 770), 3);
    add_object(create_enemyflarecannon_1944(6940, 808), 3);
    add_object(create_objectcrystal_296(7581, 1074), 3);
    add_object(create_objectcrystal_296(7517, 1074), 3);
    add_object(create_objectcrystal_296(7645, 1074), 3);
    add_object(create_objectcrystal_296(7453, 1074), 3);
    add_object(create_dragontunnelhide1_1901(6784, 784), 3);
    add_object(create_dragontunnelhide2_1996(6032, 784), 3);
    add_object(create_layerchangeswitch2_1363(4088, 480), 3);
    add_object(create_layerchangeswitch_421(3896, 1088), 3);
    add_object(create_layerchangeswitch_421(3896, 1136), 3);
    add_object(create_layer0block_1997(4096, 800), 3);
    add_object(create_gimmickverticalhalfpipe4_1946(4128, 1088), 3);
    add_object(create_gimmickverticalhalfpipe6_1948(4128, 480), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(4208, 992), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(4208, 896), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(4208, 800), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(4208, 704), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(4208, 608), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(4208, 512), 3);
    add_object(create_redspringup_457(3968, 368), 3);
    add_object(create_redspringupleft_456(4568, 832), 3);
    add_object(create_objectpetal_319(4369, 465), 3);
    add_object(create_objectpetal_319(4369, 497), 3);
    add_object(create_objectcrystal_296(7085, 754), 3);
    add_object(create_objectcrystal_296(7117, 754), 3);
    add_object(create_objectcrystal_296(7149, 762), 3);
    add_object(create_objectcrystal_296(4037, 498), 3);
    add_object(create_objectcrystal_296(4005, 522), 3);
    add_object(create_objectcrystal_296(3981, 562), 3);
    add_object(create_objectcrystal_296(3981, 714), 3);
    add_object(create_objectcrystal_296(4005, 754), 3);
    add_object(create_objectcrystal_296(4037, 778), 3);
    add_object(create_monitorkeystone_579(4680, 424), 3);
    add_object(create_paperlantern_544(4080, 120), 3);
    add_object(create_paperlantern_544(4464, 120), 3);
    add_object(create_paperlantern_544(4208, 120), 3);
    add_object(create_paperlantern_544(4336, 120), 3);
    add_object(create_pigeon_1848(8380, 864), 3);
    add_object(create_pigeon_1848(8324, 896), 3);
    add_object(create_monitorrings_424(7136, 1104), 3);
    add_object(create_monitorrings_424(8248, 1056), 3);
    add_object(create_breakablefloor1_1884(10880, 1040), 3);
    add_object(create_breakablefloor1_1884(10944, 1040), 3);
    add_object(create_breakablefloor1_1884(11008, 1040), 3);
    add_object(create_breakablefloor1_1884(11072, 1040), 3);
    add_object(create_breakablefloor1_1884(11264, 1040), 3);
    add_object(create_breakablefloor1_1884(11328, 1040), 3);
    add_object(create_breakablefloor1_1884(10880, 1184), 3);
    add_object(create_breakablefloor1_1884(10944, 1232), 3);
    add_object(create_breakablefloor1_1884(11008, 1184), 3);
    add_object(create_breakablefloor1_1884(11072, 1184), 3);
    add_object(create_breakablefloor1_1884(11264, 1184), 3);
    add_object(create_breakablefloor1_1884(11328, 1184), 3);
    add_object(create_breakablefloor2_1885(10944, 992), 3);
    add_object(create_breakablefloor2_1885(10880, 992), 3);
    add_object(create_breakablefloor2_1885(11072, 992), 3);
    add_object(create_breakablefloor2_1885(11008, 992), 3);
    add_object(create_breakablefloor2_1885(11328, 992), 3);
    add_object(create_breakablefloor2_1885(11264, 992), 3);
    add_object(create_breakablefloor1_1884(10880, 1232), 3);
    add_object(create_breakablefloor1_1884(10944, 1184), 3);
    add_object(create_breakablefloor1_1884(11008, 1232), 3);
    add_object(create_breakablefloor1_1884(11072, 1232), 3);
    add_object(create_breakablefloor1_1884(11264, 1232), 3);
    add_object(create_breakablefloor1_1884(11328, 1232), 3);
    add_object(create_breakablefloor1_1884(10880, 1280), 3);
    add_object(create_breakablefloor1_1884(10944, 1280), 3);
    add_object(create_breakablefloor1_1884(11008, 1280), 3);
    add_object(create_breakablefloor1_1884(11072, 1280), 3);
    add_object(create_breakablefloor1_1884(11264, 1280), 3);
    add_object(create_breakablefloor1_1884(11328, 1280), 3);
    add_object(create_breakablefloor1_1884(10880, 1088), 3);
    add_object(create_breakablefloor1_1884(10944, 1088), 3);
    add_object(create_breakablefloor1_1884(11008, 1088), 3);
    add_object(create_breakablefloor1_1884(11072, 1088), 3);
    add_object(create_breakablefloor1_1884(11264, 1088), 3);
    add_object(create_breakablefloor1_1884(11328, 1088), 3);
    add_object(create_breakablefloor1_1884(10880, 1136), 3);
    add_object(create_breakablefloor1_1884(10944, 1136), 3);
    add_object(create_breakablefloor1_1884(11008, 1136), 3);
    add_object(create_breakablefloor1_1884(11072, 1136), 3);
    add_object(create_breakablefloor1_1884(11264, 1136), 3);
    add_object(create_breakablefloor1_1884(11328, 1136), 3);
    add_object(create_breakablefloor1_1884(11136, 1040), 3);
    add_object(create_breakablefloor1_1884(11200, 1040), 3);
    add_object(create_breakablefloor1_1884(11136, 1184), 3);
    add_object(create_breakablefloor1_1884(11200, 1184), 3);
    add_object(create_breakablefloor2_1885(11200, 992), 3);
    add_object(create_breakablefloor2_1885(11136, 992), 3);
    add_object(create_breakablefloor1_1884(11136, 1232), 3);
    add_object(create_breakablefloor1_1884(11200, 1232), 3);
    add_object(create_breakablefloor1_1884(11136, 1280), 3);
    add_object(create_breakablefloor1_1884(11200, 1280), 3);
    add_object(create_breakablefloor1_1884(11136, 1088), 3);
    add_object(create_breakablefloor1_1884(11200, 1088), 3);
    add_object(create_breakablefloor1_1884(11136, 1136), 3);
    add_object(create_breakablefloor1_1884(11200, 1136), 3);
    add_object(create_minibosssamuwheel_1998(11136, 488), 3);
    add_object(create_minibosssamulefthand_1999(11080, 536), 3);
    add_object(create_minibosssamurighthand_2000(11183, 536), 3);
    add_object(create_minibosssamu_2001(11136, 496), 3);
    add_object(create_minibosssamufloorcheck_2002(11140, 608), 3);
    add_object(create_yellowspringup_451(8544, 1072), 3);
    add_object(create_goldplatform3_1861(8704, 552), 3);
    add_object(create_goldplatform3_1861(8640, 552), 3);
    add_object(create_goldplatform3_1861(8576, 552), 3);
    add_object(create_goldplatform3_1861(8512, 552), 3);
    add_object(create_objectpetal_319(8617, 537), 3);
    add_object(create_objectpetal_319(8665, 537), 3);
    add_object(create_flag_1863(8416, 616), 3);
    add_object(create_flag_1863(8504, 616), 3);
    add_object(create_flag_1863(8800, 568), 3);
    add_object(create_flag_1863(8888, 568), 3);
    add_object(create_signstop_1840(9440, 800), 3);
    add_object(create_yellowspringupright_450(7696, 936), 3);
    add_object(create_yellowspringupleft_449(7856, 936), 3);
    add_object(create_enemycoilpiece1_1875(7592, 704), 3);
    add_object(create_enemycoilpiece3_1876(7591, 704), 3);
    add_object(create_enemycoilpiece2_1877(7592, 704), 3);
    add_object(create_enemycoilpiece4_1878(7591, 704), 3);
    add_object(create_enemycoil_1879(7592, 700), 3);
    add_object(create_enemycoilhead_1906(7592, 664), 3);
    add_object(create_enemycoilflip_1880(7592, 704), 3);
    add_object(create_enemylimiter_367(7421, 714), 3);
    add_object(create_enemylimiter_367(7453, 714), 3);
    add_object(create_enemylimiter_367(7485, 714), 3);
    add_object(create_objectcrystal_296(7957, 826), 3);
    add_object(create_objectcrystal_296(7981, 794), 3);
    add_object(create_objectcrystal_296(8005, 826), 3);
    add_object(create_objectcrystal_296(8029, 794), 3);
    add_object(create_objectcrystal_296(8053, 826), 3);
    add_object(create_objectcrystal_296(8077, 794), 3);
    add_object(create_objectcrystal_296(8101, 826), 3);
    add_object(create_objectcrystal_296(8005, 762), 3);
    add_object(create_objectcrystal_296(8053, 762), 3);
    add_object(create_objectcrystal_296(8029, 730), 3);
    add_object(create_enemylimiter_367(7741, 714), 3);
    add_object(create_enemylimiter_367(7773, 714), 3);
    add_object(create_enemylimiter_367(7805, 714), 3);
    add_object(create_objectcrystal_296(13797, 394), 3);
    add_object(create_objectcrystal_296(13797, 354), 3);
    add_object(create_objectcrystal_296(13797, 314), 3);
    add_object(create_breakablefloor2_1885(11008, 368), 3);
    add_object(create_breakablefloor2_1885(11072, 368), 3);
    add_object(create_breakablefloor2_1885(11136, 368), 3);
    add_object(create_breakablefloor2_1885(11200, 368), 3);
    add_object(create_monitorbomb_580(11008, 336), 3);
    add_object(create_monitorbomb_580(11040, 336), 3);
    add_object(create_monitorbomb_580(11072, 336), 3);
    add_object(create_monitorbomb_580(11104, 336), 3);
    add_object(create_monitorbomb_580(11136, 336), 3);
    add_object(create_monitorbomb_580(11168, 336), 3);
    add_object(create_monitorbomb_580(11200, 336), 3);
    add_object(create_monitorbomb_580(11232, 336), 3);
    add_object(create_hazardspikesup_1893(10880, 1344), 3);
    add_object(create_hazardspikesup_1893(10912, 1344), 3);
    add_object(create_hazardspikesup_1893(10944, 1344), 3);
    add_object(create_hazardspikesup_1893(10976, 1344), 3);
    add_object(create_hazardspikesup_1893(11008, 1344), 3);
    add_object(create_hazardspikesup_1893(11040, 1344), 3);
    add_object(create_hazardspikesup_1893(11072, 1344), 3);
    add_object(create_hazardspikesup_1893(11104, 1344), 3);
    add_object(create_hazardspikesup_1893(11136, 1344), 3);
    add_object(create_hazardspikesup_1893(11168, 1344), 3);
    add_object(create_hazardspikesup_1893(11200, 1344), 3);
    add_object(create_hazardspikesup_1893(11232, 1344), 3);
    add_object(create_hazardspikesup_1893(11264, 1344), 3);
    add_object(create_hazardspikesup_1893(11296, 1344), 3);
    add_object(create_hazardspikesup_1893(11328, 1344), 3);
    add_object(create_hazardspikesup_1893(11360, 1344), 3);
    add_object(create_enemysuperturretus_1952(12227, 688), 3);
    add_object(create_enemysuperturretus_1952(12363, 720), 3);
    add_object(create_enemysuperturretus_1952(12123, 760), 3);
    add_object(create_enemysuperturretus_1952(12507, 704), 3);
    add_object(create_bossgate_2003(11392, 800), 3);
    add_object(create_bossgate_2003(11392, 896), 3);
    add_object(create_objectfuel_545(11596, 980), 3);
    add_object(create_objectcrystal_296(7717, 266), 3);
    add_object(create_objectcrystal_296(7749, 266), 3);
    add_object(create_objectcrystal_296(7781, 266), 3);
    add_object(create_largesign2_1760(9440, -24), 3);
    add_object(create_breakablefloor1_1884(9600, 464), 3);
    add_object(create_breakablefloor1_1884(9600, 416), 3);
    add_object(create_objectcrystal_296(10405, 562), 3);
    add_object(create_objectcrystal_296(10413, 578), 3);
    add_object(create_objectcrystal_296(10421, 594), 3);
    add_object(create_objectcrystal_296(10637, 642), 3);
    add_object(create_objectcrystal_296(10685, 642), 3);
    add_object(create_objectcrystal_296(10661, 642), 3);
    add_object(create_objectcrystal_296(10653, 714), 3);
    add_object(create_objectcrystal_296(10669, 722), 3);
    add_object(create_objectcrystal_296(10685, 730), 3);
    add_object(create_objectcrystal_296(10069, 738), 3);
    add_object(create_objectcrystal_296(9989, 738), 3);
    add_object(create_objectcrystal_296(10029, 738), 3);
    add_object(create_objectcrystal_296(10701, 738), 3);
    add_object(create_objectcrystal_296(10429, 610), 3);
    add_object(create_breakablefloor1_1884(10816, 656), 3);
    add_object(create_breakablefloor1_1884(10816, 608), 3);
    add_object(create_breakablefloor1_1884(10752, 608), 3);
    add_object(create_breakablefloor1_1884(10752, 656), 3);
    add_object(create_breakablefloor1_1884(9664, 416), 3);
    add_object(create_breakablefloor1_1884(9664, 464), 3);
    add_object(create_enemysuperturretus_1952(10019, 776), 3);
    add_object(create_objectcrystal_296(9261, 426), 3);
    add_object(create_objectcrystal_296(9293, 402), 3);
    add_object(create_objectcrystal_296(9325, 378), 3);
    add_object(create_objectcrystal_296(9357, 354), 3);
    add_object(create_objectcrystal_296(9389, 330), 3);
    add_object(create_redspringupleft_456(9568, 720), 3);
    add_object(create_objectcrystal_296(8981, 298), 3);
    add_object(create_objectcrystal_296(8981, 274), 3);
    add_object(create_objectcrystal_296(8981, 250), 3);
    add_object(create_objectcrystal_296(9005, 298), 3);
    add_object(create_objectcrystal_296(9005, 274), 3);
    add_object(create_objectcrystal_296(9005, 250), 3);
    add_object(create_objectcrystal_296(9029, 298), 3);
    add_object(create_objectcrystal_296(9029, 274), 3);
    add_object(create_objectcrystal_296(9029, 250), 3);
    add_object(create_goldplatform1_1859(8960, 360), 3);
    add_object(create_goldplatform1_1859(9024, 360), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5516, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5476, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5436, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5396, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5356, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5316, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5276, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5236, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5196, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5156, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5116, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5076, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5036, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(4996, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(4956, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(4916, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(4876, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1904(4836, 534), 3);
    add_object(create_goldplatform1_1859(13184, 568), 3);
    add_object(create_goldplatform1_1859(13248, 568), 3);
    add_object(create_objectcodec_371(6274, 933), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6124, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6164, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6204, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6244, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6284, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6324, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6364, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6404, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6444, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6484, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6524, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6564, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6604, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6644, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6684, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6724, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6764, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6804, 854), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_teetertotteraxle_841(1320, 688), 4);
    add_background_object(create_teetertotteraxle_841(1432, 504), 4);
    add_background_object(create_dragonslope1_1826(4808, 872), 4);
    add_background_object(create_dragonslope1_1826(4856, 920), 4);
    add_background_object(create_dragonslope1_1826(4904, 968), 4);
    add_background_object(create_dragonslope1_1826(6384, 456), 4);
    add_background_object(create_dragonslope1_1826(6336, 408), 4);
    add_background_object(create_dragonslope1_1826(6288, 360), 4);
    add_background_object(create_dragonslope1_1826(6736, 456), 4);
    add_background_object(create_dragonslope1_1826(6688, 408), 4);
    add_background_object(create_dragonslope1_1826(6640, 360), 4);
    add_background_object(create_dragonslope1_1826(7088, 456), 4);
    add_background_object(create_dragonslope1_1826(7040, 408), 4);
    add_background_object(create_dragonslope1_1826(6992, 360), 4);
    add_background_object(create_fnfloor8_1773(8576, 896), 4);
    add_background_object(create_fnfloor8_1773(8704, 896), 4);
    add_background_object(create_fnfloor12_1783(8576, 896), 4);
    add_background_object(create_fnfloor12_1783(8704, 896), 4);
    add_background_object(create_fnfloor10_1816(8816, 896), 4);
    add_background_object(create_fnfloor9_1812(8576, 896), 4);
    add_background_object(create_fnfloor13_1815(8576, 896), 4);
    add_background_object(create_fnfloor14_1784(8816, 896), 4);
    add_background_object(create_fnfloor8_1773(8960, 608), 4);
    add_background_object(create_fnfloor8_1773(9088, 608), 4);
    add_background_object(create_fnfloor12_1783(8960, 608), 4);
    add_background_object(create_fnfloor12_1783(9088, 608), 4);
    add_background_object(create_fnfloor10_1816(9200, 608), 4);
    add_background_object(create_fnfloor9_1812(8960, 608), 4);
    add_background_object(create_fnfloor13_1815(8960, 608), 4);
    add_background_object(create_fnfloor14_1784(9200, 608), 4);
    add_background_object(create_mallentrance3_2004(15008, 128), 4);
    add_background_object(create_mallentrance4_1965(15064, 96), 4);
    add_background_object(create_mallentrance4_1965(15064, 0), 4);
    add_background_object(create_fnrailing_1908(13568, 200), 4);
    add_background_object(create_fnrailing_1908(13632, 200), 4);
    add_background_object(create_fnrailing_1908(13696, 200), 4);
    add_background_object(create_fnrailing_1908(13760, 200), 4);
    add_background_object(create_fnfloor8_1773(14976, 224), 4);
    add_background_object(create_fnfloor12_1783(14976, 224), 4);
    add_background_object(create_fnfloor8_1773(10944, 416), 4);
    add_background_object(create_fnfloor8_1773(11072, 416), 4);
    add_background_object(create_fnfloor8_1773(10944, 512), 4);
    add_background_object(create_fnfloor8_1773(11072, 512), 4);
    add_background_object(create_fnfloor8_1773(11200, 416), 4);
    add_background_object(create_fnfloor8_1773(11200, 512), 4);
    add_background_object(create_fnfloor17_1785(10944, 600), 4);
    add_background_object(create_fnfloor17_1785(11072, 600), 4);
    add_background_object(create_fnfloor17_1785(11200, 600), 4);
    add_background_object(create_fnfloor8_1773(9600, 416), 4);
    add_background_object(create_fnfloor9_1812(9600, 416), 4);
    add_background_object(create_fnfloor10_1816(9712, 416), 4);
    add_background_object(create_fnfloor20_1791(9856, 512), 4);
    add_background_object(create_fnfloor12_1783(9856, 512), 4);
    add_background_object(create_fnfloor8_1773(10752, 608), 4);
    add_background_object(create_fnfloor10_1816(10864, 608), 4);
    add_background_object(create_fnfloor9_1812(10752, 608), 4);
    add_background_object(create_fnfloor17_1785(9856, 552), 4);
    add_background_object(create_fnfloor8_1773(9600, 512), 4);
    add_background_object(create_fnfloor9_1812(9600, 512), 4);
    add_background_object(create_fnfloor8_1773(9728, 512), 4);
    add_background_object(create_fnfloor12_1783(9728, 512), 4);
    add_background_object(create_fnfloor8_1773(9728, 560), 4);
    add_background_object(create_fnfloor10_1816(9840, 560), 4);
    add_background_object(create_fnfloor8_1773(9600, 608), 4);
    add_background_object(create_fnfloor9_1812(9600, 608), 4);
    add_background_object(create_fnfloor8_1773(9600, 704), 4);
    add_background_object(create_fnfloor9_1812(9600, 656), 4);
    add_background_object(create_fnrailing_1908(8960, 336), 4);
    add_background_object(create_fnrailing_1908(9024, 336), 4);
    add_background_object(create_fnrailing_1908(13184, 544), 4);
    add_background_object(create_fnrailing_1908(13248, 544), 4);
    add_object(create_strobelight_1964(14577, 815), 4);
    add_object(create_layer0block_1997(4096, 800), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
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
    add_object(create_playerinput_19(-440, 176), 5);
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
    add_object(create_hazardspikesup_1893(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(10504, 391), 5);
    add_object(create_cameralimitbossleft_438(9872, 160), 5);
    add_object(create_cameralimitbossright_439(12271, 160), 5);
    add_object(create_cameralimitbosstop_440(10504, 0), 5);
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
    add_object(create_masterinput_20(-464, 176), 5);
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
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_layerchangeswitch2_1363(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(272, -72), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guiweaponslot_472(256, -72), 6);
    add_object(create_guiweaponslot_472(240, -72), 6);
    add_object(create_guiweaponslot_472(224, -72), 6);
    add_object(create_guiweaponslot_472(208, -72), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_stringparser_444(-72, -88), 6);
    add_object(create_dialogdata_2005(-136, 470), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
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
    loop_lamp_running = false;
    loop_lamp_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_dt_running = false;
    loop_dt_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
    loop_samu_running = false;
    loop_samu_index = 0;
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
    loop_boss_action_running = false;
    loop_boss_action_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_31, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_31, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_31, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_31, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_31, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_31, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_31, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_31, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_31, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_31, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_31, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_31, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_31, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_31, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_31, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_31, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_31, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_31, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_31, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_31, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_31, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_31, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_31, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_31, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_31, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_31, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_31, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_31, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_31, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_31, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_31, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_31, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_31, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_31, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_31, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_31, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_31, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_31, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_31, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_31, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_31, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_31, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_31, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_31, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_31, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_31, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_31, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_31, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_31, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_31, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_31, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_31, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_31, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_31, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    not_always_1730_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    once_condition_1839_31 = false;
    once_condition_57_14 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_168_0 = loop_count;
    not_always_1429_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    not_always_1410_31 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    once_condition_1846_31 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1 = false;
    group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1421_31 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_1424_31 = loop_count;
    not_always_311_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = true;
    not_always_449_13 = loop_count;
    once_condition_1845_31 = false;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = false;
    not_always_1414_31 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_2070_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1691_31 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    not_always_64_0 = loop_count;
    not_always_2080_31 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1411_31 = loop_count;
    not_always_1413_31 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_1708_31 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    once_condition_1901_31 = false;
    not_always_100_0 = loop_count;
    not_always_1723_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1904_31 = loop_count;
    not_always_1863_31 = loop_count;
    not_always_1408_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1466_13 = loop_count;
    not_always_1423_31 = loop_count;
    not_always_96_0 = loop_count;
    not_always_1861_31 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1 = true;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1727_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_240_14 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1416_21 = loop_count;
    every_822_13 = 0.0f;
    not_always_179_8 = loop_count;
    not_always_1056_14 = loop_count;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1 = false;
    once_condition_64_13 = false;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1418_31 = loop_count;
    not_always_1726_31 = loop_count;
    not_always_816_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = false;
    once_condition_38_14 = false;
    once_condition_1789_31 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1422_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_1704_31 = false;
    not_always_2337_31 = loop_count;
    not_always_66_0 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1 = false;
    once_condition_41_14 = false;
    not_always_1413_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_2078_31 = false;
    not_always_1905_31 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1417_31 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    not_always_1678_31 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1579_13 = loop_count;
    not_always_52_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    not_always_1419_31 = loop_count;
    group_main_engine_level_specific_methods_floating_lanterns_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    once_condition_1701_31 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    once_condition_1992_31 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1412_31 = loop_count;
    once_condition_48_13 = false;
    not_always_1840_31 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_47_13 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 = false;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_2336_31 = loop_count;
    not_always_1340_14 = loop_count;
    not_always_1751_31 = loop_count;
    not_always_818_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_1 = false;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1 = true;
    not_always_1416_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    not_always_1834_31 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1420_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1 = false;
    not_always_1415_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_7781()
{
    // event 1577_32
    {
        if (!(group_main_engine_1)) goto event_1577_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD4_226, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 4);
    }
    event_1577_32_end: ;
}
void Frames::loop_p3_32()
{
    event_func_7781();
}
void Frames::event_func_7782()
{
    // event 1500_32
    {
        if (!(group_main_engine_1)) goto event_1500_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1.5);
            ((Active*)*it)->alterables->values.add(21, 1);
        }
    }
    event_1500_32_end: ;
}
void Frames::loop_rise_32()
{
    event_func_7782();
}
void Frames::event_func_7783()
{
    // event 1574_32
    {
        if (!(group_main_engine_1)) goto event_1574_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD1_223, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 1);
    }
    event_1574_32_end: ;
}
void Frames::loop_p0_32()
{
    event_func_7783();
}
void Frames::event_func_7784()
{
    // event 1580_32
    {
        if (!(group_main_engine_1)) goto event_1580_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD7_229, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 7);
    }
    event_1580_32_end: ;
}
void Frames::loop_p6_32()
{
    event_func_7784();
}
void Frames::event_func_7785()
{
    // event 1581_32
    {
        if (!(group_main_engine_1)) goto event_1581_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD8_230, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 8);
    }
    event_1581_32_end: ;
}
void Frames::loop_p7_32()
{
    event_func_7785();
}
void Frames::event_func_7786()
{
    // event 1578_32
    {
        if (!(group_main_engine_1)) goto event_1578_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD5_227, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 5);
    }
    event_1578_32_end: ;
}
void Frames::loop_p4_32()
{
    event_func_7786();
}
void Frames::event_func_7787()
{
    // event 1579_32
    {
        if (!(group_main_engine_1)) goto event_1579_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD6_228, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 6);
    }
    event_1579_32_end: ;
}
void Frames::loop_p5_32()
{
    event_func_7787();
}
void Frames::event_func_7788()
{
    // event 1731_32
    {
        if (!(group_main_engine_1)) goto event_1731_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1731_32_end;
        FrameObject * single_instance_1731_32_0; single_instance_1731_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1731_32_0 == NULL)
                    single_instance_1731_32_0 = new_obj;
            }
        }
        if (single_instance_1731_32_0 == NULL) {
            single_instance_1731_32_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1731_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_32_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1731_32_0))->force_frame(55+((Active*)get_single(enemyghettoshell_2096_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1731_32_end: ;
}
void Frames::loop_spawndebris_32()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_6903();
    event_func_7215();
    event_func_7216();
    event_func_7788();
}
void Frames::event_func_7789()
{
    // event 1503_32
    {
        if (!(group_main_engine_1)) goto event_1503_32_end;
        levelmovingplatform1_2090_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_2090_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0.5);
            ((Active*)*it)->alterables->values.add(21, 1);
        }
    }
    event_1503_32_end: ;
}
void Frames::loop_sink_32()
{
    event_func_7789();
}
void Frames::event_func_7790()
{
    // event 1576_32
    {
        if (!(group_main_engine_1)) goto event_1576_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD3_225, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 3);
    }
    event_1576_32_end: ;
}
void Frames::loop_p2_32()
{
    event_func_7790();
}
void Frames::event_func_7791()
{
    // event 1575_32
    {
        if (!(group_main_engine_1)) goto event_1575_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD2_224, -1, 1);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 2);
    }
    event_1575_32_end: ;
}
void Frames::loop_p1_32()
{
    event_func_7791();
}
void Frames::event_func_7792()
{
    // event 1938_32
    {
        if (!(group_main_engine_1)) goto event_1938_32_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage3b_ogg_153, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1938_32_end: ;
}
void Frames::loop_play_music_5_32()
{
    event_func_7792();
}
void Frames::event_func_7793()
{
    // event 1495_32
    {
        if (!(group_main_engine_1)) goto event_1495_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1495_32_end;
        playersensorbottombig_414_instances.clear_selection();
        objectparasol_2084_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectparasol_2084_instances)) goto event_1495_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -7);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_BOUNCE_212, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(objectparasol_2084_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1495_32_end: ;
}
void Frames::event_func_7794()
{
    // event 1517_32
    {
        if (!(group_main_engine_1)) goto event_1517_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_1517_32_end;
        playersensortopbig_412_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, turningspring_2085_instances)) goto event_1517_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1517_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        effectsspringbeam_487_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(turningspring_2085_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + -16, parent->y + 8), parent->layer);
                effectsspringbeam_487_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + -48, parent->y + 8), parent->layer);
                effectsspringbeam_487_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 16, parent->y + 8), parent->layer);
                effectsspringbeam_487_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
        }
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1517_32_end: ;
}
void Frames::event_func_7795()
{
    // event 1518_32
    {
        if (!(group_main_engine_1)) goto event_1518_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1518_32_end;
        playersensorbottombig_414_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, turningspring_2085_instances)) goto event_1518_32_end;
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!turningspring_2085_instances.has_selection()) goto event_1518_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -11);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        effectsspringbeam_487_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(turningspring_2085_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + -16, parent->y + -24), parent->layer);
                effectsspringbeam_487_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + -48, parent->y + -24), parent->layer);
                effectsspringbeam_487_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 16, parent->y + -24), parent->layer);
                effectsspringbeam_487_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
        }
        for (ObjectIterator it(turningspring_2085_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1518_32_end: ;
}
void Frames::event_func_7796()
{
    // event 1564_32
    {
        if (!(group_main_engine_1)) goto event_1564_32_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1564_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1564_32_0; single_instance_1564_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(restroommen_2066_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + -16, parent->y + 0), parent->layer);
                if (single_instance_1564_32_0 == NULL)
                    single_instance_1564_32_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1564_32_0 == NULL) {
            single_instance_1564_32_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1564_32_0->destroy();
        }
        SavedSelection extra_restroommen_2066_instances(restroommen_2066_instances);
        // Problem objs: set([(2066, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(2066, 2): 'extra_restroommen_2066_instances'}
        // {(2066, 2): 'extra_restroommen_2066_instances'}
        ((Active*)((Active*)single_instance_1564_32_0))->move_back();
        for (SavedIterator it(extra_restroommen_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1564_32_end: ;
}
