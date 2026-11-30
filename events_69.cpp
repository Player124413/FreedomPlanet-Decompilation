#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5726()
{
    // event 1582_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1582_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_x()+cos_deg(90-((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_y()+get_abs(sin_deg(90-((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->alterables->values.get(4)))*32*((Active*)*it)->alterables->values.get(0));
        }
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_x()+cos_deg(90+((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_y()+get_abs(sin_deg(90+((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->alterables->values.get(4)))*32*((Active*)*it)->alterables->values.get(0));
        }
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_action_y()+(((Active*)*it)->get_direction()*32));
        }
    }
    event_1582_25_end: ;
}
void Frames::event_func_5727()
{
    // event 1583_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1583_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1583_25_end;
        if (!((((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) >= (80))) goto event_1583_25_end;
        if (!((((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) <= (100))) goto event_1583_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1583_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1583_25_end: ;
}
void Frames::event_func_5728()
{
    // event 1584_25
    bool or_result_1584_25 = false;
    bool or_temp_result_1584_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1584_25_0_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1584_25_0_end;
        if (!((((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) < (80))) goto or_event_1584_25_0_end;
        or_result_1584_25 = true;
        or_temp_result_1584_25_0 = true;
    }
    or_event_1584_25_0_end: ;
    minibossgolem_1376_instances.clear_saved_selection();
    if (or_temp_result_1584_25_0) {
        minibossgolem_1376_instances.save_selection();
    }
    // event 1584_25
    bool or_temp_result_1584_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1584_25_1_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1584_25_1_end;
        if (!((((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) > (100))) goto or_event_1584_25_1_end;
        or_result_1584_25 = true;
        or_temp_result_1584_25_1 = true;
        or_event_1584_25_1_end: ;
        if (or_temp_result_1584_25_1) {
            minibossgolem_1376_instances.save_selection();
        }
        if (!or_result_1584_25) goto or_final_or_event_1584_25_1_end;
        minibossgolem_1376_instances.empty_selection();
        if (or_temp_result_1584_25_0 || or_temp_result_1584_25_1) {
            minibossgolem_1376_instances.restore_selection();
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(13);
        }
    }
    or_final_or_event_1584_25_1_end: ;
}
void Frames::event_func_5729()
{
    // event 1585_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1585_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1585_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1585_25_end: ;
}
void Frames::event_func_5730()
{
    // event 1586_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1586_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1586_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1586_25_end;
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+8, 150));
        }
    }
    event_1586_25_end: ;
}
void Frames::event_func_5731()
{
    // event 1587_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1587_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1587_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1587_25_end;
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, 0));
        }
    }
    event_1587_25_end: ;
}
void Frames::event_func_5732()
{
    // event 1588_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1588_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1588_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1588_25_end;
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1588_25_end: ;
}
void Frames::event_func_5733()
{
    // event 1589_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1589_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1589_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1589_25_end;
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1589_25_end: ;
}
void Frames::event_func_5734()
{
    // event 1590_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1590_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1590_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1590_25_end;
        if (not_always_1590_25 > loop_count) {
            not_always_1590_25 = loop_count + 2;
            goto event_1590_25_end;
        }
        not_always_1590_25 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
    }
    event_1590_25_end: ;
}
void Frames::event_func_5735()
{
    // event 1591_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1591_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1591_25_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1591_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1591_25_end;
        FrameObject * single_instance_1591_25_0; single_instance_1591_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolem_1376_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1591_25_0 == NULL)
                    single_instance_1591_25_0 = new_obj;
            }
        }
        if (single_instance_1591_25_0 == NULL) {
            single_instance_1591_25_0 = add_object(create_minibossflame_1323(0, 0), 0);
            single_instance_1591_25_0->destroy();
        }
        ((Active*)single_instance_1591_25_0)->move_back(((Active*)get_single(minibossgolem_1376_instances)));
        ((Active*)((Active*)single_instance_1591_25_0))->alterables->values.set(0, ((Active*)single_instance_1591_25_0)->get_x());
        ((Active*)((Active*)single_instance_1591_25_0))->alterables->values.set(1, ((Active*)single_instance_1591_25_0)->get_y());
        ((Active*)((Active*)single_instance_1591_25_0))->alterables->values.set(2, sin_deg(((Active*)get_single(minibossgolem2_1375_instances, default_active_instance))->alterables->values.get(0)*9)*2.4);
        ((Active*)((Active*)single_instance_1591_25_0))->alterables->values.set(3, -4-get_abs(cos_deg(((Active*)get_single(minibossgolem2_1375_instances, default_active_instance))->alterables->values.get(0)*9)*1.6));
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 0.5);
        }
    }
    event_1591_25_end: ;
}
void Frames::event_func_5736()
{
    // event 1592_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1592_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1592_25_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1592_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1592_25_end;
        FrameObject * single_instance_1592_25_0; single_instance_1592_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolem_1376_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot_1321(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1592_25_0 == NULL)
                    single_instance_1592_25_0 = new_obj;
            }
        }
        if (single_instance_1592_25_0 == NULL) {
            single_instance_1592_25_0 = add_object(create_badnikgolemshot_1321(0, 0), 0);
            single_instance_1592_25_0->destroy();
        }
        ((Active*)single_instance_1592_25_0)->move_back(((Active*)get_single(minibossgolem_1376_instances)));
        ((Active*)((Active*)single_instance_1592_25_0))->set_direction(((Active*)get_single(minibossgolem2_1375_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1592_25_0))->alterables->values.set(0, ((Active*)single_instance_1592_25_0)->get_x());
        ((Active*)((Active*)single_instance_1592_25_0))->alterables->values.set(1, ((Active*)single_instance_1592_25_0)->get_y());
        ((Active*)((Active*)single_instance_1592_25_0))->alterables->values.set(4, badnikgolemshot_1321_instances.size()-3);
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
    }
    event_1592_25_end: ;
}
void Frames::event_func_5737()
{
    // event 1593_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1593_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1593_25_end;
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1375_instances.has_selection()) goto event_1593_25_end;
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
        }
    }
    event_1593_25_end: ;
}
void Frames::event_func_5738()
{
    // event 1594_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1594_25_end;
        pushableblock1_548_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        if (!check_overlap(pushableblock1_548_instances, minibossgolem_1376_instances)) goto event_1594_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 100);
        }
        for (ObjectIterator it(pushableblock1_548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 34)), 2, 34);
    }
    event_1594_25_end: ;
}
void Frames::event_func_5739()
{
    // event 1595_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1595_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1595_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1 = true;
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(16);
        }
        minibossgolem2_1375_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossgolempiece1_1374_instances.clear_selection();
        spread_value(minibossgolempiece1_1374_instances, 25, 1);
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, ((Active*)*it)->alterables->values.get(25)*30-15);
        }
        minibossgolempiece2_1373_instances.clear_selection();
        spread_value(minibossgolempiece2_1373_instances, 25, 1);
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, ((Active*)*it)->alterables->values.get(25)*30);
        }
    }
    event_1595_25_end: ;
}
void Frames::event_func_5740()
{
    // event 1596_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1)) goto event_1596_25_end;
        if (once_condition_1596_25) goto event_1596_25_end;
        once_condition_1596_25 = true;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = false;
    
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-128);
        }
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_y());
        }
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibossgolem_1376_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1596_25_end: ;
}
void Frames::event_func_5741()
{
    // event 1597_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1)) goto event_1597_25_end;
        player_406_instances.clear_selection();
        cameratriggerboss_441_instances.clear_selection();
        if (!check_overlap(player_406_instances, cameratriggerboss_441_instances)) goto event_1597_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1 = true;
        }
    }
    event_1597_25_end: ;
}
void Frames::event_func_5742()
{
    // event 1598_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1598_25_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto event_1598_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto event_1598_25_end;
        FrameObject * single_instance_1598_25_0; single_instance_1598_25_0 = pick_random(minibossgolempiece1_1374_instances);
        if (single_instance_1598_25_0 == NULL) goto event_1598_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        ((Active*)((Active*)single_instance_1598_25_0))->alterables->values.set(0, ((Active*)single_instance_1598_25_0)->get_y());
        ((Active*)((Active*)single_instance_1598_25_0))->alterables->values.set(1, ((Active*)single_instance_1598_25_0)->get_y()+128);
    }
    event_1598_25_end: ;
}
void Frames::event_func_5743()
{
    // event 1599_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1599_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(minibossgolempiece1_1374_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto event_1599_25_end;
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(2, 0.2);
        }
    }
    event_1599_25_end: ;
}
void Frames::event_func_5744()
{
    // event 1601_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1601_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolempiece1_1374_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto event_1601_25_end;
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1601_25_end: ;
}
void Frames::event_func_5745()
{
    // event 1602_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1602_25_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (6))) goto event_1602_25_end;
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto event_1602_25_end;
        FrameObject * single_instance_1602_25_0; single_instance_1602_25_0 = pick_random(minibossgolempiece2_1373_instances);
        if (single_instance_1602_25_0 == NULL) goto event_1602_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        ((Active*)((Active*)single_instance_1602_25_0))->alterables->values.set(0, ((Active*)single_instance_1602_25_0)->get_y());
        ((Active*)((Active*)single_instance_1602_25_0))->alterables->values.set(1, ((Active*)single_instance_1602_25_0)->get_y()+128);
    }
    event_1602_25_end: ;
}
void Frames::event_func_5746()
{
    // event 1603_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1603_25_end;
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(minibossgolempiece2_1373_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto event_1603_25_end;
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(2, 0.2);
        }
    }
    event_1603_25_end: ;
}
void Frames::event_func_5747()
{
    // event 1605_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1605_25_end;
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolempiece2_1373_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto event_1605_25_end;
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1605_25_end: ;
}
void Frames::event_func_5748()
{
    // event 1606_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1606_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1606_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y()+128);
        }
    }
    event_1606_25_end: ;
}
void Frames::event_func_5749()
{
    // event 1607_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1607_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1607_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.add(11, 0.2);
        }
    }
    event_1607_25_end: ;
}
void Frames::event_func_5750()
{
    // event 1609_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1609_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1609_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(10));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1609_25_end: ;
}
void Frames::event_func_5751()
{
    // event 1610_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1610_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolem_1376_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1610_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1610_25_end: ;
}
void Frames::event_func_5752()
{
    // event 1611_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1611_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (10))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1611_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1611_25_end: ;
}
void Frames::event_func_5753()
{
    // event 1612_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1612_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1612_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = true;
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        minibossgolempiece1_1374_instances.clear_selection();
        spread_value(minibossgolempiece1_1374_instances, 0, 1);
        minibossgolempiece2_1373_instances.clear_selection();
        spread_value(minibossgolempiece2_1373_instances, 0, 1);
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1612_25_end: ;
}
void Frames::event_func_5754()
{
    // event 1613_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1613_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1613_25_end: ;
}
void Frames::event_func_5755()
{
    // event 1614_25
    bool or_result_1614_25 = false;
    bool or_temp_result_1614_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1614_25_0_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1614_25_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(minibossgolem_1376_instances, qualifier_7)) goto or_event_1614_25_0_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1614_25_0_end;
        or_result_1614_25 = true;
        or_temp_result_1614_25_0 = true;
    }
    or_event_1614_25_0_end: ;
    qualifier_7.clear_saved_selection();
    minibossgolem_1376_instances.clear_saved_selection();
    if (or_temp_result_1614_25_0) {
        qualifier_7.save_selection();
        minibossgolem_1376_instances.save_selection();
    }
    // event 1614_25
    bool or_temp_result_1614_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1614_25_1_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1614_25_1_end;
        or_result_1614_25 = true;
        or_temp_result_1614_25_1 = true;
        or_event_1614_25_1_end: ;
        if (or_temp_result_1614_25_1) {
            minibossgolem_1376_instances.save_selection();
        }
        if (!or_result_1614_25) goto or_final_or_event_1614_25_1_end;
        minibossgolem_1376_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1614_25_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1614_25_0 || or_temp_result_1614_25_1) {
            minibossgolem_1376_instances.restore_selection();
        }
        enemyrock_674_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossgolem_1376_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + -12, parent->y + 0), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 12, parent->y + 0), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 0, parent->y + 0), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 0, parent->y + 12), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 0, parent->y + -12), parent->layer);
                enemyrock_674_instances.add_back();
            }
        }
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80);
            ((Active*)*it)->set_direction(pick_random(12, 1, 2, 3, 4, 5, 6, 10, 11, 12, 13, 14, 15));
        }
        FrameObject * single_instance_1614_25_1; single_instance_1614_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolem_1376_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_25_1 == NULL)
                    single_instance_1614_25_1 = new_obj;
            }
        }
        if (single_instance_1614_25_1 == NULL) {
            single_instance_1614_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1614_25_1->destroy();
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1614_25_1))->move_back();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_1614_25_1_end: ;
}
void Frames::event_func_5756()
{
    // event 1615_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1615_25_end;
        if (!((minibossgolem_1376_instances.size()) == (0))) goto event_1615_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(25, 1);
        }
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(25, 1);
        }
    }
    event_1615_25_end: ;
}
void Frames::event_func_5757()
{
    // event 1616_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1616_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto event_1616_25_end;
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1616_25_end: ;
}
void Frames::event_func_5758()
{
    // event 1617_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1617_25_end;
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto event_1617_25_end;
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1617_25_end: ;
}
void Frames::event_func_5759()
{
    // event 1618_25
    bool or_result_1618_25 = false;
    bool or_temp_result_1618_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1618_25_0_end;
        minibossgolempiece1_1374_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(minibossgolempiece1_1374_instances, qualifier_7)) goto or_event_1618_25_0_end;
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto or_event_1618_25_0_end;
        or_result_1618_25 = true;
        or_temp_result_1618_25_0 = true;
    }
    or_event_1618_25_0_end: ;
    minibossgolempiece1_1374_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1618_25_0) {
        minibossgolempiece1_1374_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1618_25
    bool or_temp_result_1618_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1618_25_1_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto or_event_1618_25_1_end;
        or_result_1618_25 = true;
        or_temp_result_1618_25_1 = true;
        or_event_1618_25_1_end: ;
        if (or_temp_result_1618_25_1) {
            minibossgolempiece1_1374_instances.save_selection();
        }
        if (!or_result_1618_25) goto or_final_or_event_1618_25_1_end;
        minibossgolempiece1_1374_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1618_25_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1618_25_0 || or_temp_result_1618_25_1) {
            minibossgolempiece1_1374_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        enemyrock_674_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossgolempiece1_1374_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + -8, parent->y + -8), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 8, parent->y + -8), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 8, parent->y + 8), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + -8, parent->y + 8), parent->layer);
                enemyrock_674_instances.add_back();
            }
        }
        FrameObject * single_instance_1618_25_1; single_instance_1618_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolempiece1_1374_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_25_1 == NULL)
                    single_instance_1618_25_1 = new_obj;
            }
        }
        if (single_instance_1618_25_1 == NULL) {
            single_instance_1618_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1618_25_1->destroy();
        }
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(60);
            ((Active*)*it)->set_direction(pick_random(12, 1, 2, 3, 4, 5, 6, 10, 11, 12, 13, 14, 15));
        }
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)((Active*)single_instance_1618_25_1))->move_back();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    or_final_or_event_1618_25_1_end: ;
}
void Frames::event_func_5760()
{
    // event 1619_25
    bool or_result_1619_25 = false;
    bool or_temp_result_1619_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1619_25_0_end;
        minibossgolempiece2_1373_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(minibossgolempiece2_1373_instances, qualifier_7)) goto or_event_1619_25_0_end;
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto or_event_1619_25_0_end;
        or_result_1619_25 = true;
        or_temp_result_1619_25_0 = true;
    }
    or_event_1619_25_0_end: ;
    minibossgolempiece2_1373_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1619_25_0) {
        qualifier_7.save_selection();
        minibossgolempiece2_1373_instances.save_selection();
    }
    // event 1619_25
    bool or_temp_result_1619_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1619_25_1_end;
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto or_event_1619_25_1_end;
        or_result_1619_25 = true;
        or_temp_result_1619_25_1 = true;
        or_event_1619_25_1_end: ;
        if (or_temp_result_1619_25_1) {
            minibossgolempiece2_1373_instances.save_selection();
        }
        if (!or_result_1619_25) goto or_final_or_event_1619_25_1_end;
        minibossgolempiece2_1373_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1619_25_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1619_25_0 || or_temp_result_1619_25_1) {
            minibossgolempiece2_1373_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        enemyrock_674_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossgolempiece2_1373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + -8, parent->y + -8), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 8, parent->y + -8), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + 8, parent->y + 8), parent->layer);
                enemyrock_674_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->x + -8, parent->y + 8), parent->layer);
                enemyrock_674_instances.add_back();
            }
        }
        FrameObject * single_instance_1619_25_1; single_instance_1619_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolempiece2_1373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_25_1 == NULL)
                    single_instance_1619_25_1 = new_obj;
            }
        }
        if (single_instance_1619_25_1 == NULL) {
            single_instance_1619_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1619_25_1->destroy();
        }
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(60);
            ((Active*)*it)->set_direction(pick_random(12, 1, 2, 3, 4, 5, 6, 10, 11, 12, 13, 14, 15));
        }
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)((Active*)single_instance_1619_25_1))->move_back();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    or_final_or_event_1619_25_1_end: ;
}
void Frames::event_func_5761()
{
    // event 1620_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1620_25_end;
        if (!((minibossgolempiece1_1374_instances.size()) == (0))) goto event_1620_25_end;
        if (!((minibossgolempiece2_1373_instances.size()) == (0))) goto event_1620_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1620_25_end;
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
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1 = false;
    
            group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(guicompass_1394_instances))->set_visible(true);
    }
    event_1620_25_end: ;
}
void Frames::event_func_5762()
{
    // event 1621_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1621_25_end;
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1374_instances.has_selection()) goto event_1621_25_end;
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1621_25_end: ;
}
void Frames::event_func_5763()
{
    // event 1622_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1622_25_end;
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1373_instances.has_selection()) goto event_1622_25_end;
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1622_25_end: ;
}
void Frames::event_func_5764()
{
    // event 1623_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1623_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1623_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1623_25_end: ;
}
void Frames::event_func_5765()
{
    // event 1624_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1624_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(1))) goto event_1624_25_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (200))) goto event_1624_25_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1624_25_end: ;
}
void Frames::event_func_5766()
{
    // event 1625_25
    {
        if (!(group_main_engine_1)) goto event_1625_25_end;
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1625_25_end: ;
}
void Frames::event_func_5767()
{
    // event 1626_25
    {
        if (!(group_main_engine_1)) goto event_1626_25_end;
        minibossflame_1323_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1323_instances, playercharactersensor_400_instances)) goto event_1626_25_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_1626_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1626_25_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_1626_25_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1626_25_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1626_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1626_25_end: ;
}
void Frames::event_func_5768()
{
    // event 1628_25
    {
        if (!(group_main_engine_1)) goto event_1628_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1628_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1628_25_end: ;
}
void Frames::event_func_5769()
{
    // event 1629_25
    {
        if (!(group_main_engine_1)) goto event_1629_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1629_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 12));
        }
    }
    event_1629_25_end: ;
}
void Frames::event_func_5770()
{
    // event 1630_25
    {
        if (!(group_main_engine_1)) goto event_1630_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1630_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -5);
        }
        media.play_id(SOUND_BUBBLEBOUNCE_2_72, -1, 1);
    }
    event_1630_25_end: ;
}
void Frames::event_func_5771()
{
    // event 1631_25
    {
        if (!(group_main_engine_1)) goto event_1631_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1631_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1631_25_end: ;
}
void Frames::event_func_5772()
{
    // event 1632_25
    {
        if (!(group_main_engine_1)) goto event_1632_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1632_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1632_25_end: ;
}
void Frames::event_func_5773()
{
    // event 1633_25
    {
        if (!(group_main_engine_1)) goto event_1633_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1633_25_end;
        if (!(test_obstacle(((Active*)get_single(badnikgolemshot_1321_instances, default_active_instance))->get_x()-10, ((Active*)get_single(badnikgolemshot_1321_instances, default_active_instance))->get_y()))) goto event_1633_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1633_25_end: ;
}
void Frames::event_func_5774()
{
    // event 1634_25
    {
        if (!(group_main_engine_1)) goto event_1634_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1634_25_end;
        if (!(test_obstacle(((Active*)get_single(badnikgolemshot_1321_instances, default_active_instance))->get_x()+10, ((Active*)get_single(badnikgolemshot_1321_instances, default_active_instance))->get_y()))) goto event_1634_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1634_25_end: ;
}
void Frames::event_func_5775()
{
    // event 1635_25
    {
        if (!(group_main_engine_1)) goto event_1635_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1635_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1635_25_end: ;
}
void Frames::event_func_5776()
{
    // event 1639_25
    {
        if (!(group_main_engine_1)) goto event_1639_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1639_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->destroy();
        }
        badnikgolemshot2_1322_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(badnikgolemshot_1321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + -6, parent->y + -6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + 6, parent->y + -6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + 6, parent->y + 6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1322(parent->x + -6, parent->y + 6), parent->layer);
                badnikgolemshot2_1322_instances.add_back();
            }
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1639_25_1; single_instance_1639_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(badnikgolemshot_1321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_25_1 == NULL)
                    single_instance_1639_25_1 = new_obj;
            }
        }
        if (single_instance_1639_25_1 == NULL) {
            single_instance_1639_25_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1639_25_1->destroy();
        }
    }
    event_1639_25_end: ;
}
void Frames::event_func_5777()
{
    // event 1640_25
    {
        if (!(group_main_engine_1)) goto event_1640_25_end;
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot2_1322_instances.has_selection()) goto event_1640_25_end;
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1640_25_end: ;
}
void Frames::event_func_5778()
{
    // event 1641_25
    {
        if (!(group_main_engine_1)) goto event_1641_25_end;
        badnikgolemshot_1321_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1321_instances.has_selection()) goto event_1641_25_end;
        for (ObjectIterator it(badnikgolemshot_1321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1641_25_end: ;
}
void Frames::event_func_5779()
{
    // event 1643_25
    {
        if (!(group_main_engine_1)) goto event_1643_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (1540))) goto event_1643_25_end;
        if (not_always_1643_25 > loop_count) {
            not_always_1643_25 = loop_count + 2;
            goto event_1643_25_end;
        }
        not_always_1643_25 = loop_count + 2;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1643_25_end: ;
}
void Frames::event_func_5780()
{
    // event 1644_25
    {
        if (!(group_main_engine_1)) goto event_1644_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1540))) goto event_1644_25_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255-get_min((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-1540)*0.5, 255));
            ((Active*)*it)->set_x(get_max(frame_left(), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), frame_right())));
            ((Active*)*it)->set_y(get_max(frame_top(), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24), frame_bottom())));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1644_25_end: ;
}
void Frames::event_func_5781()
{
    // event 1652_25
    {
        if (!(group_main_engine_1)) goto event_1652_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1652_25_end: ;
}
void Frames::event_func_5782()
{
    // event 1653_25
    {
        if (!(group_main_engine_1)) goto event_1653_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor1_1377_instances.has_selection()) goto event_1653_25_end;
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1653_25_end: ;
}
void Frames::event_func_5783()
{
    // event 1654_25
    {
        if (!(group_main_engine_1)) goto event_1654_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor1_1377_instances.has_selection()) goto event_1654_25_end;
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1654_25_end: ;
}
void Frames::event_func_5784()
{
    // event 1655_25
    {
        if (!(group_main_engine_1)) goto event_1655_25_end;
        gimmickmovingfloor2_1378_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor2_1378_instances.has_selection()) goto event_1655_25_end;
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1655_25_end: ;
}
void Frames::event_func_5785()
{
    // event 1656_25
    {
        if (!(group_main_engine_1)) goto event_1656_25_end;
        gimmickmovingfloor2_1378_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor2_1378_instances.has_selection()) goto event_1656_25_end;
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1656_25_end: ;
}
void Frames::event_func_5786()
{
    // event 1657_25
    {
        if (!(group_main_engine_1)) goto event_1657_25_end;
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor3_1379_instances.has_selection()) goto event_1657_25_end;
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1657_25_end: ;
}
void Frames::event_func_5787()
{
    // event 1658_25
    {
        if (!(group_main_engine_1)) goto event_1658_25_end;
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor3_1379_instances.has_selection()) goto event_1658_25_end;
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1658_25_end: ;
}
void Frames::event_func_5788()
{
    // event 1659_25
    {
        if (!(group_main_engine_1)) goto event_1659_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor1_1377_instances.has_selection()) goto event_1659_25_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1659_25_end: ;
}
void Frames::event_func_5789()
{
    // event 1660_25
    {
        if (!(group_main_engine_1)) goto event_1660_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1660_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingfloor2_1378_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1660_25_end: ;
}
void Frames::event_func_5790()
{
    // event 1661_25
    {
        if (!(group_main_engine_1)) goto event_1661_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1661_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1661_25_end: ;
}
void Frames::event_func_5791()
{
    // event 1662_25
    {
        if (!(group_main_engine_1)) goto event_1662_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1662_25_end;
        if (not_always_1662_25 > loop_count) {
            not_always_1662_25 = loop_count + 2;
            goto event_1662_25_end;
        }
        not_always_1662_25 = loop_count + 2;
        media.stop_sample(SOUND_DRAG2_62);
    }
    event_1662_25_end: ;
}
void Frames::event_func_5792()
{
    // event 1663_25
    {
        if (!(group_main_engine_1)) goto event_1663_25_end;
        if (!(((Active*)get_instance(guicompass_1394_instances))->flags & VISIBLE)) goto event_1663_25_end;
        ((Active*)get_instance(guicompass_1394_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guicompass_1394_instances))->set_x(frame_left()+32-((Active*)get_instance(guicompass_1394_instances))->alterables->values.get(0)*0.5);
        {
            ((Active*)get_instance(guicompass_1394_instances))->blend_color.set_semi_transparency(((Active*)get_instance(guicompass_1394_instances))->alterables->values.get(0)*4);
        }
    }
    event_1663_25_end: ;
}
void Frames::event_func_5793()
{
    // event 1664_25
    {
        if (!(group_main_engine_1)) goto event_1664_25_end;
        if (!(((Active*)get_instance(guicompass_1394_instances))->flags & VISIBLE)) goto event_1664_25_end;
        if (!(((Active*)get_instance(guicompass_1394_instances))->alterables->flags.is_on(0))) goto event_1664_25_end;
        ((Active*)get_instance(guicompass_1394_instances))->set_y(frame_top()+64-((Active*)get_instance(guicompass_1394_instances))->alterables->values.get(0)*0.5);
        ((Active*)get_instance(guicompass_1394_instances))->set_direction(1);
    }
    event_1664_25_end: ;
}
void Frames::event_func_5794()
{
    // event 1665_25
    bool or_result_1665_25 = false;
    bool or_temp_result_1665_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1665_25_0_end;
        guicompass_1394_instances.clear_selection();
        for (ObjectIterator it(guicompass_1394_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (40))) { it.deselect(); continue; }
        }
        if (!guicompass_1394_instances.has_selection()) goto or_event_1665_25_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (440))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (440))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1665_25_0_end;
        or_result_1665_25 = true;
        or_temp_result_1665_25_0 = true;
    }
    or_event_1665_25_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    guicompass_1394_instances.clear_saved_selection();
    if (or_temp_result_1665_25_0) {
        playermovementvalues_257_instances.save_selection();
        guicompass_1394_instances.save_selection();
    }
    // event 1665_25
    bool or_temp_result_1665_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1665_25_1_end;
        guicompass_1394_instances.clear_selection();
        for (ObjectIterator it(guicompass_1394_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (40))) { it.deselect(); continue; }
        }
        if (!guicompass_1394_instances.has_selection()) goto or_event_1665_25_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -12, 1288, 469, 1548)) > (0))) goto or_event_1665_25_1_end;
        or_result_1665_25 = true;
        or_temp_result_1665_25_1 = true;
        or_event_1665_25_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1665_25_1) {
            player_406_instances.save_selection();
            guicompass_1394_instances.save_selection();
        }
        if (!or_result_1665_25) goto or_final_or_event_1665_25_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        guicompass_1394_instances.empty_selection();
        if (or_temp_result_1665_25_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1665_25_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1665_25_0 || or_temp_result_1665_25_1) {
            guicompass_1394_instances.restore_selection();
        }
        for (ObjectIterator it(guicompass_1394_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1665_25_1_end: ;
}
void Frames::event_func_5795()
{
    // event 1666_25
    {
        if (!(group_main_engine_1)) goto event_1666_25_end;
        if (!((((Active*)get_instance(guicompass_1394_instances))->alterables->values.get(0)) >= (40))) goto event_1666_25_end;
        ((Active*)get_instance(guicompass_1394_instances))->alterables->values.sub(0, 40);
        ((Active*)get_instance(guicompass_1394_instances))->set_x(((Active*)get_instance(guicompass_1394_instances))->get_x()+40);
    }
    event_1666_25_end: ;
}
void Frames::event_func_5796()
{
    // event 1667_25
    {
        if (!(group_main_engine_1)) goto event_1667_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_1667_25_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2915, 281, 3205, 585);
        if (once_condition_1667_25) goto event_1667_25_end;
        once_condition_1667_25 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1667_25_end: ;
}
void Frames::event_func_5797()
{
    // event 1668_25
    {
        if (!(group_main_engine_1)) goto event_1668_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1668_25_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 3219, 327, 3266, 622);
        if (once_condition_1668_25) goto event_1668_25_end;
        once_condition_1668_25 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1668_25_end: ;
}
void Frames::event_func_5798()
{
    // event 1669_25
    {
        if (!(group_main_engine_1)) goto event_1669_25_end;
        pushableblock1_548_instances.clear_selection();
        if (!((objects_in_zone(pushableblock1_548_instances, 2897, 835, 3166, 1044)) > (0))) goto event_1669_25_end;
        for (ObjectIterator it(pushableblock1_548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!pushableblock1_548_instances.has_selection()) goto event_1669_25_end;
        FrameObject * single_instance_1669_25_0; single_instance_1669_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(pushableblock1_548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -10, parent->y + -30), parent->layer);
                if (single_instance_1669_25_0 == NULL)
                    single_instance_1669_25_0 = new_obj;
            }
        }
        if (single_instance_1669_25_0 == NULL) {
            single_instance_1669_25_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1669_25_0->destroy();
        }
        ((Active*)((Active*)single_instance_1669_25_0))->force_frame(2);
        FrameObject * single_instance_1669_25_1; single_instance_1669_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(pushableblock1_548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 3, parent->y + -18), parent->layer);
                if (single_instance_1669_25_1 == NULL)
                    single_instance_1669_25_1 = new_obj;
            }
        }
        if (single_instance_1669_25_1 == NULL) {
            single_instance_1669_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1669_25_1->destroy();
        }
        for (ObjectIterator it(pushableblock1_548_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1669_25_end: ;
}
void Frames::event_func_5799()
{
    // event 1826_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1826_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1826_25_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1826_25_end;
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_top()+152))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_777_instances.has_selection()) goto event_1826_25_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1826_25_end: ;
}
void Frames::event_func_5800()
{
    // event 1827_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1827_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1827_25_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1827_25_end;
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
    }
    event_1827_25_end: ;
}
void Frames::event_func_5801()
{
    // event 1828_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1828_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1828_25_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1828_25_end;
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (frame_top()+152))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_777_instances.has_selection()) goto event_1828_25_end;
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+152);
        }
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1828_25_end: ;
}
void Frames::event_func_5802()
{
    // event 1829_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1829_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1829_25_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1829_25_end;
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (frame_top()+168))) { it.deselect(); continue; }
        }
        if (!levelcardintro2_778_instances.has_selection()) goto event_1829_25_end;
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+168);
        }
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_FLY_IN_135, -1, 1);
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1829_25_end: ;
}
void Frames::event_func_5803()
{
    // event 1830_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1830_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1830_25_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1830_25_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0))*-1);
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-160, 0);
        }
        FrameObject * single_instance_1830_25_0; single_instance_1830_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardintro1_481_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1830_25_0 == NULL)
                    single_instance_1830_25_0 = new_obj;
            }
        }
        if (single_instance_1830_25_0 == NULL) {
            single_instance_1830_25_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1830_25_0->destroy();
        }
        ((Active*)((Active*)single_instance_1830_25_0))->set_scale(get_max((180-((Active*)get_single(levelcardintro1_481_instances, default_active_instance))->alterables->values.get(0))*0.02, 1));
    }
    event_1830_25_end: ;
}
void Frames::event_func_5804()
{
    // event 1831_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1831_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1831_25_end;
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_481_instances.has_selection()) goto event_1831_25_end;
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1831_25_0; single_instance_1831_25_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1831_25_0 == NULL)
                    single_instance_1831_25_0 = new_obj;
            }
        }
        if (single_instance_1831_25_0 == NULL) {
            single_instance_1831_25_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1831_25_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
    }
    event_1831_25_end: ;
}
void Frames::event_func_5805()
{
    // event 1832_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1832_25_end;
        if (!((levelcardintro1_481_instances.size()) == (0))) goto event_1832_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1832_25_end;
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
    }
    event_1832_25_end: ;
}
void Frames::event_func_5806()
{
    // event 1833_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1833_25_end;
        if (!((levelcardintro1_481_instances.size()) == (0))) goto event_1833_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1833_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1833_25_end;
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+2, 100));
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+2, 100));
        }
    }
    event_1833_25_end: ;
}
void Frames::event_func_5807()
{
    // event 1834_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1834_25_end;
        if (!((levelcardintro1_481_instances.size()) == (0))) goto event_1834_25_end;
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_777_instances.has_selection()) goto event_1834_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1834_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1834_25_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        manager.ignore_controls = false;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
    }
    event_1834_25_end: ;
}
void Frames::event_func_5808()
{
    // event 1878_25
    {
        if (!(group_pause_1)) goto event_1878_25_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1878_25_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1878_25_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1878_25_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1878_25_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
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
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        ((Active*)get_instance(gimmickhangingmovingbar_1297_instances))->stop_animation();
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireballturret1_1304_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturret1_1304_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickfireballturret2_1305_instances))->stop_animation();
        ((Active*)get_instance(gimmickhangingmovingbar2_753_instances))->stop_animation();
    }
    event_1878_25_end: ;
}
void Frames::event_func_5809()
{
    // event 1879_25
    bool or_result_1879_25 = false;
    bool or_temp_result_1879_25_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1879_25_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1879_25_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1879_25_0_end;
        or_result_1879_25 = true;
        or_temp_result_1879_25_0 = true;
    }
    or_event_1879_25_0_end: ;
    // event 1879_25
    bool or_temp_result_1879_25_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1879_25_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1879_25_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1879_25_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1879_25_1_end;
        or_result_1879_25 = true;
        or_temp_result_1879_25_1 = true;
        or_event_1879_25_1_end: ;
        if (!or_result_1879_25) goto or_final_or_event_1879_25_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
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
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        ((Active*)get_instance(gimmickhangingmovingbar_1297_instances))->start_animation();
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireballturret1_1304_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturret1_1304_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickfireballturret2_1305_instances))->start_animation();
        ((Active*)get_instance(gimmickhangingmovingbar2_753_instances))->start_animation();
    }
    or_final_or_event_1879_25_1_end: ;
}
void Frames::event_func_5810()
{
    // event 1890_25
    {
        if (!(group_pause_1)) goto event_1890_25_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_1890_25_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1890_25_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_25();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1890_25_end: ;
}
void Frames::handle_frame_26_events()
{
    test_collisions_25();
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
    event_func_5696();
    event_func_5698();
    event_func_5506();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_5659();
    event_func_5660();
    event_func_5661();
    event_func_5662();
    event_func_5663();
    event_func_5664();
    event_func_5665();
    event_func_5666();
    event_func_5667();
    event_func_5668();
    event_func_5669();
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
    event_func_3860();
    event_func_3861();
    event_func_1871();
    event_func_3862();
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
    event_func_3865();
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
    event_func_5672();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_1901();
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
    event_func_5673();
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
    event_func_5674();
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
    event_func_5675();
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
    event_func_3059();
    event_func_3060();
    event_func_3061();
    event_func_3062();
    event_func_3063();
    event_func_3064();
    event_func_3065();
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
    event_func_3867();
    event_func_3868();
    event_func_2554();
    event_func_3869();
    event_func_3870();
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
    event_func_4998();
    event_func_4791();
    event_func_5000();
    event_func_5001();
    event_func_5676();
    event_func_5677();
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
    event_func_3872();
    event_func_3873();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4594();
    event_func_4595();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_5465();
    event_func_5466();
    event_func_5467();
    event_func_5468();
    event_func_5469();
    event_func_5470();
    event_func_5471();
    event_func_5472();
    event_func_5678();
    event_func_5679();
    event_func_5680();
    event_func_5681();
    event_func_5682();
    event_func_5683();
    event_func_4158();
    event_func_4159();
    event_func_5480();
    event_func_5481();
    event_func_5482();
    event_func_5483();
    event_func_5484();
    event_func_5485();
    event_func_5486();
    event_func_5487();
    event_func_5488();
    event_func_5489();
    event_func_5490();
    event_func_5491();
    event_func_5492();
    event_func_5493();
    event_func_5494();
    event_func_5495();
    event_func_5496();
    event_func_5497();
    event_func_5684();
    event_func_5685();
    event_func_5686();
    event_func_5687();
    event_func_5688();
    event_func_5689();
    event_func_5690();
    event_func_5691();
    event_func_5692();
    event_func_5693();
    event_func_5694();
    event_func_5499();
    event_func_5500();
    event_func_5695();
    event_func_5697();
    event_func_5505();
    event_func_5507();
    event_func_5508();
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
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_5699();
    event_func_5700();
    event_func_5612();
    event_func_5701();
    event_func_5702();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4004();
    event_func_2620();
    event_func_5703();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_5704();
    event_func_4311();
    event_func_5705();
    event_func_5706();
    event_func_5623();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5707();
    event_func_5708();
    event_func_5709();
    event_func_5710();
    event_func_5711();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_1_end;
    event_func_5712();
    event_func_5713();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1_end;
    event_func_5714();
    event_func_5715();
    event_func_5716();
    event_func_5717();
    event_func_5718();
    event_func_5719();
    event_func_5720();
    event_func_5721();
    event_func_5722();
    event_func_5723();
    event_func_5724();
    event_func_5725();
    event_func_5726();
    event_func_5727();
    event_func_5728();
    event_func_5729();
    event_func_5730();
    event_func_5731();
    event_func_5732();
    event_func_5733();
    event_func_5734();
    event_func_5735();
    event_func_5736();
    event_func_5737();
    event_func_5738();
    event_func_5739();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1_end;
    event_func_5740();
    event_func_5741();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1_end;
    event_func_5742();
    event_func_5743();
    event_func_5744();
    event_func_5745();
    event_func_5746();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1_end;
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1_end: ;
    event_func_5762();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_1_end: ;
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_5769();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    event_func_5789();
    event_func_5790();
    event_func_5791();
    event_func_5792();
    event_func_5793();
    event_func_5794();
    event_func_5795();
    event_func_5796();
    event_func_5797();
    event_func_5798();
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
    event_func_5799();
    event_func_5800();
    event_func_5801();
    event_func_5802();
    event_func_5803();
    event_func_5804();
    event_func_5805();
    event_func_5806();
    event_func_5807();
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
    event_func_5631();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5808();
    event_func_5809();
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
    event_func_5810();
    event_func_4115();
    group_pause_1_end: ;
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
void Frames::handle_frame_26_pre_events()
{
    event_func_2781();
}
void Frames::event_func_5811()
{
    // event 2_25
    {
        if (!(group_main_engine_1)) goto event_2_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_2_25_end: ;
}
void Frames::event_func_5812()
{
    // event 14_25
    {
        if (!(group_main_engine_1)) goto event_14_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(0))) goto event_14_25_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_y(1450);
    }
    event_14_25_end: ;
}
void Frames::event_func_5813()
{
    // event 16_25
    {
        if (!(group_main_engine_1)) goto event_16_25_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 14);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 4);
    }
    event_16_25_end: ;
}
void Frames::event_func_5814()
{
    // event 1450_25
    {
        if (!(group_main_engine_1)) goto event_1450_25_end;
        switchwallplate_831_instances.clear_selection();
        spread_value(switchwallplate_831_instances, 0, 0);
        switchpressureplate_769_instances.clear_selection();
        spread_value(switchpressureplate_769_instances, 0, 0);
    }
    event_1450_25_end: ;
}
void Frames::event_func_5815()
{
    // event 1451_25
    {
        if (!(group_main_engine_1)) goto event_1451_25_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1451_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1451_25_end: ;
}
void Frames::event_func_5816()
{
    // event 1461_25
    {
        if (!(group_main_engine_1)) goto event_1461_25_end;
        gimmickhangingmovingsensor_754_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(gimmickhangingmovingbar_1297_instances))->alterables->flags.enable(6);
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmickhangingmovingsensor2_1371_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor2_1371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(gimmickhangingmovingbar2_753_instances))->alterables->flags.enable(6);
    }
    event_1461_25_end: ;
}
void Frames::event_func_5817()
{
    // event 1541_25
    {
        if (!(group_main_engine_1)) goto event_1541_25_end;
        levellayer001_1361_instances.clear_selection();
        for (ObjectIterator it(levellayer001_1361_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer001_1361_instances.has_selection()) goto event_1541_25_end;
        for (ObjectIterator it(levellayer001_1361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1541_25_end: ;
}
void Frames::event_func_5818()
{
    // event 1542_25
    {
        if (!(group_main_engine_1)) goto event_1542_25_end;
        levellayer002_1384_instances.clear_selection();
        for (ObjectIterator it(levellayer002_1384_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer002_1384_instances.has_selection()) goto event_1542_25_end;
        for (ObjectIterator it(levellayer002_1384_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1542_25_end: ;
}
void Frames::event_func_5819()
{
    // event 1543_25
    {
        if (!(group_main_engine_1)) goto event_1543_25_end;
        levellayer101_1356_instances.clear_selection();
        for (ObjectIterator it(levellayer101_1356_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer101_1356_instances.has_selection()) goto event_1543_25_end;
        for (ObjectIterator it(levellayer101_1356_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1543_25_end: ;
}
void Frames::event_func_5820()
{
    // event 1545_25
    {
        if (!(group_main_engine_1)) goto event_1545_25_end;
        levellayer1loop01_1358_instances.clear_selection();
        for (ObjectIterator it(levellayer1loop01_1358_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer1loop01_1358_instances.has_selection()) goto event_1545_25_end;
        for (ObjectIterator it(levellayer1loop01_1358_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1545_25_end: ;
}
void Frames::event_func_5821()
{
    // event 1546_25
    {
        if (!(group_main_engine_1)) goto event_1546_25_end;
        levellayer1loop02_1359_instances.clear_selection();
        for (ObjectIterator it(levellayer1loop02_1359_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer1loop02_1359_instances.has_selection()) goto event_1546_25_end;
        for (ObjectIterator it(levellayer1loop02_1359_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1546_25_end: ;
}
void Frames::event_func_5822()
{
    // event 1561_25
    {
        if (!(group_main_engine_1)) goto event_1561_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(1))) goto event_1561_25_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        pick_objects_in_zone(gimmickrelicpanel_1302_instances, 0, 0, 3500, 1200);
        minibossbarrier_968_instances.clear_selection();
        pick_objects_in_zone(minibossbarrier_968_instances, 0, 0, 3500, 1200);
        minibossgolempiece1_1374_instances.clear_selection();
        pick_objects_in_zone(minibossgolempiece1_1374_instances, 0, 0, 3500, 1200);
        minibossgolempiece2_1373_instances.clear_selection();
        pick_objects_in_zone(minibossgolempiece2_1373_instances, 0, 0, 3500, 1200);
        qualifier_19.clear_selection();
        pick_objects_in_zone(qualifier_19, 0, 0, 3500, 1200);
        objectpetal_319_instances.clear_selection();
        pick_objects_in_zone(objectpetal_319_instances, 0, 0, 3500, 1200);
        minibossgolem2_1375_instances.clear_selection();
        pick_objects_in_zone(minibossgolem2_1375_instances, 0, 0, 3500, 1200);
        objectpot_1309_instances.clear_selection();
        pick_objects_in_zone(objectpot_1309_instances, 0, 0, 3500, 1200);
        minibossgolem_1376_instances.clear_selection();
        pick_objects_in_zone(minibossgolem_1376_instances, 0, 0, 3500, 1200);
        minibossrailing_967_instances.clear_selection();
        pick_objects_in_zone(minibossrailing_967_instances, 0, 0, 3500, 1200);
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 0, 0, 3500, 1200);
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolem2_1375_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1561_25_end: ;
}
void Frames::event_func_5823()
{
    // event 1562_25
    {
        if (!(group_main_engine_1)) goto event_1562_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1562_25_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        pick_objects_in_zone(gimmickrelicpanel_1302_instances, 22, 1600, 1938, 3190);
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 22, 1600, 1938, 3190);
        minibossrailing2_1289_instances.clear_selection();
        pick_objects_in_zone(minibossrailing2_1289_instances, 22, 1600, 1938, 3190);
        basementlight_1393_instances.clear_selection();
        pick_objects_in_zone(basementlight_1393_instances, 22, 1600, 1938, 3190);
        objectpot_1309_instances.clear_selection();
        pick_objects_in_zone(objectpot_1309_instances, 22, 1600, 1938, 3190);
        qualifier_19.clear_selection();
        pick_objects_in_zone(qualifier_19, 22, 1600, 1938, 3190);
        objectpetal_319_instances.clear_selection();
        pick_objects_in_zone(objectpetal_319_instances, 22, 1600, 1938, 3190);
        minibossbarrier_968_instances.clear_selection();
        pick_objects_in_zone(minibossbarrier_968_instances, 22, 1600, 1938, 3190);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1562_25_end: ;
}
