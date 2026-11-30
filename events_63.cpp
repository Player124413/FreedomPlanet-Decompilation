#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5260()
{
    // event 1607_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1607_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1607_23_end;
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1 = false;
    
    }
    event_1607_23_end: ;
}
void Frames::event_func_5261()
{
    // event 1608_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1608_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) > (0))) goto event_1608_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) < (11))) goto event_1608_23_end;
        player_406_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(player_406_instances, bossgiantboulder_1211_instances)) goto event_1608_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1608_23_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1608_23_end: ;
}
void Frames::event_func_5262()
{
    // event 1609_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1609_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1609_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) > (0))) goto event_1609_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) < (11))) goto event_1609_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(2, 14);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.enable(4);
    }
    event_1609_23_end: ;
}
void Frames::event_func_5263()
{
    // event 1610_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1610_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (1))) goto event_1610_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1610_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 672);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2112);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(4, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1610_23_end: ;
}
void Frames::event_func_5264()
{
    // event 1611_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1611_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (2))) goto event_1611_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1611_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 2592);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2240);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(4, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1611_23_end: ;
}
void Frames::event_func_5265()
{
    // event 1612_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1612_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (3))) goto event_1612_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1612_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 2592);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2240);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(4, 2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1612_23_end: ;
}
void Frames::event_func_5266()
{
    // event 1613_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1613_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (4))) goto event_1613_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1613_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.sub(4, 1);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 4320);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2240);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1613_23_end: ;
}
void Frames::event_func_5267()
{
    // event 1614_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1614_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (5))) goto event_1614_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1614_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.sub(4, 1);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 5472);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2312);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1614_23_end: ;
}
void Frames::event_func_5268()
{
    // event 1615_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1615_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (6))) goto event_1615_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1615_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.sub(4, 1);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 7072);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2384);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1615_23_end: ;
}
void Frames::event_func_5269()
{
    // event 1616_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1)) goto event_1616_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) >= (7))) goto event_1616_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) <= (10))) goto event_1616_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) > (frame_right()+200))) goto event_1616_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 8480);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, 2384);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(7, 0);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 33)), 2, 33);
    }
    event_1616_23_end: ;
}
void Frames::event_func_5270()
{
    // event 1617_23
    {
        if (!(group_main_engine_1)) goto event_1617_23_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1617_23_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1617_23_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 1);
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1617_23_end: ;
}
void Frames::event_func_5271()
{
    // event 1619_23
    {
        if (!(group_main_engine_1)) goto event_1619_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1619_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1619_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1619_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1619_23_end: ;
}
void Frames::event_func_5272()
{
    // event 1622_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1622_23_end;
        if (once_condition_1622_23) goto event_1622_23_end;
        once_condition_1622_23 = true;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1622_23_end: ;
}
void Frames::event_func_5273()
{
    // event 1623_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1623_23_end;
        if (once_condition_1623_23) goto event_1623_23_end;
        once_condition_1623_23 = true;
        bossgeyseroverlap1_1123_instances.clear_selection();
        spread_value(bossgeyseroverlap1_1123_instances, 0, 0);
        bossserpentinehead_998_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossserpentinehead_998(8968, 1797), 2);
            bossserpentinehead_998_instances.add_back();
        }
        bosssnakebody_1111_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosssnakebody_1111(8922, 1790), 2);
            bosssnakebody_1111_instances.add_back();
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        spread_value(bosssnakebody_1111_instances, 7, 1);
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min(1, 1.2-(((Active*)*it)->alterables->values.get(7)*0.05)));
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_1623_23_end: ;
}
void Frames::event_func_5274()
{
    // event 1624_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1624_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1624_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (0))) goto event_1624_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1624_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1624_23_end;
        playercharactersensor_400_instances.clear_selection();
        bossfireball_1083_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossfireball_1083_instances)) goto event_1624_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(bossfireball_1083_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1624_23_end: ;
}
void Frames::event_func_5275()
{
    // event 1625_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1625_23_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1625_23_end;
        if (!(test_obstacle(((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_x(), ((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_box_index(1)))) goto event_1625_23_end;
        if (!(test_obstacle(((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_x(), ((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_box_index(3)))) goto event_1625_23_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_23_end: ;
}
void Frames::event_func_5276()
{
    // event 1626_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1626_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.add(4, 2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 8));
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(5)-1);
        }
    }
    event_1626_23_end: ;
}
void Frames::event_func_5277()
{
    // event 1627_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1627_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1627_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (26))) goto event_1627_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1627_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1627_23_end;
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1627_23_end: ;
}
void Frames::event_func_5278()
{
    // event 1628_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1628_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1628_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1628_23_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) <= (5))) goto event_1628_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1628_23_end;
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1628_23_end: ;
}
void Frames::event_func_5279()
{
    // event 1629_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1629_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (7.5))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1629_23_end;
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1629_23_end: ;
}
void Frames::event_func_5280()
{
    // event 1630_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1630_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1630_23_end;
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -3);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1630_23_end: ;
}
void Frames::event_func_5281()
{
    // event 1631_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1631_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1631_23_end;
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1631_23_end: ;
}
void Frames::event_func_5282()
{
    // event 1632_23
    bool or_result_1632_23 = false;
    bool or_temp_result_1632_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto or_event_1632_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1632_23_0_end;
        or_result_1632_23 = true;
        or_temp_result_1632_23_0 = true;
    }
    or_event_1632_23_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1632_23_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1632_23
    bool or_temp_result_1632_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto or_event_1632_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1632_23_1_end;
        or_result_1632_23 = true;
        or_temp_result_1632_23_1 = true;
    }
    or_event_1632_23_1_end: ;
    if (or_temp_result_1632_23_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1632_23
    bool or_temp_result_1632_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto or_event_1632_23_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1632_23_2_end;
        or_result_1632_23 = true;
        or_temp_result_1632_23_2 = true;
        or_event_1632_23_2_end: ;
        playerothers_131_instances.clear_saved_selection();
        if (or_temp_result_1632_23_2) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_1632_23) goto or_final_or_event_1632_23_2_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1632_23_0 || or_temp_result_1632_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1632_23_2) {
            playerothers_131_instances.restore_selection();
        }
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    or_final_or_event_1632_23_2_end: ;
}
void Frames::event_func_5283()
{
    // event 1635_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1635_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1635_23_end;
        if (!((((Active*)get_single(bossboulder_1188_instances, default_active_instance))->x_scale) > (0.85))) goto event_1635_23_end;
        FrameObject * single_instance_1635_23_0; single_instance_1635_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboulder_1188_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1635_23_0 == NULL)
                    single_instance_1635_23_0 = new_obj;
            }
        }
        if (single_instance_1635_23_0 == NULL) {
            single_instance_1635_23_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1635_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1635_23_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1635_23_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1635_23_0))->alterables->values.set(0, 2);
    }
    event_1635_23_end: ;
}
void Frames::event_func_5284()
{
    // event 1636_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1636_23_end;
        bossboulder_1188_instances.clear_selection();
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossboulder_1188_instances.has_selection()) goto event_1636_23_end;
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossboulder_1188_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -10, parent->y + -10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + -10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(bossboulder_1188_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(bossboulder_1188_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1636_23_end: ;
}
void Frames::event_func_5285()
{
    // event 1637_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1637_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1637_23_end: ;
}
void Frames::event_func_5286()
{
    // event 1638_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1638_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1638_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        bossboulder_1188_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossboulder_1188(12784, 1810), 2);
            bossboulder_1188_instances.add_back();
        }
        for (ObjectIterator it(bossboulder_1188_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(1)*30)*280-40+randrange_event(81));
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->layer->index+1);
            ((Active*)*it)->set_scale(1-(randrange_event(30)*0.01));
        }
        effectwarning_1189_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectwarning_1189(12784, 1798), 5);
            effectwarning_1189_instances.add_back();
        }
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossboulder_1188_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_box_index(1)+24);
        }
    }
    event_1638_23_end: ;
}
void Frames::event_func_5287()
{
    // event 1639_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1639_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (65))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1639_23_end;
        if (!((((Active*)get_instance(guiboss_1212_instances))->alterables->values.get(0)) > (0))) goto event_1639_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1639_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1639_23_end;
        ((Active*)get_instance(guiboss_1212_instances))->set_visible(true);
        ((Counter*)get_instance(guibosshealth_1213_instances))->set_visible(true);
    }
    event_1639_23_end: ;
}
void Frames::event_func_5288()
{
    // event 1640_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1640_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1640_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (1))) goto event_1640_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(7)%MathHelper()%2);
        }
    }
    event_1640_23_end: ;
}
void Frames::event_func_5289()
{
    // event 1641_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1641_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1641_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (1))) goto event_1641_23_end;
        {
            double check_value = 1;
            bosssnakebody_1111_instances.clear_selection();
            for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(9) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1641_23_end: ;
}
void Frames::event_func_5290()
{
    // event 1642_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1642_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1642_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (3))) goto event_1642_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1642_23_end: ;
}
void Frames::event_func_5291()
{
    // event 1643_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1643_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1643_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) < (3))) goto event_1643_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1643_23_end: ;
}
void Frames::event_func_5292()
{
    // event 1644_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1644_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1644_23_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1644_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1644_23_end: ;
}
void Frames::event_func_5293()
{
    // event 1645_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1645_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1645_23_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1645_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1645_23_end: ;
}
void Frames::event_func_5294()
{
    // event 1646_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1646_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1646_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)-(((Active*)*it)->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*((Active*)*it)->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*180));
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(7)*8), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*180));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(-180, ((Active*)*it)->alterables->values.get(0)*get_min(get_max(-1, ((Active*)*it)->alterables->values.get(5)), 1)), 180), 0);
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), 1)*-16);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+1.2);
        }
    }
    event_1646_23_end: ;
}
void Frames::event_func_5295()
{
    // event 1647_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1647_23_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1647_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1647_23_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1647_23_end: ;
}
void Frames::event_func_5296()
{
    // event 1648_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1648_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180+(bosssnakebody_1111_instances.size()*12)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1648_23_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1648_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1648_23_end: ;
}
void Frames::event_func_5297()
{
    // event 1649_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1649_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1649_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_1649_23_end: ;
}
void Frames::event_func_5298()
{
    // event 1650_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1650_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1650_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 0.1);
        }
    }
    event_1650_23_end: ;
}
void Frames::event_func_5299()
{
    // event 1651_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1651_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1651_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+(20*((Active*)*it)->alterables->values.get(7))-(cos_deg(((Active*)*it)->alterables->values.get(0))*20*((Active*)*it)->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4)*8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)+(cos_deg(global_values->get_int(3)*8)*8));
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)+24-(((Active*)*it)->alterables->values.get(7)*24), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(20*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(cos_deg(((Active*)*it)->alterables->values.get(6))*20*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4+(((Active*)*it)->alterables->values.get(7)*15))*8));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(6)+(cos_deg(global_values->get_int(3)*8+(((Active*)*it)->alterables->values.get(7)*15))*8));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1.5+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1651_23_end: ;
}
void Frames::event_func_5300()
{
    // event 1652_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1652_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1652_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1652_23_end: ;
}
void Frames::event_func_5301()
{
    // event 1653_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1653_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1653_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 80));
        }
    }
    event_1653_23_end: ;
}
void Frames::event_func_5302()
{
    // event 1654_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1654_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1654_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, 0));
        }
    }
    event_1654_23_end: ;
}
void Frames::event_func_5303()
{
    // event 1655_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1655_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1655_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1655_23_end: ;
}
void Frames::event_func_5304()
{
    // event 1656_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1656_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1656_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
    }
    event_1656_23_end: ;
}
void Frames::event_func_5305()
{
    // event 1657_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1657_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1657_23_end;
        FrameObject * single_instance_1657_23_0; single_instance_1657_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinehead_998_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossfireball_1083(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1657_23_0 == NULL)
                    single_instance_1657_23_0 = new_obj;
            }
        }
        if (single_instance_1657_23_0 == NULL) {
            single_instance_1657_23_0 = add_object(create_bossfireball_1083(0, 0), 0);
            single_instance_1657_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1657_23_0))->set_direction((((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_frame()*8)+16);
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1657_23_end: ;
}
void Frames::event_func_5306()
{
    // event 1658_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1658_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1658_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1658_23_end: ;
}
void Frames::event_func_5307()
{
    // event 1659_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1659_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1659_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+1)%MathHelper()%2);
        }
    }
    event_1659_23_end: ;
}
void Frames::event_func_5308()
{
    // event 1660_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1660_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1660_23_end;
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1660_23_end: ;
}
void Frames::event_func_5309()
{
    // event 1661_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1661_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1661_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1661_23_end: ;
}
void Frames::event_func_5310()
{
    // event 1662_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1662_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1662_23_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1662_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->flags.disable(0);
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1662_23_end: ;
}
void Frames::event_func_5311()
{
    // event 1663_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1663_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1663_23_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1663_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(5)*0.5);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->alterables->values.set(0, 90);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(9, 9);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(7)*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0));
        }
    }
    event_1663_23_end: ;
}
void Frames::event_func_5312()
{
    // event 1664_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1664_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1664_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(2)) >= (5))) goto event_1664_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->set_direction(get_direction_int(((Active*)get_instance(bossbouncemode_1206_instances))->x, ((Active*)get_instance(bossbouncemode_1206_instances))->y, ((Active*)get_single(bossserpentinehead_998_instances))->x + 0, ((Active*)get_single(bossserpentinehead_998_instances))->y + 0));
    }
    event_1664_23_end: ;
}
void Frames::event_func_5313()
{
    // event 1665_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1665_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1665_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+(sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-(cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(10)));
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)+(sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-(cos_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(10)));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get(0)-90)*get_min(get_max(-1, ((Active*)*it)->alterables->values.get(5)), 1), 0);
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), 1)*-16);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+1.5+((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+1.5+((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1665_23_end: ;
}
void Frames::event_func_5314()
{
    // event 1666_23
    bool or_result_1666_23 = false;
    bool or_temp_result_1666_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto or_event_1666_23_0_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto or_event_1666_23_0_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto or_event_1666_23_0_end;
        or_result_1666_23 = true;
        or_temp_result_1666_23_0 = true;
    }
    or_event_1666_23_0_end: ;
    bossserpentinehead_998_instances.clear_saved_selection();
    if (or_temp_result_1666_23_0) {
        bossserpentinehead_998_instances.save_selection();
    }
    // event 1666_23
    bool or_temp_result_1666_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto or_event_1666_23_1_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto or_event_1666_23_1_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto or_event_1666_23_1_end;
        or_result_1666_23 = true;
        or_temp_result_1666_23_1 = true;
        or_event_1666_23_1_end: ;
        if (or_temp_result_1666_23_1) {
            bossserpentinehead_998_instances.save_selection();
        }
        if (!or_result_1666_23) goto or_final_or_event_1666_23_1_end;
        bossserpentinehead_998_instances.empty_selection();
        if (or_temp_result_1666_23_0 || or_temp_result_1666_23_1) {
            bossserpentinehead_998_instances.restore_selection();
        }
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    or_final_or_event_1666_23_1_end: ;
}
void Frames::event_func_5315()
{
    // event 1667_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1667_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (-44))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1667_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(10)+44);
            ((Active*)*it)->alterables->values.set(10, -44);
            ((Active*)*it)->alterables->values.set(11, 6);
        }
    }
    event_1667_23_end: ;
}
void Frames::event_func_5316()
{
    // event 1668_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1668_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1668_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (-44))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1668_23_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(10)+44);
            ((Active*)*it)->alterables->values.set(10, -44);
            ((Active*)*it)->alterables->values.set(11, 6);
        }
    }
    event_1668_23_end: ;
}
void Frames::event_func_5317()
{
    // event 1669_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1669_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1669_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (-44))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1669_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1669_23_end: ;
}
void Frames::event_func_5318()
{
    // event 1670_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1670_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1670_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.2, 12));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.2, 12));
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->set_x(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(bossbouncemode_1206_instances))->set_y(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.set(0, ((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.set(1, ((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1670_23_end: ;
}
void Frames::event_func_5319()
{
    // event 1671_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1671_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1671_23_end;
        if (!(((Active*)get_instance(bossbouncemode_1206_instances))->alterables->flags.is_off(0))) goto event_1671_23_end;
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->start();
        ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(bossbouncemode_1206_instances))->set_direction(get_direction_int(((Active*)get_instance(bossbouncemode_1206_instances))->x, ((Active*)get_instance(bossbouncemode_1206_instances))->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1671_23_end: ;
}
void Frames::event_func_5320()
{
    // event 1672_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1672_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1672_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossbouncemode_1206_instances))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossbouncemode_1206_instances))->get_y());
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossbouncemode_1206_instances))->get_y());
        }
    }
    event_1672_23_end: ;
}
void Frames::event_func_5321()
{
    // event 1675_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1675_23_end;
        if (!(((Active*)get_instance(bossbouncemode_1206_instances))->test_directions(256))) goto event_1675_23_end;
        ((Active*)get_instance(bossbouncemode_1206_instances))->set_direction(pick_random(2, 6, 10));
    }
    event_1675_23_end: ;
}
void Frames::event_func_5322()
{
    // event 1676_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1676_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1676_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_1676_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_1676_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1676_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1676_23_end;
        playercharactersensor_400_instances.clear_selection();
        bosssnakebody_1111_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bosssnakebody_1111_instances)) goto event_1676_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1676_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1676_23_end: ;
}
void Frames::event_func_5323()
{
    // event 1677_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1677_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1677_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(2)) >= (5))) goto event_1677_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1206_instances))->get_x()) > (((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(0)-3))) goto event_1677_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1206_instances))->get_x()) < (((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(0)+3))) goto event_1677_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1206_instances))->get_y()) > (((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(1)-3))) goto event_1677_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1206_instances))->get_y()) < (((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(1)+3))) goto event_1677_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossbouncemode_1206_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->stop(false);
    }
    event_1677_23_end: ;
}
void Frames::event_func_5324()
{
    // event 1678_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1678_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (6))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1678_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 6));
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 6));
        }
    }
    event_1678_23_end: ;
}
void Frames::event_func_5325()
{
    // event 1679_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1679_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (188))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1679_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(5)*0.5);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1679_23_end: ;
}
void Frames::event_func_5326()
{
    // event 1680_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1680_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1680_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (188))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1680_23_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1680_23_end: ;
}
void Frames::event_func_5327()
{
    // event 1681_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1681_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (270))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1681_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270);
        }
    }
    event_1681_23_end: ;
}
void Frames::event_func_5328()
{
    // event 1682_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1682_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1682_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (270))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1682_23_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 270);
        }
    }
    event_1682_23_end: ;
}
void Frames::event_func_5329()
{
    // event 1683_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1683_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (270))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1683_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1683_23_end: ;
}
void Frames::event_func_5330()
{
    // event 1684_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1684_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (270))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1684_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1684_23_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1684_23_end: ;
}
void Frames::event_func_5331()
{
    // event 1685_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1685_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1685_23_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        if (!check_overlap(bossserpentinehead_998_instances, bossgeyseroverlap1_1123_instances)) goto event_1685_23_end;
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1685_23_end: ;
}
void Frames::event_func_5332()
{
    // event 1686_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1686_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%360);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)%MathHelper()%360);
        }
    }
    event_1686_23_end: ;
}
void Frames::event_func_5333()
{
    // event 1687_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1687_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index));
            if (parent == NULL) goto pos_end_1687_23_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1687_23_0: ;
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->force_frame(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_direction(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1687_23_end: ;
}
void Frames::event_func_5334()
{
    // event 1688_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1688_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1688_23_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 60);
            ((Active*)*it)->set_direction(8);
        }
        FrameObject * single_instance_1688_23_0; single_instance_1688_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1688_23_0 == NULL)
                    single_instance_1688_23_0 = new_obj;
            }
        }
        if (single_instance_1688_23_0 == NULL) {
            single_instance_1688_23_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1688_23_0->destroy();
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)single_instance_1688_23_0)->move_front(((Active*)get_single(bosssnakebody_1111_instances)));
    }
    event_1688_23_end: ;
}
void Frames::event_func_5335()
{
    // event 1689_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1689_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1689_23_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->alterables->values.add(4, get_min(((Active*)*it)->alterables->values.get(5)*0.01, 1));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1689_23_end: ;
}
void Frames::event_func_5336()
{
    // event 1690_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1690_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1690_23_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 4);
        }
    }
    event_1690_23_end: ;
}
void Frames::event_func_5337()
{
    // event 1691_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1691_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1691_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1691_23_end: ;
}
void Frames::event_func_5338()
{
    // event 1692_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1692_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1692_23_end;
        if (not_always_1692_23 > loop_count) {
            not_always_1692_23 = loop_count + 2;
            goto event_1692_23_end;
        }
        not_always_1692_23 = loop_count + 2;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->flash((80) / 1000.0);
        }
    }
    event_1692_23_end: ;
}
void Frames::event_func_5339()
{
    // event 1693_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1693_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1693_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->start_animation();
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = false;
    
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = true;
        }
        ((Counter*)get_instance(guibosshealth_1213_instances))->subtract(1);
        ((Active*)get_instance(bossbouncemode_1206_instances))->get_movement()->stop(false);
    }
    event_1693_23_end: ;
}
void Frames::event_func_5340()
{
    // event 1694_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1694_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssnakehitbox_1121_instances, it.current_index));
            if (parent == NULL) goto pos_end_1694_23_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1694_23_0: ;
        }
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1694_23_end: ;
}
void Frames::event_func_5341()
{
    // event 1695_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1695_23_end;
        {
            loop_movesnake_running = true;
            int times = int(bosssnakebody_1111_instances.size()+1);
            loop_movesnake_index = 0;
            while (loop_movesnake_index < times) {
                loop_movesnake_23();
                if (!loop_movesnake_running) break;
                loop_movesnake_index++;
            }
        }
        // {}
        // {}
    }
    event_1695_23_end: ;
}
void Frames::event_func_5342()
{
    // event 1697_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1697_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1697_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1697_23_end: ;
}
void Frames::event_func_5343()
{
    // event 1698_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1698_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1698_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1698_23_end: ;
}
void Frames::event_func_5344()
{
    // event 1699_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1699_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1699_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(get_min(((Active*)*it)->get_x(), ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()), ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()));
        }
    }
    event_1699_23_end: ;
}
void Frames::event_func_5345()
{
    // event 1700_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1700_23_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1700_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1700_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_abs(((Active*)*it)->get_frame()-1));
        }
    }
    event_1700_23_end: ;
}
void Frames::event_func_5346()
{
    // event 1701_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1701_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1701_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1701_23_end: ;
}
void Frames::event_func_5347()
{
    // event 1702_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1702_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1702_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (0))) goto event_1702_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1702_23_end: ;
}
void Frames::event_func_5348()
{
    // event 1703_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1703_23_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1703_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1703_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (0))) goto event_1703_23_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1703_23_end: ;
}
void Frames::event_func_5349()
{
    // event 1704_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1704_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1704_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (0))) goto event_1704_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
    }
    event_1704_23_end: ;
}
void Frames::event_func_5350()
{
    // event 1705_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1705_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1705_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) > (0))) goto event_1705_23_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -340);
            ((Active*)*it)->alterables->values.set(10, -1);
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bosssnakehitbox_1121_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1705_23_end: ;
}
void Frames::event_func_5351()
{
    // event 1706_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1706_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1706_23_end;
        if (not_always_1706_23 > loop_count) {
            not_always_1706_23 = loop_count + 2;
            goto event_1706_23_end;
        }
        not_always_1706_23 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
            group_pause_1 = false;
    
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1706_23_end: ;
}
void Frames::event_func_5352()
{
    // event 1707_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1707_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1707_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1707_23_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(8));
        }
        {
            if (loops == NULL) goto dynamic_1707_23_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1707_23_1_end;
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
        dynamic_1707_23_1_end: ;
        // {}
        // {(1121, 2): 'bosssnakehitbox_1121_instances', (329, 2): 'effectsexplosion06_329_instances'}
    }
    event_1707_23_end: ;
}
void Frames::event_func_5353()
{
    // event 1708_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1708_23_end;
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1708_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1708_23_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_y(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_y()-20+randrange_event(41));
            ((Active*)*it)->force_speed(100);
        }
    }
    event_1708_23_end: ;
}
void Frames::event_func_5354()
{
    // event 1709_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1709_23_end;
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1709_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_single(effectsexplosion06_329_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1709_23_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_y(((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_y()-20+randrange_event(41));
            ((Active*)*it)->force_speed(100);
        }
    }
    event_1709_23_end: ;
}
void Frames::event_func_5355()
{
    // event 1710_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1710_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1710_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1710_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1710_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
    }
    event_1710_23_end: ;
}
void Frames::event_func_5356()
{
    // event 1711_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1711_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1213_instances))->value) == (0))) goto event_1711_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1711_23_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 61);
        }
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_event_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_event_camera_system_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(8);
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        bosstunnel_1207_instances.clear_selection();
        for (ObjectIterator it(bosstunnel_1207_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_x());
        }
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
        }
        bosstunnel3_1208_instances.clear_selection();
        for (ObjectIterator it(bosstunnel3_1208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_y());
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
    }
    event_1711_23_end: ;
}
void Frames::event_func_5357()
{
    // event 1712_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1712_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1712_23_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1712_23_end: ;
}
void Frames::event_func_5358()
{
    // event 1713_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1713_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1713_23_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1713_23_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->set_y(-99);
        }
    }
    event_1713_23_end: ;
}
void Frames::event_func_5359()
{
    // event 1714_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1714_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1714_23_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1714_23_end: ;
}
