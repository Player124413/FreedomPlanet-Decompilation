#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6807()
{
    // event 2025_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2025_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2025_28_end;
        if (not_always_2025_28 > loop_count) {
            not_always_2025_28 = loop_count + 2;
            goto event_2025_28_end;
        }
        not_always_2025_28 = loop_count + 2;
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->force_animation(0);
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->force_animation(0);
    }
    event_2025_28_end: ;
}
void Frames::event_func_6808()
{
    // event 2026_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2026_28_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2026_28_end: ;
}
void Frames::event_func_6809()
{
    // event 2027_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2027_28_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_2027_28_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_2027_28_end: ;
}
void Frames::event_func_6810()
{
    // event 2028_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2028_28_end;
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2028_28_end: ;
}
void Frames::event_func_6811()
{
    // event 2032_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2032_28_end;
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyrock_674_instances.has_selection()) goto event_2032_28_end;
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2032_28_end: ;
}
void Frames::event_func_6812()
{
    // event 2033_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2033_28_end;
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyrock_674_instances.has_selection()) goto event_2033_28_end;
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2033_28_end: ;
}
void Frames::event_func_6813()
{
    // event 2034_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2034_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2034_28_end;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1 = false;
    
        ((Active*)get_instance(bossmantalithbody_1653_instances))->set_angle(359.9, 0);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_layer(2-1);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_layer(2-1);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->set_layer(2-1);
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->set_layer(2-1);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2034_28_end: ;
}
void Frames::event_func_6814()
{
    // event 2035_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2035_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2035_28_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_single(bossmantalithhead_1722_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_single(bossmantalithhead_1722_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->force_animation(8);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->force_animation(8);
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->force_speed(100);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->force_speed(100);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
    }
    event_2035_28_end: ;
}
void Frames::event_func_6815()
{
    // event 2036_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2036_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2036_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2036_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)) <= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_2036_28_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_single(bossmantalithhead_1722_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_single(bossmantalithhead_1722_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->force_animation(8);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->force_animation(8);
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_2036_28_end: ;
}
void Frames::event_func_6816()
{
    // event 2037_28
    bool or_result_2037_28 = false;
    bool or_temp_result_2037_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2037_28_0_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_2037_28_0_end;
        or_result_2037_28 = true;
        or_temp_result_2037_28_0 = true;
    }
    or_event_2037_28_0_end: ;
    bossmantalithhead_1722_instances.clear_saved_selection();
    if (or_temp_result_2037_28_0) {
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 2037_28
    bool or_temp_result_2037_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2037_28_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2037_28_1_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_2037_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_2037_28_1_end;
        or_result_2037_28 = true;
        or_temp_result_2037_28_1 = true;
        or_event_2037_28_1_end: ;
        bossmantalithbody_1653_instances.clear_saved_selection();
        if (or_temp_result_2037_28_1) {
            bossmantalithbody_1653_instances.save_selection();
            bossmantalithhead_1722_instances.save_selection();
        }
        if (!or_result_2037_28) goto or_final_or_event_2037_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        bossmantalithhead_1722_instances.empty_selection();
        if (or_temp_result_2037_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        if (or_temp_result_2037_28_0 || or_temp_result_2037_28_1) {
            bossmantalithhead_1722_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_2037_28_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2037_28_0_end;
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
        dynamic_2037_28_0_end: ;
        // {}
        // {(1653, 2): 'bossmantalithbody_1653_instances', (1722, 2): 'bossmantalithhead_1722_instances'}
    }
    or_final_or_event_2037_28_1_end: ;
}
void Frames::event_func_6817()
{
    // event 2038_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2038_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2038_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(20, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(20)-2, -140));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(16, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(16)-2, -140));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(15, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(15)-2, -40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(14, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(14)+2, 40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(18, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(18)-2, -40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(19, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(19)+2, 40));
        ((Active*)get_instance(bossmantalithbody_1653_instances))->set_angle(get_max(((Active*)get_instance(bossmantalithbody_1653_instances))->get_angle()-2, 190), 0);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(17, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(17)-2, -80));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(21, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(21)-2, -160));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(3)-2, -150));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)-2, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(0)-1, -170));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(1)-1, -170));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(2)-1, -170));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(22, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(22)-2, -170));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(23, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(23)-2, -170));
    }
    event_2038_28_end: ;
}
void Frames::event_func_6818()
{
    // event 2039_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2039_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2039_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(bossmantalithneck2_1660_instances))->get_x()))) goto event_2039_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-4, ((Active*)get_instance(bossmantalithneck2_1660_instances))->get_x()));
    }
    event_2039_28_end: ;
}
void Frames::event_func_6819()
{
    // event 2040_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2040_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2040_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossmantalithneck2_1660_instances))->get_x()))) goto event_2040_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+4, ((Active*)get_instance(bossmantalithneck2_1660_instances))->get_x()));
    }
    event_2040_28_end: ;
}
void Frames::event_func_6820()
{
    // event 2041_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2041_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2041_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(bossmantalithneck2_1660_instances))->get_y()))) goto event_2041_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-4, ((Active*)get_instance(bossmantalithneck2_1660_instances))->get_y()));
    }
    event_2041_28_end: ;
}
void Frames::event_func_6821()
{
    // event 2042_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2042_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2042_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(bossmantalithneck2_1660_instances))->get_y()))) goto event_2042_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_2042_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+4, ((Active*)get_instance(bossmantalithneck2_1660_instances))->get_y()));
    }
    event_2042_28_end: ;
}
void Frames::event_func_6822()
{
    // event 2043_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2043_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2043_28_end;
        if (not_always_2043_28 > loop_count) {
            not_always_2043_28 = loop_count + 2;
            goto event_2043_28_end;
        }
        not_always_2043_28 = loop_count + 2;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->restore_speed();
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->restore_speed();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
            group_pause_1 = false;
    
    }
    event_2043_28_end: ;
}
void Frames::event_func_6823()
{
    // event 2044_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2044_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2044_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+300))) goto event_2044_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(3, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+get_min((((Active*)get_single(bossmantalithhead_1722_instances, default_active_instance))->alterables->values.get(8)-50)*0.2, 15));
    }
    event_2044_28_end: ;
}
void Frames::event_func_6824()
{
    // event 2045_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2045_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2045_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_2045_28_end;
        if (not_always_2045_28 > loop_count) {
            not_always_2045_28 = loop_count + 2;
            goto event_2045_28_end;
        }
        not_always_2045_28 = loop_count + 2;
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
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(25, 1);
    }
    event_2045_28_end: ;
}
void Frames::event_func_6825()
{
    // event 2046_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2046_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(25)) > (0))) goto event_2046_28_end;
        FrameObject * single_instance_2046_28_0; single_instance_2046_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2046_28_0 == NULL)
                    single_instance_2046_28_0 = new_obj;
            }
        }
        if (single_instance_2046_28_0 == NULL) {
            single_instance_2046_28_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2046_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2046_28_0))->set_x(((Active*)single_instance_2046_28_0)->get_x()+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(25)*37)*((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(25)*4);
        ((Active*)((Active*)single_instance_2046_28_0))->set_y(frame_bottom()+50-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(25)*37)*((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(25)*4));
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(25, (((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(25)+1)%MathHelper()%120);
        ((Active*)((Active*)single_instance_2046_28_0))->set_layer(3-1);
    }
    event_2046_28_end: ;
}
void Frames::event_func_6826()
{
    // event 2047_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2047_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2047_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2047_28_end: ;
}
void Frames::event_func_6827()
{
    // event 2048_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2048_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2048_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2048_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2048_28_end: ;
}
void Frames::event_func_6828()
{
    // event 2049_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2049_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2049_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2049_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_2049_28_end: ;
}
void Frames::event_func_6829()
{
    // event 2050_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2050_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2050_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_2050_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_2050_28_end: ;
}
void Frames::event_func_6830()
{
    // event 2051_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2051_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2051_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(frame_left(), get_min(frame_left()+global_values->get(16), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))));
    }
    event_2051_28_end: ;
}
void Frames::event_func_6831()
{
    // event 2052_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2052_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2052_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-6, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_2052_28_end: ;
}
void Frames::event_func_6832()
{
    // event 2053_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2053_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (300))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2053_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_2053_28_end: ;
}
void Frames::event_func_6833()
{
    // event 2054_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2054_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2054_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2054_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_2054_28_end: ;
}
void Frames::event_func_6834()
{
    // event 2056_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2056_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2056_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2056_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2056_28_end: ;
}
void Frames::event_func_6835()
{
    // event 2058_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2058_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (310))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2058_28_end;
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
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_2058_28_end: ;
}
void Frames::event_func_6836()
{
    // event 2059_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2059_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (330))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2059_28_end;
        if (not_always_2059_28 > loop_count) {
            not_always_2059_28 = loop_count + 2;
            goto event_2059_28_end;
        }
        not_always_2059_28 = loop_count + 2;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_2059_28_end: ;
}
void Frames::event_func_6837()
{
    // event 2060_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2060_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2060_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(24, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)*1.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->move_front();
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->move_front();
    }
    event_2060_28_end: ;
}
void Frames::event_func_6838()
{
    // event 2061_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2061_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 2);
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_2061_28_end: ;
}
void Frames::event_func_6839()
{
    // event 2062_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2062_28_end;
        if (not_always_2062_28 > loop_count) {
            not_always_2062_28 = loop_count + 2;
            goto event_2062_28_end;
        }
        not_always_2062_28 = loop_count + 2;
        media.play_id(SOUND_CAVE_COLLAPSE_214, -1, 0);
    }
    event_2062_28_end: ;
}
void Frames::event_func_6840()
{
    // event 2063_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2063_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (40))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2063_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
    }
    event_2063_28_end: ;
}
void Frames::event_func_6841()
{
    // event 2064_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2064_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (45))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2064_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        breakableruins_1308_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruins_1613(-32, 0), 2);
            breakableruins_1308_instances.add_back();
        }
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-50);
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()-150);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
    }
    event_2064_28_end: ;
}
void Frames::event_func_6842()
{
    // event 2065_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2065_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2065_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2065_28_end;
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1552(-32, 0), 2);
            breakableruinspiece_1226_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (-10+randrange_event(21))*0.1);
            ((Active*)*it)->alterables->values.set(1, randrange_event(40)*0.1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(guipause_470_instances))->get_x()-250+randrange_event(501));
            ((Active*)*it)->alterables->values.set(4, frame_top()-50);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_2065_28_end: ;
}
void Frames::event_func_6843()
{
    // event 2066_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2066_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (180))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2066_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2066_28_end;
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1552(-32, 0), 2);
            breakableruinspiece_1226_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (-10+randrange_event(21))*0.1);
            ((Active*)*it)->alterables->values.set(1, randrange_event(40)*0.1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(guipause_470_instances))->get_x()-250+randrange_event(501));
            ((Active*)*it)->alterables->values.set(4, frame_top()-50);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_2066_28_end: ;
}
void Frames::event_func_6844()
{
    // event 2067_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2067_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (40))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2067_28_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+10);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
    }
    event_2067_28_end: ;
}
void Frames::event_func_6845()
{
    // event 2069_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2069_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (70))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2069_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
    }
    event_2069_28_end: ;
}
void Frames::event_func_6846()
{
    // event 2070_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2070_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2070_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2070_28_end;
        if (not_always_2070_28 > loop_count) {
            not_always_2070_28 = loop_count + 2;
            goto event_2070_28_end;
        }
        not_always_2070_28 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1) {
            group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1 = true;
        }
    }
    event_2070_28_end: ;
}
void Frames::event_func_6847()
{
    // event 2071_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2071_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2071_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_2071_28_end;
        if (not_always_2071_28 > loop_count) {
            not_always_2071_28 = loop_count + 2;
            goto event_2071_28_end;
        }
        not_always_2071_28 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1) {
            group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1 = true;
        }
    }
    event_2071_28_end: ;
}
void Frames::event_func_6848()
{
    // event 2072_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2072_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2072_28_end;
        if (not_always_2072_28 > loop_count) {
            not_always_2072_28 = loop_count + 2;
            goto event_2072_28_end;
        }
        not_always_2072_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2072_28_end: ;
}
void Frames::event_func_6849()
{
    // event 2073_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2073_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2073_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_2073_28_end: ;
}
void Frames::event_func_6850()
{
    // event 2074_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2074_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2074_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_2074_28_end;
        media.stop_samples();
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(2);
        next_frame = 8 + 0;    
    
    }
    event_2074_28_end: ;
}
void Frames::event_func_6851()
{
    // event 2075_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2075_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (115))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2075_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2075_28_end: ;
}
void Frames::event_func_6852()
{
    // event 2076_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2076_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (130))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2076_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2076_28_end: ;
}
void Frames::event_func_6853()
{
    // event 2077_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2077_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2077_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (1))) goto event_2077_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (-1))) goto event_2077_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(2-1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2077_28_end: ;
}
void Frames::event_func_6854()
{
    // event 2078_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2078_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2078_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+3, 0));
    }
    event_2078_28_end: ;
}
void Frames::event_func_6855()
{
    // event 2079_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2079_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2079_28_end;
        if (not_always_2079_28 > loop_count) {
            not_always_2079_28 = loop_count + 2;
            goto event_2079_28_end;
        }
        not_always_2079_28 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2079_28_end: ;
}
void Frames::event_func_6856()
{
    // event 2080_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2080_28_end;
        media.stop_sample(SOUND_FULLENERGY_26);
    }
    event_2080_28_end: ;
}
void Frames::event_func_6857()
{
    // event 2081_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2081_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (115))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2081_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2081_28_end: ;
}
void Frames::event_func_6858()
{
    // event 2082_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2082_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (125))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2082_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2082_28_end: ;
}
void Frames::event_func_6859()
{
    // event 2083_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2083_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2083_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (1))) goto event_2083_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (-1))) goto event_2083_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {(1722, 2): 'bossmantalithhead_1722_instances'}
    }
    event_2083_28_end: ;
}
void Frames::event_func_6860()
{
    // event 2084_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2084_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2084_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_2084_28_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_2084_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2084_28_end: ;
}
void Frames::event_func_6861()
{
    // event 2085_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2085_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2085_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7700))) goto event_2085_28_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(2-1);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2085_28_end: ;
}
void Frames::event_func_6862()
{
    // event 2086_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2086_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2086_28_end;
        if (not_always_2086_28 > loop_count) {
            not_always_2086_28 = loop_count + 2;
            goto event_2086_28_end;
        }
        not_always_2086_28 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2086_28_end: ;
}
void Frames::event_func_6863()
{
    // event 2087_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2087_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2087_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_2087_28_end: ;
}
void Frames::event_func_6864()
{
    // event 2089_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2089_28_end;
        minibossflame_1323_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1323_instances, playercharactersensor_400_instances)) goto event_2089_28_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_2089_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2089_28_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_2089_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2089_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2089_28_end;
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
    event_2089_28_end: ;
}
void Frames::event_func_6865()
{
    // event 2091_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2091_28_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2091_28_end: ;
}
void Frames::event_func_6866()
{
    // event 2092_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2092_28_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_2092_28_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_2092_28_end: ;
}
void Frames::event_func_6867()
{
    // event 2093_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2093_28_end;
        hazardshockwave_1648_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1648_instances, playercharactersensor_400_instances)) goto event_2093_28_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_2093_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2093_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2093_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1648_instances, default_active_instance))->alterables->values.get(0));
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2093_28_end: ;
}
void Frames::event_func_6868()
{
    // event 2096_28
    {
        if (!(group_main_engine_1)) goto event_2096_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2096_28_end;
        if (once_condition_2096_28) goto event_2096_28_end;
        once_condition_2096_28 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 44)) == (0))) goto event_2096_28_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_2096_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 44);
    }
    event_2096_28_end: ;
}
void Frames::event_func_6869()
{
    // event 2097_28
    {
        if (!(group_main_engine_1)) goto event_2097_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto event_2097_28_end;
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_2097_28_end: ;
}
void Frames::event_func_6870()
{
    // event 2098_28
    {
        if (!(group_main_engine_1)) goto event_2098_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 35)) == (0))) goto event_2098_28_end;
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1700_instances.has_selection()) goto event_2098_28_end;
        minibossbonegolemhead_1708_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1708_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1708_instances.has_selection()) goto event_2098_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 35);
    }
    event_2098_28_end: ;
}
void Frames::event_func_6871()
{
    // event 2099_28
    {
        if (!(group_main_engine_1)) goto event_2099_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2099_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) == (0))) goto event_2099_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 42);
    }
    event_2099_28_end: ;
}
void Frames::event_func_6872()
{
    // event 2100_28
    {
        if (!(group_main_engine_1)) goto event_2100_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2100_28_end;
        if (once_condition_2100_28) goto event_2100_28_end;
        once_condition_2100_28 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 24)) == (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 11)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 12)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 13)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 14)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 15)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 16)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 17)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 18)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 19)) > (0))) goto event_2100_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 20)) > (0))) goto event_2100_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 24);
    }
    event_2100_28_end: ;
}
void Frames::event_func_6873()
{
    // event 2101_28
    {
        if (!(group_main_engine_1)) goto event_2101_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2101_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2101_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2101_28_end: ;
}
void Frames::event_func_6874()
{
    // event 2102_28
    {
        if (!(group_main_engine_1)) goto event_2102_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2102_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2102_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2102_28_end: ;
}
void Frames::event_func_6875()
{
    // event 2103_28
    {
        if (!(group_main_engine_1)) goto event_2103_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2103_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2103_28_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2103_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2103_28_end: ;
}
void Frames::event_func_6876()
{
    // event 2104_28
    {
        if (!(group_main_engine_1)) goto event_2104_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2104_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2104_28_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2104_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2104_28_end: ;
}
void Frames::event_func_6877()
{
    // event 2105_28
    {
        if (!(group_main_engine_1)) goto event_2105_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2105_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2105_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_2105_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2105_28_end: ;
}
void Frames::event_func_6878()
{
    // event 2106_28
    {
        if (!(group_main_engine_1)) goto event_2106_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2106_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2106_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_2106_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2106_28_end: ;
}
void Frames::event_func_6879()
{
    // event 2107_28
    {
        if (!(group_main_engine_1)) goto event_2107_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2107_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_2107_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2107_28_end: ;
}
void Frames::event_func_6880()
{
    // event 2108_28
    {
        if (!(group_main_engine_1)) goto event_2108_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2108_28_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2108_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2108_28_end: ;
}
void Frames::event_func_6881()
{
    // event 2109_28
    {
        if (!(group_main_engine_1)) goto event_2109_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2109_28_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2109_28_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2109_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2109_28_end: ;
}
void Frames::event_func_6882()
{
    // event 2200_28
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2200_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2200_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (0))) goto event_2200_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) < (3200))) goto event_2200_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2200_28_end: ;
}
void Frames::event_func_6883()
{
    // event 2314_28
    {
        if (!(group_pause_1)) goto event_2314_28_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2314_28_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2314_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2314_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2314_28_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(lightstonebase_1693_instances))->stop_animation();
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
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->stop_animation();
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithleg2_1659_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithleg3_1658_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithbody_1653_instances))->stop_animation();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->stop_animation();
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->stop_animation();
    }
    event_2314_28_end: ;
}
void Frames::event_func_6884()
{
    // event 2315_28
    bool or_result_2315_28 = false;
    bool or_temp_result_2315_28_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2315_28_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2315_28_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2315_28_0_end;
        or_result_2315_28 = true;
        or_temp_result_2315_28_0 = true;
    }
    or_event_2315_28_0_end: ;
    // event 2315_28
    bool or_temp_result_2315_28_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2315_28_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2315_28_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2315_28_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2315_28_1_end;
        or_result_2315_28 = true;
        or_temp_result_2315_28_1 = true;
        or_event_2315_28_1_end: ;
        if (!or_result_2315_28) goto or_final_or_event_2315_28_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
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
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(lightstonebase_1693_instances))->start_animation();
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
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->start_animation();
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->start_animation();
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmantalithdebris_1726_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1726_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalithbody_1653_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->start_animation();
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->start_animation();
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->start_animation();
        ((Active*)get_instance(bossmantalithleg3_1658_instances))->start_animation();
        ((Active*)get_instance(bossmantalithleg2_1659_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->start_animation();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->start_animation();
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->start_animation();
    }
    or_final_or_event_2315_28_1_end: ;
}
void Frames::event_func_6885()
{
    // event 2330_28
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2330_28_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2330_28_end;
        if (not_always_2330_28 > loop_count) {
            not_always_2330_28 = loop_count + 2;
            goto event_2330_28_end;
        }
        not_always_2330_28 = loop_count + 2;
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(lightstonebase_1693_instances))->stop_animation();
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
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->stop_animation();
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2330_28_end: ;
}
void Frames::event_func_6886()
{
    // event 2331_28
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2331_28_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2331_28_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2331_28_end;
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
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
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(lightstonebase_1693_instances))->start_animation();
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
        bossslash_1651_instances.clear_selection();
        for (ObjectIterator it(bossslash_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bossmantalithleg1_1652_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->start_animation();
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->start_animation();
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2331_28_end: ;
}
void Frames::handle_frame_29_events()
{
    test_collisions_28();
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
    event_func_6812();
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
    event_func_6189();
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
    event_func_6190();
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
    event_func_6191();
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
    event_func_5868();
    event_func_3097();
    event_func_4785();
    event_func_5869();
    event_func_5870();
    event_func_5871();
    event_func_4789();
    event_func_4790();
    event_func_6325();
    event_func_6326();
    event_func_6327();
    event_func_6328();
    event_func_6329();
    event_func_6330();
    event_func_6331();
    event_func_5177();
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
    event_func_6335();
    event_func_6336();
    event_func_6337();
    event_func_6338();
    event_func_4291();
    event_func_5659();
    event_func_6339();
    event_func_5661();
    event_func_6340();
    event_func_5465();
    event_func_5466();
    event_func_6199();
    event_func_6200();
    event_func_5469();
    event_func_6201();
    event_func_6202();
    event_func_5471();
    event_func_5472();
    event_func_6341();
    event_func_6342();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_5567();
    event_func_5568();
    event_func_5569();
    event_func_5570();
    event_func_5571();
    event_func_5572();
    event_func_5573();
    event_func_5574();
    event_func_5575();
    event_func_5576();
    event_func_5577();
    event_func_5578();
    event_func_5579();
    event_func_5580();
    event_func_5581();
    event_func_6214();
    event_func_6215();
    event_func_6216();
    event_func_6217();
    event_func_6218();
    event_func_6219();
    event_func_6220();
    event_func_6221();
    event_func_6222();
    event_func_6223();
    event_func_6343();
    event_func_6225();
    event_func_6226();
    event_func_6227();
    event_func_6228();
    event_func_6229();
    event_func_5952();
    event_func_5953();
    event_func_5954();
    event_func_5955();
    event_func_5956();
    event_func_5957();
    event_func_5958();
    event_func_5959();
    event_func_5960();
    event_func_5961();
    event_func_5962();
    event_func_5963();
    event_func_5964();
    event_func_5965();
    event_func_5966();
    event_func_6230();
    event_func_5968();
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
    event_func_6346();
    event_func_4361();
    event_func_5203();
    event_func_6347();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_6348();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_6349();
    event_func_6350();
    event_func_6351();
    event_func_6352();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1_end;
    event_func_6353();
    event_func_6354();
    event_func_6355();
    event_func_6356();
    event_func_6357();
    event_func_6358();
    event_func_6359();
    event_func_6360();
    event_func_6361();
    event_func_6362();
    event_func_6363();
    event_func_6364();
    event_func_6365();
    event_func_6366();
    event_func_6367();
    event_func_6368();
    event_func_6369();
    event_func_6370();
    event_func_6371();
    event_func_6372();
    event_func_6373();
    event_func_6374();
    event_func_6375();
    event_func_6376();
    event_func_6377();
    event_func_6378();
    event_func_6379();
    event_func_6380();
    event_func_6381();
    event_func_6382();
    event_func_6383();
    event_func_6384();
    event_func_6385();
    event_func_6386();
    event_func_6387();
    event_func_6388();
    event_func_6389();
    event_func_6390();
    event_func_6391();
    event_func_6392();
    event_func_6393();
    event_func_6394();
    event_func_6395();
    event_func_6396();
    event_func_6397();
    event_func_6398();
    event_func_6399();
    event_func_6400();
    event_func_6401();
    event_func_6402();
    event_func_6403();
    event_func_6404();
    event_func_6405();
    event_func_6406();
    event_func_6407();
    event_func_6408();
    event_func_6409();
    event_func_6410();
    event_func_6411();
    event_func_6412();
    event_func_6413();
    event_func_6414();
    event_func_6415();
    event_func_6416();
    event_func_6417();
    event_func_6418();
    event_func_6419();
    event_func_6420();
    event_func_6421();
    event_func_6422();
    event_func_6423();
    event_func_6424();
    event_func_6425();
    event_func_6426();
    event_func_6427();
    event_func_6428();
    event_func_6429();
    event_func_6430();
    event_func_6431();
    event_func_6432();
    event_func_6433();
    event_func_6434();
    event_func_6435();
    event_func_6436();
    event_func_6437();
    event_func_6438();
    event_func_6439();
    event_func_6440();
    event_func_6441();
    event_func_6442();
    event_func_6443();
    event_func_6444();
    event_func_6445();
    event_func_6446();
    event_func_6447();
    event_func_6448();
    event_func_6449();
    event_func_6450();
    event_func_6451();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_6452();
    event_func_6453();
    event_func_6454();
    event_func_6455();
    event_func_6456();
    event_func_6457();
    event_func_6458();
    event_func_6459();
    event_func_6460();
    event_func_6461();
    event_func_6462();
    event_func_6463();
    event_func_6464();
    event_func_6465();
    event_func_6466();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_6467();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1_end;
    event_func_6468();
    event_func_6469();
    event_func_6470();
    event_func_6471();
    event_func_6472();
    event_func_6473();
    event_func_6474();
    event_func_6475();
    event_func_6476();
    event_func_6477();
    event_func_6478();
    event_func_6479();
    event_func_6480();
    event_func_6481();
    event_func_6482();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1_end: ;
    event_func_6483();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1_end: ;
    if (!group_main_engine_level_specific_methods_local_transitions_1) goto group_main_engine_level_specific_methods_local_transitions_1_end;
    event_func_6484();
    event_func_6485();
    event_func_6486();
    event_func_6487();
    event_func_6488();
    event_func_6489();
    event_func_6490();
    event_func_6491();
    event_func_6492();
    event_func_6493();
    event_func_6494();
    event_func_6495();
    event_func_6496();
    group_main_engine_level_specific_methods_local_transitions_1_end: ;
    if (!group_main_engine_level_specific_methods_rooms_1) goto group_main_engine_level_specific_methods_rooms_1_end;
    event_func_6497();
    event_func_6498();
    event_func_6499();
    event_func_6500();
    event_func_6501();
    event_func_6502();
    event_func_6503();
    if (!group_main_engine_level_specific_methods_rooms_crusher_room_1) goto group_main_engine_level_specific_methods_rooms_crusher_room_1_end;
    event_func_6504();
    event_func_6505();
    event_func_6506();
    event_func_6507();
    event_func_6508();
    event_func_6509();
    event_func_6510();
    event_func_6511();
    event_func_6512();
    event_func_6513();
    event_func_6514();
    event_func_6515();
    event_func_6516();
    event_func_6517();
    event_func_6518();
    event_func_6519();
    event_func_6520();
    event_func_6521();
    group_main_engine_level_specific_methods_rooms_crusher_room_1_end: ;
    if (!group_main_engine_level_specific_methods_rooms_miniboss_room_1) goto group_main_engine_level_specific_methods_rooms_miniboss_room_1_end;
    event_func_6522();
    event_func_6523();
    event_func_6524();
    event_func_6525();
    event_func_6526();
    group_main_engine_level_specific_methods_rooms_miniboss_room_1_end: ;
    event_func_6527();
    event_func_6528();
    event_func_6529();
    group_main_engine_level_specific_methods_rooms_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_6530();
    event_func_6531();
    event_func_6532();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1_end;
    event_func_6533();
    event_func_6534();
    event_func_6535();
    event_func_6536();
    event_func_6537();
    event_func_6538();
    event_func_6539();
    event_func_6540();
    event_func_6541();
    event_func_6542();
    event_func_6543();
    event_func_6544();
    event_func_6545();
    event_func_6546();
    event_func_6547();
    event_func_6548();
    event_func_6549();
    event_func_6550();
    event_func_6551();
    event_func_6552();
    event_func_6553();
    event_func_6554();
    event_func_6555();
    event_func_6556();
    event_func_6557();
    event_func_6558();
    event_func_6559();
    event_func_6560();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1_end;
    event_func_6561();
    event_func_6562();
    event_func_6563();
    event_func_6564();
    event_func_6565();
    event_func_6566();
    event_func_6567();
    event_func_6568();
    event_func_6569();
    event_func_6570();
    event_func_6571();
    event_func_6572();
    event_func_6573();
    event_func_6574();
    event_func_6575();
    event_func_6576();
    event_func_6577();
    event_func_6578();
    event_func_6579();
    event_func_6580();
    event_func_6581();
    event_func_6582();
    event_func_6583();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1_end;
    event_func_6584();
    event_func_6585();
    event_func_6586();
    event_func_6587();
    event_func_6588();
    event_func_6589();
    event_func_6590();
    event_func_6591();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1_end;
    event_func_6592();
    event_func_6593();
    event_func_6594();
    event_func_6595();
    event_func_6596();
    event_func_6597();
    event_func_6598();
    event_func_6599();
    event_func_6600();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1_end: ;
    event_func_6601();
    event_func_6602();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1_end;
    event_func_6603();
    event_func_6604();
    event_func_6605();
    event_func_6606();
    event_func_6607();
    event_func_6608();
    event_func_6609();
    event_func_6610();
    event_func_6611();
    event_func_6612();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1_end: ;
    event_func_6613();
    if (!group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1) goto group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1_end;
    event_func_6614();
    event_func_6615();
    event_func_6616();
    event_func_6617();
    event_func_6618();
    group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1) goto group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1_end;
    event_func_6619();
    event_func_6620();
    event_func_6621();
    event_func_6622();
    event_func_6623();
    event_func_6624();
    event_func_6625();
    event_func_6626();
    event_func_6627();
    event_func_6628();
    event_func_6629();
    event_func_6630();
    event_func_6631();
    event_func_6632();
    event_func_6633();
    event_func_6634();
    event_func_6635();
    event_func_6636();
    event_func_6637();
    event_func_6638();
    event_func_6639();
    event_func_6640();
    event_func_6641();
    group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1) goto group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1_end;
    event_func_6642();
    event_func_6643();
    event_func_6644();
    event_func_6645();
    event_func_6646();
    event_func_6647();
    event_func_6648();
    event_func_6649();
    event_func_6650();
    event_func_6651();
    event_func_6652();
    event_func_6653();
    group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1_end: ;
    event_func_6654();
    if (!group_main_engine_level_specific_methods_bosses_boss_mantalith_1) goto group_main_engine_level_specific_methods_bosses_boss_mantalith_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1) goto group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1_end;
    event_func_6655();
    event_func_6656();
    event_func_6657();
    event_func_6658();
    event_func_6659();
    event_func_6660();
    event_func_6661();
    event_func_6662();
    event_func_6663();
    event_func_6664();
    event_func_6665();
    event_func_6666();
    event_func_6667();
    event_func_6668();
    event_func_6669();
    event_func_6670();
    event_func_6671();
    event_func_6672();
    event_func_6673();
    event_func_6674();
    event_func_6675();
    event_func_6676();
    event_func_6677();
    event_func_6678();
    event_func_6679();
    event_func_6680();
    event_func_6681();
    event_func_6682();
    event_func_6683();
    event_func_6684();
    event_func_6685();
    event_func_6686();
    event_func_6687();
    event_func_6688();
    event_func_6689();
    event_func_6690();
    event_func_6691();
    event_func_6692();
    event_func_6693();
    event_func_6694();
    event_func_6695();
    event_func_6696();
    event_func_6697();
    event_func_6698();
    event_func_6699();
    event_func_6700();
    event_func_6701();
    event_func_6702();
    event_func_6703();
    event_func_6704();
    event_func_6705();
    event_func_6706();
    event_func_6707();
    event_func_6708();
    event_func_6709();
    event_func_6710();
    event_func_6711();
    event_func_6712();
    event_func_6713();
    event_func_6714();
    event_func_6715();
    event_func_6716();
    event_func_6717();
    event_func_6718();
    event_func_6719();
    event_func_6720();
    event_func_6721();
    event_func_6722();
    event_func_6723();
    event_func_6724();
    event_func_6725();
    event_func_6726();
    event_func_6727();
    event_func_6728();
    event_func_6729();
    event_func_6730();
    event_func_6731();
    event_func_6732();
    event_func_6733();
    event_func_6734();
    event_func_6735();
    event_func_6736();
    event_func_6737();
    event_func_6738();
    event_func_6739();
    event_func_6740();
    event_func_6741();
    event_func_6742();
    event_func_6743();
    event_func_6744();
    event_func_6745();
    event_func_6746();
    event_func_6747();
    event_func_6748();
    event_func_6749();
    event_func_6750();
    event_func_6751();
    event_func_6752();
    event_func_6753();
    event_func_6754();
    event_func_6755();
    event_func_6756();
    event_func_6757();
    event_func_6758();
    event_func_6759();
    event_func_6760();
    event_func_6761();
    event_func_6762();
    event_func_6763();
    event_func_6764();
    event_func_6765();
    event_func_6766();
    event_func_6767();
    event_func_6768();
    event_func_6769();
    event_func_6770();
    group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1_end: ;
    event_func_6771();
    event_func_6772();
    event_func_6773();
    event_func_6774();
    event_func_6775();
    event_func_6776();
    event_func_6777();
    event_func_6778();
    event_func_6779();
    event_func_6780();
    event_func_6781();
    event_func_6782();
    event_func_6783();
    event_func_6784();
    event_func_6785();
    event_func_6786();
    event_func_6787();
    event_func_6788();
    event_func_6789();
    event_func_6790();
    event_func_6791();
    event_func_6792();
    event_func_6793();
    event_func_6794();
    event_func_6795();
    event_func_6796();
    event_func_6797();
    event_func_6798();
    event_func_6799();
    event_func_6800();
    event_func_6801();
    event_func_6802();
    event_func_6803();
    event_func_6804();
    event_func_6805();
    event_func_6806();
    event_func_6807();
    event_func_6808();
    event_func_6809();
    event_func_6810();
    event_func_6811();
    event_func_6813();
    event_func_6814();
    event_func_6815();
    event_func_6816();
    event_func_6817();
    event_func_6818();
    event_func_6819();
    event_func_6820();
    event_func_6821();
    event_func_6822();
    event_func_6823();
    event_func_6824();
    event_func_6825();
    event_func_6826();
    event_func_6827();
    event_func_6828();
    event_func_6829();
    event_func_6830();
    event_func_6831();
    event_func_6832();
    event_func_6833();
    event_func_6833();
    event_func_6834();
    event_func_6834();
    event_func_6835();
    event_func_6836();
    event_func_6837();
    group_main_engine_level_specific_methods_bosses_boss_mantalith_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_cave_in_1) goto group_main_engine_level_specific_methods_bosses_cave_in_1_end;
    event_func_6838();
    event_func_6839();
    event_func_6840();
    event_func_6841();
    event_func_6842();
    event_func_6843();
    event_func_6844();
    event_func_6845();
    event_func_6846();
    event_func_6847();
    event_func_6848();
    event_func_6849();
    event_func_6850();
    if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1) goto group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1_end;
    event_func_6851();
    event_func_6852();
    event_func_6853();
    event_func_6854();
    event_func_6855();
    event_func_6856();
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1) goto group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1_end;
    event_func_6857();
    event_func_6858();
    event_func_6859();
    event_func_6860();
    event_func_6861();
    event_func_6862();
    event_func_6863();
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1_end: ;
    group_main_engine_level_specific_methods_bosses_cave_in_1_end: ;
    event_func_6127();
    event_func_6864();
    event_func_6865();
    event_func_6866();
    event_func_6867();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_6868();
    event_func_6869();
    event_func_6870();
    event_func_6871();
    event_func_6872();
    event_func_6873();
    event_func_6874();
    event_func_6875();
    event_func_6876();
    event_func_6877();
    event_func_6878();
    event_func_6879();
    event_func_6880();
    event_func_6881();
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
    event_func_6882();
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
    event_func_4312();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_6883();
    event_func_6884();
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
    event_func_6885();
    event_func_6886();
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
void Frames::handle_frame_29_pre_events()
{
    event_func_2781();
}
void Frames::event_func_6887()
{
    // event 1_28
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 2);
    }
    event_1_28_end: ;
}
void Frames::event_func_6888()
{
    // event 7_28
    {
        if (!(group_main_engine_1)) goto event_7_28_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 20);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 7);
        media.stop_sample(SOUND_RUMBLEDEEP_110);
    }
    event_7_28_end: ;
}
void Frames::event_func_6889()
{
    // event 8_28
    {
        if (!(group_main_engine_1)) goto event_8_28_end;
        if (!((global_values->get(4)) >= (2))) goto event_8_28_end;
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.enable(1);
    }
    event_8_28_end: ;
}
void Frames::event_func_6890()
{
    // event 25_28
    {
        if (!(group_main_engine_1)) goto event_25_28_end;
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.6);
        levelparallaxpiece9_780_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece9_780_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.3);
            ((SystemBox*)*it)->alterables->values.set(4, 0.3);
        }
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.85);
    }
    event_25_28_end: ;
}
void Frames::event_func_6891()
{
    // event 1446_28
    {
        if (!(group_main_engine_1)) goto event_1446_28_end;
        objectbluepot_1689_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1689_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1446_28_end: ;
}
void Frames::event_func_6892()
{
    // event 1451_28
    {
        if (!(group_main_engine_1)) goto event_1451_28_end;
        gimmickhangingmovingsensor_754_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(gimmickhangingmovingbar_1297_instances))->alterables->flags.enable(6);
    }
    event_1451_28_end: ;
}
void Frames::event_func_6893()
{
    // event 1689_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1689_28_end;
        if (!((global_values->get(4)) <= (0))) goto event_1689_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 340);
    }
    event_1689_28_end: ;
}
void Frames::event_func_6894()
{
    // event 1690_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1690_28_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->get_y());
        }
    }
    event_1690_28_end: ;
}
void Frames::event_func_6895()
{
    // event 1704_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1704_28_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(10);
        }
    }
    event_1704_28_end: ;
}
void Frames::event_func_6896()
{
    // event 1738_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1738_28_end;
        minibossbonegolempiece3_1699_instances.clear_selection();
        spread_value(minibossbonegolempiece3_1699_instances, 1, 0);
        minibossbonegolempiece_1701_instances.clear_selection();
        spread_value(minibossbonegolempiece_1701_instances, 1, 0);
        minibossbonegolempiece6_1702_instances.clear_selection();
        spread_value(minibossbonegolempiece6_1702_instances, 1, 0);
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbonegolempiece5_1703_instances, it.current_index));
            if (parent == NULL) goto pos_end_1738_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 12);
            pos_end_1738_28_0: ;
        }
        minibossbonegolempiece5_1703_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+48);
        }
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1703_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1738_28_end: ;
}
void Frames::event_func_6897()
{
    // event 1864_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1864_28_end;
        bossmantalithleg1_1652_instances.clear_selection();
        spread_value(bossmantalithleg1_1652_instances, 0, 0);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_x());
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(3, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_y());
        bossjumppoint_1729_instances.clear_selection();
        spread_value(bossjumppoint_1729_instances, 0, 0);
        ((Active*)get_instance(bossjumppoint_1729_instances))->alterables->values.set(0, (((Active*)get_instance(bossjumppoint_1729_instances))->alterables->values.get(0)%MathHelper()%2)*-2+1);
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmantalithhead3_1720_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithhead2_1721_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck1_1661_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck2_1660_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck3_1655_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck4_1654_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleftknee_1656_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithrightknee_1657_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleg2_1659_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleg3_1658_instances))->set_visible(false);
        for (ObjectIterator it(bossmantalithleg1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_y(0);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_y(0);
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1864_28_end: ;
}
void Frames::on_frame_29_start_events()
{
    event_func_6887();
    event_func_4271();
    event_func_3400();
    event_func_4456();
    event_func_6888();
    event_func_6889();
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
    event_func_6890();
    event_func_4317();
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
    event_func_6891();
    event_func_6892();
    event_func_6290();
    event_func_2818();
    event_func_6893();
    event_func_6894();
    event_func_6895();
    event_func_6896();
    event_func_6897();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_6162();
    event_func_4283();
    event_func_5834();
    event_func_4285();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_29_init()
{
    index = 28;
    width = 9600;
    height = 3744;
    virtual_width = 9600;
    virtual_height = 3744;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_29_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyiris_1307_instances, &enemyfirespitter_1509_instances, &enemysentinel_1620_instances, &objectbluepot_1689_instances, &minibossbonegolem_1700_instances, &bossmantalithhead_1722_instances, &bossmantalithhitbox1_1727_instances, &bossmantalithhitbox2_1728_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1381_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_539_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
    static ObjectList* qualifier_29_instances[] = {&bossmantalithleg1_1652_instances, &bossmantalithbody_1653_instances, &bossmantalithneck4_1654_instances, &bossmantalithneck3_1655_instances, &bossmantalithleftknee_1656_instances, &bossmantalithrightknee_1657_instances, &bossmantalithleg3_1658_instances, &bossmantalithleg2_1659_instances, &bossmantalithneck2_1660_instances, &bossmantalithneck1_1661_instances, &bossmantalithhead3_1720_instances, &bossmantalithhead2_1721_instances, &bossmantalithhead_1722_instances, &bossmantalitharm6_1723_instances, &bossmantalitharm3_1724_instances, &bossmantalithdebris_1726_instances, NULL};
    qualifier_29.set(16, &qualifier_29_instances[0]);
    static ObjectList* qualifier_28_instances[] = {&minibossbonegolempiece3_1699_instances, &minibossbonegolempiece_1701_instances, &minibossbonegolempiece6_1702_instances, &minibossbonegolempiece5_1703_instances, &minibossbonegolemneck1_1704_instances, &minibossbonegolemneck2_1705_instances, &minibossbonegolemneck3_1706_instances, &minibossbonegolemneck4_1707_instances, &minibossbonegolemhead_1708_instances, NULL};
    qualifier_28.set(9, &qualifier_28_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &minibossbonegolempiece5_1703_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &minibossbonegolempiece5_1703_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece9_780_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickmovingpillar1_1531_instances, &gimmickmovingpillar2_1532_instances, &gimmickmovingpillar3_1533_instances, &breakableruins_1308_instances, &spikeceiling_1692_instances, &lightstonedoor1_1709_instances, &lightstonedoor2_1710_instances, NULL};
    qualifier_7.set(34, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingbar_1297_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_cavecolumn1_1638(4112, 720), 0);
    add_background_object(create_cavecolumn2_1639(2888, 736), 0);
    add_background_object(create_cavecolumn2_1639(3080, 736), 0);
    add_background_object(create_cavecolumn2_1639(3248, 736), 0);
    add_background_object(create_cavecolumn2_1639(3416, 728), 0);
    add_background_object(create_cavecolumn2_1639(5472, 696), 0);
    add_background_object(create_cavecolumn1_1638(5288, 736), 0);
    add_background_object(create_cavecolumn1_1638(5096, 736), 0);
    add_background_object(create_cavecolumn1_1638(4904, 736), 0);
    add_background_object(create_cavecolumn1_1638(4712, 736), 0);
    add_background_object(create_levelparallaxpiece6_1640(0, 80), 0);
    add_background_object(create_levelparallaxpiece7_1641(0, -32), 0);
    add_background_object(create_rmpurplebrickback_1643(0, 200), 0);
    add_background_object(create_cavecolumn1_1638(1816, 176), 0);
    add_background_object(create_cavecolumn1_1638(1592, 112), 0);
    add_background_object(create_cavecolumn2_1639(1640, 192), 0);
    add_background_object(create_cavecolumn1_1638(968, 144), 0);
    add_background_object(create_cavecolumn2_1639(1104, 120), 0);
    add_background_object(create_cavecolumn1_1638(1312, 72), 0);
    add_background_object(create_cavecolumn1_1638(1224, 248), 0);
    add_background_object(create_cavecolumn2_1639(1424, 168), 0);
    add_background_object(create_rmbookshelf3_1644(408, 1160), 0);
    add_background_object(create_rmbookshelf_1645(584, 1160), 0);
    add_background_object(create_rmbookshelf3_1644(584, 1120), 0);
    add_background_object(create_rmbookshelf2_1646(408, 1040), 0);
    add_background_object(create_rmbookshelf2_1646(584, 1040), 0);
    add_background_object(create_rmbookshelf2_1646(128, 1080), 0);
    add_background_object(create_rmbookshelf3_1644(824, 1160), 0);
    add_background_object(create_rmbookshelf2_1646(824, 1080), 0);
    add_background_object(create_rmbookshelf3_1644(248, 1120), 0);
    add_background_object(create_rmbookshelf_1645(248, 1160), 0);
    add_background_object(create_rmbookshelf2_1646(248, 1040), 0);
    add_background_object(create_rmbookshelf_1645(704, 1120), 0);
    add_background_object(create_rmbookshelf3_1644(704, 1160), 0);
    add_background_object(create_rmbookshelf2_1646(704, 1040), 0);
    add_background_object(create_rmbookshelf_1645(408, 1120), 0);
    add_background_object(create_rmbookshelf_1645(128, 1160), 0);
    add_background_object(create_cavecolumn1_1638(1504, 440), 0);
    add_background_object(create_cavecolumn2_1639(1304, 544), 0);
    add_background_object(create_cavecolumn1_1638(1112, 520), 0);
    add_background_object(create_cavecolumn2_1639(768, 176), 0);
    add_background_object(create_cavecolumn2_1639(912, 440), 0);
    add_background_object(create_cavecolumn2_1639(640, 120), 0);
    add_background_object(create_cavecolumn2_1639(456, 128), 0);
    add_background_object(create_cavecolumn1_1638(560, 264), 0);
    add_background_object(create_cavecolumn2_1639(704, 488), 0);
    add_background_object(create_cavecolumn1_1638(288, 56), 0);
    add_background_object(create_cavecolumn2_1639(-64, 120), 0);
    add_background_object(create_cavecolumn2_1639(96, 152), 0);
    add_background_object(create_cavecolumn2_1639(368, 296), 0);
    add_background_object(create_cavecolumn1_1638(184, 328), 0);
    add_background_object(create_cavecolumn1_1638(480, 432), 0);
    add_background_object(create_cavecolumn2_1639(-56, 432), 0);
    add_background_object(create_cavecolumn1_1638(88, 472), 0);
    add_background_object(create_cavecolumn2_1639(296, 480), 0);
    add_background_object(create_cavecolumn2_1639(1672, 536), 0);
    add_background_object(create_cavecolumn1_1638(1888, 496), 0);
    add_background_object(create_cavecolumn1_1638(1984, 808), 0);
    add_background_object(create_cavecolumn1_1638(1832, 872), 0);
    add_background_object(create_rmbookshelf3_1644(128, 1120), 0);
    add_background_object(create_rmbookshelf_1645(248, 1080), 0);
    add_background_object(create_rmbookshelf3_1644(408, 1080), 0);
    add_background_object(create_rmbookshelf_1645(584, 1080), 0);
    add_background_object(create_rmbookshelf3_1644(704, 1080), 0);
    add_background_object(create_rmbookshelf_1645(824, 1120), 0);
    add_background_object(create_cavecolumn2_1639(6376, 208), 0);
    add_background_object(create_cavecolumn2_1639(6416, 464), 0);
    add_background_object(create_cavecolumn1_1638(6224, 568), 0);
    add_background_object(create_cavecolumn2_1639(5984, 528), 0);
    add_background_object(create_cavecolumn2_1639(6144, 760), 0);
    add_background_object(create_cavecolumn1_1638(5920, 808), 0);
    add_background_object(create_cavecolumn2_1639(6360, 856), 0);
    add_background_object(create_cavecolumn1_1638(3840, 504), 0);
    add_background_object(create_cavecolumn2_1639(3632, 568), 0);
    add_background_object(create_cavecolumn2_1639(3768, 824), 0);
    add_background_object(create_cavecolumn2_1639(4360, 480), 0);
    add_background_object(create_cavecolumn1_1638(4488, 560), 0);
    add_background_object(create_cavecolumn2_1639(4280, 792), 0);
    add_background_object(create_cavecolumn1_1638(4616, 888), 0);
    add_background_object(create_cavecolumn1_1638(4448, 912), 0);
    add_background_object(create_cavecolumn1_1638(3976, 856), 0);
    add_background_object(create_cavecolumn2_1639(3504, 880), 0);
    add_background_object(create_cavecolumn1_1638(3664, 960), 0);
    add_background_object(create_cavecolumn1_1638(7128, 736), 0);
    add_background_object(create_cavecolumn1_1638(6944, 736), 0);
    add_background_object(create_cavecolumn1_1638(6760, 736), 0);
    add_background_object(create_cavecolumn1_1638(6560, 736), 0);
    add_background_object(create_cavecolumn1_1638(5680, 720), 0);
    add_background_object(create_cavecolumn2_1639(4176, 1120), 0);
    add_background_object(create_cavecolumn1_1638(4376, 1136), 0);
    add_background_object(create_cavecolumn1_1638(5344, 1040), 0);
    add_background_object(create_cavecolumn1_1638(5168, 1040), 0);
    add_background_object(create_cavecolumn1_1638(4992, 1040), 0);
    add_background_object(create_cavecolumn1_1638(4816, 1040), 0);
    add_background_object(create_cavecolumn1_1638(6064, 1040), 0);
    add_background_object(create_cavecolumn1_1638(5872, 1040), 0);
    add_background_object(create_cavecolumn1_1638(5688, 1040), 0);
    add_background_object(create_cavecolumn1_1638(5520, 1040), 0);
    add_background_object(create_cavecolumn1_1638(7216, 1040), 0);
    add_background_object(create_cavecolumn1_1638(7040, 1040), 0);
    add_background_object(create_cavecolumn1_1638(6840, 1040), 0);
    add_background_object(create_cavecolumn1_1638(6648, 1040), 0);
    add_background_object(create_cavecolumn1_1638(6440, 1040), 0);
    add_background_object(create_cavecolumn1_1638(6232, 1040), 0);
    add_background_object(create_cavecolumn1_1638(4600, 1176), 0);
    add_background_object(create_cavecolumn1_1638(9408, 632), 1);
    add_background_object(create_cavecolumn1_1638(9216, 680), 1);
    add_background_object(create_cavecolumn1_1638(9064, 776), 1);
    add_background_object(create_cavecolumn1_1638(8912, 576), 1);
    add_background_object(create_cavecolumn1_1638(8712, 656), 1);
    add_background_object(create_rmscaleypillar_1559(5080, 856), 1);
    add_background_object(create_rmscaleypillar_1559(4504, 760), 1);
    add_background_object(create_rmscaleypillar_1559(4504, 856), 1);
    add_background_object(create_rmscaleypillar_1559(4120, 760), 1);
    add_background_object(create_rmscaleypillar_1559(4120, 856), 1);
    add_background_object(create_rmscaleypillar_1559(4312, 760), 1);
    add_background_object(create_rmscaleypillar_1559(4312, 856), 1);
    add_background_object(create_rmscaleypillar_1559(4504, 568), 1);
    add_background_object(create_rmscaleypillar_1559(4504, 664), 1);
    add_background_object(create_rmscaleypillar_1559(4120, 568), 1);
    add_background_object(create_rmscaleypillar_1559(4120, 664), 1);
    add_background_object(create_rmscaleypillar_1559(4312, 568), 1);
    add_background_object(create_rmscaleypillar_1559(4312, 664), 1);
    add_background_object(create_rmscaleypillar_1559(4504, 472), 1);
    add_background_object(create_rmscaleypillar_1559(4120, 472), 1);
    add_background_object(create_rmscaleypillar_1559(4312, 472), 1);
    add_background_object(create_rmscaleypillar_1559(4504, 376), 1);
    add_background_object(create_rmscaleypillar_1559(4120, 376), 1);
    add_background_object(create_rmscaleypillar_1559(4312, 376), 1);
    add_background_object(create_rmscaleypillar_1559(5464, 856), 1);
    add_background_object(create_rmscaleypillar_1559(5272, 856), 1);
    add_background_object(create_rmscaleypillar_1559(5464, 760), 1);
    add_background_object(create_rmscaleypillar_1559(5080, 760), 1);
    add_background_object(create_rmscaleypillar_1559(5272, 760), 1);
    add_background_object(create_rmscaleypillar_1559(5464, 664), 1);
    add_background_object(create_rmscaleypillar_1559(5080, 664), 1);
    add_background_object(create_rmscaleypillar_1559(5272, 664), 1);
    add_background_object(create_rmscaleypillar_1559(5464, 568), 1);
    add_background_object(create_rmscaleypillar_1559(5080, 568), 1);
    add_background_object(create_rmscaleypillar_1559(5272, 568), 1);
    add_background_object(create_rmscaleypillar_1559(5464, 472), 1);
    add_background_object(create_rmscaleypillar_1559(5080, 472), 1);
    add_background_object(create_rmscaleypillar_1559(5272, 472), 1);
    add_background_object(create_rmscaleypillar_1559(5464, 376), 1);
    add_background_object(create_rmscaleypillar_1559(5080, 376), 1);
    add_background_object(create_rmscaleypillar_1559(5272, 376), 1);
    add_background_object(create_rmscaleypillar_1559(6424, 856), 1);
    add_background_object(create_rmscaleypillar_1559(6040, 856), 1);
    add_background_object(create_rmscaleypillar_1559(6232, 856), 1);
    add_background_object(create_rmscaleypillar_1559(6424, 760), 1);
    add_background_object(create_rmscaleypillar_1559(6040, 760), 1);
    add_background_object(create_rmscaleypillar_1559(6232, 760), 1);
    add_background_object(create_rmscaleypillar_1559(6424, 664), 1);
    add_background_object(create_rmscaleypillar_1559(6040, 664), 1);
    add_background_object(create_rmscaleypillar_1559(6232, 664), 1);
    add_background_object(create_rmscaleypillar_1559(6424, 568), 1);
    add_background_object(create_rmscaleypillar_1559(6040, 568), 1);
    add_background_object(create_rmscaleypillar_1559(6232, 568), 1);
    add_background_object(create_rmscaleypillar_1559(6424, 472), 1);
    add_background_object(create_rmscaleypillar_1559(6040, 472), 1);
    add_background_object(create_rmscaleypillar_1559(6232, 472), 1);
    add_background_object(create_rmscaleypillar_1559(6424, 376), 1);
    add_background_object(create_rmscaleypillar_1559(6040, 376), 1);
    add_background_object(create_rmscaleypillar_1559(6232, 376), 1);
    add_background_object(create_rmscaleypillar_1559(7384, 856), 1);
    add_background_object(create_rmscaleypillar_1559(7000, 856), 1);
    add_background_object(create_rmscaleypillar_1559(7192, 856), 1);
    add_background_object(create_rmscaleypillar_1559(7384, 760), 1);
    add_background_object(create_rmscaleypillar_1559(7000, 760), 1);
    add_background_object(create_rmscaleypillar_1559(7192, 760), 1);
    add_background_object(create_rmscaleypillar_1559(7384, 664), 1);
    add_background_object(create_rmscaleypillar_1559(7000, 664), 1);
    add_background_object(create_rmscaleypillar_1559(7192, 664), 1);
    add_background_object(create_rmscaleypillar_1559(7384, 568), 1);
    add_background_object(create_rmscaleypillar_1559(7000, 568), 1);
    add_background_object(create_rmscaleypillar_1559(7192, 568), 1);
    add_background_object(create_rmscaleypillar_1559(7384, 472), 1);
    add_background_object(create_rmscaleypillar_1559(7000, 472), 1);
    add_background_object(create_rmscaleypillar_1559(7192, 472), 1);
    add_background_object(create_rmscaleypillar_1559(7384, 376), 1);
    add_background_object(create_rmscaleypillar_1559(7000, 376), 1);
    add_background_object(create_rmscaleypillar_1559(7192, 376), 1);
    add_background_object(create_cavecolumn2_1639(8304, 632), 1);
    add_background_object(create_cavecolumn1_1638(8536, 744), 1);
    add_background_object(create_rmcavebrick7_1570(7560, 952), 1);
    add_background_object(create_rmcavebrick7_1570(7624, 952), 1);
    add_background_object(create_rmcavebrick7_1570(7688, 952), 1);
    add_background_object(create_rmcavebrick7_1570(7752, 952), 1);
    add_background_object(create_rmcavebrick7_1570(7816, 952), 1);
    add_background_object(create_rmcavebrick7_1570(7880, 952), 1);
    add_background_object(create_rmcavebrick7_1570(7944, 952), 1);
    add_background_object(create_rmcavebrick7_1570(8008, 952), 1);
    add_object(create_bossmantalithleg1_1652(4340, 916), 1);
    add_object(create_bossmantalithleg1_1652(4380, 916), 1);
    add_object(create_bossmantalithleg1_1652(4324, 924), 1);
    add_object(create_bossmantalithleg1_1652(4396, 924), 1);
    add_object(create_bossmantalithleg1_1652(4332, 844), 1);
    add_object(create_bossmantalithleg1_1652(4388, 844), 1);
    add_object(create_bossmantalithleg1_1652(4324, 868), 1);
    add_object(create_bossmantalithleg1_1652(4316, 884), 1);
    add_object(create_bossmantalithleg1_1652(4396, 868), 1);
    add_object(create_bossmantalithleg1_1652(4404, 884), 1);
    add_object(create_bossmantalithleg1_1652(4308, 868), 1);
    add_object(create_bossmantalithleg1_1652(4300, 852), 1);
    add_object(create_bossmantalithleg1_1652(4412, 868), 1);
    add_object(create_bossmantalithleg1_1652(4420, 852), 1);
    add_object(create_bossmantalithleg1_1652(4308, 932), 1);
    add_object(create_bossmantalithleg1_1652(4412, 932), 1);
    add_object(create_bossmantalithbody_1653(4360, 872), 1);
    add_object(create_bossmantalithneck4_1654(4360, 872), 1);
    add_object(create_bossmantalithneck3_1655(4360, 851), 1);
    add_object(create_bossmantalithleftknee_1656(4300, 936), 1);
    add_object(create_bossmantalithrightknee_1657(4420, 936), 1);
    add_object(create_bossmantalithleg3_1658(4424, 971), 1);
    add_object(create_bossmantalithleg2_1659(4295, 971), 1);
    add_object(create_bossmantalithneck2_1660(4360, 830), 1);
    add_object(create_bossmantalithneck1_1661(4360, 809), 1);
    add_background_object(create_column5_1442(1448, 888), 2);
    add_background_object(create_shrine1_1662(3504, 872), 2);
    add_background_object(create_rmbosscorpse3_1663(3344, 936), 2);
    add_background_object(create_rmbosscorpse1_1664(3400, 912), 2);
    add_background_object(create_rmbosscorpse2_1665(3424, 936), 2);
    add_background_object(create_rmcavebrick20_1666(6728, 960), 2);
    add_background_object(create_rmcavebrick20_1666(5768, 960), 2);
    add_background_object(create_rmcavebrick20_1666(3848, 960), 2);
    add_background_object(create_rmcavebrick13_1567(7968, 856), 2);
    add_background_object(create_rmpurplecrystal3_1667(9488, 832), 2);
    add_background_object(create_rmpurplecrystal1_1668(9504, 960), 2);
    add_background_object(create_rmpurplecrystal1_1668(9408, 944), 2);
    add_background_object(create_rmpurplecrystal2_1669(9288, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(9224, 944), 2);
    add_background_object(create_rmpurplecrystal3_1667(9336, 816), 2);
    add_background_object(create_rmpurplecrystal3_1667(9192, 840), 2);
    add_background_object(create_rmpurplecrystal4_1670(9256, 832), 2);
    add_background_object(create_rmpurplecrystal4_1670(9120, 824), 2);
    add_background_object(create_rmpurplecrystal2_1669(9064, 960), 2);
    add_background_object(create_rmpurplecrystal1_1668(9000, 944), 2);
    add_background_object(create_rmpurplecrystal3_1667(8920, 840), 2);
    add_background_object(create_rmpurplecrystal2_1669(8784, 960), 2);
    add_background_object(create_rmpurplecrystal4_1670(8824, 824), 2);
    add_background_object(create_rmpurplecrystal2_1669(8592, 960), 2);
    add_background_object(create_rmpurplecrystal3_1667(8672, 840), 2);
    add_background_object(create_rmpurplecrystal4_1670(8608, 824), 2);
    add_background_object(create_rmpurplecrystal2_1669(8472, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(8664, 952), 2);
    add_background_object(create_rmpurplecrystal3_1667(8544, 832), 2);
    add_background_object(create_rmpurplecrystal1_1668(8416, 944), 2);
    add_background_object(create_rmpurplecrystal4_1670(8424, 776), 2);
    add_background_object(create_rmpurplecrystal2_1669(8120, 912), 2);
    add_background_object(create_rmpurplecrystal1_1668(8168, 896), 2);
    add_background_object(create_rmpurplecrystal2_1669(8232, 912), 2);
    add_background_object(create_cavesoil1_1434(8320, 648), 2);
    add_background_object(create_rmcavebrick12_1671(7880, 856), 2);
    add_background_object(create_rmcavebrick12_1671(7904, 472), 2);
    add_background_object(create_rmpurplecrystal2_1669(7504, 912), 2);
    add_background_object(create_rmpurplecrystal1_1668(7568, 896), 2);
    add_background_object(create_rmpurplecrystal1_1668(7632, 912), 2);
    add_background_object(create_rmpurplecrystal2_1669(6920, 896), 2);
    add_background_object(create_rmpurplecrystal1_1668(7112, 896), 2);
    add_background_object(create_rmpurplecrystal2_1669(7304, 896), 2);
    add_background_object(create_rmpurplecrystal1_1668(5584, 904), 2);
    add_background_object(create_rmpurplecrystal2_1669(5360, 896), 2);
    add_background_object(create_rmpurplecrystal1_1668(5024, 920), 2);
    add_background_object(create_rmpurplecrystal2_1669(4864, 920), 2);
    add_background_object(create_rmpurplecrystal2_1669(4928, 888), 2);
    add_background_object(create_rmpurplecrystal2_1669(4960, 904), 2);
    add_background_object(create_rmpurplecrystal1_1668(4912, 896), 2);
    add_background_object(create_rmpurplecrystal2_1669(4232, 896), 2);
    add_background_object(create_stalactites2_1557(2536, 24), 2);
    add_background_object(create_stalactites_1562(2456, 16), 2);
    add_background_object(create_stalactites_1562(2424, -8), 2);
    add_background_object(create_stalactites2_1557(2168, -8), 2);
    add_background_object(create_stalactites_1562(2288, 24), 2);
    add_background_object(create_stalactites2_1557(2224, 24), 2);
    add_background_object(create_stalactites_1562(2056, 32), 2);
    add_background_object(create_rmscaleypillar_1559(8152, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(8152, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7960, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(7960, 1144), 2);
    add_background_object(create_rmcavebrick20_1666(4808, 960), 2);
    add_background_object(create_rmscaleypillar_1559(3096, 968), 2);
    add_background_object(create_rmcavebrick8_1672(3184, 952), 2);
    add_background_object(create_rmcavebrick8_1672(3184, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 440), 2);
    add_background_object(create_rmcavebrick9_1673(7904, 440), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 440), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 792), 2);
    add_background_object(create_rmscaleypillar_1559(3736, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(3544, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(3352, 1048), 2);
    add_background_object(create_cavesoil1_1434(2304, 264), 2);
    add_background_object(create_cavesoil27_1428(2176, 584), 2);
    add_background_object(create_cavesoil1_1434(2176, 456), 2);
    add_background_object(create_rmscaleypillar_1559(2872, 968), 2);
    add_background_object(create_rmscaleypillar_1559(2872, 1064), 2);
    add_background_object(create_rmscaleypillar_1559(2872, 1160), 2);
    add_background_object(create_rmscaleypillar_1559(2648, 968), 2);
    add_background_object(create_rmscaleypillar_1559(2496, 920), 2);
    add_background_object(create_rmscaleypillar_1559(2496, 1016), 2);
    add_background_object(create_rmscaleypillar_1559(2344, 872), 2);
    add_background_object(create_cavesoil1_1434(2176, 816), 2);
    add_background_object(create_rmpurplecrystal1_1668(1688, 760), 2);
    add_background_object(create_rmpurplecrystal4_1670(1464, 168), 2);
    add_background_object(create_rmpurplecrystal1_1668(1800, 368), 2);
    add_background_object(create_rmpurplecrystal1_1668(1616, 328), 2);
    add_background_object(create_rmpurplecrystal2_1669(1520, 296), 2);
    add_background_object(create_rmpurplecrystal1_1668(1416, 240), 2);
    add_background_object(create_rmpurplecrystal3_1667(1480, 688), 2);
    add_background_object(create_rmpurplecrystal4_1670(1400, 688), 2);
    add_background_object(create_rmpurplecrystal1_1668(720, 696), 2);
    add_background_object(create_column8_1467(872, 688), 2);
    add_background_object(create_column8_1467(808, 656), 2);
    add_background_object(create_rmpurplecrystal4_1670(816, 640), 2);
    add_background_object(create_rmpurplecrystal3_1667(920, 672), 2);
    add_background_object(create_rmpurplecrystal1_1668(912, 752), 2);
    add_background_object(create_rmpurplecrystal4_1670(1064, 688), 2);
    add_background_object(create_rmpurplecrystal2_1669(1072, 760), 2);
    add_background_object(create_rmpurplecrystal1_1668(1288, 888), 2);
    add_background_object(create_rmpurplecrystal2_1669(1560, 896), 2);
    add_background_object(create_rmpurplecrystal2_1669(1384, 880), 2);
    add_background_object(create_rmpurplecrystal1_1668(1496, 888), 2);
    add_background_object(create_rmcavebrick12_1671(2048, 840), 2);
    add_background_object(create_rmcavebrick12_1671(1920, 840), 2);
    add_background_object(create_cavesoil1_1434(1920, 816), 2);
    add_background_object(create_cavesoil1_1434(2048, 816), 2);
    add_background_object(create_rmcavebrick12_1671(2048, 552), 2);
    add_background_object(create_rmcavebrick9_1673(1792, 424), 2);
    add_background_object(create_rmcavebrick9_1673(1792, 392), 2);
    add_background_object(create_rmscaleypillar_1559(304, 776), 2);
    add_background_object(create_rmscaleypillar_1559(304, 872), 2);
    add_background_object(create_column8_1467(600, 616), 2);
    add_background_object(create_column5_1442(600, 664), 2);
    add_background_object(create_rmbookshelf6_1674(416, 1768), 2);
    add_background_object(create_rmbookshelf6_1674(512, 1768), 2);
    add_background_object(create_rmbookshelf4_1675(144, 2616), 2);
    add_background_object(create_rmbookshelf4_1675(1104, 1352), 2);
    add_background_object(create_rmbookshelf5_1676(1104, 1400), 2);
    add_background_object(create_rmbookshelf6_1674(1104, 1304), 2);
    add_background_object(create_rmbookshelf4_1675(440, 1400), 2);
    add_background_object(create_rmbookshelf4_1675(440, 1352), 2);
    add_background_object(create_rmbookshelf4_1675(520, 1352), 2);
    add_background_object(create_rmbookshelf4_1675(648, 1400), 2);
    add_background_object(create_rmbookshelf4_1675(184, 1400), 2);
    add_background_object(create_rmbookshelf4_1675(776, 1352), 2);
    add_background_object(create_rmbookshelf5_1676(520, 1400), 2);
    add_background_object(create_rmbookshelf5_1676(312, 1400), 2);
    add_background_object(create_rmbookshelf5_1676(184, 1352), 2);
    add_background_object(create_rmbookshelf5_1676(776, 1400), 2);
    add_background_object(create_rmbookshelf6_1674(440, 1304), 2);
    add_background_object(create_rmbookshelf6_1674(520, 1304), 2);
    add_background_object(create_rmbookshelf6_1674(312, 1352), 2);
    add_background_object(create_rmbookshelf6_1674(648, 1352), 2);
    add_background_object(create_rmbookshelf6_1674(184, 1304), 2);
    add_background_object(create_rmbookshelf6_1674(776, 1304), 2);
    add_background_object(create_column5_1442(872, 760), 2);
    add_background_object(create_column5_1442(808, 736), 2);
    add_background_object(create_column5_1442(552, 664), 2);
    add_background_object(create_column8_1467(552, 624), 2);
    add_background_object(create_column5_1442(1704, 344), 2);
    add_background_object(create_column8_1467(1704, 304), 2);
    add_background_object(create_column8_1467(1576, 240), 2);
    add_background_object(create_column5_1442(1576, 320), 2);
    add_background_object(create_column8_1467(1640, 272), 2);
    add_background_object(create_column5_1442(1640, 344), 2);
    add_background_object(create_column8_1467(1512, 208), 2);
    add_background_object(create_column5_1442(1512, 288), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 744), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 168), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 264), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 360), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 456), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 552), 2);
    add_background_object(create_rmscaleypillar_1559(1168, 648), 2);
    add_background_object(create_column8_1467(608, 1264), 2);
    add_background_object(create_column8_1467(400, 1264), 2);
    add_background_object(create_column8_1467(504, 1416), 2);
    add_background_object(create_column5_1442(400, 1400), 2);
    add_background_object(create_column5_1442(608, 1400), 2);
    add_background_object(create_rmcavebrick4_1558(1000, 1360), 2);
    add_background_object(create_rmcavebrick4_1558(1000, 1392), 2);
    add_background_object(create_rmpurplecrystal4_1670(560, 2096), 2);
    add_background_object(create_rmcavebrick4_1558(560, 2600), 2);
    add_background_object(create_rmcavebrick4_1558(560, 2536), 2);
    add_background_object(create_rmcavebrick4_1558(560, 2568), 2);
    add_background_object(create_rmcavebrick4_1558(560, 2440), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2512), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2704), 2);
    add_background_object(create_rmpurplecrystal1_1668(592, 2576), 2);
    add_background_object(create_rmpurplecrystal3_1667(456, 2432), 2);
    add_background_object(create_rmpurplecrystal4_1670(496, 2112), 2);
    add_background_object(create_rmpurplecrystal3_1667(640, 2112), 2);
    add_background_object(create_rmpurplecrystal3_1667(1024, 2096), 2);
    add_background_object(create_rmpurplecrystal3_1667(960, 2120), 2);
    add_background_object(create_rmpurplecrystal4_1670(864, 2120), 2);
    add_background_object(create_rmpurplecrystal3_1667(912, 2104), 2);
    add_background_object(create_rmpurplecrystal3_1667(64, 1728), 2);
    add_background_object(create_column8_1467(104, 2512), 2);
    add_background_object(create_column8_1467(232, 2512), 2);
    add_background_object(create_column5_1442(104, 2584), 2);
    add_background_object(create_column5_1442(232, 2616), 2);
    add_background_object(create_column8_1467(744, 1744), 2);
    add_background_object(create_column5_1442(744, 1784), 2);
    add_background_object(create_rmscaleypillar_1559(464, 1888), 2);
    add_background_object(create_rmscaleypillar_1559(464, 1984), 2);
    add_background_object(create_column5_1442(584, 1936), 2);
    add_background_object(create_column5_1442(392, 1976), 2);
    add_background_object(create_column8_1467(392, 1888), 2);
    add_background_object(create_column8_1467(584, 1888), 2);
    add_background_object(create_rmscaleypillar_1559(176, 2128), 2);
    add_background_object(create_rmscaleypillar_1559(176, 1736), 2);
    add_background_object(create_rmscaleypillar_1559(368, 2128), 2);
    add_background_object(create_rmscaleypillar_1559(304, 2568), 2);
    add_background_object(create_rmscaleypillar_1559(1072, 2184), 2);
    add_background_object(create_rmscaleypillar_1559(1072, 2280), 2);
    add_background_object(create_rmscaleypillar_1559(1072, 2088), 2);
    add_background_object(create_rmscaleypillar_1559(744, 2184), 2);
    add_background_object(create_rmscaleypillar_1559(744, 2088), 2);
    add_background_object(create_rmscaleypillar_1559(744, 2416), 2);
    add_background_object(create_rmscaleypillar_1559(744, 2512), 2);
    add_background_object(create_rmcavebrick13_1567(384, 2504), 2);
    add_background_object(create_rmcavebrick13_1567(256, 2504), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 2120), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 1992), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 1864), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 1736), 2);
    add_background_object(create_rmcavebrick7_1570(160, 2088), 2);
    add_background_object(create_rmcavebrick8_1672(136, 2088), 2);
    add_background_object(create_rmcavebrick9_1673(256, 1832), 2);
    add_background_object(create_rmcavebrick8_1672(168, 1832), 2);
    add_background_object(create_rmcavebrick6_1560(864, 1224), 2);
    add_background_object(create_rmblueentrywayright_1677(928, 1736), 2);
    add_background_object(create_rmblueentrywayright2_1678(928, 1736), 2);
    add_background_object(create_rmcavebrick6_1560(96, 1224), 2);
    add_background_object(create_rmblueentrywayleft_1679(0, 1352), 2);
    add_background_object(create_rmblueentrywayleft2_1680(0, 1352), 2);
    add_background_object(create_rmblueentrywayleft_1679(0, 840), 2);
    add_background_object(create_rmblueentrywayright_1677(608, 840), 2);
    add_background_object(create_rmblueentrywayleft2_1680(0, 840), 2);
    add_background_object(create_rmblueentrywayright2_1678(608, 840), 2);
    add_background_object(create_rmpurplecrystal2_1669(72, 904), 2);
    add_background_object(create_rmpurplecrystal2_1669(560, 880), 2);
    add_background_object(create_rmpurplecrystal2_1669(136, 880), 2);
    add_background_object(create_rmpurplecrystal1_1668(176, 904), 2);
    add_background_object(create_rmpurplecrystal3_1667(144, 832), 2);
    add_background_object(create_rmpurplecrystal3_1667(504, 824), 2);
    add_background_object(create_rmpurplecrystal4_1670(80, 816), 2);
    add_background_object(create_column5_1442(392, 888), 2);
    add_background_object(create_rmpurplecrystal4_1670(304, 768), 2);
    add_background_object(create_rmpurplecrystal3_1667(336, 776), 2);
    add_background_object(create_column5_1442(264, 888), 2);
    add_background_object(create_rmpurplecrystal2_1669(552, 528), 2);
    add_background_object(create_rmpurplecrystal1_1668(136, 656), 2);
    add_background_object(create_column8_1467(392, 784), 2);
    add_background_object(create_column6_1465(392, 832), 2);
    add_background_object(create_column8_1467(264, 784), 2);
    add_background_object(create_rmscaleypillar_1559(304, 624), 2);
    add_background_object(create_column5_1442(96, 568), 2);
    add_background_object(create_column6_1465(96, 472), 2);
    add_background_object(create_column8_1467(96, 432), 2);
    add_background_object(create_rmscaleypillar_1559(304, 432), 2);
    add_background_object(create_column5_1442(232, 504), 2);
    add_background_object(create_column6_1465(232, 472), 2);
    add_background_object(create_column8_1467(232, 432), 2);
    add_background_object(create_column5_1442(424, 504), 2);
    add_background_object(create_column6_1465(424, 472), 2);
    add_background_object(create_column8_1467(424, 432), 2);
    add_background_object(create_switchbase_1568(-232, 1416), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_signpostback_1583(9048, 2968), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 712), 2);
    add_background_object(create_rmcavebrick13_1567(128, 424), 2);
    add_background_object(create_rmcavebrick13_1567(192, 424), 2);
    add_background_object(create_rmcavebrick13_1567(256, 424), 2);
    add_background_object(create_rmcavebrick13_1567(320, 424), 2);
    add_background_object(create_rmcavebrick7_1570(256, 552), 2);
    add_background_object(create_rmcavebrick7_1570(320, 552), 2);
    add_background_object(create_rmcavebrick13_1567(384, 424), 2);
    add_background_object(create_rmcavebrick7_1570(384, 552), 2);
    add_background_object(create_rmcavebrick13_1567(448, 424), 2);
    add_background_object(create_rmcavebrick16_1681(128, 968), 2);
    add_background_object(create_rmcavebrick17_1682(128, 296), 2);
    add_background_object(create_rmcavebrick16_1681(256, 968), 2);
    add_background_object(create_rmcavebrick16_1681(384, 968), 2);
    add_background_object(create_rmcavebrick16_1681(512, 968), 2);
    add_background_object(create_rmcavebrick17_1682(256, 296), 2);
    add_background_object(create_rmcavebrick17_1682(384, 296), 2);
    add_background_object(create_rmcavebrick17_1682(512, 296), 2);
    add_background_object(create_rmcavebrick13_1567(512, 424), 2);
    add_background_object(create_rmcavebrick8_1672(616, 424), 2);
    add_background_object(create_rmcavebrick8_1672(616, 456), 2);
    add_background_object(create_rmcavebrick8_1672(616, 488), 2);
    add_background_object(create_rmcavebrick8_1672(616, 520), 2);
    add_background_object(create_rmcavebrick13_1567(576, 424), 2);
    add_background_object(create_gateway_1563(280, 408), 2);
    add_background_object(create_rmcavebrick17_1682(0, 296), 2);
    add_background_object(create_rmcavebrick16_1681(0, 968), 2);
    add_background_object(create_rmcavebrick6_1560(0, 424), 2);
    add_background_object(create_rmcavebrick6_1560(0, 456), 2);
    add_background_object(create_rmcavebrick6_1560(0, 488), 2);
    add_background_object(create_rmcavebrick6_1560(0, 552), 2);
    add_background_object(create_rmcavebrick13_1567(0, 840), 2);
    add_background_object(create_rmcavebrick9_1673(64, 424), 2);
    add_background_object(create_rmcavebrick9_1673(64, 456), 2);
    add_background_object(create_rmcavebrick9_1673(64, 488), 2);
    add_background_object(create_rmcavebrick9_1673(64, 520), 2);
    add_background_object(create_rmcavebrick13_1567(64, 424), 2);
    add_background_object(create_rmcavebrick9_1673(192, 712), 2);
    add_background_object(create_rmcavebrick9_1673(192, 744), 2);
    add_background_object(create_rmcavebrick9_1673(192, 776), 2);
    add_background_object(create_rmcavebrick9_1673(192, 808), 2);
    add_background_object(create_rmcavebrick15_1605(192, 840), 2);
    add_background_object(create_rmcavebrick13_1567(64, 840), 2);
    add_background_object(create_rmcavebrick8_1672(232, 552), 2);
    add_background_object(create_rmcavebrick1_1573(232, 552), 2);
    add_background_object(create_rmcavebrick9_1673(128, 616), 2);
    add_background_object(create_rmcavebrick9_1673(64, 584), 2);
    add_background_object(create_rmcavebrick9_1673(128, 648), 2);
    add_background_object(create_rmcavebrick9_1673(128, 680), 2);
    add_background_object(create_rmcavebrick7_1570(0, 936), 2);
    add_background_object(create_rmcavebrick7_1570(64, 936), 2);
    add_background_object(create_rmcavebrick7_1570(128, 936), 2);
    add_background_object(create_rmcavebrick9_1673(448, 552), 2);
    add_background_object(create_rmcavebrick2_1569(448, 552), 2);
    add_background_object(create_rmcavebrick7_1570(192, 936), 2);
    add_background_object(create_rmcavebrick7_1570(256, 936), 2);
    add_background_object(create_rmcavebrick7_1570(320, 936), 2);
    add_background_object(create_rmcavebrick7_1570(448, 936), 2);
    add_background_object(create_rmcavebrick7_1570(512, 936), 2);
    add_background_object(create_rmcavebrick7_1570(576, 936), 2);
    add_background_object(create_rmcavebrick8_1672(616, 552), 2);
    add_background_object(create_rmcavebrick8_1672(552, 584), 2);
    add_background_object(create_rmcavebrick8_1672(488, 712), 2);
    add_background_object(create_rmcavebrick8_1672(488, 744), 2);
    add_background_object(create_rmcavebrick8_1672(488, 776), 2);
    add_background_object(create_rmcavebrick8_1672(488, 808), 2);
    add_background_object(create_rmcavebrick14_1566(488, 840), 2);
    add_background_object(create_rmcavebrick13_1567(576, 840), 2);
    add_background_object(create_rmcavebrick13_1567(640, 840), 2);
    add_background_object(create_rmcavebrick12_1671(64, 712), 2);
    add_background_object(create_rmcavebrick2_1569(192, 712), 2);
    add_background_object(create_rmcavebrick13_1567(128, 840), 2);
    add_background_object(create_rmcavebrick7_1570(128, 712), 2);
    add_background_object(create_rmcavebrick12_1671(512, 712), 2);
    add_background_object(create_rmcavebrick1_1573(488, 712), 2);
    add_background_object(create_rmcavebrick13_1567(512, 840), 2);
    add_background_object(create_rmcavebrick6_1560(256, 584), 2);
    add_background_object(create_rmcavebrick6_1560(384, 584), 2);
    add_background_object(create_rmcavebrick14_1566(232, 616), 2);
    add_background_object(create_rmcavebrick15_1605(448, 616), 2);
    add_background_object(create_rmcavebrick13_1567(256, 616), 2);
    add_background_object(create_rmcavebrick13_1567(320, 616), 2);
    add_background_object(create_rmcavebrick13_1567(384, 616), 2);
    add_background_object(create_rmcavebrick10_1575(320, 584), 2);
    add_background_object(create_rmcavebrick9_1673(448, 584), 2);
    add_background_object(create_rmcavebrick8_1672(232, 584), 2);
    add_background_object(create_rmladder_1276(448, 712), 2);
    add_background_object(create_rmladder_1276(448, 744), 2);
    add_background_object(create_rmladder_1276(448, 776), 2);
    add_background_object(create_rmladder_1276(448, 808), 2);
    add_background_object(create_rmladder_1276(216, 712), 2);
    add_background_object(create_rmladder_1276(216, 744), 2);
    add_background_object(create_rmladder_1276(216, 776), 2);
    add_background_object(create_rmladder_1276(216, 808), 2);
    add_background_object(create_rmcavebrick7_1570(384, 936), 2);
    add_background_object(create_rmcavebrick7_1570(512, 712), 2);
    add_background_object(create_rmcavebrick7_1570(288, 712), 2);
    add_background_object(create_rmcavebrick7_1570(352, 712), 2);
    add_background_object(create_rmcavebrick9_1673(416, 712), 2);
    add_background_object(create_rmcavebrick8_1672(264, 712), 2);
    add_background_object(create_rmcavebrick2_1569(416, 712), 2);
    add_background_object(create_rmcavebrick1_1573(264, 712), 2);
    add_background_object(create_rmcavebrick6_1560(288, 744), 2);
    add_background_object(create_rmcavebrick6_1560(352, 744), 2);
    add_background_object(create_rmcavebrick9_1673(416, 744), 2);
    add_background_object(create_rmcavebrick8_1672(264, 744), 2);
    add_background_object(create_rmcavebrick14_1566(264, 776), 2);
    add_background_object(create_rmcavebrick13_1567(288, 776), 2);
    add_background_object(create_rmcavebrick15_1605(416, 776), 2);
    add_background_object(create_rmcavebrick13_1567(352, 776), 2);
    add_background_object(create_column6_1465(264, 832), 2);
    add_background_object(create_column6_1465(264, 848), 2);
    add_background_object(create_column6_1465(392, 848), 2);
    add_background_object(create_rmcavebrick17_1682(640, 296), 2);
    add_background_object(create_rmcavebrick12_1671(640, 424), 2);
    add_background_object(create_rmcavebrick6_1560(640, 552), 2);
    add_background_object(create_rmcavebrick6_1560(704, 552), 2);
    add_background_object(create_rmcavebrick16_1681(640, 968), 2);
    add_background_object(create_rmcavebrick7_1570(640, 936), 2);
    add_background_object(create_rmcavebrick7_1570(704, 936), 2);
    add_background_object(create_rmcavebrick17_1682(128, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(256, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(384, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(512, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(0, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(640, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(768, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(896, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(1024, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(1152, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(1280, 1096), 2);
    add_background_object(create_rmcavebrick17_1682(1408, 1096), 2);
    add_background_object(create_rmcavebrick16_1681(0, 1480), 2);
    add_background_object(create_rmcavebrick16_1681(128, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(192, 1448), 2);
    add_background_object(create_rmcavebrick16_1681(512, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(512, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(576, 1448), 2);
    add_background_object(create_rmcavebrick16_1681(640, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(640, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(704, 1448), 2);
    add_background_object(create_rmcavebrick16_1681(768, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(768, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(832, 1448), 2);
    add_background_object(create_rmcavebrick16_1681(896, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(896, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(960, 1448), 2);
    add_background_object(create_rmcavebrick14_1566(872, 1352), 2);
    add_background_object(create_rmcavebrick8_1672(872, 1320), 2);
    add_background_object(create_rmcavebrick8_1672(872, 1288), 2);
    add_background_object(create_rmcavebrick7_1570(128, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(64, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(0, 1448), 2);
    add_background_object(create_rmcavebrick17_1682(1024, 1128), 2);
    add_background_object(create_rmcavebrick16_1681(1024, 1480), 2);
    add_background_object(create_rmcavebrick16_1681(1280, 1480), 2);
    add_background_object(create_rmcavebrick17_1682(1280, 1128), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 1224), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 1352), 2);
    add_background_object(create_rmcavebrick16_1681(1408, 1480), 2);
    add_background_object(create_rmcavebrick17_1682(1408, 1128), 2);
    add_background_object(create_rmcavebrick12_1671(1408, 1224), 2);
    add_background_object(create_rmcavebrick12_1671(1408, 1352), 2);
    add_background_object(create_rmcavebrick17_1682(1152, 1128), 2);
    add_background_object(create_rmcavebrick16_1681(1152, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(1088, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(1152, 1448), 2);
    add_background_object(create_rmcavebrick9_1673(1024, 1320), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 1224), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 1320), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 1288), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 1256), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 1352), 2);
    add_background_object(create_rmcavebrick8_1672(1192, 1416), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 1384), 2);
    add_background_object(create_rmcavebrick13_1567(1024, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(1088, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(1152, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(1216, 1256), 2);
    add_background_object(create_rmcavebrick15_1605(1024, 1352), 2);
    add_background_object(create_rmcavebrick7_1570(-64, 1448), 2);
    add_background_object(create_rmcavebrick17_1682(768, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(1024, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(1152, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(896, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(128, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(256, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(384, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(512, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(0, 1608), 2);
    add_background_object(create_rmcavebrick17_1682(640, 1608), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 1736), 2);
    add_background_object(create_rmcavebrick8_1672(744, 1832), 2);
    add_background_object(create_rmcavebrick13_1567(896, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(960, 1736), 2);
    add_background_object(create_rmcavebrick7_1570(768, 1832), 2);
    add_background_object(create_rmcavebrick7_1570(832, 1832), 2);
    add_background_object(create_rmcavebrick7_1570(896, 1832), 2);
    add_background_object(create_rmcavebrick7_1570(960, 1832), 2);
    add_background_object(create_rmcavebrick1_1573(744, 1832), 2);
    add_background_object(create_rmcavebrick13_1567(832, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(768, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(704, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(640, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(576, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(512, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(448, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(384, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(320, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(256, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(192, 1736), 2);
    add_background_object(create_rmcavebrick13_1567(128, 1736), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 1864), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 1864), 2);
    add_background_object(create_rmcavebrick12_1671(896, 1864), 2);
    add_background_object(create_rmcavebrick12_1671(768, 1864), 2);
    add_background_object(create_rmcavebrick8_1672(744, 1864), 2);
    add_background_object(create_rmcavebrick8_1672(744, 1896), 2);
    add_background_object(create_rmcavebrick8_1672(744, 1928), 2);
    add_background_object(create_rmcavebrick7_1570(1024, 1832), 2);
    add_background_object(create_rmcavebrick7_1570(1088, 1832), 2);
    add_background_object(create_rmcavebrick13_1567(96, 1352), 2);
    add_background_object(create_rmcavebrick13_1567(32, 1352), 2);
    add_background_object(create_rmcavebrick13_1567(-32, 1352), 2);
    add_background_object(create_rmcavebrick13_1567(896, 1352), 2);
    add_background_object(create_rmcavebrick13_1567(960, 1352), 2);
    add_background_object(create_rmcavebrick12_1671(-32, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(160, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(480, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(544, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(608, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(672, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(736, 1224), 2);
    add_background_object(create_rmcavebrick6_1560(800, 1224), 2);
    add_background_object(create_rmcavebrick13_1567(544, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(608, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(672, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(736, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(800, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(864, 1256), 2);
    add_background_object(create_rmcavebrick7_1570(704, 1960), 2);
    add_background_object(create_rmcavebrick7_1570(640, 1960), 2);
    add_background_object(create_rmcavebrick7_1570(448, 2024), 2);
    add_background_object(create_rmcavebrick19_1683(448, 2216), 2);
    add_background_object(create_rmcavebrick7_1570(384, 2024), 2);
    add_background_object(create_rmcavebrick12_1671(768, 1992), 2);
    add_background_object(create_rmcavebrick12_1671(640, 1992), 2);
    add_background_object(create_rmcavebrick10_1575(384, 2056), 2);
    add_background_object(create_rmcavebrick6_1560(448, 2056), 2);
    add_background_object(create_rmcavebrick6_1560(192, 2088), 2);
    add_background_object(create_rmcavebrick9_1673(256, 2088), 2);
    add_background_object(create_rmcavebrick6_1560(192, 2056), 2);
    add_background_object(create_rmcavebrick9_1673(256, 2056), 2);
    add_background_object(create_rmcavebrick8_1672(168, 2056), 2);
    add_background_object(create_rmcavebrick9_1673(256, 2024), 2);
    add_background_object(create_rmcavebrick8_1672(168, 2024), 2);
    add_background_object(create_rmcavebrick6_1560(192, 1992), 2);
    add_background_object(create_rmcavebrick9_1673(256, 1992), 2);
    add_background_object(create_rmcavebrick8_1672(168, 1992), 2);
    add_background_object(create_rmcavebrick6_1560(192, 1896), 2);
    add_background_object(create_rmcavebrick9_1673(256, 1896), 2);
    add_background_object(create_rmcavebrick8_1672(168, 1896), 2);
    add_background_object(create_rmcavebrick6_1560(192, 1864), 2);
    add_background_object(create_rmcavebrick9_1673(256, 1864), 2);
    add_background_object(create_rmcavebrick8_1672(168, 1864), 2);
    add_background_object(create_rmcavebrick7_1570(192, 1832), 2);
    add_background_object(create_rmcavebrick1_1573(168, 1832), 2);
    add_background_object(create_rmcavebrick2_1569(256, 1832), 2);
    add_background_object(create_rmcavebrick18_1684(512, 1960), 2);
    add_background_object(create_rmcavebrick1_1573(136, 2088), 2);
    add_background_object(create_rmcavebrick8_1672(360, 2024), 2);
    add_background_object(create_rmcavebrick1_1573(360, 2024), 2);
    add_background_object(create_rmcavebrick8_1672(360, 2056), 2);
    add_background_object(create_loop7back_1685(64, 2120), 2);
    add_background_object(create_loop7_1604(64, 2120), 2);
    add_background_object(create_rmcavebrick7_1570(192, 2216), 2);
    add_background_object(create_levellayer116back_1577(40, 2056), 2);
    add_background_object(create_levellayer116back_1577(40, 1992), 2);
    add_background_object(create_rmcavebrickwall_1686(40, 1992), 2);
    add_background_object(create_levellayer116back_1577(40, 1864), 2);
    add_background_object(create_rmcavebrickwall_1686(40, 1864), 2);
    add_background_object(create_levellayer116back_1577(40, 1800), 2);
    add_background_object(create_rmcavebrickwall_1686(40, 1800), 2);
    add_background_object(create_levellayer116back_1577(40, 1736), 2);
    add_background_object(create_rmcavebrickwall_1686(40, 1736), 2);
    add_background_object(create_loop6_1603(48, 2064), 2);
    add_background_object(create_rmcavebrickwall_1686(40, 2056), 2);
    add_background_object(create_rmcavebrick13_1567(64, 1736), 2);
    add_background_object(create_rmcavebrick14_1566(136, 2120), 2);
    add_background_object(create_rmcavebrick15_1605(256, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(160, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(192, 2120), 2);
    add_background_object(create_levellayer116back_1577(40, 1928), 2);
    add_background_object(create_rmcavebrickwall_1686(40, 1928), 2);
    add_background_object(create_rmcavebrick6_1560(192, 1960), 2);
    add_background_object(create_rmcavebrick9_1673(256, 1960), 2);
    add_background_object(create_rmcavebrick8_1672(168, 1960), 2);
    add_background_object(create_rmcavebrick9_1673(256, 1928), 2);
    add_background_object(create_rmcavebrick8_1672(168, 1928), 2);
    add_background_object(create_rmcavebrick8_1672(360, 2088), 2);
    add_background_object(create_rmcavebrick6_1560(384, 2088), 2);
    add_background_object(create_rmcavebrick6_1560(448, 2088), 2);
    add_background_object(create_rmcavebrick14_1566(360, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(384, 2120), 2);
    add_background_object(create_rmcavebrick7_1570(256, 2216), 2);
    add_background_object(create_rmcavebrick7_1570(320, 2216), 2);
    add_background_object(create_rmcavebrick7_1570(384, 2216), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(64, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(192, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(320, 2248), 2);
    add_background_object(create_rmcavebrick13_1567(448, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(512, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(576, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(640, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(704, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(768, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(832, 2120), 2);
    add_background_object(create_rmcavebrick10_1575(192, 2024), 2);
    add_background_object(create_rmcavebrick10_1575(192, 1928), 2);
    add_background_object(create_rmcavebrick7_1570(576, 2280), 2);
    add_background_object(create_rmcavebrick7_1570(640, 2280), 2);
    add_background_object(create_rmcavebrick7_1570(704, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(704, 2280), 2);
    add_background_object(create_rmcavebrick8_1672(680, 2248), 2);
    add_background_object(create_rmcavebrick1_1573(680, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 1992), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 1992), 2);
    add_background_object(create_rmcavebrick12_1671(896, 1992), 2);
    add_background_object(create_rmcavebrick7_1570(768, 2248), 2);
    add_background_object(create_rmcavebrick9_1673(832, 2248), 2);
    add_background_object(create_rmcavebrick9_1673(832, 2312), 2);
    add_background_object(create_rmcavebrick9_1673(832, 2280), 2);
    add_background_object(create_rmcavebrick2_1569(832, 2248), 2);
    add_background_object(create_rmcavebrick9_1673(832, 2376), 2);
    add_background_object(create_rmcavebrick9_1673(832, 2344), 2);
    add_background_object(create_rmcavebrick13_1567(896, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(960, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(1024, 2120), 2);
    add_background_object(create_rmcavebrick13_1567(1088, 2120), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 2120), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 2376), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2408), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2440), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2472), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2312), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2344), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2376), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2216), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2248), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2280), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2120), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2152), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 2184), 2);
    add_background_object(create_rmcavebrick17_1682(1280, 1608), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 1736), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 1864), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 1992), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 2120), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 2248), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 2376), 2);
    add_background_object(create_rmcavebrick6_1560(1088, 2408), 2);
    add_background_object(create_rmcavebrick6_1560(1088, 2440), 2);
    add_background_object(create_rmcavebrick6_1560(1088, 2472), 2);
    add_background_object(create_rmcavebrick1_1573(1064, 2376), 2);
    add_background_object(create_rmcavebrick7_1570(1088, 2376), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 2376), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 2504), 2);
    add_background_object(create_rmcavebrick12_1671(-64, 2632), 2);
    add_background_object(create_rmcavebrick12_1671(64, 2696), 2);
    add_background_object(create_rmcavebrick9_1673(64, 2536), 2);
    add_background_object(create_rmcavebrick9_1673(64, 2568), 2);
    add_background_object(create_rmcavebrick9_1673(64, 2600), 2);
    add_background_object(create_rmcavebrick9_1673(128, 2632), 2);
    add_background_object(create_rmcavebrick7_1570(64, 2632), 2);
    add_background_object(create_rmcavebrick7_1570(128, 2664), 2);
    add_background_object(create_rmcavebrick7_1570(192, 2664), 2);
    add_background_object(create_rmcavebrick7_1570(256, 2664), 2);
    add_background_object(create_rmcavebrick12_1671(192, 2696), 2);
    add_background_object(create_rmcavebrick13_1567(64, 2504), 2);
    add_background_object(create_rmcavebrick13_1567(128, 2504), 2);
    add_background_object(create_rmcavebrick13_1567(192, 2504), 2);
    add_background_object(create_rmcavebrick13_1567(320, 2568), 2);
    add_background_object(create_rmcavebrick13_1567(448, 2440), 2);
    add_background_object(create_rmcavebrick9_1673(64, 2504), 2);
    add_background_object(create_rmcavebrick6_1560(320, 2536), 2);
    add_background_object(create_rmcavebrick8_1672(296, 2536), 2);
    add_background_object(create_rmcavebrick14_1566(296, 2568), 2);
    add_background_object(create_rmcavebrick15_1605(384, 2568), 2);
    add_background_object(create_rmcavebrick9_1673(384, 2536), 2);
    add_background_object(create_rmcavebrick13_1567(576, 2440), 2);
    add_background_object(create_rmcavebrick13_1567(512, 2440), 2);
    add_background_object(create_rmcavebrick13_1567(640, 2440), 2);
    add_background_object(create_rmcavebrick6_1560(320, 2504), 2);
    add_background_object(create_rmcavebrick8_1672(296, 2504), 2);
    add_background_object(create_rmcavebrick9_1673(384, 2504), 2);
    add_background_object(create_rmcavebrick7_1570(320, 2664), 2);
    add_background_object(create_rmcavebrick9_1673(384, 2664), 2);
    add_background_object(create_rmcavebrick2_1569(384, 2664), 2);
    add_background_object(create_rmcavebrick12_1671(64, 2376), 2);
    add_background_object(create_rmcavebrick12_1671(192, 2376), 2);
    add_background_object(create_rmcavebrick12_1671(320, 2376), 2);
    add_background_object(create_rmcavebrick12_1671(448, 2312), 2);
    add_background_object(create_rmcavebrick12_1671(576, 2312), 2);
    add_background_object(create_rmcavebrick16_1681(0, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(128, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(256, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(384, 2760), 2);
    add_background_object(create_rmcavebrick7_1570(384, 2728), 2);
    add_background_object(create_rmcavebrick7_1570(448, 2728), 2);
    add_background_object(create_rmcavebrick17_1682(128, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(256, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(0, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(384, 2888), 2);
    add_background_object(create_rmcavebrick16_1681(512, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(640, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(768, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(896, 2760), 2);
    add_background_object(create_rmcavebrick17_1682(640, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(768, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(512, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(896, 2888), 2);
    add_background_object(create_rmcavebrick16_1681(1024, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(1152, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(1280, 2760), 2);
    add_background_object(create_rmcavebrick16_1681(1408, 2760), 2);
    add_background_object(create_rmcavebrick17_1682(1152, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(1280, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(1024, 2888), 2);
    add_background_object(create_rmcavebrick17_1682(1408, 2888), 2);
    add_background_object(create_rmcavebrick9_1673(384, 2696), 2);
    add_background_object(create_rmcavebrick6_1560(320, 2696), 2);
    add_background_object(create_rmcavebrick6_1560(320, 2728), 2);
    add_background_object(create_rmcavebrick7_1570(512, 2728), 2);
    add_background_object(create_rmcavebrick6_1560(576, 2696), 2);
    add_background_object(create_rmcavebrick6_1560(576, 2728), 2);
    add_background_object(create_rmcavebrick8_1672(552, 2696), 2);
    add_background_object(create_rmcavebrick7_1570(576, 2632), 2);
    add_background_object(create_rmcavebrick8_1672(552, 2632), 2);
    add_background_object(create_rmcavebrick1_1573(552, 2632), 2);
    add_background_object(create_rmcavebrick6_1560(640, 2696), 2);
    add_background_object(create_rmcavebrick6_1560(640, 2728), 2);
    add_background_object(create_rmcavebrick7_1570(640, 2632), 2);
    add_background_object(create_rmcavebrick8_1672(552, 2664), 2);
    add_background_object(create_rmcavebrick8_1672(680, 2568), 2);
    add_background_object(create_rmcavebrick1_1573(680, 2568), 2);
    add_background_object(create_rmcavebrick12_1671(704, 2600), 2);
    add_background_object(create_rmcavebrick7_1570(704, 2568), 2);
    add_background_object(create_rmcavebrick7_1570(768, 2568), 2);
    add_background_object(create_rmcavebrick15_1605(704, 2440), 2);
    add_background_object(create_rmcavebrick9_1673(704, 2408), 2);
    add_background_object(create_rmcavebrick13_1567(704, 2408), 2);
    add_background_object(create_rmcavebrick13_1567(768, 2408), 2);
    add_background_object(create_rmcavebrick15_1605(832, 2408), 2);
    add_background_object(create_rmcavebrick12_1671(832, 2600), 2);
    add_background_object(create_rmcavebrick7_1570(832, 2568), 2);
    add_background_object(create_rmcavebrick7_1570(896, 2536), 2);
    add_background_object(create_rmcavebrick12_1671(960, 2600), 2);
    add_background_object(create_rmcavebrick12_1671(1216, 2504), 2);
    add_background_object(create_rmcavebrick12_1671(1088, 2504), 2);
    add_background_object(create_rmcavebrick12_1671(1216, 2632), 2);
    add_background_object(create_rmcavebrick12_1671(1088, 2632), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2504), 2);
    add_background_object(create_rmcavebrick8_1672(680, 2600), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2536), 2);
    add_background_object(create_rmladder_1276(1024, 2376), 2);
    add_background_object(create_rmladder_1276(1024, 2408), 2);
    add_background_object(create_rmladder_1276(1024, 2440), 2);
    add_background_object(create_rmladder_1276(1024, 2472), 2);
    add_background_object(create_rmcavebrick8_1672(1064, 2568), 2);
    add_background_object(create_rmcavebrick9_1673(960, 2536), 2);
    add_background_object(create_rmcavebrick2_1569(960, 2536), 2);
    add_background_object(create_rmcavebrick12_1671(1344, 2504), 2);
    add_background_object(create_rmcavebrick12_1671(1344, 2632), 2);
    add_background_object(create_rmladder_1276(128, 1832), 2);
    add_background_object(create_rmladder_1276(128, 1864), 2);
    add_background_object(create_rmladder_1276(128, 1896), 2);
    add_background_object(create_rmladder_1276(128, 1928), 2);
    add_background_object(create_rmcavebrick1_1573(392, 1864), 2);
    add_background_object(create_rmcavebrick3_1564(480, 1864), 2);
    add_background_object(create_rmcavebrick2_1569(608, 1864), 2);
    add_background_object(create_rmcavebrick3_1564(544, 1864), 2);
    add_background_object(create_column6_1465(392, 1936), 2);
    add_background_object(create_column6_1465(392, 1952), 2);
    add_background_object(create_rmcavebrick10_1575(512, 2088), 2);
    add_background_object(create_rmcavebrick6_1560(512, 2056), 2);
    add_background_object(create_rmcavebrick6_1560(576, 2056), 2);
    add_background_object(create_rmcavebrick6_1560(576, 2088), 2);
    add_background_object(create_rmcavebrick15_1605(448, 2504), 2);
    add_background_object(create_rmcavebrick9_1673(448, 2472), 2);
    add_background_object(create_rmcavebrick9_1673(448, 2440), 2);
    add_background_object(create_rmcavebrick10_1575(576, 2664), 2);
    add_background_object(create_rmcavebrick6_1560(640, 2664), 2);
    add_background_object(create_rmcavebrick10_1575(896, 2568), 2);
    add_background_object(create_rmcavebrick8_1672(872, 2536), 2);
    add_background_object(create_rmcavebrick1_1573(872, 2536), 2);
    add_background_object(create_rmcavebrick9_1673(960, 2568), 2);
    add_background_object(create_rmcavebrick6_1560(704, 2728), 2);
    add_background_object(create_rmcavebrick6_1560(768, 2728), 2);
    add_background_object(create_rmcavebrick6_1560(832, 2728), 2);
    add_background_object(create_rmcavebrick6_1560(896, 2728), 2);
    add_background_object(create_rmcavebrick6_1560(960, 2728), 2);
    add_background_object(create_rmcavebrick6_1560(1024, 2728), 2);
    add_background_object(create_rmladder_1276(128, 1960), 2);
    add_background_object(create_rmcavebrick3_1564(416, 1864), 2);
    add_background_object(create_column6_1465(232, 2544), 2);
    add_background_object(create_column6_1465(232, 2576), 2);
    add_background_object(create_column6_1465(104, 2544), 2);
    add_background_object(create_rmcavebrick4_1558(904, 2504), 2);
    add_background_object(create_rmcavebrick4_1558(904, 2472), 2);
    add_background_object(create_rmcavebrick5_1572(904, 2440), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2544), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2576), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2608), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2640), 2);
    add_background_object(create_rmcavebrick4_1558(416, 2672), 2);
    add_background_object(create_rmcavebrick4_1558(560, 2472), 2);
    add_background_object(create_rmcavebrick4_1558(560, 2504), 2);
    add_background_object(create_switchwallbase_1687(80, 2584), 2);
    add_background_object(create_switchwallbase2_1688(1248, 1368), 2);
    add_background_object(create_rmcavebrick6_1560(64, 2664), 2);
    add_background_object(create_rmcavebrick2_1569(128, 2632), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 1256), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 1256), 2);
    add_background_object(create_rmcavebrick15_1605(1152, 1288), 2);
    add_background_object(create_rmcavebrick14_1566(1128, 1288), 2);
    add_background_object(create_rmcavebrick1_1573(1192, 1416), 2);
    add_background_object(create_rmcavebrick7_1570(1216, 1416), 2);
    add_background_object(create_rmcavebrick6_1560(1216, 1448), 2);
    add_background_object(create_rmcavebrick9_1673(1088, 1416), 2);
    add_background_object(create_rmcavebrick8_1672(1000, 1416), 2);
    add_background_object(create_rmcavebrick1_1573(1000, 1416), 2);
    add_background_object(create_rmcavebrick2_1569(1088, 1416), 2);
    add_background_object(create_rmcavebrick6_1560(1024, 1448), 2);
    add_background_object(create_rmcavebrick2_1569(128, 616), 2);
    add_background_object(create_rmcavebrick9_1673(64, 552), 2);
    add_background_object(create_column6_1465(96, 520), 2);
    add_background_object(create_rmcavebrick12_1671(0, 616), 2);
    add_background_object(create_rmcavebrick7_1570(64, 616), 2);
    add_background_object(create_rmcavebrick6_1560(0, 584), 2);
    add_background_object(create_rmcavebrick10_1575(0, 520), 2);
    add_background_object(create_rmcavebrick6_1560(96, 1320), 2);
    add_background_object(create_rmcavebrick6_1560(96, 1256), 2);
    add_background_object(create_rmcavebrick6_1560(96, 1288), 2);
    add_background_object(create_rmcavebrick9_1673(160, 1320), 2);
    add_background_object(create_rmcavebrick9_1673(160, 1288), 2);
    add_background_object(create_rmcavebrick9_1673(160, 1256), 2);
    add_background_object(create_rmcavebrick15_1605(160, 1352), 2);
    add_background_object(create_rmcavebrick13_1567(160, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(480, 1256), 2);
    add_background_object(create_column6_1465(400, 1304), 2);
    add_background_object(create_column6_1465(400, 1352), 2);
    add_background_object(create_column6_1465(608, 1312), 2);
    add_background_object(create_column6_1465(608, 1360), 2);
    add_background_object(create_rmcavebrick6_1560(416, 1224), 2);
    add_background_object(create_rmcavebrick13_1567(416, 1256), 2);
    add_background_object(create_rmcavebrick6_1560(352, 1224), 2);
    add_background_object(create_rmcavebrick13_1567(352, 1256), 2);
    add_background_object(create_rmcavebrick6_1560(288, 1224), 2);
    add_background_object(create_rmcavebrick13_1567(288, 1256), 2);
    add_background_object(create_rmcavebrick6_1560(224, 1224), 2);
    add_background_object(create_rmcavebrick13_1567(224, 1256), 2);
    add_background_object(create_rmcavebrick16_1681(256, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(256, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(320, 1448), 2);
    add_background_object(create_rmcavebrick16_1681(384, 1480), 2);
    add_background_object(create_rmcavebrick7_1570(384, 1448), 2);
    add_background_object(create_rmcavebrick7_1570(448, 1448), 2);
    add_background_object(create_column8_1467(272, 1264), 2);
    add_background_object(create_column5_1442(272, 1400), 2);
    add_background_object(create_column8_1467(736, 1264), 2);
    add_background_object(create_column5_1442(736, 1400), 2);
    add_background_object(create_column6_1465(272, 1304), 2);
    add_background_object(create_column6_1465(272, 1352), 2);
    add_background_object(create_column6_1465(736, 1312), 2);
    add_background_object(create_column6_1465(736, 1360), 2);
    add_background_object(create_rmcavebrick7_1570(1024, 1416), 2);
    add_background_object(create_rmcavebrick16_1681(768, 968), 2);
    add_background_object(create_rmcavebrick12_1671(768, 808), 2);
    add_background_object(create_rmcavebrick12_1671(768, 456), 2);
    add_background_object(create_rmcavebrick17_1682(768, 40), 2);
    add_background_object(create_gateway_1563(280, 408), 2);
    add_background_object(create_rmcavebrick7_1570(576, 712), 2);
    add_background_object(create_rmpurplecrystal1_1668(240, 888), 2);
    add_background_object(create_rmpurplecrystal2_1669(400, 888), 2);
    add_background_object(create_rmpurplecrystal1_1668(448, 904), 2);
    add_background_object(create_rmcavebrick16_1681(896, 968), 2);
    add_background_object(create_rmcavebrick7_1570(896, 808), 2);
    add_background_object(create_rmcavebrick7_1570(960, 808), 2);
    add_background_object(create_rmcavebrick12_1671(896, 840), 2);
    add_background_object(create_rmcavebrick17_1682(896, 40), 2);
    add_background_object(create_rmcavebrick12_1671(896, 552), 2);
    add_background_object(create_rmcavebrick13_1567(960, 680), 2);
    add_background_object(create_rmcavebrick13_1567(896, 680), 2);
    add_background_object(create_rmcavebrick16_1681(1024, 968), 2);
    add_background_object(create_rmcavebrick7_1570(1024, 808), 2);
    add_background_object(create_rmcavebrick7_1570(1088, 808), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 840), 2);
    add_background_object(create_rmcavebrick17_1682(1024, 40), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 552), 2);
    add_background_object(create_rmcavebrick13_1567(1088, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1024, 680), 2);
    add_background_object(create_rmcavebrick16_1681(1152, 968), 2);
    add_background_object(create_rmcavebrick7_1570(1152, 808), 2);
    add_background_object(create_rmcavebrick7_1570(1216, 808), 2);
    add_background_object(create_rmcavebrick12_1671(1152, 840), 2);
    add_background_object(create_rmcavebrick17_1682(1152, 40), 2);
    add_background_object(create_rmcavebrick16_1681(1280, 968), 2);
    add_background_object(create_rmcavebrick7_1570(1280, 936), 2);
    add_background_object(create_rmcavebrick7_1570(1344, 936), 2);
    add_background_object(create_rmcavebrick7_1570(1408, 936), 2);
    add_background_object(create_rmcavebrick7_1570(1472, 936), 2);
    add_background_object(create_rmcavebrick16_1681(1408, 968), 2);
    add_background_object(create_rmcavebrick9_1673(1280, 808), 2);
    add_background_object(create_rmcavebrick2_1569(1280, 808), 2);
    add_background_object(create_rmcavebrick9_1673(1280, 840), 2);
    add_background_object(create_rmcavebrick9_1673(1280, 872), 2);
    add_background_object(create_rmcavebrick9_1673(1280, 904), 2);
    add_background_object(create_rmcavebrick17_1682(1280, 40), 2);
    add_background_object(create_rmcavebrick17_1682(1408, 40), 2);
    add_background_object(create_rmcavebrick17_1682(1536, 40), 2);
    add_background_object(create_rmcavebrick12_1671(1664, 840), 2);
    add_background_object(create_rmcavebrick16_1681(1664, 968), 2);
    add_background_object(create_rmcavebrick17_1682(1536, 1096), 2);
    add_background_object(create_rmcavebrick8_1672(1448, 776), 2);
    add_background_object(create_rmcavebrick9_1673(1472, 776), 2);
    add_background_object(create_rmcavebrick7_1570(1664, 808), 2);
    add_background_object(create_rmcavebrick7_1570(1728, 808), 2);
    add_background_object(create_rmcavebrick8_1672(1640, 808), 2);
    add_background_object(create_rmcavebrick16_1681(1536, 968), 2);
    add_background_object(create_rmcavebrick17_1682(1664, 1096), 2);
    add_background_object(create_rmcavebrick7_1570(1536, 936), 2);
    add_background_object(create_rmcavebrick7_1570(1600, 936), 2);
    add_background_object(create_rmcavebrick8_1672(1640, 840), 2);
    add_background_object(create_rmcavebrick8_1672(1640, 872), 2);
    add_background_object(create_rmcavebrick8_1672(1640, 904), 2);
    add_background_object(create_rmcavebrick1_1573(1640, 808), 2);
    add_background_object(create_rmcavebrick8_1672(1448, 744), 2);
    add_background_object(create_rmcavebrick9_1673(1472, 744), 2);
    add_background_object(create_rmcavebrick8_1672(1448, 712), 2);
    add_background_object(create_rmcavebrick9_1673(1472, 712), 2);
    add_background_object(create_rmcavebrick13_1567(1472, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1600, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1536, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1664, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1728, 680), 2);
    add_background_object(create_rmcavebrick9_1673(1472, 680), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 520), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 488), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 456), 2);
    add_background_object(create_rmcavebrick13_1567(1152, 168), 2);
    add_background_object(create_rmcavebrick13_1567(1280, 168), 2);
    add_background_object(create_rmcavebrick13_1567(1216, 168), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 424), 2);
    add_background_object(create_rmcavebrick13_1567(1408, 168), 2);
    add_background_object(create_rmcavebrick13_1567(1344, 168), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 648), 2);
    add_background_object(create_rmcavebrick12_1671(768, 296), 2);
    add_background_object(create_rmcavebrick12_1671(896, 296), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 296), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 392), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 360), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 328), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 296), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 296), 2);
    add_background_object(create_rmcavebrick12_1671(768, 168), 2);
    add_background_object(create_rmcavebrick12_1671(896, 168), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 168), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 264), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 232), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 200), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 168), 2);
    add_background_object(create_rmcavebrick13_1567(1408, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1344, 680), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 616), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 584), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 552), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 392), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 360), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 328), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 296), 2);
    add_background_object(create_rmcavebrick7_1570(1280, 264), 2);
    add_background_object(create_rmcavebrick7_1570(1344, 264), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 264), 2);
    add_background_object(create_rmcavebrick1_1573(1256, 264), 2);
    add_background_object(create_rmcavebrick7_1570(1664, 392), 2);
    add_background_object(create_rmcavebrick13_1567(1472, 168), 2);
    add_background_object(create_rmcavebrick13_1567(1536, 200), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 552), 2);
    add_background_object(create_rmcavebrick12_1671(1408, 424), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 296), 2);
    add_background_object(create_rmcavebrick7_1570(1728, 392), 2);
    add_background_object(create_rmcavebrick12_1671(1408, 552), 2);
    add_background_object(create_rmcavebrick12_1671(1536, 552), 2);
    add_background_object(create_rmcavebrick12_1671(1536, 424), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 648), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 616), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 584), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 552), 2);
    add_background_object(create_rmcavebrick9_1673(1152, 680), 2);
    add_background_object(create_rmcavebrick12_1671(896, 424), 2);
    add_background_object(create_rmcavebrick12_1671(1024, 424), 2);
    add_background_object(create_rmcavebrick8_1672(1128, 680), 2);
    add_background_object(create_rmcavebrick6_1560(832, 936), 2);
    add_background_object(create_rmcavebrick6_1560(768, 936), 2);
    add_background_object(create_rmcavebrick8_1672(1448, 680), 2);
    add_background_object(create_rmcavebrick12_1671(1280, 424), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 520), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 488), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 456), 2);
    add_background_object(create_rmcavebrick8_1672(1256, 424), 2);
    add_background_object(create_rmcavebrick12_1671(1664, 552), 2);
    add_background_object(create_rmcavebrick12_1671(1664, 424), 2);
    add_background_object(create_rmcavebrick17_1682(1664, 40), 2);
    add_background_object(create_column8_1467(1128, 720), 2);
    add_background_object(create_column5_1442(1128, 760), 2);
    add_background_object(create_rmcavebrick14_1566(1128, 712), 2);
    add_background_object(create_rmcavebrick15_1605(1152, 712), 2);
    add_background_object(create_column8_1467(1256, 688), 2);
    add_background_object(create_column5_1442(1256, 760), 2);
    add_background_object(create_rmcavebrick13_1567(1280, 680), 2);
    add_background_object(create_rmcavebrick14_1566(1256, 680), 2);
    add_background_object(create_column6_1465(1256, 728), 2);
    add_background_object(create_column8_1467(1448, 816), 2);
    add_background_object(create_rmcavebrick15_1605(1472, 808), 2);
    add_background_object(create_rmcavebrick14_1566(1448, 808), 2);
    add_background_object(create_column6_1465(1448, 856), 2);
    add_background_object(create_rmcavebrick19_1683(1408, 264), 2);
    add_background_object(create_rmcavebrick19_1683(1536, 328), 2);
    add_background_object(create_rmcavebrick12_1671(1408, 360), 2);
    add_background_object(create_rmcavebrick6_1560(1536, 168), 2);
    add_background_object(create_rmcavebrick8_1672(1512, 168), 2);
    add_background_object(create_rmcavebrick14_1566(1512, 200), 2);
    add_background_object(create_rmcavebrick13_1567(1600, 232), 2);
    add_background_object(create_rmcavebrick6_1560(1600, 200), 2);
    add_background_object(create_rmcavebrick8_1672(1576, 200), 2);
    add_background_object(create_rmcavebrick14_1566(1576, 232), 2);
    add_background_object(create_rmcavebrick13_1567(1664, 264), 2);
    add_background_object(create_rmcavebrick6_1560(1664, 232), 2);
    add_background_object(create_rmcavebrick8_1672(1640, 232), 2);
    add_background_object(create_rmcavebrick14_1566(1640, 264), 2);
    add_background_object(create_rmcavebrick13_1567(1728, 296), 2);
    add_background_object(create_rmcavebrick6_1560(1728, 264), 2);
    add_background_object(create_rmcavebrick8_1672(1704, 264), 2);
    add_background_object(create_rmcavebrick14_1566(1704, 296), 2);
    add_background_object(create_rmcavebrick12_1671(1792, 168), 2);
    add_background_object(create_rmcavebrick17_1682(1792, 40), 2);
    add_background_object(create_rmcavebrick10_1575(1728, 232), 2);
    add_background_object(create_rmcavebrick10_1575(1600, 168), 2);
    add_background_object(create_rmcavebrick10_1575(1664, 200), 2);
    add_background_object(create_rmcavebrick6_1560(1728, 200), 2);
    add_background_object(create_rmcavebrick6_1560(1728, 168), 2);
    add_background_object(create_rmcavebrick6_1560(1664, 168), 2);
    add_background_object(create_rmcavebrick13_1567(1792, 296), 2);
    add_background_object(create_rmcavebrick13_1567(1856, 296), 2);
    add_background_object(create_rmcavebrick13_1567(1792, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1856, 680), 2);
    add_background_object(create_rmcavebrick12_1671(1792, 552), 2);
    add_background_object(create_column6_1465(1512, 248), 2);
    add_background_object(create_column6_1465(1576, 280), 2);
    add_background_object(create_column6_1465(1640, 312), 2);
    add_background_object(create_rmcavebrick6_1560(768, 424), 2);
    add_background_object(create_rmcavebrick6_1560(832, 424), 2);
    add_background_object(create_rmcavebrick19_1683(768, 744), 2);
    add_background_object(create_rmcavebrick6_1560(640, 808), 2);
    add_background_object(create_rmcavebrick10_1575(704, 808), 2);
    add_background_object(create_rmcavebrick19_1683(704, 712), 2);
    add_background_object(create_rmcavebrick10_1575(640, 744), 2);
    add_background_object(create_rmcavebrick6_1560(640, 776), 2);
    add_background_object(create_rmcavebrick7_1570(640, 712), 2);
    add_background_object(create_rmcavebrick10_1575(832, 616), 2);
    add_background_object(create_rmcavebrick13_1567(832, 648), 2);
    add_background_object(create_rmcavebrick8_1672(872, 648), 2);
    add_background_object(create_rmcavebrick14_1566(872, 680), 2);
    add_background_object(create_rmcavebrick6_1560(832, 584), 2);
    add_background_object(create_rmcavebrick6_1560(768, 584), 2);
    add_background_object(create_rmcavebrick13_1567(768, 616), 2);
    add_background_object(create_rmcavebrick8_1672(808, 616), 2);
    add_background_object(create_rmcavebrick14_1566(808, 648), 2);
    add_background_object(create_rmcavebrick10_1575(704, 584), 2);
    add_background_object(create_rmcavebrick6_1560(640, 584), 2);
    add_background_object(create_rmcavebrick14_1566(552, 616), 2);
    add_background_object(create_rmcavebrick13_1567(704, 616), 2);
    add_background_object(create_rmcavebrick13_1567(640, 616), 2);
    add_background_object(create_column6_1465(808, 696), 2);
    add_background_object(create_column6_1465(872, 720), 2);
    add_background_object(create_rmcavebrick7_1570(576, 584), 2);
    add_background_object(create_rmcavebrick1_1573(552, 584), 2);
    add_background_object(create_rmcavebrick13_1567(576, 616), 2);
    add_background_object(create_rmbookshelf4_1675(144, 2568), 2);
    add_background_object(create_rmbookshelf6_1674(144, 2520), 2);
    add_background_object(create_rmbookshelf5_1676(416, 1816), 2);
    add_background_object(create_rmbookshelf4_1675(512, 1816), 2);
    add_background_object(create_rmbookshelf5_1676(640, 1864), 2);
    add_background_object(create_rmbookshelf4_1675(640, 1912), 2);
    add_background_object(create_rmbookshelf5_1676(640, 1816), 2);
    add_background_object(create_rmbookshelf6_1674(640, 1768), 2);
    add_background_object(create_cavesoil1_1434(1792, 440), 2);
    add_background_object(create_rmcavebrick2_1569(1792, 392), 2);
    add_background_object(create_cavesoil2_1462(1792, 424), 2);
    add_background_object(create_cavesoil11_1437(1752, 424), 2);
    add_background_object(create_cavesoil11_1437(1792, 504), 2);
    add_background_object(create_cavesoil1_1434(1920, 168), 2);
    add_background_object(create_cavesoil1_1434(1920, 40), 2);
    add_background_object(create_cavesoil1_1434(1920, -88), 2);
    add_background_object(create_cavesoil1_1434(2048, -88), 2);
    add_background_object(create_rmcavebrick13_1567(1920, 680), 2);
    add_background_object(create_rmcavebrick13_1567(1984, 680), 2);
    add_background_object(create_rmcavebrick12_1671(1920, 552), 2);
    add_background_object(create_cavesoil1_1434(1920, 440), 2);
    add_background_object(create_cavesoil2_1462(1920, 424), 2);
    add_background_object(create_cavesoil1_1434(2048, 440), 2);
    add_background_object(create_cavesoil2_1462(2048, 424), 2);
    add_background_object(create_rmcavebrick13_1567(2048, 680), 2);
    add_background_object(create_rmcavebrick13_1567(2112, 680), 2);
    add_background_object(create_cavesoil11_1437(1896, 536), 2);
    add_background_object(create_cavesoil11_1437(1992, 536), 2);
    add_background_object(create_cavesoil12_1474(1912, 160), 2);
    add_background_object(create_cavesoil12_1474(1912, 128), 2);
    add_background_object(create_cavesoil12_1474(1912, 96), 2);
    add_background_object(create_cavesoil12_1474(1912, 64), 2);
    add_background_object(create_cavesoil12_1474(1912, 32), 2);
    add_background_object(create_cavesoil12_1474(1912, 0), 2);
    add_background_object(create_rmcavebrick12_1671(1792, 840), 2);
    add_background_object(create_rmcavebrick7_1570(1792, 808), 2);
    add_background_object(create_rmcavebrick7_1570(1856, 808), 2);
    add_background_object(create_rmcavebrick16_1681(1792, 968), 2);
    add_background_object(create_rmcavebrick17_1682(1792, 1096), 2);
    add_background_object(create_rmcavebrick16_1681(1920, 968), 2);
    add_background_object(create_rmcavebrick17_1682(1920, 1096), 2);
    add_background_object(create_cavesoil11_1437(1912, 840), 2);
    add_background_object(create_cavesoil2_1462(1920, 808), 2);
    add_background_object(create_cavesoil11_1437(1824, 808), 2);
    add_background_object(create_rmcavebrick16_1681(2048, 968), 2);
    add_background_object(create_rmcavebrick17_1682(2048, 1096), 2);
    add_background_object(create_cavesoil11_1437(2048, 832), 2);
    add_background_object(create_cavesoil2_1462(2048, 808), 2);
    add_background_object(create_rmcavebrick1_1573(1064, 1448), 2);
    add_background_object(create_rmcavebrick2_1569(1024, 1448), 2);
    add_background_object(create_rmcavebrick2_1569(1216, 1448), 2);
    add_background_object(create_rmcavebrick2_1569(1280, 1416), 2);
    add_background_object(create_rmcavebrick1_1573(1256, 936), 2);
    add_background_object(create_rmcavebrick2_1569(768, 936), 2);
    add_background_object(create_rmcavebrick1_1573(40, 616), 2);
    add_background_object(create_rmcavebrick1_1573(104, 712), 2);
    add_background_object(create_rmcavebrick2_1569(640, 584), 2);
    add_background_object(create_cavesoil1_1434(2176, 944), 2);
    add_background_object(create_cavesoil1_1434(2176, 1072), 2);
    add_background_object(create_cavesoil11_1437(2128, 912), 2);
    add_background_object(create_cavesoil11_1437(2120, 1024), 2);
    add_background_object(create_rmcavebrick3_1564(2480, 904), 2);
    add_background_object(create_rmcavebrick3_1564(2544, 904), 2);
    add_background_object(create_rmcavebrick3_1564(2328, 856), 2);
    add_background_object(create_rmcavebrick3_1564(2392, 856), 2);
    add_background_object(create_cavesoil13_1580(2288, 816), 2);
    add_background_object(create_cavesoil2_1462(2176, 808), 2);
    add_background_object(create_cavesoil19_1584(2304, 808), 2);
    add_background_object(create_cavesoil13_1580(2288, 848), 2);
    add_background_object(create_cavesoil13_1580(2288, 880), 2);
    add_background_object(create_cavesoil13_1580(2288, 912), 2);
    add_background_object(create_rmcavebrick1_1573(2304, 856), 2);
    add_background_object(create_cavesoil13_1580(2288, 944), 2);
    add_background_object(create_cavesoil13_1580(2288, 976), 2);
    add_background_object(create_cavesoil13_1580(2288, 1008), 2);
    add_background_object(create_cavesoil13_1580(2288, 1040), 2);
    add_background_object(create_cavesoil13_1580(2288, 1072), 2);
    add_background_object(create_cavesoil13_1580(2288, 1104), 2);
    add_background_object(create_cavesoil13_1580(2288, 1136), 2);
    add_background_object(create_cavesoil13_1580(2288, 1168), 2);
    add_background_object(create_rmcavebrick2_1569(2456, 856), 2);
    add_background_object(create_rmcavebrick1_1573(2456, 904), 2);
    add_background_object(create_rmcavebrick2_1569(2608, 904), 2);
    add_background_object(create_rmcavebrick3_1564(2632, 952), 2);
    add_background_object(create_rmcavebrick3_1564(2696, 952), 2);
    add_background_object(create_rmcavebrick1_1573(2608, 952), 2);
    add_background_object(create_rmcavebrick3_1564(2760, 952), 2);
    add_background_object(create_rmcavebrick3_1564(2824, 952), 2);
    add_background_object(create_rmcavebrick3_1564(2888, 952), 2);
    add_background_object(create_rmscaleypillar_1559(2344, 968), 2);
    add_background_object(create_rmscaleypillar_1559(2344, 1064), 2);
    add_background_object(create_rmscaleypillar_1559(2344, 1160), 2);
    add_background_object(create_rmscaleypillar_1559(2496, 1112), 2);
    add_background_object(create_rmscaleypillar_1559(2648, 1064), 2);
    add_background_object(create_rmscaleypillar_1559(2648, 1160), 2);
    add_background_object(create_rmcavebrick15_1605(2176, 680), 2);
    add_background_object(create_rmcavebrick9_1673(2176, 648), 2);
    add_background_object(create_cavesoil18_1429(2176, 576), 2);
    add_background_object(create_cavesoil11_1437(2072, 544), 2);
    add_background_object(create_cavesoil27_1428(2304, 520), 2);
    add_background_object(create_cavesoil18_1429(2304, 512), 2);
    add_background_object(create_cavesoil1_1434(2304, 392), 2);
    add_background_object(create_cavesoil1_1434(2176, -88), 2);
    add_background_object(create_cavesoil1_1434(2176, 328), 2);
    add_background_object(create_cavesoil1_1434(2304, 200), 2);
    add_background_object(create_cavesoil1_1434(2176, 200), 2);
    add_background_object(create_cavesoil11_1437(2240, 304), 2);
    add_background_object(create_cavesoil13_1580(2032, 40), 2);
    add_background_object(create_cavesoil13_1580(2032, 72), 2);
    add_background_object(create_cavesoil13_1580(2032, 104), 2);
    add_background_object(create_cavesoil13_1580(2032, 136), 2);
    add_background_object(create_cavesoil13_1580(2032, 168), 2);
    add_background_object(create_cavesoil13_1580(2032, 200), 2);
    add_background_object(create_cavesoil13_1580(2032, 232), 2);
    add_background_object(create_cavesoil13_1580(2032, 264), 2);
    add_background_object(create_cavesoil3_1463(1920, 272), 2);
    add_background_object(create_cavesoil20_1588(2048, 280), 2);
    add_background_object(create_cavesoil11_1437(1840, 168), 2);
    add_background_object(create_cavesoil3_1463(2176, 24), 2);
    add_background_object(create_cavesoil3_1463(2048, 24), 2);
    add_background_object(create_cavesoil12_1474(2160, 200), 2);
    add_background_object(create_cavesoil12_1474(2160, 232), 2);
    add_background_object(create_cavesoil12_1474(2160, 264), 2);
    add_background_object(create_cavesoil12_1474(2160, 296), 2);
    add_background_object(create_cavesoil12_1474(2160, 328), 2);
    add_background_object(create_cavesoil12_1474(2160, 360), 2);
    add_background_object(create_cavesoil12_1474(2160, 392), 2);
    add_background_object(create_cavesoil2_1462(2176, 192), 2);
    add_background_object(create_cavesoil19_1584(2160, 192), 2);
    add_background_object(create_cavesoil1_1434(2304, -88), 2);
    add_background_object(create_cavesoil3_1463(2304, 24), 2);
    add_background_object(create_cavesoil1_1434(2432, 392), 2);
    add_background_object(create_cavesoil3_1463(2432, 504), 2);
    add_background_object(create_cavesoil1_1434(2560, 392), 2);
    add_background_object(create_cavesoil3_1463(2560, 504), 2);
    add_background_object(create_cavesoil1_1434(2688, 392), 2);
    add_background_object(create_cavesoil3_1463(2688, 504), 2);
    add_background_object(create_cavesoil1_1434(2816, 392), 2);
    add_background_object(create_cavesoil3_1463(2816, 504), 2);
    add_background_object(create_cavesoil1_1434(2944, 392), 2);
    add_background_object(create_cavesoil3_1463(2944, 504), 2);
    add_background_object(create_cavesoil1_1434(3072, 392), 2);
    add_background_object(create_cavesoil3_1463(3072, 504), 2);
    add_background_object(create_cavesoil1_1434(2432, 264), 2);
    add_background_object(create_cavesoil1_1434(2560, 264), 2);
    add_background_object(create_cavesoil1_1434(2688, 264), 2);
    add_background_object(create_cavesoil1_1434(2816, 264), 2);
    add_background_object(create_cavesoil1_1434(2944, 264), 2);
    add_background_object(create_cavesoil1_1434(3072, 264), 2);
    add_background_object(create_cavesoil1_1434(2432, -88), 2);
    add_background_object(create_cavesoil3_1463(2432, 24), 2);
    add_background_object(create_cavesoil2_1462(2560, 256), 2);
    add_background_object(create_cavesoil1_1434(2560, -88), 2);
    add_background_object(create_cavesoil3_1463(2560, 24), 2);
    add_background_object(create_cavesoil1_1434(2688, -88), 2);
    add_background_object(create_cavesoil3_1463(2688, 24), 2);
    add_background_object(create_cavesoil2_1462(2688, 256), 2);
    add_background_object(create_cavesoil2_1462(2816, 256), 2);
    add_background_object(create_cavesoil1_1434(2816, -88), 2);
    add_background_object(create_cavesoil3_1463(2816, 24), 2);
    add_background_object(create_cavesoil13_1580(2416, 208), 2);
    add_background_object(create_cavesoil19_1584(2432, 192), 2);
    add_background_object(create_cavesoil2_1462(2304, 192), 2);
    add_background_object(create_cavesoil13_1580(2416, 240), 2);
    add_background_object(create_cavesoil2_1462(2432, 256), 2);
    add_background_object(create_rmcavebrick3_1564(2952, 952), 2);
    add_background_object(create_rmcavebrick3_1564(3016, 952), 2);
    add_background_object(create_rmcavebrick3_1564(3080, 952), 2);
    add_background_object(create_rmscaleypillar_1559(3096, 1064), 2);
    add_background_object(create_rmscaleypillar_1559(3096, 1160), 2);
    add_background_object(create_rmcavebrick8_1672(3184, 1016), 2);
    add_background_object(create_rmcavebrick14_1566(3184, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(3208, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(3208, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(3400, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3400, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3400, 1048), 2);
    add_background_object(create_rmcavebrick10_1575(3464, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(3528, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3464, 952), 2);
    add_background_object(create_rmcavebrick7_1570(3528, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3464, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(3528, 1048), 2);
    add_background_object(create_rmcavebrick7_1570(3592, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3592, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(3592, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(3656, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3656, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3656, 1048), 2);
    add_background_object(create_rmcavebrick10_1575(3720, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3720, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3720, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(3352, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(3352, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(3544, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(3544, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(3736, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(3736, 1240), 2);
    add_background_object(create_rmcavebrick6_1560(3784, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3784, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3784, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3784, 1048), 2);
    add_background_object(create_rmcavebrick9_1673(3848, 1016), 2);
    add_background_object(create_rmcavebrick15_1605(3848, 1048), 2);
    add_background_object(create_rmcavebrick9_1673(3848, 984), 2);
    add_background_object(create_rmscaleypillar_1559(7768, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(7560, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7560, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(7560, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7624, 952), 2);
    add_background_object(create_rmcavebrick10_1575(7624, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7624, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7688, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7688, 1016), 2);
    add_background_object(create_rmcavebrick13_1567(7688, 1048), 2);
    add_background_object(create_rmcavebrick10_1575(7752, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7752, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7944, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7944, 1016), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(7768, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7768, 1240), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 792), 2);
    add_background_object(create_loop1_1590(7688, 856), 2);
    add_background_object(create_rmcavebrick9_1673(8008, 920), 2);
    add_background_object(create_rmcavebrick9_1673(8008, 888), 2);
    add_background_object(create_rmcavebrick9_1673(8008, 856), 2);
    add_background_object(create_rmcavebrick10_1575(7816, 952), 2);
    add_background_object(create_rmcavebrick6_1560(7816, 888), 2);
    add_background_object(create_rmcavebrick6_1560(7816, 920), 2);
    add_background_object(create_rmcavebrick10_1575(7816, 856), 2);
    add_background_object(create_rmcavebrick6_1560(7816, 824), 2);
    add_background_object(create_loop2_1593(7816, 808), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 792), 2);
    add_background_object(create_rmcavebrick15_1605(8032, 856), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 824), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 760), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 760), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 760), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 728), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 728), 2);
    add_background_object(create_rmcavebrick6_1560(7968, 696), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 696), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 696), 2);
    add_background_object(create_rmcavebrick6_1560(7968, 600), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 600), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 600), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 568), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 568), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 568), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 536), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 536), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 536), 2);
    add_background_object(create_rmcavebrick10_1575(7840, 728), 2);
    add_background_object(create_cavesoil1_1434(3200, 392), 2);
    add_background_object(create_cavesoil3_1463(3200, 504), 2);
    add_background_object(create_cavesoil1_1434(3328, 392), 2);
    add_background_object(create_cavesoil1_1434(3200, 264), 2);
    add_background_object(create_cavesoil1_1434(3328, 264), 2);
    add_background_object(create_cavesoil1_1434(3456, 328), 2);
    add_background_object(create_cavesoil1_1434(3456, 200), 2);
    add_background_object(create_cavesoil1_1434(3584, 328), 2);
    add_background_object(create_cavesoil1_1434(3712, 328), 2);
    add_background_object(create_cavesoil3_1463(3712, 440), 2);
    add_background_object(create_cavesoil1_1434(3584, 200), 2);
    add_background_object(create_cavesoil1_1434(3712, 200), 2);
    add_background_object(create_cavesoil1_1434(3840, 328), 2);
    add_background_object(create_cavesoil3_1463(3840, 440), 2);
    add_background_object(create_cavesoil1_1434(3840, 200), 2);
    add_background_object(create_cavesoil1_1434(3968, 328), 2);
    add_background_object(create_cavesoil3_1463(3968, 440), 2);
    add_background_object(create_cavesoil1_1434(4096, 328), 2);
    add_background_object(create_cavesoil3_1463(4096, 440), 2);
    add_background_object(create_cavesoil1_1434(3968, 200), 2);
    add_background_object(create_cavesoil1_1434(4096, 200), 2);
    add_background_object(create_cavesoil1_1434(4224, 328), 2);
    add_background_object(create_cavesoil3_1463(4224, 440), 2);
    add_background_object(create_cavesoil1_1434(4352, 328), 2);
    add_background_object(create_cavesoil3_1463(4352, 440), 2);
    add_background_object(create_cavesoil1_1434(4224, 200), 2);
    add_background_object(create_cavesoil1_1434(4352, 200), 2);
    add_background_object(create_cavesoil1_1434(4480, 328), 2);
    add_background_object(create_cavesoil3_1463(4480, 440), 2);
    add_background_object(create_cavesoil1_1434(4608, 328), 2);
    add_background_object(create_cavesoil3_1463(4608, 440), 2);
    add_background_object(create_cavesoil1_1434(4480, 200), 2);
    add_background_object(create_cavesoil1_1434(4608, 200), 2);
    add_background_object(create_cavesoil1_1434(4736, 328), 2);
    add_background_object(create_cavesoil3_1463(4736, 440), 2);
    add_background_object(create_cavesoil1_1434(4864, 328), 2);
    add_background_object(create_cavesoil3_1463(4864, 440), 2);
    add_background_object(create_cavesoil1_1434(4736, 200), 2);
    add_background_object(create_cavesoil1_1434(4864, 200), 2);
    add_background_object(create_cavesoil1_1434(4992, 328), 2);
    add_background_object(create_cavesoil3_1463(4992, 440), 2);
    add_background_object(create_cavesoil1_1434(4992, 200), 2);
    add_background_object(create_cavesoil1_1434(5120, 328), 2);
    add_background_object(create_cavesoil3_1463(5120, 440), 2);
    add_background_object(create_cavesoil1_1434(5248, 328), 2);
    add_background_object(create_cavesoil3_1463(5248, 440), 2);
    add_background_object(create_cavesoil1_1434(5120, 200), 2);
    add_background_object(create_cavesoil1_1434(5248, 200), 2);
    add_background_object(create_cavesoil1_1434(5376, 328), 2);
    add_background_object(create_cavesoil3_1463(5376, 440), 2);
    add_background_object(create_cavesoil1_1434(5376, 200), 2);
    add_background_object(create_cavesoil1_1434(5504, 328), 2);
    add_background_object(create_cavesoil3_1463(5504, 440), 2);
    add_background_object(create_cavesoil1_1434(5632, 328), 2);
    add_background_object(create_cavesoil3_1463(5632, 440), 2);
    add_background_object(create_cavesoil1_1434(5504, 200), 2);
    add_background_object(create_cavesoil1_1434(5632, 200), 2);
    add_background_object(create_cavesoil1_1434(5760, 328), 2);
    add_background_object(create_cavesoil3_1463(5760, 440), 2);
    add_background_object(create_cavesoil1_1434(5888, 328), 2);
    add_background_object(create_cavesoil3_1463(5888, 440), 2);
    add_background_object(create_cavesoil1_1434(5760, 200), 2);
    add_background_object(create_cavesoil1_1434(5888, 200), 2);
    add_background_object(create_cavesoil1_1434(7552, 328), 2);
    add_background_object(create_cavesoil3_1463(7552, 440), 2);
    add_background_object(create_cavesoil1_1434(7680, 328), 2);
    add_background_object(create_cavesoil3_1463(7680, 440), 2);
    add_background_object(create_cavesoil1_1434(7552, 200), 2);
    add_background_object(create_cavesoil1_1434(7680, 200), 2);
    add_background_object(create_cavesoil1_1434(7808, 328), 2);
    add_background_object(create_cavesoil3_1463(7808, 440), 2);
    add_background_object(create_cavesoil1_1434(7808, 200), 2);
    add_background_object(create_cavesoil1_1434(7936, 328), 2);
    add_background_object(create_cavesoil1_1434(7936, 200), 2);
    add_background_object(create_cavesoil1_1434(8192, 328), 2);
    add_background_object(create_cavesoil1_1434(8320, 328), 2);
    add_background_object(create_cavesoil1_1434(8192, 200), 2);
    add_background_object(create_cavesoil1_1434(8320, 200), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 504), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 504), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 504), 2);
    add_background_object(create_rmcavebrick6_1560(7840, 472), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 472), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 472), 2);
    add_background_object(create_cavesoil11_1437(7808, 360), 2);
    add_background_object(create_rmcavebrick7_1570(3208, 952), 2);
    add_background_object(create_rmcavebrick10_1575(3208, 984), 2);
    add_background_object(create_rmcavebrick10_1575(3592, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3400, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3464, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3528, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3656, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3720, 984), 2);
    add_background_object(create_rmcavebrick3_1564(3144, 952), 2);
    add_background_object(create_rmscaleypillar_1559(3096, 1256), 2);
    add_background_object(create_rmscaleypillar_1559(2872, 1256), 2);
    add_background_object(create_rmscaleypillar_1559(2496, 1208), 2);
    add_background_object(create_rmscaleypillar_1559(2648, 1256), 2);
    add_background_object(create_rmcavebrick6_1560(7968, 664), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 664), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 664), 2);
    add_background_object(create_rmcavebrick6_1560(7968, 632), 2);
    add_background_object(create_rmcavebrick9_1673(8032, 632), 2);
    add_background_object(create_rmcavebrick8_1672(7816, 632), 2);
    add_background_object(create_rmcavebrick6_1560(3336, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3272, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3272, 1048), 2);
    add_background_object(create_rmcavebrick10_1575(3272, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(3336, 952), 2);
    add_background_object(create_rmcavebrick13_1567(3336, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(3272, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3336, 984), 2);
    add_background_object(create_rmscaleypillar_1559(4504, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(4504, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(4696, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(4120, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(3928, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(3928, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(4120, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(4696, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(4312, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(4312, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(5464, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(5464, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(5464, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(5656, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(5080, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(4888, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(4888, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(4888, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(5080, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(5080, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(5656, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(5656, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(5272, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(5272, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(5272, 1240), 2);
    add_background_object(create_rmcavebrick7_1570(4040, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4104, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4168, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4552, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4232, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4296, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4872, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4936, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5000, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5064, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5128, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5192, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5640, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5704, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5384, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5576, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5448, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5512, 952), 2);
    add_background_object(create_rmcavebrick14_1566(3888, 1048), 2);
    add_background_object(create_rmcavebrick14_1566(4848, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(3912, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(3976, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4040, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4104, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4168, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4552, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4680, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4744, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4232, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4424, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4488, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4296, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4360, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4616, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4872, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(4936, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5000, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5064, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5128, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5192, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5640, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5704, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5256, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5320, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5384, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5576, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5448, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5512, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(3912, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(3976, 984), 2);
    add_background_object(create_rmcavebrick6_1560(3976, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4040, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4104, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4104, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4168, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4552, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4552, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4680, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4744, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4744, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4232, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4424, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4424, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4488, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4296, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4296, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4360, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4360, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4616, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4616, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4872, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(4936, 984), 2);
    add_background_object(create_rmcavebrick6_1560(4936, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5000, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5064, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5064, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5128, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5192, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5192, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5640, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5704, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5704, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5256, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5320, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5320, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5384, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5576, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5576, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5448, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5448, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5512, 984), 2);
    add_background_object(create_rmcavebrick15_1605(4808, 1048), 2);
    add_background_object(create_rmcavebrick15_1605(5768, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(6424, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(6424, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(6616, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(6040, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(5848, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(5848, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(6040, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(6616, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(6232, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(6232, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7384, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(7384, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7384, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(7000, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(6808, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(6808, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(6808, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(7000, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7000, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(7192, 1048), 2);
    add_background_object(create_rmscaleypillar_1559(7192, 1144), 2);
    add_background_object(create_rmscaleypillar_1559(7192, 1240), 2);
    add_background_object(create_rmcavebrick7_1570(6600, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6664, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6216, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6536, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6920, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7176, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7240, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7496, 952), 2);
    add_background_object(create_rmcavebrick14_1566(5808, 1048), 2);
    add_background_object(create_rmcavebrick14_1566(6768, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5832, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5896, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(5960, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6024, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6088, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6472, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6600, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6664, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6152, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6344, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6408, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6216, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6280, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6536, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6792, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6856, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6920, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(6984, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7048, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7112, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7176, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7240, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7304, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7496, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7368, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7432, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(5832, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5896, 984), 2);
    add_background_object(create_rmcavebrick6_1560(5896, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(5960, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6024, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6024, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6088, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6472, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6472, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6600, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6664, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6664, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6152, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6344, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6344, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6408, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6216, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6216, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6280, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6280, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6536, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6536, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6792, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6856, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6856, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(6920, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6984, 984), 2);
    add_background_object(create_rmcavebrick6_1560(6984, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7048, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7112, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7112, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7176, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7240, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7240, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7304, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7496, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7496, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7368, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7368, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7432, 984), 2);
    add_background_object(create_rmcavebrick15_1605(6728, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7560, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7624, 1048), 2);
    add_background_object(create_rmcavebrick7_1570(8008, 952), 2);
    add_background_object(create_rmcavebrick13_1567(8008, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(8008, 984), 2);
    add_background_object(create_rmcavebrick6_1560(8008, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(8200, 984), 2);
    add_background_object(create_rmcavebrick6_1560(8200, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(8200, 952), 2);
    add_background_object(create_rmcavebrick7_1570(8136, 952), 2);
    add_background_object(create_rmcavebrick13_1567(8136, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(8136, 984), 2);
    add_background_object(create_rmcavebrick6_1560(8136, 1016), 2);
    add_background_object(create_rmcavebrick13_1567(8200, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(8328, 984), 2);
    add_background_object(create_rmcavebrick6_1560(8328, 1016), 2);
    add_background_object(create_rmcavebrick7_1570(8328, 952), 2);
    add_background_object(create_rmcavebrick7_1570(8264, 952), 2);
    add_background_object(create_rmcavebrick13_1567(8264, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(8264, 984), 2);
    add_background_object(create_rmcavebrick6_1560(8264, 1016), 2);
    add_background_object(create_rmcavebrick13_1567(8328, 1048), 2);
    add_background_object(create_cavesoil1_1434(6016, 328), 2);
    add_background_object(create_cavesoil3_1463(6016, 440), 2);
    add_background_object(create_cavesoil1_1434(6144, 328), 2);
    add_background_object(create_cavesoil3_1463(6144, 440), 2);
    add_background_object(create_cavesoil1_1434(6016, 200), 2);
    add_background_object(create_cavesoil1_1434(6144, 200), 2);
    add_background_object(create_cavesoil1_1434(6272, 328), 2);
    add_background_object(create_cavesoil3_1463(6272, 440), 2);
    add_background_object(create_cavesoil1_1434(6400, 328), 2);
    add_background_object(create_cavesoil3_1463(6400, 440), 2);
    add_background_object(create_cavesoil1_1434(6272, 200), 2);
    add_background_object(create_cavesoil1_1434(6400, 200), 2);
    add_background_object(create_cavesoil1_1434(6528, 328), 2);
    add_background_object(create_cavesoil3_1463(6528, 440), 2);
    add_background_object(create_cavesoil1_1434(6656, 328), 2);
    add_background_object(create_cavesoil3_1463(6656, 440), 2);
    add_background_object(create_cavesoil1_1434(6528, 200), 2);
    add_background_object(create_cavesoil1_1434(6656, 200), 2);
    add_background_object(create_cavesoil1_1434(6784, 328), 2);
    add_background_object(create_cavesoil3_1463(6784, 440), 2);
    add_background_object(create_cavesoil1_1434(6912, 328), 2);
    add_background_object(create_cavesoil3_1463(6912, 440), 2);
    add_background_object(create_cavesoil1_1434(6784, 200), 2);
    add_background_object(create_cavesoil1_1434(6912, 200), 2);
    add_background_object(create_cavesoil1_1434(7040, 328), 2);
    add_background_object(create_cavesoil3_1463(7040, 440), 2);
    add_background_object(create_cavesoil1_1434(7040, 200), 2);
    add_background_object(create_cavesoil1_1434(7168, 328), 2);
    add_background_object(create_cavesoil3_1463(7168, 440), 2);
    add_background_object(create_cavesoil1_1434(7168, 200), 2);
    add_background_object(create_cavesoil1_1434(7296, 328), 2);
    add_background_object(create_cavesoil3_1463(7296, 440), 2);
    add_background_object(create_cavesoil1_1434(7296, 200), 2);
    add_background_object(create_cavesoil1_1434(7424, 328), 2);
    add_background_object(create_cavesoil3_1463(7424, 440), 2);
    add_background_object(create_cavesoil1_1434(7424, 200), 2);
    add_background_object(create_rmpurplecrystal1_1668(3896, 896), 2);
    add_background_object(create_rmpurplecrystal2_1669(3952, 912), 2);
    add_background_object(create_rmcavebrick7_1570(3912, 952), 2);
    add_background_object(create_rmcavebrick7_1570(3976, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(4392, 904), 2);
    add_background_object(create_rmpurplecrystal2_1669(4448, 896), 2);
    add_background_object(create_rmcavebrick7_1570(4360, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4488, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4424, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(4696, 920), 2);
    add_background_object(create_rmcavebrick7_1570(4616, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4744, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4680, 952), 2);
    add_background_object(create_rmpurplecrystal2_1669(5976, 896), 2);
    add_background_object(create_rmpurplecrystal1_1668(5888, 904), 2);
    add_background_object(create_rmcavebrick7_1570(5896, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5832, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(6024, 920), 2);
    add_background_object(create_rmcavebrick7_1570(5960, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6024, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6088, 952), 2);
    add_background_object(create_rmpurplecrystal2_1669(6344, 904), 2);
    add_background_object(create_rmpurplecrystal2_1669(6424, 920), 2);
    add_background_object(create_rmcavebrick7_1570(6280, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6408, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6344, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6472, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(6152, 896), 2);
    add_background_object(create_rmcavebrick7_1570(6152, 952), 2);
    add_background_object(create_rmpurplecrystal2_1669(6856, 920), 2);
    add_background_object(create_rmcavebrick7_1570(6856, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6792, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(5296, 912), 2);
    add_background_object(create_rmcavebrick7_1570(5256, 952), 2);
    add_background_object(create_rmcavebrick7_1570(5320, 952), 2);
    add_background_object(create_rmpurplecrystal2_1669(7048, 912), 2);
    add_background_object(create_rmcavebrick7_1570(7112, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7048, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6984, 952), 2);
    add_background_object(create_rmpurplecrystal1_1668(7368, 912), 2);
    add_background_object(create_rmcavebrick7_1570(7432, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7368, 952), 2);
    add_background_object(create_rmcavebrick7_1570(7304, 952), 2);
    add_background_object(create_rmscaleypillar_1559(3352, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(3544, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(3736, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(4504, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(3928, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(4120, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(4696, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(4312, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(5464, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(4888, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(5080, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(5656, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(5272, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(6424, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(5848, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(6040, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(6616, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(6232, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(6808, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(7000, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(7192, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(3352, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(3544, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(3736, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(4504, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(3928, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(4120, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(4696, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(4312, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(5464, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(4888, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(5080, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(5656, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(5272, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(6424, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(5848, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(6040, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(6616, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(6232, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(6808, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(7000, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(7192, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(3352, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(3544, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(3736, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(4504, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(3928, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(4120, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(4696, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(4312, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(5464, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(4888, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(5080, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(5656, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(5272, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(6424, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(5848, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(6040, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(6616, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(6232, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(6808, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(7000, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(7192, 1528), 2);
    add_background_object(create_rmcavebrick12_1671(7840, 600), 2);
    add_background_object(create_rmcavebrick12_1671(7904, 728), 2);
    add_background_object(create_rmcavebrick6_1560(7880, 824), 2);
    add_background_object(create_rmcavebrick6_1560(7944, 824), 2);
    add_background_object(create_rmcavebrick13_1567(7944, 1048), 2);
    add_background_object(create_rmcavebrick6_1560(7816, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7816, 1016), 2);
    add_background_object(create_rmcavebrick6_1560(7880, 984), 2);
    add_background_object(create_rmcavebrick6_1560(7880, 1016), 2);
    add_background_object(create_cavesoil11_1437(7928, 368), 2);
    add_background_object(create_cavesoil15_1440(8192, 712), 2);
    add_background_object(create_cavesoil1_1434(8192, 584), 2);
    add_background_object(create_cavesoil12_1474(8176, 648), 2);
    add_background_object(create_cavesoil12_1474(8176, 680), 2);
    add_background_object(create_cavesoil14_1438(8192, 696), 2);
    add_background_object(create_cavesoil1_1434(8320, 584), 2);
    add_background_object(create_cavesoil1_1434(8320, 456), 2);
    add_background_object(create_cavesoil15_1440(8448, 768), 2);
    add_background_object(create_cavesoil1_1434(8448, 576), 2);
    add_background_object(create_cavesoil1_1434(8448, 328), 2);
    add_background_object(create_cavesoil1_1434(8448, 456), 2);
    add_background_object(create_cavesoil1_1434(8448, 640), 2);
    add_background_object(create_cavesoil11_1437(8440, 584), 2);
    add_background_object(create_cavesoil14_1438(8448, 760), 2);
    add_background_object(create_cavesoil1_1434(8576, 328), 2);
    add_background_object(create_cavesoil1_1434(8576, 456), 2);
    add_background_object(create_cavesoil1_1434(8576, 584), 2);
    add_background_object(create_cavesoil1_1434(8576, 712), 2);
    add_background_object(create_cavesoil3_1463(8576, 816), 2);
    add_background_object(create_cavesoil1_1434(8704, 328), 2);
    add_background_object(create_cavesoil1_1434(8704, 456), 2);
    add_background_object(create_cavesoil1_1434(8704, 584), 2);
    add_background_object(create_cavesoil1_1434(8704, 712), 2);
    add_background_object(create_cavesoil3_1463(8704, 816), 2);
    add_background_object(create_cavesoil1_1434(8448, 200), 2);
    add_background_object(create_cavesoil1_1434(8576, 200), 2);
    add_background_object(create_cavesoil1_1434(8704, 200), 2);
    add_background_object(create_cavesoil1_1434(3456, 72), 2);
    add_background_object(create_cavesoil1_1434(3584, 72), 2);
    add_background_object(create_cavesoil1_1434(3712, 72), 2);
    add_background_object(create_cavesoil1_1434(3840, 72), 2);
    add_background_object(create_cavesoil1_1434(3968, 72), 2);
    add_background_object(create_cavesoil1_1434(4096, 72), 2);
    add_background_object(create_cavesoil1_1434(4224, 72), 2);
    add_background_object(create_cavesoil1_1434(4352, 72), 2);
    add_background_object(create_cavesoil1_1434(4480, 72), 2);
    add_background_object(create_cavesoil1_1434(4608, 72), 2);
    add_background_object(create_cavesoil1_1434(4736, 72), 2);
    add_background_object(create_cavesoil1_1434(4864, 72), 2);
    add_background_object(create_cavesoil1_1434(4992, 72), 2);
    add_background_object(create_cavesoil1_1434(5120, 72), 2);
    add_background_object(create_cavesoil1_1434(5248, 72), 2);
    add_background_object(create_cavesoil1_1434(5376, 72), 2);
    add_background_object(create_cavesoil1_1434(5504, 72), 2);
    add_background_object(create_cavesoil1_1434(5632, 72), 2);
    add_background_object(create_cavesoil1_1434(5760, 72), 2);
    add_background_object(create_cavesoil1_1434(5888, 72), 2);
    add_background_object(create_cavesoil1_1434(7552, 72), 2);
    add_background_object(create_cavesoil1_1434(7680, 72), 2);
    add_background_object(create_cavesoil1_1434(7808, 72), 2);
    add_background_object(create_cavesoil1_1434(7936, 72), 2);
    add_background_object(create_cavesoil1_1434(8192, 72), 2);
    add_background_object(create_cavesoil1_1434(8320, 72), 2);
    add_background_object(create_cavesoil1_1434(6016, 72), 2);
    add_background_object(create_cavesoil1_1434(6144, 72), 2);
    add_background_object(create_cavesoil1_1434(6272, 72), 2);
    add_background_object(create_cavesoil1_1434(6400, 72), 2);
    add_background_object(create_cavesoil1_1434(6528, 72), 2);
    add_background_object(create_cavesoil1_1434(6656, 72), 2);
    add_background_object(create_cavesoil1_1434(6784, 72), 2);
    add_background_object(create_cavesoil1_1434(6912, 72), 2);
    add_background_object(create_cavesoil1_1434(7040, 72), 2);
    add_background_object(create_cavesoil1_1434(7168, 72), 2);
    add_background_object(create_cavesoil1_1434(7296, 72), 2);
    add_background_object(create_cavesoil1_1434(7424, 72), 2);
    add_background_object(create_cavesoil1_1434(8448, 72), 2);
    add_background_object(create_cavesoil1_1434(8576, 72), 2);
    add_background_object(create_cavesoil1_1434(8704, 72), 2);
    add_background_object(create_cavesoil1_1434(3456, -56), 2);
    add_background_object(create_cavesoil1_1434(3584, -56), 2);
    add_background_object(create_cavesoil1_1434(3712, -56), 2);
    add_background_object(create_cavesoil1_1434(3840, -56), 2);
    add_background_object(create_cavesoil1_1434(3968, -56), 2);
    add_background_object(create_cavesoil1_1434(4096, -56), 2);
    add_background_object(create_cavesoil1_1434(4224, -56), 2);
    add_background_object(create_cavesoil1_1434(4352, -56), 2);
    add_background_object(create_cavesoil1_1434(4480, -56), 2);
    add_background_object(create_cavesoil1_1434(4608, -56), 2);
    add_background_object(create_cavesoil1_1434(4736, -56), 2);
    add_background_object(create_cavesoil1_1434(4864, -56), 2);
    add_background_object(create_cavesoil1_1434(4992, -56), 2);
    add_background_object(create_cavesoil1_1434(5120, -56), 2);
    add_background_object(create_cavesoil1_1434(5248, -56), 2);
    add_background_object(create_cavesoil1_1434(5376, -56), 2);
    add_background_object(create_cavesoil1_1434(5504, -56), 2);
    add_background_object(create_cavesoil1_1434(5632, -56), 2);
    add_background_object(create_cavesoil1_1434(5760, -56), 2);
    add_background_object(create_cavesoil1_1434(5888, -56), 2);
    add_background_object(create_cavesoil1_1434(7552, -56), 2);
    add_background_object(create_cavesoil1_1434(7680, -56), 2);
    add_background_object(create_cavesoil1_1434(7808, -56), 2);
    add_background_object(create_cavesoil1_1434(7936, -56), 2);
    add_background_object(create_cavesoil1_1434(8192, -56), 2);
    add_background_object(create_cavesoil1_1434(8320, -56), 2);
    add_background_object(create_cavesoil1_1434(6016, -56), 2);
    add_background_object(create_cavesoil1_1434(6144, -56), 2);
    add_background_object(create_cavesoil1_1434(6272, -56), 2);
    add_background_object(create_cavesoil1_1434(6400, -56), 2);
    add_background_object(create_cavesoil1_1434(6528, -56), 2);
    add_background_object(create_cavesoil1_1434(6656, -56), 2);
    add_background_object(create_cavesoil1_1434(6784, -56), 2);
    add_background_object(create_cavesoil1_1434(6912, -56), 2);
    add_background_object(create_cavesoil1_1434(7040, -56), 2);
    add_background_object(create_cavesoil1_1434(7168, -56), 2);
    add_background_object(create_cavesoil1_1434(7296, -56), 2);
    add_background_object(create_cavesoil1_1434(7424, -56), 2);
    add_background_object(create_cavesoil1_1434(8448, -56), 2);
    add_background_object(create_cavesoil1_1434(8576, -56), 2);
    add_background_object(create_cavesoil1_1434(8704, -56), 2);
    add_background_object(create_rmcavebrick15_1605(8392, 1048), 2);
    add_background_object(create_rmcavebrick9_1673(8392, 1016), 2);
    add_background_object(create_rmcavebrick9_1673(8392, 984), 2);
    add_background_object(create_rmcavebrick9_1673(8392, 952), 2);
    add_background_object(create_rmcavebrick2_1569(8392, 952), 2);
    add_background_object(create_cavesoil1_1434(8304, 1064), 2);
    add_background_object(create_cavesoil1_1434(8432, 1000), 2);
    add_background_object(create_cavesoil1_1434(8432, 1136), 2);
    add_background_object(create_cavesoil12_1474(8416, 1000), 2);
    add_background_object(create_cavesoil12_1474(8416, 1032), 2);
    add_background_object(create_cavesoil19_1584(8416, 992), 2);
    add_background_object(create_cavesoil2_1462(8432, 992), 2);
    add_background_object(create_cavesoil12_1474(8288, 1168), 2);
    add_background_object(create_cavesoil12_1474(8288, 1136), 2);
    add_background_object(create_cavesoil12_1474(8288, 1104), 2);
    add_background_object(create_cavesoil12_1474(8288, 1072), 2);
    add_background_object(create_cavesoil2_1462(8304, 1056), 2);
    add_background_object(create_cavesoil19_1584(8288, 1056), 2);
    add_background_object(create_cavesoil1_1434(8560, 1008), 2);
    add_background_object(create_cavesoil1_1434(8560, 1136), 2);
    add_background_object(create_cavesoil11_1437(8472, 1032), 2);
    add_background_object(create_cavesoil1_1434(8304, 1136), 2);
    add_background_object(create_cavesoil12_1474(8288, 1232), 2);
    add_background_object(create_cavesoil12_1474(8288, 1200), 2);
    add_background_object(create_cavesoil11_1437(8384, 1088), 2);
    add_background_object(create_cavesoil1_1434(8432, 1264), 2);
    add_background_object(create_cavesoil12_1474(8288, 1296), 2);
    add_background_object(create_cavesoil12_1474(8288, 1264), 2);
    add_background_object(create_cavesoil1_1434(8560, 1264), 2);
    add_background_object(create_cavesoil1_1434(8304, 1264), 2);
    add_background_object(create_cavesoil12_1474(8288, 1328), 2);
    add_background_object(create_cavesoil12_1474(8288, 1360), 2);
    add_background_object(create_cavesoil2_1462(8560, 992), 2);
    add_background_object(create_cavesoil1_1434(8688, 1008), 2);
    add_background_object(create_cavesoil1_1434(8688, 1136), 2);
    add_background_object(create_cavesoil1_1434(8688, 1264), 2);
    add_background_object(create_cavesoil2_1462(8688, 992), 2);
    add_background_object(create_cavesoil1_1434(8832, 328), 2);
    add_background_object(create_cavesoil1_1434(8832, 456), 2);
    add_background_object(create_cavesoil1_1434(8832, 584), 2);
    add_background_object(create_cavesoil1_1434(8832, 712), 2);
    add_background_object(create_cavesoil3_1463(8832, 816), 2);
    add_background_object(create_cavesoil1_1434(8960, 328), 2);
    add_background_object(create_cavesoil1_1434(8960, 456), 2);
    add_background_object(create_cavesoil1_1434(8960, 584), 2);
    add_background_object(create_cavesoil1_1434(8960, 712), 2);
    add_background_object(create_cavesoil3_1463(8960, 816), 2);
    add_background_object(create_cavesoil1_1434(8832, 200), 2);
    add_background_object(create_cavesoil1_1434(8960, 200), 2);
    add_background_object(create_cavesoil1_1434(8832, 72), 2);
    add_background_object(create_cavesoil1_1434(8960, 72), 2);
    add_background_object(create_cavesoil1_1434(8832, -56), 2);
    add_background_object(create_cavesoil1_1434(8960, -56), 2);
    add_background_object(create_cavesoil1_1434(8816, 1008), 2);
    add_background_object(create_cavesoil1_1434(8816, 1136), 2);
    add_background_object(create_cavesoil1_1434(8816, 1264), 2);
    add_background_object(create_cavesoil2_1462(8816, 992), 2);
    add_background_object(create_cavesoil1_1434(8944, 1008), 2);
    add_background_object(create_cavesoil1_1434(8944, 1136), 2);
    add_background_object(create_cavesoil1_1434(8944, 1264), 2);
    add_background_object(create_cavesoil2_1462(8944, 992), 2);
    add_background_object(create_cavesoil1_1434(9088, 328), 2);
    add_background_object(create_cavesoil1_1434(9088, 456), 2);
    add_background_object(create_cavesoil1_1434(9088, 584), 2);
    add_background_object(create_cavesoil1_1434(9088, 712), 2);
    add_background_object(create_cavesoil3_1463(9088, 816), 2);
    add_background_object(create_cavesoil1_1434(9216, 328), 2);
    add_background_object(create_cavesoil1_1434(9216, 456), 2);
    add_background_object(create_cavesoil1_1434(9216, 584), 2);
    add_background_object(create_cavesoil1_1434(9216, 712), 2);
    add_background_object(create_cavesoil3_1463(9216, 816), 2);
    add_background_object(create_cavesoil1_1434(9088, 200), 2);
    add_background_object(create_cavesoil1_1434(9216, 200), 2);
    add_background_object(create_cavesoil1_1434(9088, 72), 2);
    add_background_object(create_cavesoil1_1434(9216, 72), 2);
    add_background_object(create_cavesoil1_1434(9088, -56), 2);
    add_background_object(create_cavesoil1_1434(9216, -56), 2);
    add_background_object(create_cavesoil1_1434(9072, 1008), 2);
    add_background_object(create_cavesoil1_1434(9072, 1136), 2);
    add_background_object(create_cavesoil1_1434(9072, 1264), 2);
    add_background_object(create_cavesoil2_1462(9072, 992), 2);
    add_background_object(create_cavesoil1_1434(9200, 1008), 2);
    add_background_object(create_cavesoil1_1434(9200, 1136), 2);
    add_background_object(create_cavesoil1_1434(9200, 1264), 2);
    add_background_object(create_cavesoil2_1462(9200, 992), 2);
    add_background_object(create_cavesoil1_1434(9344, 328), 2);
    add_background_object(create_cavesoil1_1434(9344, 456), 2);
    add_background_object(create_cavesoil1_1434(9344, 584), 2);
    add_background_object(create_cavesoil1_1434(9344, 712), 2);
    add_background_object(create_cavesoil3_1463(9344, 816), 2);
    add_background_object(create_cavesoil1_1434(9472, 328), 2);
    add_background_object(create_cavesoil1_1434(9472, 456), 2);
    add_background_object(create_cavesoil1_1434(9472, 584), 2);
    add_background_object(create_cavesoil1_1434(9472, 712), 2);
    add_background_object(create_cavesoil3_1463(9472, 816), 2);
    add_background_object(create_cavesoil1_1434(9344, 200), 2);
    add_background_object(create_cavesoil1_1434(9472, 200), 2);
    add_background_object(create_cavesoil1_1434(9344, 72), 2);
    add_background_object(create_cavesoil1_1434(9472, 72), 2);
    add_background_object(create_cavesoil1_1434(9344, -56), 2);
    add_background_object(create_cavesoil1_1434(9472, -56), 2);
    add_background_object(create_cavesoil1_1434(9328, 1008), 2);
    add_background_object(create_cavesoil1_1434(9328, 1136), 2);
    add_background_object(create_cavesoil1_1434(9328, 1264), 2);
    add_background_object(create_cavesoil2_1462(9328, 992), 2);
    add_background_object(create_cavesoil1_1434(9456, 1008), 2);
    add_background_object(create_cavesoil1_1434(9456, 1136), 2);
    add_background_object(create_cavesoil1_1434(9456, 1264), 2);
    add_background_object(create_cavesoil2_1462(9456, 992), 2);
    add_background_object(create_cavesoil1_1434(9584, 1008), 2);
    add_background_object(create_cavesoil1_1434(9584, 1136), 2);
    add_background_object(create_cavesoil1_1434(9584, 1264), 2);
    add_background_object(create_cavesoil2_1462(9584, 992), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(7768, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(7768, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(7384, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(7384, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1336), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1432), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(7768, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(7384, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(7576, 1528), 2);
    add_background_object(create_cavesoil1_1434(8192, 456), 2);
    add_background_object(create_cavesoil11_1437(8344, 632), 2);
    add_background_object(create_cavesoil3_1463(8320, 752), 2);
    add_background_object(create_cavesoil20_1588(8176, 696), 2);
    add_background_object(create_cavesoil12_1474(8176, 584), 2);
    add_background_object(create_cavesoil12_1474(8176, 616), 2);
    add_background_object(create_cavesoil12_1474(8176, 520), 2);
    add_background_object(create_cavesoil12_1474(8176, 552), 2);
    add_background_object(create_cavesoil12_1474(8176, 456), 2);
    add_background_object(create_cavesoil12_1474(8176, 488), 2);
    add_background_object(create_cavesoil12_1474(8176, 392), 2);
    add_background_object(create_cavesoil12_1474(8176, 424), 2);
    add_background_object(create_cavesoil12_1474(8176, 328), 2);
    add_background_object(create_cavesoil12_1474(8176, 360), 2);
    add_background_object(create_cavesoil12_1474(8176, 296), 2);
    add_background_object(create_cavesoil12_1474(8176, 232), 2);
    add_background_object(create_cavesoil12_1474(8176, 264), 2);
    add_background_object(create_cavesoil12_1474(8176, 168), 2);
    add_background_object(create_cavesoil12_1474(8176, 200), 2);
    add_background_object(create_cavesoil12_1474(8176, 104), 2);
    add_background_object(create_cavesoil12_1474(8176, 136), 2);
    add_background_object(create_cavesoil12_1474(8176, 72), 2);
    add_background_object(create_cavesoil12_1474(8176, 8), 2);
    add_background_object(create_cavesoil12_1474(8176, 40), 2);
    add_background_object(create_cavesoil12_1474(8176, -56), 2);
    add_background_object(create_cavesoil12_1474(8176, -24), 2);
    add_background_object(create_cavesoil13_1580(8048, -56), 2);
    add_background_object(create_cavesoil13_1580(8048, -24), 2);
    add_background_object(create_cavesoil13_1580(8048, 8), 2);
    add_background_object(create_cavesoil13_1580(8048, 40), 2);
    add_background_object(create_cavesoil13_1580(8048, 72), 2);
    add_background_object(create_cavesoil13_1580(8048, 104), 2);
    add_background_object(create_cavesoil13_1580(8048, 136), 2);
    add_background_object(create_cavesoil13_1580(8048, 168), 2);
    add_background_object(create_cavesoil13_1580(8048, 200), 2);
    add_background_object(create_cavesoil13_1580(8048, 232), 2);
    add_background_object(create_cavesoil13_1580(8048, 264), 2);
    add_background_object(create_cavesoil13_1580(8048, 296), 2);
    add_background_object(create_cavesoil13_1580(8048, 328), 2);
    add_background_object(create_cavesoil13_1580(8048, 360), 2);
    add_background_object(create_cavesoil13_1580(8048, 392), 2);
    add_background_object(create_cavesoil13_1580(8048, 424), 2);
    add_background_object(create_cavesoil3_1463(7936, 440), 2);
    add_background_object(create_cavesoil20_1588(8064, 448), 2);
    add_background_object(create_rmladder_1276(8072, 952), 2);
    add_background_object(create_rmcavebrick14_1566(8112, 1048), 2);
    add_background_object(create_rmladder_1276(8072, 984), 2);
    add_background_object(create_rmladder_1276(8072, 1016), 2);
    add_background_object(create_rmladder_1276(8072, 1048), 2);
    add_background_object(create_rmladder_1276(8072, 1080), 2);
    add_background_object(create_rmladder_1276(8072, 1112), 2);
    add_background_object(create_rmladder_1276(8072, 1144), 2);
    add_background_object(create_rmladder_1276(8072, 1176), 2);
    add_background_object(create_cavesoil1_1434(8432, 1392), 2);
    add_background_object(create_cavesoil12_1474(8288, 1424), 2);
    add_background_object(create_cavesoil12_1474(8288, 1392), 2);
    add_background_object(create_cavesoil1_1434(8560, 1392), 2);
    add_background_object(create_cavesoil1_1434(8304, 1392), 2);
    add_background_object(create_cavesoil12_1474(8288, 1488), 2);
    add_background_object(create_cavesoil12_1474(8288, 1456), 2);
    add_background_object(create_cavesoil1_1434(8432, 1520), 2);
    add_background_object(create_cavesoil12_1474(8288, 1552), 2);
    add_background_object(create_cavesoil12_1474(8288, 1520), 2);
    add_background_object(create_cavesoil1_1434(8560, 1520), 2);
    add_background_object(create_cavesoil1_1434(8304, 1520), 2);
    add_background_object(create_cavesoil12_1474(8288, 1584), 2);
    add_background_object(create_cavesoil12_1474(8288, 1616), 2);
    add_background_object(create_cavesoil1_1434(8688, 1392), 2);
    add_background_object(create_cavesoil1_1434(8688, 1520), 2);
    add_background_object(create_cavesoil1_1434(8816, 1392), 2);
    add_background_object(create_cavesoil1_1434(8816, 1520), 2);
    add_background_object(create_cavesoil1_1434(8944, 1392), 2);
    add_background_object(create_cavesoil1_1434(8944, 1520), 2);
    add_background_object(create_cavesoil1_1434(9072, 1392), 2);
    add_background_object(create_cavesoil1_1434(9072, 1520), 2);
    add_background_object(create_cavesoil1_1434(9200, 1392), 2);
    add_background_object(create_cavesoil1_1434(9200, 1520), 2);
    add_background_object(create_cavesoil1_1434(9328, 1392), 2);
    add_background_object(create_cavesoil1_1434(9328, 1520), 2);
    add_background_object(create_cavesoil1_1434(9456, 1392), 2);
    add_background_object(create_cavesoil1_1434(9456, 1520), 2);
    add_background_object(create_cavesoil1_1434(9584, 1392), 2);
    add_background_object(create_cavesoil1_1434(9584, 1520), 2);
    add_background_object(create_rmscaleypillar_1559(8152, 1240), 2);
    add_background_object(create_rmscaleypillar_1559(7960, 1240), 2);
    add_background_object(create_rmcavebrick15_1605(8264, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(8200, 1272), 2);
    add_background_object(create_rmcavebrick6_1560(8200, 1304), 2);
    add_background_object(create_rmcavebrick7_1570(8200, 1240), 2);
    add_background_object(create_rmcavebrick7_1570(8136, 1240), 2);
    add_background_object(create_rmcavebrick13_1567(8136, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(8136, 1272), 2);
    add_background_object(create_rmcavebrick6_1560(8136, 1304), 2);
    add_background_object(create_rmcavebrick13_1567(8200, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(8072, 1272), 2);
    add_background_object(create_rmcavebrick6_1560(8072, 1304), 2);
    add_background_object(create_rmcavebrick7_1570(8072, 1240), 2);
    add_background_object(create_rmcavebrick7_1570(8008, 1240), 2);
    add_background_object(create_rmcavebrick13_1567(8008, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(8008, 1272), 2);
    add_background_object(create_rmcavebrick6_1560(8008, 1304), 2);
    add_background_object(create_rmcavebrick13_1567(8072, 1336), 2);
    add_background_object(create_rmcavebrick12_1671(7816, 1048), 2);
    add_background_object(create_rmcavebrick12_1671(7816, 1176), 2);
    add_background_object(create_rmcavebrick7_1570(7944, 1240), 2);
    add_background_object(create_rmcavebrick13_1567(7944, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(7944, 1272), 2);
    add_background_object(create_rmcavebrick6_1560(7944, 1304), 2);
    add_background_object(create_rmcavebrick9_1673(7944, 1048), 2);
    add_background_object(create_rmcavebrick9_1673(7944, 1080), 2);
    add_background_object(create_rmcavebrick9_1673(7944, 1112), 2);
    add_background_object(create_rmcavebrick9_1673(7944, 1144), 2);
    add_background_object(create_rmcavebrick9_1673(7944, 1176), 2);
    add_background_object(create_rmcavebrick9_1673(7944, 1208), 2);
    add_background_object(create_rmcavebrick14_1566(7792, 1336), 2);
    add_background_object(create_rmcavebrick13_1567(7880, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(7880, 1304), 2);
    add_background_object(create_rmcavebrick13_1567(7816, 1336), 2);
    add_background_object(create_rmcavebrick6_1560(7816, 1304), 2);
    add_background_object(create_cavesoil3_1463(3328, 504), 2);
    add_background_object(create_cavesoil1_1434(3456, 392), 2);
    add_background_object(create_cavesoil1_1434(3584, 392), 2);
    add_background_object(create_cavesoil13_1580(3696, 488), 2);
    add_background_object(create_cavesoil13_1580(3696, 456), 2);
    add_background_object(create_rmscaleypillar_1559(4504, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(3928, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(4120, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(4696, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(4312, 1528), 2);
    add_background_object(create_rmcavebrick7_1570(3848, 952), 2);
    add_background_object(create_rmcavebrick7_1570(4808, 952), 2);
    add_background_object(create_rmscaleypillar_1559(6424, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(5848, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(6040, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(6616, 1528), 2);
    add_background_object(create_rmscaleypillar_1559(6232, 1528), 2);
    add_background_object(create_rmcavebrick7_1570(5768, 952), 2);
    add_background_object(create_rmcavebrick7_1570(6728, 952), 2);
    add_background_object(create_rmbosscorpse3_1663(3504, 936), 2);
    add_background_object(create_rmbosscorpse3_1663(3664, 936), 2);
    add_background_object(create_rmcavebrick9_1673(8264, 1304), 2);
    add_background_object(create_rmcavebrick9_1673(8264, 1272), 2);
    add_background_object(create_rmcavebrick8_1672(3888, 1016), 2);
    add_background_object(create_rmcavebrick8_1672(3888, 984), 2);
    add_background_object(create_rmcavebrick13_1567(3848, 984), 2);
    add_background_object(create_rmcavebrick8_1672(4848, 1016), 2);
    add_background_object(create_rmcavebrick8_1672(4848, 984), 2);
    add_background_object(create_rmcavebrick8_1672(5808, 1016), 2);
    add_background_object(create_rmcavebrick8_1672(5808, 984), 2);
    add_background_object(create_rmcavebrick8_1672(6768, 1016), 2);
    add_background_object(create_rmcavebrick8_1672(6768, 984), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1304), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1272), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1240), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1208), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1176), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1144), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1112), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1080), 2);
    add_background_object(create_rmcavebrick8_1672(7792, 1048), 2);
    add_background_object(create_rmcavebrick13_1567(7752, 1048), 2);
    add_background_object(create_rmcavebrick9_1673(8264, 1240), 2);
    add_background_object(create_rmcavebrick2_1569(8264, 1240), 2);
    add_background_object(create_rmcavebrick8_1672(8112, 1016), 2);
    add_background_object(create_rmcavebrick8_1672(8112, 984), 2);
    add_background_object(create_rmcavebrick8_1672(8112, 952), 2);
    add_background_object(create_rmcavebrick1_1573(8112, 952), 2);
    add_background_object(create_rmcavebrick1_1573(7920, 1240), 2);
    add_background_object(create_rmcavebrick9_1673(4808, 1016), 2);
    add_background_object(create_rmcavebrick9_1673(4808, 984), 2);
    add_background_object(create_rmcavebrick13_1567(4808, 984), 2);
    add_background_object(create_rmcavebrick9_1673(5768, 1016), 2);
    add_background_object(create_rmcavebrick9_1673(5768, 984), 2);
    add_background_object(create_rmcavebrick13_1567(5768, 984), 2);
    add_background_object(create_rmcavebrick9_1673(6728, 1016), 2);
    add_background_object(create_rmcavebrick9_1673(6728, 984), 2);
    add_background_object(create_rmcavebrick13_1567(6728, 984), 2);
    add_background_object(create_rmcavebrick10_1575(7432, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(7304, 984), 2);
    add_background_object(create_rmcavebrick10_1575(7176, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(7048, 984), 2);
    add_background_object(create_rmcavebrick10_1575(6920, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(6792, 984), 2);
    add_background_object(create_rmcavebrick10_1575(6600, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(6408, 984), 2);
    add_background_object(create_rmcavebrick10_1575(6152, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(6088, 984), 2);
    add_background_object(create_rmcavebrick10_1575(5960, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(5832, 984), 2);
    add_background_object(create_rmcavebrick10_1575(5640, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(5512, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(5384, 984), 2);
    add_background_object(create_rmcavebrick10_1575(5256, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(5128, 984), 2);
    add_background_object(create_rmcavebrick10_1575(5000, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(4872, 984), 2);
    add_background_object(create_rmcavebrick10_1575(4680, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(4488, 984), 2);
    add_background_object(create_rmcavebrick10_1575(4232, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(4168, 984), 2);
    add_background_object(create_rmcavebrick10_1575(4040, 1016), 2);
    add_background_object(create_rmcavebrick10_1575(3912, 984), 2);
    add_background_object(create_cavesoil3_1463(3456, 504), 2);
    add_background_object(create_cavesoil3_1463(3584, 504), 2);
    add_background_object(create_cavesoil20_1588(3712, 512), 2);
    add_background_object(create_rmcavebrick13_1567(928, 1256), 2);
    add_background_object(create_rmcavebrick13_1567(992, 1256), 2);
    add_background_object(create_rmcavebrick8_1672(872, 1256), 2);
    add_background_object(create_rmcavebrick7_1570(896, 1320), 2);
    add_background_object(create_rmcavebrick7_1570(960, 1320), 2);
    add_background_object(create_rmcavebrick10_1575(960, 1224), 2);
    add_background_object(create_rmcavebrick10_1575(896, 1224), 2);
    add_object(create_objectbluepot_1689(304, 700), 2);
    add_object(create_objectbluepot_1689(400, 700), 2);
    add_object(create_objectbluepot_1689(336, 700), 2);
    add_object(create_objectbluepot_1689(368, 700), 2);
    add_object(create_objectbluepot_1689(320, 924), 2);
    add_object(create_objectbluepot_1689(384, 924), 2);
    add_object(create_objectbluepot_1689(272, 1436), 2);
    add_object(create_objectbluepot_1689(736, 1436), 2);
    add_object(create_objectbluepot_1689(784, 1436), 2);
    add_object(create_objectbluepot_1689(320, 1436), 2);
    add_object(create_objectbluepot_1689(400, 1436), 2);
    add_object(create_objectbluepot_1689(448, 1436), 2);
    add_object(create_objectbluepot_1689(608, 1436), 2);
    add_object(create_objectbluepot_1689(656, 1436), 2);
    add_object(create_objectbluepot_1689(600, 1852), 2);
    add_object(create_objectbluepot_1689(424, 1852), 2);
    add_object(create_objectjumppad_1634(8088, -288), 2);
    add_object(create_objectjumppad_1634(8112, -248), 2);
    add_object(create_objectjumppad_1634(8072, -216), 2);
    add_object(create_objectjumppad_1634(8120, -168), 2);
    add_object(create_objectjumppad_1634(8080, -112), 2);
    add_object(create_objectjumppad_1634(1176, 216), 2);
    add_object(create_objectjumppad_1634(1176, 520), 2);
    add_object(create_objectjumppad_1634(624, 2632), 2);
    add_object(create_enemylimiter_367(469, 2202), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_gimmickhangingmovingbar_1297(6072, -336), 2);
    add_object(create_gimmickhangingmovingsensor_1690(6097, -280), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_cameratriggerboss_441(4216, 760), 2);
    add_object(create_breakableruins_1613(-96, 1016), 2);
    add_object(create_sign_368(9056, 2997), 2);
    add_object(create_gimmickrelicflippanel2_1366(-440, 928), 2);
    add_object(create_gimmickhangingswitch_1691(-152, 1352), 2);
    add_object(create_gimmickhangingidleswitch_1381(-151, 1352), 2);
    add_object(create_layerchangeswitch2_1363(-272, -16), 2);
    add_object(create_monitorkeystone_579(-216, 32), 2);
    add_object(create_gimmickmovingpillar3_1533(136, 1512), 2);
    add_object(create_gimmickmovingpillar2_1532(-376, 936), 2);
    add_object(create_switchpressureplate_1631(-232, 1416), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldwater_335(-76, 332), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldflamefront_333(-124, 332), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_gatewayfront_1635(352, 508), 2);
    add_object(create_gatewayfront2_1633(352, 508), 2);
    add_object(create_playerstartingpoint_375(341, 533), 2);
    add_object(create_laddertop_374(468, 735), 2);
    add_object(create_laddertop_374(236, 735), 2);
    add_object(create_gimmickmovingpillar1_1531(136, 1448), 2);
    add_object(create_minibossrailing_967(888, 1360), 2);
    add_object(create_minibossrailing_967(888, 1408), 2);
    add_object(create_minibossrailing_967(912, 1360), 2);
    add_object(create_minibossrailing_967(912, 1408), 2);
    add_object(create_minibossrailing_967(936, 1360), 2);
    add_object(create_minibossrailing_967(936, 1408), 2);
    add_object(create_minibossrailing_967(960, 1360), 2);
    add_object(create_minibossrailing_967(960, 1408), 2);
    add_object(create_minibossbarrier_968(872, 1360), 2);
    add_object(create_minibossbarrier_968(872, 1408), 2);
    add_object(create_enemyiris_1307(264, 636), 2);
    add_object(create_enemyiris_1307(352, 636), 2);
    add_object(create_enemyiris_1307(440, 636), 2);
    add_object(create_enemyiris_1307(312, 796), 2);
    add_object(create_enemyiris_1307(376, 796), 2);
    add_object(create_enemyiris_1307(176, 860), 2);
    add_object(create_enemyiris_1307(536, 860), 2);
    add_object(create_enemyiris_1307(584, 860), 2);
    add_object(create_spikeceiling_1692(0, 1864), 2);
    add_object(create_yellowspringleft_453(664, 2248), 2);
    add_object(create_enemylimiter_367(173, 2202), 2);
    add_object(create_laddertop_374(1044, 2399), 2);
    add_object(create_hazardspikesup_1296(1032, 2568), 2);
    add_object(create_hazardspikesup_1296(1000, 2568), 2);
    add_object(create_hazardspikesup_1296(984, 2568), 2);
    add_object(create_yellowspringupleft_449(1096, 2344), 2);
    add_object(create_enemylimiter_367(685, 2234), 2);
    add_object(create_enemylimiter_367(877, 2234), 2);
    add_object(create_enemyfirespitter_1509(780, 2232), 2);
    add_object(create_enemylimiter_367(685, 2554), 2);
    add_object(create_enemylimiter_367(893, 2554), 2);
    add_object(create_enemyfirespitter_1509(740, 2552), 2);
    add_object(create_enemyfirespitter_1509(348, 2200), 2);
    add_object(create_laddertop_374(148, 1855), 2);
    add_object(create_lightstonebase_1693(192, 2663), 2);
    add_object(create_lightstonebase2_1694(1152, 1447), 2);
    add_object(create_lightstonetop_1695(192, 2512), 2);
    add_object(create_objectcrystal_296(477, 1914), 2);
    add_object(create_objectcrystal_296(501, 1914), 2);
    add_object(create_objectcrystal_296(525, 1914), 2);
    add_object(create_objectcrystal_296(549, 1914), 2);
    add_object(create_objectcrystal_296(301, 2202), 2);
    add_object(create_objectcrystal_296(269, 2202), 2);
    add_object(create_objectcrystal_296(333, 2202), 2);
    add_object(create_objectcrystal_296(365, 2202), 2);
    add_object(create_objectcrystal_296(917, 2426), 2);
    add_object(create_objectcrystal_296(941, 2442), 2);
    add_object(create_objectcrystal_296(917, 2474), 2);
    add_object(create_objectcrystal_296(941, 2490), 2);
    add_object(create_objectcrystal_296(85, 2122), 2);
    add_object(create_objectcrystal_296(101, 2154), 2);
    add_object(create_objectcrystal_296(125, 2178), 2);
    add_object(create_objectcrystal_296(149, 2194), 2);
    add_object(create_objectcrystal_296(429, 2602), 2);
    add_object(create_objectcrystal_296(453, 2602), 2);
    add_object(create_objectcrystal_296(509, 2602), 2);
    add_object(create_objectcrystal_296(533, 2602), 2);
    add_object(create_lightstonetop_1695(792, 2416), 2);
    add_object(create_lightstonetop_1695(792, 2128), 2);
    add_object(create_lightstonetop_1695(416, 2128), 2);
    add_object(create_lightstonetop_1695(224, 2128), 2);
    add_object(create_lightstonetop_1695(224, 1744), 2);
    add_object(create_lightstonetop_1695(512, 1744), 2);
    add_object(create_lightstonetop_1695(864, 1744), 2);
    add_object(create_switchwallplate_1696(88, 2584), 2);
    add_object(create_switchwallplate2_1697(1240, 1368), 2);
    add_object(create_minibossrailing_967(984, 1360), 2);
    add_object(create_minibossrailing_967(984, 1408), 2);
    add_object(create_lightstonetop2_1698(112, 1360), 2);
    add_object(create_objectjumppad_1634(352, 2664), 2);
    add_object(create_minibossbonegolempiece3_1699(628, 1427), 2);
    add_object(create_minibossbonegolempiece3_1699(444, 1427), 2);
    add_object(create_minibossbonegolem_1700(528, 1416), 2);
    add_object(create_minibossbonegolempiece_1701(420, 1436), 2);
    add_object(create_minibossbonegolempiece_1701(444, 1436), 2);
    add_object(create_minibossbonegolempiece6_1702(590, 1443), 2);
    add_object(create_minibossbonegolempiece6_1702(430, 1443), 2);
    add_object(create_minibossbonegolempiece5_1703(530, 1391), 2);
    add_object(create_minibossbonegolemneck1_1704(625, 1440), 2);
    add_object(create_minibossbonegolemneck2_1705(641, 1440), 2);
    add_object(create_minibossbonegolemneck3_1706(657, 1440), 2);
    add_object(create_minibossbonegolemneck4_1707(673, 1440), 2);
    add_object(create_minibossbonegolemhead_1708(696, 1440), 2);
    add_object(create_lightstonetop2_1698(1152, 1296), 2);
    add_object(create_breakableruins_1613(1640, 744), 2);
    add_object(create_breakableruins_1613(1640, 688), 2);
    add_object(create_lightstonedoor1_1709(552, 616), 2);
    add_object(create_lightstonedoor2_1710(600, 616), 2);
    add_object(create_monitorrings_424(584, 552), 2);
    add_object(create_monitorcrystals_341(88, 584), 2);
    add_object(create_monitorrings_424(464, 2696), 2);
    add_object(create_enemysentinel_1620(1024, 752), 2);
    add_object(create_objectpetal_319(785, 641), 2);
    add_object(create_objectpetal_319(745, 641), 2);
    add_object(create_objectcrystal_296(1405, 866), 2);
    add_object(create_objectcrystal_296(1445, 850), 2);
    add_object(create_objectcrystal_296(1501, 850), 2);
    add_object(create_objectcrystal_296(1541, 866), 2);
    add_object(create_objectcrystal_296(1533, 298), 2);
    add_object(create_objectcrystal_296(1597, 330), 2);
    add_object(create_objectcrystal_296(1661, 362), 2);
    add_object(create_kingdomstone_1711(3592, 888), 2);
    add_object(create_placeholdercharacter_1712(3558, 913), 2);
    add_object(create_shrine2_1715(3568, 888), 2);
    add_object(create_objectchair_1716(1085, 1392), 2);
    add_object(create_objectchair_1716(789, 1808), 2);
    add_object(create_enemyfirespitter_1509(2004, 408), 2);
    add_object(create_enemylimiter_367(1829, 410), 2);
    add_object(create_enemylimiter_367(2173, 410), 2);
    add_object(create_bossanimationdata_1717(3960, 648), 2);
    add_object(create_bossgroundcut1_1718(4000, -104), 2);
    add_object(create_bossgroundcut2_1719(4032, -104), 2);
    add_object(create_bossmantalithhead3_1720(4345, 769), 2);
    add_object(create_bossmantalithhead2_1721(4374, 769), 2);
    add_object(create_bossmantalithhead_1722(4360, 788), 2);
    add_object(create_bossmantalitharm6_1723(4431, 841), 2);
    add_object(create_bossmantalitharm3_1724(4288, 841), 2);
    add_object(create_npchookline_1725(3591, 857), 2);
    add_object(create_bossmantalithhitbox1_1727(4104, 672), 2);
    add_object(create_bossmantalithhitbox2_1728(4136, 672), 2);
    add_object(create_bossjumppoint_1729(9776, 856), 2);
    add_object(create_monitorcrystals_341(5112, 920), 2);
    add_object(create_monitorrings_424(6264, 920), 2);
    add_object(create_objectpetal_319(7801, 777), 2);
    add_object(create_objectpetal_319(7801, 817), 2);
    add_object(create_objectpetal_319(7801, 697), 2);
    add_object(create_monitorcrystals_341(5496, 920), 2);
    add_object(create_monitorcrystals_341(7224, 920), 2);
    add_object(create_gatewayfront_1635(8200, 1196), 2);
    add_object(create_gatewayfront2_1633(8200, 1196), 2);
    add_object(create_laddertop_374(8092, 975), 2);
    add_object(create_objectpetal_319(7801, 737), 2);
    add_object(create_objectpetal_319(7801, 657), 2);
    add_object(create_ksprojectile1_1649(3584, 951), 2);
    add_object(create_ksprojectile2_1730(3599, 951), 2);
    add_object(create_levelcrushdeath_1731(1144, 2016), 2);
    add_object(create_levelcrushdeath_1731(1032, 2016), 2);
    add_object(create_levelcrushdeath_1731(920, 2016), 2);
    add_object(create_levelcrushdeath_1731(808, 2016), 2);
    add_object(create_levelcrushdeath_1731(696, 2016), 2);
    add_object(create_levelcrushdeath_1731(576, 2016), 2);
    add_object(create_levelcrushdeath_1731(752, 2304), 2);
    add_object(create_levelcrushdeath_1731(648, 2304), 2);
    add_object(create_levelcrushdeath_1731(600, 2336), 2);
    add_object(create_levelcrushdeath_1731(488, 2336), 2);
    add_object(create_levelcrushdeath_1731(360, 2400), 2);
    add_object(create_levelcrushdeath_1731(248, 2400), 2);
    add_object(create_levelcrushdeath_1731(136, 2400), 2);
    add_object(create_levelcrushdeath_1731(24, 2400), 2);
    add_object(create_levelcrushdeath_1731(1256, 2016), 2);
    add_object(create_objectcodec_371(7802, 605), 2);
    add_object(create_objectbluepot_1689(992, 1308), 2);
    add_object(create_objectbluepot_1689(928, 1308), 2);
    add_object(create_objectpetal_319(953, 1281), 2);
    add_object(create_objectpetal_319(969, 1305), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_rmcavebrick12_1671(7880, 856), 3);
    add_background_object(create_rmblueentrywayleft3_1732(0, 840), 3);
    add_background_object(create_rmblueentrywayright3_1733(608, 840), 3);
    add_background_object(create_rmcavebrick6_1560(704, 840), 3);
    add_background_object(create_rmcavebrick6_1560(704, 872), 3);
    add_background_object(create_rmcavebrick6_1560(704, 904), 3);
    add_background_object(create_rmcavebrick16_1681(128, 968), 3);
    add_background_object(create_rmcavebrick16_1681(256, 968), 3);
    add_background_object(create_rmcavebrick16_1681(384, 968), 3);
    add_background_object(create_rmcavebrick16_1681(512, 968), 3);
    add_background_object(create_rmcavebrick16_1681(0, 968), 3);
    add_background_object(create_rmcavebrick7_1570(0, 936), 3);
    add_background_object(create_rmcavebrick7_1570(64, 936), 3);
    add_background_object(create_rmcavebrick7_1570(128, 936), 3);
    add_background_object(create_rmcavebrick7_1570(192, 936), 3);
    add_background_object(create_rmcavebrick7_1570(256, 936), 3);
    add_background_object(create_rmcavebrick7_1570(320, 936), 3);
    add_background_object(create_rmcavebrick7_1570(448, 936), 3);
    add_background_object(create_rmcavebrick7_1570(512, 936), 3);
    add_background_object(create_rmcavebrick7_1570(576, 936), 3);
    add_background_object(create_rmcavebrick7_1570(384, 936), 3);
    add_background_object(create_rmcavebrick16_1681(640, 968), 3);
    add_background_object(create_rmcavebrick7_1570(640, 936), 3);
    add_background_object(create_rmcavebrick7_1570(704, 936), 3);
    add_background_object(create_rmcavebrick13_1567(576, 1256), 3);
    add_background_object(create_rmcavebrick13_1567(640, 1256), 3);
    add_background_object(create_rmcavebrick13_1567(704, 1256), 3);
    add_background_object(create_rmcavebrick13_1567(768, 1256), 3);
    add_background_object(create_rmcavebrick13_1567(832, 1256), 3);
    add_background_object(create_rmcavebrick7_1570(0, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(64, 1448), 3);
    add_background_object(create_rmblueentrywayleft3_1732(0, 1352), 3);
    add_background_object(create_rmcavebrick17_1682(128, 1128), 3);
    add_background_object(create_rmcavebrick17_1682(512, 1128), 3);
    add_background_object(create_rmcavebrick17_1682(640, 1128), 3);
    add_background_object(create_rmcavebrick17_1682(768, 1128), 3);
    add_background_object(create_rmcavebrick17_1682(0, 1128), 3);
    add_background_object(create_rmcavebrick17_1682(896, 1128), 3);
    add_background_object(create_rmcavebrick7_1570(192, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(512, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(576, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(640, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(704, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(768, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(832, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(896, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(960, 1448), 3);
    add_background_object(create_rmcavebrick16_1681(0, 1480), 3);
    add_background_object(create_rmcavebrick16_1681(128, 1480), 3);
    add_background_object(create_rmcavebrick16_1681(512, 1480), 3);
    add_background_object(create_rmcavebrick16_1681(640, 1480), 3);
    add_background_object(create_rmcavebrick16_1681(768, 1480), 3);
    add_background_object(create_rmcavebrick16_1681(896, 1480), 3);
    add_background_object(create_rmcavebrick7_1570(128, 1448), 3);
    add_background_object(create_rmblueentrywayright3_1733(928, 1736), 3);
    add_background_object(create_rmcavebrick12_1671(1024, 1736), 3);
    add_background_object(create_rmcavebrick17_1682(768, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(1024, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(1152, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(896, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(128, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(256, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(384, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(512, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(0, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(640, 1608), 3);
    add_background_object(create_rmcavebrick17_1682(1280, 1608), 3);
    add_background_object(create_rmcavebrick16_1681(0, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(128, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(256, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(384, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(512, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(640, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(768, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(896, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(1024, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(1152, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(1280, 2760), 3);
    add_background_object(create_rmcavebrick16_1681(1408, 2760), 3);
    add_background_object(create_rmcavebrick17_1682(256, 1128), 3);
    add_background_object(create_rmcavebrick17_1682(384, 1128), 3);
    add_background_object(create_rmcavebrick7_1570(384, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(448, 1448), 3);
    add_background_object(create_rmcavebrick16_1681(384, 1480), 3);
    add_background_object(create_rmcavebrick7_1570(256, 1448), 3);
    add_background_object(create_rmcavebrick7_1570(320, 1448), 3);
    add_background_object(create_rmcavebrick16_1681(256, 1480), 3);
    add_background_object(create_loop1_1590(7688, 856), 3);
    add_background_object(create_rmcavebrick9_1673(8008, 920), 3);
    add_background_object(create_rmcavebrick9_1673(8008, 888), 3);
    add_background_object(create_rmcavebrick9_1673(8008, 856), 3);
    add_background_object(create_rmcavebrick6_1560(7816, 888), 3);
    add_background_object(create_rmcavebrick10_1575(7816, 856), 3);
    add_background_object(create_rmcavebrick6_1560(7816, 824), 3);
    add_background_object(create_rmcavebrick6_1560(7840, 792), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 792), 3);
    add_background_object(create_rmcavebrick6_1560(7840, 760), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 760), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 728), 3);
    add_background_object(create_rmcavebrick6_1560(7968, 696), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 696), 3);
    add_background_object(create_rmcavebrick6_1560(7968, 600), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 600), 3);
    add_background_object(create_rmcavebrick6_1560(7840, 568), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 568), 3);
    add_background_object(create_rmcavebrick6_1560(7840, 536), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 536), 3);
    add_background_object(create_rmcavebrick10_1575(7840, 728), 3);
    add_background_object(create_rmcavebrick6_1560(7840, 504), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 504), 3);
    add_background_object(create_rmcavebrick6_1560(7968, 664), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 664), 3);
    add_background_object(create_rmcavebrick6_1560(7968, 632), 3);
    add_background_object(create_rmcavebrick8_1672(7816, 632), 3);
    add_background_object(create_loop2_1593(7816, 808), 3);
    add_background_object(create_rmcavebrick10_1575(7816, 952), 3);
    add_background_object(create_rmcavebrick6_1560(7816, 920), 3);
    add_background_object(create_rmcavebrick12_1671(7904, 728), 3);
    add_background_object(create_rmcavebrick6_1560(7880, 824), 3);
    add_background_object(create_rmcavebrick6_1560(7944, 824), 3);
    add_background_object(create_rmcavebrick12_1671(7840, 600), 3);
    add_background_object(create_rmcavebrick12_1671(7904, 472), 3);
    add_background_object(create_rmcavebrick6_1560(7840, 472), 3);
    add_background_object(create_cavesoil11_1437(7808, 360), 3);
    add_background_object(create_cavesoil11_1437(7928, 368), 3);
    add_background_object(create_rmpurplecrystal4_1670(8424, 776), 3);
    add_background_object(create_cavesoil1_1434(8320, 648), 3);
    add_background_object(create_cavesoil1_1434(8320, 584), 3);
    add_background_object(create_cavesoil15_1440(8448, 768), 3);
    add_background_object(create_cavesoil1_1434(8448, 576), 3);
    add_background_object(create_cavesoil1_1434(8448, 640), 3);
    add_background_object(create_cavesoil11_1437(8440, 584), 3);
    add_background_object(create_cavesoil14_1438(8448, 760), 3);
    add_background_object(create_cavesoil1_1434(8576, 584), 3);
    add_background_object(create_cavesoil1_1434(8576, 712), 3);
    add_background_object(create_cavesoil3_1463(8576, 816), 3);
    add_background_object(create_cavesoil1_1434(8704, 584), 3);
    add_background_object(create_cavesoil1_1434(8704, 712), 3);
    add_background_object(create_cavesoil3_1463(8704, 816), 3);
    add_background_object(create_cavesoil1_1434(8832, 584), 3);
    add_background_object(create_cavesoil1_1434(8832, 712), 3);
    add_background_object(create_cavesoil3_1463(8832, 816), 3);
    add_background_object(create_cavesoil1_1434(8960, 584), 3);
    add_background_object(create_cavesoil1_1434(8960, 712), 3);
    add_background_object(create_cavesoil3_1463(8960, 816), 3);
    add_background_object(create_cavesoil1_1434(9088, 584), 3);
    add_background_object(create_cavesoil1_1434(9088, 712), 3);
    add_background_object(create_cavesoil3_1463(9088, 816), 3);
    add_background_object(create_cavesoil1_1434(9216, 584), 3);
    add_background_object(create_cavesoil1_1434(9216, 712), 3);
    add_background_object(create_cavesoil3_1463(9216, 816), 3);
    add_background_object(create_cavesoil1_1434(9344, 584), 3);
    add_background_object(create_cavesoil1_1434(9344, 712), 3);
    add_background_object(create_cavesoil3_1463(9344, 816), 3);
    add_background_object(create_cavesoil1_1434(9472, 584), 3);
    add_background_object(create_cavesoil1_1434(9472, 712), 3);
    add_background_object(create_cavesoil3_1463(9472, 816), 3);
    add_background_object(create_cavesoil3_1463(8320, 752), 3);
    add_background_object(create_cavesoil11_1437(8344, 632), 3);
    add_background_object(create_rmcavebrick6_1560(768, 904), 3);
    add_background_object(create_rmcavebrick6_1560(768, 872), 3);
    add_background_object(create_rmcavebrick6_1560(768, 840), 3);
    add_background_object(create_rmcavebrick7_1570(960, 1832), 3);
    add_background_object(create_rmcavebrick1_1573(7984, 952), 3);
    add_background_object(create_cavesoil1_1434(3456, 392), 3);
    add_background_object(create_cavesoil1_1434(3584, 392), 3);
    add_background_object(create_cavesoil3_1463(3456, 504), 3);
    add_background_object(create_cavesoil3_1463(3584, 504), 3);
    add_background_object(create_rmcavebrick8_1672(1000, 1288), 3);
    add_background_object(create_rmcavebrick9_1673(1024, 1288), 3);
    add_background_object(create_rmcavebrick7_1570(896, 1320), 3);
    add_background_object(create_rmcavebrick7_1570(960, 1320), 3);
    add_background_object(create_rmcavebrick8_1672(936, 1288), 3);
    add_background_object(create_rmcavebrick9_1673(960, 1288), 3);
    add_background_object(create_rmcavebrick13_1567(864, 1256), 3);
    add_background_object(create_rmcavebrick13_1567(928, 1256), 3);
    add_background_object(create_rmcavebrick13_1567(992, 1256), 3);
    add_background_object(create_rmcavebrick9_1673(960, 1256), 3);
    add_background_object(create_rmcavebrick8_1672(936, 1256), 3);
    add_background_object(create_rmcavebrick9_1673(1024, 1256), 3);
    add_background_object(create_rmcavebrick8_1672(1000, 1256), 3);
    add_background_object(create_rmcavebrick8_1672(872, 1288), 3);
    add_background_object(create_rmcavebrick9_1673(896, 1288), 3);
    add_background_object(create_rmcavebrick9_1673(896, 1256), 3);
    add_background_object(create_rmcavebrick8_1672(872, 1256), 3);
    add_object(create_basementlight_1734(-88, 657), 4);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1296(-208, 392), 5);
    add_object(create_hazardspikesdown_1316(-168, 392), 5);
    add_object(create_hazardspikesleft_1317(-128, 392), 5);
    add_object(create_hazardspikesright_1318(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(4432, 1623), 5);
    add_object(create_cameralimitbossleft_438(3344, 832), 5);
    add_object(create_cameralimitbossright_439(7871, 736), 5);
    add_object(create_cameralimitbosstop_440(4328, 432), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_effectwarning_1637(4364, 928), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-48, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(432, -112), 6);
    add_object(create_guiweaponslot_472(416, -112), 6);
    add_object(create_guiweaponslot_472(400, -112), 6);
    add_object(create_guiweaponslot_472(384, -112), 6);
    add_object(create_guiweaponslot_472(368, -112), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 6);
    add_object(create_stringparser_444(-72, -88), 6);
    add_object(create_dialogdata_1735(-136, 472), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_mapdata2_32(-432, 240), 6);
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
    add_object(create_levelcardbonus3_869(-8, -72), 7);
    add_object(create_totalbonus_870(-18, -72), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_lightray_1713(3458, 772), 2);
    add_object(create_lightray2_1714(3458, 780), 2);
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
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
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
    loop_pot_running = false;
    loop_pot_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_28, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_28, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_28, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_28, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_28, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_28, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_28, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_28, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_28, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_28, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_28, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_28, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_28, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_28, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_28, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_28, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_28, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_28, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_28, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_28, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_28, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_28, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_28, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_28, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_28, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_28, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_28, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_28, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_28, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_28, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_28, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_28, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_28, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_28, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_28, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_28, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_28, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_28, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_28, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_28, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_28, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_28, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_28, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_28, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_28, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_28, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_28, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_28, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_28, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_28, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_28, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_28, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_28, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_28, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    group_main_engine_level_specific_methods_rooms_crusher_room_1 = true;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    once_condition_38_14 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    once_condition_56_13 = false;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1404_28 = loop_count;
    not_always_2079_28 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_level_specific_methods_rooms_1 = true;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1403_28 = loop_count;
    not_always_449_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_1457_13 = loop_count;
    not_always_1649_28 = loop_count;
    once_condition_138_0 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_2025_28 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    once_condition_2096_28 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1823_28 = loop_count;
    not_always_64_0 = loop_count;
    not_always_811_13 = loop_count;
    not_always_68_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1922_28 = loop_count;
    not_always_1588_28 = loop_count;
    once_condition_1806_28 = false;
    once_condition_1538_23 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    once_condition_1852_28 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1412_21 = loop_count;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1645_28 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_66_0 = loop_count;
    not_always_677_13 = loop_count;
    not_always_1887_28 = loop_count;
    once_condition_1858_28 = false;
    group_main_engine_level_specific_methods_rooms_miniboss_room_1 = true;
    not_always_828_13 = loop_count;
    not_always_1540_28 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 = false;
    not_always_934_13 = loop_count;
    not_always_1691_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1945_28 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    once_condition_54_13 = false;
    not_always_1986_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1 = true;
    not_always_2070_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    not_always_150_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_2071_28 = loop_count;
    not_always_1406_28 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    not_always_1459_13 = loop_count;
    not_always_1429_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1652_28 = loop_count;
    not_always_1697_28 = loop_count;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_level_specific_methods_local_transitions_1 = true;
    not_always_40_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    not_always_168_0 = loop_count;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_2043_28 = loop_count;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_2062_28 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1 = false;
    not_always_2059_28 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    once_condition_1530_28 = false;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_1712_28 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1946_28 = loop_count;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_1671_28 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1 = false;
    not_always_555_13 = loop_count;
    not_always_1402_28 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_1431_18 = loop_count;
    once_condition_1529_28 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1 = false;
    not_always_58_13 = loop_count;
    not_always_1401_28 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1696_28 = loop_count;
    not_always_234_13 = loop_count;
    not_always_2072_28 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1 = false;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1 = true;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_1429_28 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_main_engine_level_specific_methods_bosses_cave_in_1 = false;
    group_pause_1 = false;
    not_always_1430_13 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1524_23 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_mantalith_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1532_19 = loop_count;
    not_always_1648_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    not_always_176_8 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_2100_28 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1405_28 = loop_count;
    not_always_95_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    not_always_1412_23 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_2330_28 = loop_count;
    not_always_1340_14 = loop_count;
    not_always_1400_28 = loop_count;
    once_condition_50_13 = false;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1 = false;
    once_condition_55_13 = false;
    not_always_2045_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_2086_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_6898()
{
    // event 1736_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1736_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1736_29_end;
        if (!(test_obstacle(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_box_index(3)+1))) goto event_1736_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(14, 1);
        }
    }
    event_1736_29_end: ;
}
void Frames::loop_bdfloor_29()
{
    event_func_6898();
}
void Frames::event_func_6899()
{
    // event 1515_29
    {
        if (!(group_main_engine_1)) goto event_1515_29_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto event_1515_29_end;
        FrameObject * single_instance_1515_29_0; single_instance_1515_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(lamppostfront_1902_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1515_29_0 == NULL)
                    single_instance_1515_29_0 = new_obj;
            }
        }
        if (single_instance_1515_29_0 == NULL) {
            single_instance_1515_29_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1515_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1515_29_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1515_29_0))->force_frame(61+((Active*)get_single(lamppostfront_1902_instances, default_active_instance))->alterables->values.get(4));
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)((Active*)single_instance_1515_29_0))->set_direction(pick_random(11, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13));
    }
    event_1515_29_end: ;
}
void Frames::event_func_6900()
{
    // event 1516_29
    {
        if (!(group_main_engine_1)) goto event_1516_29_end;
        lamppostfront_1902_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1902_instances.has_selection()) goto event_1516_29_end;
        FrameObject * single_instance_1516_29_0; single_instance_1516_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(lamppostfront_1902_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1516_29_0 == NULL)
                    single_instance_1516_29_0 = new_obj;
            }
        }
        if (single_instance_1516_29_0 == NULL) {
            single_instance_1516_29_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1516_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1516_29_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1516_29_0))->force_frame(61+((Active*)get_single(lamppostfront_1902_instances, default_active_instance))->alterables->values.get(3));
        for (ObjectIterator it(lamppostfront_1902_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        ((Active*)((Active*)single_instance_1516_29_0))->set_direction(pick_random(11, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13));
    }
    event_1516_29_end: ;
}
void Frames::loop_lamp_29()
{
    event_func_6899();
    event_func_6900();
}
