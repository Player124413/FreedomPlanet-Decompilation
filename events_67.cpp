#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5587()
{
    // event 1584_24
    {
        if (!(group_main_engine_1)) goto event_1584_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1584_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1584_24_end: ;
}
void Frames::event_func_5588()
{
    // event 1585_24
    {
        if (!(group_main_engine_1)) goto event_1585_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (17))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1585_24_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1585_24_end: ;
}
void Frames::event_func_5589()
{
    // event 1586_24
    {
        if (!(group_main_engine_1)) goto event_1586_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (17))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1586_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1586_24_0; single_instance_1586_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1222(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1586_24_0 == NULL)
                    single_instance_1586_24_0 = new_obj;
            }
        }
        if (single_instance_1586_24_0 == NULL) {
            single_instance_1586_24_0 = add_object(create_enemyrock_1222(0, 0), 0);
            single_instance_1586_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1586_24_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1586_24_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1586_24_0))->get_movement()->set_speed(((Active*)single_instance_1586_24_0)->get_movement()->get_speed()-10+randrange_event(20));
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1586_24_end: ;
}
void Frames::event_func_5590()
{
    // event 1587_24
    {
        if (!(group_main_engine_1)) goto event_1587_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1587_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(4, -50);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1587_24_end: ;
}
void Frames::event_func_5591()
{
    // event 1588_24
    {
        if (!(group_main_engine_1)) goto event_1588_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1588_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1588_24_end: ;
}
void Frames::event_func_5592()
{
    // event 1589_24
    bool or_result_1589_24 = false;
    bool or_temp_result_1589_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_24_0_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (8))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto or_event_1589_24_0_end;
        or_result_1589_24 = true;
        or_temp_result_1589_24_0 = true;
    }
    or_event_1589_24_0_end: ;
    enemyextractorhead_1301_instances.clear_saved_selection();
    if (or_temp_result_1589_24_0) {
        enemyextractorhead_1301_instances.save_selection();
    }
    // event 1589_24
    bool or_temp_result_1589_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_24_1_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto or_event_1589_24_1_end;
        or_result_1589_24 = true;
        or_temp_result_1589_24_1 = true;
        or_event_1589_24_1_end: ;
        if (or_temp_result_1589_24_1) {
            enemyextractorhead_1301_instances.save_selection();
        }
        if (!or_result_1589_24) goto or_final_or_event_1589_24_1_end;
        enemyextractorhead_1301_instances.empty_selection();
        if (or_temp_result_1589_24_0 || or_temp_result_1589_24_1) {
            enemyextractorhead_1301_instances.restore_selection();
        }
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    or_final_or_event_1589_24_1_end: ;
}
void Frames::event_func_5593()
{
    // event 1590_24
    {
        if (!(group_main_engine_1)) goto event_1590_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1590_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1590_24_end: ;
}
void Frames::event_func_5594()
{
    // event 1591_24
    {
        if (!(group_main_engine_1)) goto event_1591_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1591_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1591_24_end: ;
}
void Frames::event_func_5595()
{
    // event 1592_24
    {
        if (!(group_main_engine_1)) goto event_1592_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1592_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1592_24_end: ;
}
void Frames::event_func_5596()
{
    // event 1593_24
    {
        if (!(group_main_engine_1)) goto event_1593_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (40))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1593_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(6);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1593_24_0; single_instance_1593_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyspark_1225(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1593_24_0 == NULL)
                    single_instance_1593_24_0 = new_obj;
            }
        }
        if (single_instance_1593_24_0 == NULL) {
            single_instance_1593_24_0 = add_object(create_enemyspark_1225(0, 0), 0);
            single_instance_1593_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1593_24_0))->set_direction(((Active*)get_single(enemyextractorhead_1301_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1593_24_0))->alterables->values.set(0, ((Active*)single_instance_1593_24_0)->get_x());
        ((Active*)((Active*)single_instance_1593_24_0))->alterables->values.set(1, ((Active*)single_instance_1593_24_0)->get_y());
        FrameObject * single_instance_1593_24_1; single_instance_1593_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1593_24_1 == NULL)
                    single_instance_1593_24_1 = new_obj;
            }
        }
        if (single_instance_1593_24_1 == NULL) {
            single_instance_1593_24_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1593_24_1->destroy();
        }
        ((Active*)((Active*)single_instance_1593_24_1))->set_scale(0.5);
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
    }
    event_1593_24_end: ;
}
void Frames::event_func_5597()
{
    // event 1594_24
    {
        if (!(group_main_engine_1)) goto event_1594_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(6)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1594_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 15);
        }
    }
    event_1594_24_end: ;
}
void Frames::event_func_5598()
{
    // event 1595_24
    {
        if (!(group_main_engine_1)) goto event_1595_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1595_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1595_24_0; single_instance_1595_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1595_24_0 == NULL)
                    single_instance_1595_24_0 = new_obj;
            }
        }
        if (single_instance_1595_24_0 == NULL) {
            single_instance_1595_24_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1595_24_0->destroy();
        }
        FrameObject * single_instance_1595_24_1; single_instance_1595_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1595_24_1 == NULL)
                    single_instance_1595_24_1 = new_obj;
            }
        }
        if (single_instance_1595_24_1 == NULL) {
            single_instance_1595_24_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1595_24_1->destroy();
        }
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)((Active*)single_instance_1595_24_0))->set_direction(1);
        ((Active*)((Active*)single_instance_1595_24_0))->alterables->values.set(1, -3);
    }
    event_1595_24_end: ;
}
void Frames::event_func_5599()
{
    // event 1596_24
    {
        if (!(group_main_engine_1)) goto event_1596_24_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1596_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1596_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1596_24_0; single_instance_1596_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1596_24_0 == NULL)
                    single_instance_1596_24_0 = new_obj;
            }
        }
        if (single_instance_1596_24_0 == NULL) {
            single_instance_1596_24_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1596_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1596_24_0))->set_x(((Active*)single_instance_1596_24_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1596_24_0))->set_y(((Active*)single_instance_1596_24_0)->get_y()-8+randrange_event(17));
    }
    event_1596_24_end: ;
}
void Frames::event_func_5600()
{
    // event 1604_24
    {
        if (!(group_main_engine_1)) goto event_1604_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1604_24_end: ;
}
void Frames::event_func_5601()
{
    // event 1605_24
    {
        if (!(group_main_engine_1)) goto event_1605_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1605_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->alterables->values.set(3, -4);
        }
    }
    event_1605_24_end: ;
}
void Frames::event_func_5602()
{
    // event 1606_24
    {
        if (!(group_main_engine_1)) goto event_1606_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1606_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -2);
            ((Active*)*it)->alterables->values.set(3, -4);
        }
    }
    event_1606_24_end: ;
}
void Frames::event_func_5603()
{
    // event 1607_24
    {
        if (!(group_main_engine_1)) goto event_1607_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(16777216)) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1607_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 12));
        }
    }
    event_1607_24_end: ;
}
void Frames::event_func_5604()
{
    // event 1608_24
    {
        if (!(group_main_engine_1)) goto event_1608_24_end;
        if (!(test_obstacle(((Active*)get_instance(enemyspark_1225_instances, default_active_instance))->get_x(), ((Active*)get_instance(enemyspark_1225_instances, default_active_instance))->get_y()+4))) goto event_1608_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(16777216)) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1608_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)*3);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1608_24_end: ;
}
void Frames::event_func_5605()
{
    // event 1609_24
    {
        if (!(group_main_engine_1)) goto event_1609_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1609_24_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1609_24_end;
        FrameObject * single_instance_1609_24_0; single_instance_1609_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspark_1225_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1609_24_0 == NULL)
                    single_instance_1609_24_0 = new_obj;
            }
        }
        if (single_instance_1609_24_0 == NULL) {
            single_instance_1609_24_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1609_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1609_24_0))->set_scale((3+randrange_event(2))*0.1);
        ((Active*)((Active*)single_instance_1609_24_0))->set_x(((Active*)single_instance_1609_24_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1609_24_0))->set_y(((Active*)single_instance_1609_24_0)->get_y()-10+randrange_event(26));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1609_24_end: ;
}
void Frames::event_func_5606()
{
    // event 1610_24
    {
        if (!(group_main_engine_1)) goto event_1610_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1610_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_y()+4))) goto event_1610_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        {
            loop_spark_up_running = true;
            int times = int(8);
            loop_spark_up_index = 0;
            while (loop_spark_up_index < times) {
                loop_spark_up_24();
                if (!loop_spark_up_running) break;
                loop_spark_up_index++;
            }
        }
        // {}
        // {(1225, 2): 'enemyspark_1225_instances'}
    }
    event_1610_24_end: ;
}
void Frames::event_func_5607()
{
    // event 1611_24
    {
        if (!(group_main_engine_1)) goto event_1611_24_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto event_1611_24_end;
        if (test_obstacle(((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1225_instances, default_active_instance))->get_y()+4)) goto event_1611_24_end;
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        {
            loop_spark_down_running = true;
            int times = int(8);
            loop_spark_down_index = 0;
            while (loop_spark_down_index < times) {
                loop_spark_down_24();
                if (!loop_spark_down_running) break;
                loop_spark_down_index++;
            }
        }
        // {}
        // {(1225, 2): 'enemyspark_1225_instances'}
    }
    event_1611_24_end: ;
}
void Frames::event_func_5608()
{
    // event 1615_24
    bool or_result_1615_24 = false;
    bool or_temp_result_1615_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_24_0_end;
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!enemyspark_1225_instances.has_selection()) goto or_event_1615_24_0_end;
        or_result_1615_24 = true;
        or_temp_result_1615_24_0 = true;
    }
    or_event_1615_24_0_end: ;
    enemyspark_1225_instances.clear_saved_selection();
    if (or_temp_result_1615_24_0) {
        enemyspark_1225_instances.save_selection();
    }
    // event 1615_24
    bool or_temp_result_1615_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_24_1_end;
        if (!(test_obstacle(((Active*)get_instance(enemyspark_1225_instances, default_active_instance))->get_x()-8, ((Active*)get_instance(enemyspark_1225_instances, default_active_instance))->get_y()-4))) goto or_event_1615_24_1_end;
        or_result_1615_24 = true;
        or_temp_result_1615_24_1 = true;
    }
    or_event_1615_24_1_end: ;
    // event 1615_24
    bool or_temp_result_1615_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1615_24_2_end;
        if (!(test_obstacle(((Active*)get_instance(enemyspark_1225_instances, default_active_instance))->get_x()+8, ((Active*)get_instance(enemyspark_1225_instances, default_active_instance))->get_y()-4))) goto or_event_1615_24_2_end;
        or_result_1615_24 = true;
        or_temp_result_1615_24_2 = true;
        or_event_1615_24_2_end: ;
        if (!or_result_1615_24) goto or_final_or_event_1615_24_2_end;
        enemyspark_1225_instances.empty_selection();
        if (or_temp_result_1615_24_0) {
            enemyspark_1225_instances.restore_selection();
        }
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1615_24_2_end: ;
}
void Frames::event_func_5609()
{
    // event 1616_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1616_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1616_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1616_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (260))) goto event_1616_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (420))) goto event_1616_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1616_24_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(3);
    }
    event_1616_24_end: ;
}
void Frames::event_func_5610()
{
    // event 1617_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1617_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1617_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1617_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1617_24_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.disable(3);
    }
    event_1617_24_end: ;
}
void Frames::event_func_5611()
{
    // event 1618_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1618_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+20))) goto event_1618_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1618_24_end: ;
}
void Frames::event_func_5612()
{
    // event 1619_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1619_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1619_24_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1619_24_end: ;
}
void Frames::event_func_5613()
{
    // event 1620_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1620_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1620_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1620_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 2);
    }
    event_1620_24_end: ;
}
void Frames::event_func_5614()
{
    // event 1621_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1621_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1621_24_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1621_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(3))) goto event_1621_24_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1621_24_end: ;
}
void Frames::event_func_5615()
{
    // event 1622_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1622_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1622_24_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1622_24_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(3))) goto event_1622_24_end;
        global_values->set(4, -1);
        next_frame = (index+1-0)+2-1 + 0;    
    
    }
    event_1622_24_end: ;
}
void Frames::event_func_5616()
{
    // event 1628_24
    bool or_result_1628_24 = false;
    bool or_temp_result_1628_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1628_24_0_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -12, 966, 1187, 1174)) > (0))) goto or_event_1628_24_0_end;
        or_result_1628_24 = true;
        or_temp_result_1628_24_0 = true;
    }
    or_event_1628_24_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1628_24_0) {
        player_406_instances.save_selection();
    }
    // event 1628_24
    bool or_temp_result_1628_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1628_24_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2305, 1091, 2358, 1150)) > (0))) goto or_event_1628_24_1_end;
        or_result_1628_24 = true;
        or_temp_result_1628_24_1 = true;
    }
    or_event_1628_24_1_end: ;
    if (or_temp_result_1628_24_1) {
        player_406_instances.save_selection();
    }
    // event 1628_24
    bool or_temp_result_1628_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1628_24_2_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1207, 1109, 1621, 1227)) > (0))) goto or_event_1628_24_2_end;
        or_result_1628_24 = true;
        or_temp_result_1628_24_2 = true;
    }
    or_event_1628_24_2_end: ;
    if (or_temp_result_1628_24_2) {
        player_406_instances.save_selection();
    }
    // event 1628_24
    bool or_temp_result_1628_24_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1628_24_3_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3455, 692, 4490, 1010)) > (0))) goto or_event_1628_24_3_end;
        or_result_1628_24 = true;
        or_temp_result_1628_24_3 = true;
    }
    or_event_1628_24_3_end: ;
    if (or_temp_result_1628_24_3) {
        player_406_instances.save_selection();
    }
    // event 1628_24
    bool or_temp_result_1628_24_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1628_24_4_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 4416, 523, 5363, 841)) > (0))) goto or_event_1628_24_4_end;
        or_result_1628_24 = true;
        or_temp_result_1628_24_4 = true;
    }
    or_event_1628_24_4_end: ;
    if (or_temp_result_1628_24_4) {
        player_406_instances.save_selection();
    }
    // event 1628_24
    bool or_temp_result_1628_24_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1628_24_5_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6539, 487, 6654, 621)) > (0))) goto or_event_1628_24_5_end;
        or_result_1628_24 = true;
        or_temp_result_1628_24_5 = true;
        or_event_1628_24_5_end: ;
        if (or_temp_result_1628_24_5) {
            player_406_instances.save_selection();
        }
        if (!or_result_1628_24) goto or_final_or_event_1628_24_5_end;
        player_406_instances.empty_selection();
        if (or_temp_result_1628_24_0 || or_temp_result_1628_24_1 || or_temp_result_1628_24_2 || or_temp_result_1628_24_3 || or_temp_result_1628_24_4 || or_temp_result_1628_24_5) {
            player_406_instances.restore_selection();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    or_final_or_event_1628_24_5_end: ;
}
void Frames::event_func_5617()
{
    // event 1637_24
    {
        if (!(group_main_engine_1)) goto event_1637_24_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1637_24_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1637_24_0; single_instance_1637_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorearthshield_343(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1637_24_0 == NULL)
                    single_instance_1637_24_0 = new_obj;
            }
        }
        if (single_instance_1637_24_0 == NULL) {
            single_instance_1637_24_0 = add_object(create_monitorearthshield_343(0, 0), 0);
            single_instance_1637_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1637_24_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1637_24_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1637_24_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1637_24_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1637_24_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1637_24_end: ;
}
void Frames::event_func_5618()
{
    // event 1638_24
    {
        if (!(group_main_engine_1)) goto event_1638_24_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1638_24_end;
        SavedSelection extra_objectdigspot_751_instances(objectdigspot_751_instances);
        // Problem objs: set([(751, 2)])
        {
            loop_dig_crystals_running = true;
            int times = int(5);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {(751, 2): 'extra_objectdigspot_751_instances'}
        // {(751, 2): 'extra_objectdigspot_751_instances'}
        for (SavedIterator it(extra_objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (SavedIterator p_it(extra_objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1638_24_end: ;
}
void Frames::event_func_5619()
{
    // event 1639_24
    {
        if (!(group_main_engine_1)) goto event_1639_24_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1639_24_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(digspothole_1310_instances))->set_direction(8);
        ((Active*)get_instance(digspothole_1310_instances))->alterables->flags.enable(0);
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1639_24_end: ;
}
void Frames::event_func_5620()
{
    // event 1640_24
    {
        if (!(group_main_engine_1)) goto event_1640_24_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1640_24_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1640_24_0; single_instance_1640_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorkeystone_579(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1640_24_0 == NULL)
                    single_instance_1640_24_0 = new_obj;
            }
        }
        if (single_instance_1640_24_0 == NULL) {
            single_instance_1640_24_0 = add_object(create_monitorkeystone_579(0, 0), 0);
            single_instance_1640_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1640_24_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1640_24_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1640_24_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1640_24_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1640_24_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        {
            loop_dig_crystals_running = true;
            int times = int(2);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {}
        // {(336, 2): 'effectsdebris_336_instances', (751, 2): 'objectdigspot_751_instances'}
    }
    event_1640_24_end: ;
}
void Frames::event_func_5621()
{
    // event 1645_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1645_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(0)) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1645_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1645_24_end: ;
}
void Frames::event_func_5622()
{
    // event 1646_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1646_24_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1646_24_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
    }
    event_1646_24_end: ;
}
void Frames::event_func_5623()
{
    // event 1647_24
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1647_24_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1647_24_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1647_24_end: ;
}
void Frames::event_func_5624()
{
    // event 1648_24
    {
        if (!(group_main_engine_1)) goto event_1648_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6777))) goto event_1648_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (width-60))) goto event_1648_24_end;
        if (!((global_values->get(4)) < (2))) goto event_1648_24_end;
        global_values->set(4, 2);
        global_values->set(5, 6360);
        global_values->set(6, 256);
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
    event_1648_24_end: ;
}
void Frames::event_func_5625()
{
    // event 1649_24
    {
        if (!(group_main_engine_1)) goto event_1649_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (340))) goto event_1649_24_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(0);
    }
    event_1649_24_end: ;
}
void Frames::event_func_5626()
{
    // event 1650_24
    {
        if (!(group_main_engine_1)) goto event_1650_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (340))) goto event_1650_24_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(0);
    }
    event_1650_24_end: ;
}
void Frames::event_func_5627()
{
    // event 1651_24
    {
        if (!(group_main_engine_1)) goto event_1651_24_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(1))) goto event_1651_24_end;
        minibossrailing_967_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        if (!check_overlap(minibossrailing_967_instances, minibossbarrier_968_instances)) goto event_1651_24_end;
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1651_24_end: ;
}
void Frames::event_func_5628()
{
    // event 1652_24
    {
        if (!(group_main_engine_1)) goto event_1652_24_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1652_24_end;
        minibossrailing2_1289_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        if (!check_overlap(minibossrailing2_1289_instances, minibossbarrier_968_instances)) goto event_1652_24_end;
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1652_24_end: ;
}
void Frames::event_func_5629()
{
    // event 1808_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1808_24_end;
        if (!((global_values->get(4)) == (0))) goto event_1808_24_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto event_1808_24_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (50))) goto event_1808_24_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1808_24_end: ;
}
void Frames::event_func_5630()
{
    // event 1817_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1817_24_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1817_24_end;
        if (!((global_values->get(4)) != (0))) goto event_1817_24_end;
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
        levelcardintro3_777_instances.clear_selection();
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
    
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1817_24_end: ;
}
void Frames::event_func_5631()
{
    // event 1860_24
    {
        if (!(group_main_engine_1)) goto event_1860_24_end;
        ((SystemBox*)get_instance(levelparallaxpiece0r_1214_instances))->set_fill(Color(make_color_int(78-30*cos_deg((frame_time * 1000.0)/MathHelper()/10), 0, 0)));
    }
    event_1860_24_end: ;
}
void Frames::event_func_5632()
{
    // event 1861_24
    {
        if (!(group_pause_1)) goto event_1861_24_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1861_24_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1861_24_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1861_24_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1861_24_end;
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
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickhangingmovingbar_1297_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickfireballturretback_1290_instances))->stop_animation();
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickfireballturret1_1304_instances))->stop_animation();
        ((Active*)get_instance(gimmickfireballturret2_1305_instances))->stop_animation();
    }
    event_1861_24_end: ;
}
void Frames::event_func_5633()
{
    // event 1862_24
    bool or_result_1862_24 = false;
    bool or_temp_result_1862_24_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1862_24_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1862_24_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1862_24_0_end;
        or_result_1862_24 = true;
        or_temp_result_1862_24_0 = true;
    }
    or_event_1862_24_0_end: ;
    // event 1862_24
    bool or_temp_result_1862_24_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1862_24_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1862_24_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1862_24_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1862_24_1_end;
        or_result_1862_24 = true;
        or_temp_result_1862_24_1 = true;
        or_event_1862_24_1_end: ;
        if (!or_result_1862_24) goto or_final_or_event_1862_24_1_end;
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
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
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
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickhangingmovingbar_1297_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickfireballturretback_1290_instances))->start_animation();
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickfireballturret1_1304_instances))->start_animation();
        ((Active*)get_instance(gimmickfireballturret2_1305_instances))->start_animation();
    }
    or_final_or_event_1862_24_1_end: ;
}
void Frames::handle_frame_25_events()
{
    test_collisions_24();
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
    event_func_5502();
    event_func_5504();
    event_func_5506();
    event_func_4844();
    event_func_5566();
    event_func_4041();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_5453();
    event_func_5454();
    event_func_5455();
    event_func_5456();
    event_func_5457();
    event_func_5458();
    event_func_5459();
    event_func_5460();
    event_func_5461();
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
    event_func_5462();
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
    event_func_5463();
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
    event_func_1914();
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
    event_func_5464();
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
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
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
    event_func_5465();
    event_func_5466();
    event_func_5467();
    event_func_5468();
    event_func_5469();
    event_func_5470();
    event_func_5471();
    event_func_5472();
    event_func_4290();
    event_func_5473();
    event_func_5474();
    event_func_5475();
    event_func_5476();
    event_func_5477();
    event_func_5478();
    event_func_5479();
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
    event_func_5498();
    event_func_5499();
    event_func_5500();
    event_func_5501();
    event_func_5503();
    event_func_5505();
    event_func_5507();
    event_func_5508();
    event_func_5509();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_5510();
    event_func_5511();
    event_func_5512();
    event_func_5513();
    event_func_5514();
    event_func_5515();
    event_func_5516();
    event_func_5517();
    event_func_5518();
    event_func_5519();
    event_func_5520();
    event_func_5521();
    event_func_5522();
    event_func_5523();
    event_func_5524();
    event_func_5525();
    event_func_5526();
    event_func_5527();
    event_func_5528();
    event_func_5529();
    event_func_4841();
    event_func_4842();
    event_func_4843();
    event_func_5530();
    event_func_5531();
    event_func_5532();
    event_func_5533();
    event_func_5534();
    event_func_5535();
    event_func_5536();
    event_func_5537();
    event_func_5538();
    event_func_5539();
    event_func_5540();
    event_func_5541();
    event_func_5542();
    event_func_5543();
    event_func_5544();
    event_func_5545();
    event_func_5546();
    event_func_5547();
    event_func_5548();
    event_func_5549();
    event_func_5550();
    event_func_5551();
    event_func_5552();
    event_func_5553();
    event_func_5554();
    event_func_5555();
    event_func_5556();
    event_func_5557();
    event_func_5558();
    event_func_5559();
    event_func_5560();
    event_func_5561();
    event_func_5562();
    event_func_5563();
    event_func_5564();
    event_func_5565();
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
    event_func_5582();
    event_func_5583();
    event_func_5584();
    event_func_5585();
    event_func_5586();
    event_func_5587();
    event_func_5588();
    event_func_5589();
    event_func_5590();
    event_func_5591();
    event_func_5592();
    event_func_5593();
    event_func_5594();
    event_func_5595();
    event_func_5596();
    event_func_5597();
    event_func_5598();
    event_func_5599();
    event_func_4039();
    event_func_4040();
    event_func_5600();
    event_func_5601();
    event_func_5602();
    event_func_5603();
    event_func_5604();
    event_func_5605();
    event_func_5606();
    event_func_5607();
    event_func_5608();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_5609();
    event_func_5610();
    event_func_5611();
    event_func_5612();
    event_func_5613();
    event_func_5614();
    event_func_5615();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4004();
    event_func_3135();
    event_func_5616();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_3998();
    event_func_5617();
    event_func_5618();
    event_func_5619();
    event_func_5620();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    event_func_3137();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_5621();
    event_func_5622();
    event_func_5623();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5624();
    event_func_5625();
    event_func_5626();
    event_func_5627();
    event_func_5628();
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
    event_func_5629();
    event_func_4095();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_5630();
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
    event_func_5632();
    event_func_5633();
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
void Frames::handle_frame_25_pre_events()
{
    event_func_2781();
}
void Frames::event_func_5634()
{
    // event 1_24
    {
        if (!((global_values->get(4)) == (0))) goto event_1_24_end;
        global_values->set(4, 1);
    }
    event_1_24_end: ;
}
void Frames::event_func_5635()
{
    // event 11_24
    {
        if (!(group_main_engine_1)) goto event_11_24_end;
        if (!((global_values->get(4)) != (0))) goto event_11_24_end;
        if (!((global_values->get(4)) != (1))) goto event_11_24_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_11_24_end: ;
}
void Frames::event_func_5636()
{
    // event 13_24
    {
        if (!(group_main_engine_1)) goto event_13_24_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 11);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 4);
    }
    event_13_24_end: ;
}
void Frames::event_func_5637()
{
    // event 30_24
    {
        if (!(group_main_engine_1)) goto event_30_24_end;
        ((SystemBox*)get_instance(levelparallaxpiece0r_1214_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0r_1214_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1r_1215_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1r_1215_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2r_1216_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece2r_1216_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece3r_1217_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece3r_1217_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece4r_1218_instances))->alterables->values.set(3, 0.37);
        ((SystemBox*)get_instance(levelparallaxpiece4r_1218_instances))->alterables->values.set(4, 0.36);
    }
    event_30_24_end: ;
}
void Frames::event_func_5638()
{
    // event 1412_24
    {
        if (!(group_main_engine_1)) goto event_1412_24_end;
        switchwallplate_831_instances.clear_selection();
        spread_value(switchwallplate_831_instances, 0, 0);
        ((Active*)get_instance(switchcolumnback1_1223_instances))->alterables->values.set(0, ((Active*)get_instance(switchcolumnback1_1223_instances))->get_y());
        switchcolumnback2_1224_instances.clear_selection();
        for (ObjectIterator it(switchcolumnback2_1224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(switchcolumnfront1_1293_instances))->alterables->values.set(0, ((Active*)get_instance(switchcolumnfront1_1293_instances))->get_y());
    }
    event_1412_24_end: ;
}
void Frames::event_func_5639()
{
    // event 1420_24
    {
        if (!(group_main_engine_1)) goto event_1420_24_end;
        gimmickhangingmovingsensor_754_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        gimmickhangingmovingbar_1297_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1420_24_end: ;
}
void Frames::event_func_5640()
{
    // event 1422_24
    {
        if (!(group_main_engine_1)) goto event_1422_24_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickspinball_1299_instances))->get_x());
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickspinball_1299_instances))->get_y());
    }
    event_1422_24_end: ;
}
void Frames::event_func_5641()
{
    // event 1460_24
    {
        if (!(group_main_engine_1)) goto event_1460_24_end;
        objectpot_1309_instances.clear_selection();
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1460_24_end: ;
}
void Frames::event_func_5642()
{
    // event 1471_24
    {
        if (!(group_main_engine_1)) goto event_1471_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
    }
    event_1471_24_end: ;
}
void Frames::event_func_5643()
{
    // event 1624_24
    {
        if (!(group_main_engine_1)) goto event_1624_24_end;
        if (!((global_values->get(4)) < (0))) goto event_1624_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, global_values->get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, width-32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 190+(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(0)*350));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_1624_24_end: ;
}
void Frames::event_func_5644()
{
    // event 1625_24
    {
        if (!(group_main_engine_1)) goto event_1625_24_end;
        if (!((global_values->get(4)) >= (0))) goto event_1625_24_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1625_24_end: ;
}
void Frames::event_func_5645()
{
    // event 1806_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1806_24_end;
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
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1806_24_end: ;
}
void Frames::event_func_5646()
{
    // event 1807_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1807_24_end;
        if (!((global_values->get(4)) == (0))) goto event_1807_24_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1807_24_end: ;
}
void Frames::event_func_5647()
{
    // event 1810_24
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1810_24_end;
        if (!((global_values->get(4)) < (0))) goto event_1810_24_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(80);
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
    event_1810_24_end: ;
}
void Frames::on_frame_25_start_events()
{
    event_func_5634();
    event_func_5635();
    event_func_4271();
    event_func_5636();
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
    event_func_5637();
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
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_5638();
    event_func_5639();
    event_func_5640();
    event_func_5641();
    event_func_5642();
    event_func_2817();
    event_func_5643();
    event_func_5644();
    event_func_4127();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_5645();
    event_func_5646();
    event_func_5647();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_25_init()
{
    index = 24;
    width = 7432;
    height = 1280;
    virtual_width = 7432;
    virtual_height = 1280;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_25_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &gimmickrollingplatform_1295_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &gimmickrollingplatform_1295_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1292_instances, &enemyextractorhead_1301_instances, &enemyslug_1306_instances, &enemyiris_1307_instances, &objectpot_1309_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1214_instances, &levelparallaxpiece1r_1215_instances, &levelparallaxpiece2r_1216_instances, &levelparallaxpiece3r_1217_instances, &levelparallaxpiece4r_1218_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &switchcolumnfront1_1293_instances, &hazardspikesup_575_instances, &gimmickrelicpanel_1302_instances, &breakableruins_1308_instances, &digspothole_1310_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickrollingplatform_1295_instances, &gimmickhangingmovingbar_1297_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0r_1214(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1215(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1216(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1217(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1218(0, 384), 0);
    add_object(create_switchcolumnback1_1223(1880, 1048), 0);
    add_object(create_switchcolumnback2_1224(1880, 1080), 0);
    add_object(create_switchcolumnback2_1224(1880, 1112), 0);
    add_object(create_switchcolumnback2_1224(1880, 1144), 0);
    add_object(create_switchcolumnback2_1224(1880, 1176), 0);
    add_object(create_switchcolumnback2_1224(1880, 1208), 0);
    add_object(create_switchcolumnback2_1224(1880, 1240), 0);
    add_background_object(create_rmbrick24_1227(5560, 320), 1);
    add_background_object(create_rmbrick24_1227(5080, 416), 1);
    add_background_object(create_rmbrick21_1228(4744, 464), 1);
    add_background_object(create_rmbrick20_1229(4744, 512), 1);
    add_background_object(create_rmbrick26_1230(5128, 416), 1);
    add_background_object(create_rmbrick25_1231(5224, 512), 1);
    add_background_object(create_rmbrick21_1228(4840, 464), 1);
    add_background_object(create_rmbrick21_1228(4936, 464), 1);
    add_background_object(create_rmbrick20_1229(4840, 512), 1);
    add_background_object(create_rmbrick20_1229(4936, 512), 1);
    add_background_object(create_rmbrick21_1228(5032, 464), 1);
    add_background_object(create_rmbrick20_1229(5032, 512), 1);
    add_background_object(create_rmbrick24_1227(5080, 320), 1);
    add_background_object(create_rmbrick24_1227(5080, 224), 1);
    add_background_object(create_rmbrick24_1227(5080, 128), 1);
    add_background_object(create_rmbrick24_1227(5080, 32), 1);
    add_background_object(create_rmbrick24_1227(5080, -64), 1);
    add_background_object(create_rmbrick21_1228(5128, 368), 1);
    add_background_object(create_rmbrick21_1228(5224, 368), 1);
    add_background_object(create_rmbrick20_1229(5128, 512), 1);
    add_background_object(create_rmbrick20_1229(5224, 416), 1);
    add_background_object(create_rmbrick21_1228(5320, 368), 1);
    add_background_object(create_rmbrick20_1229(5320, 416), 1);
    add_background_object(create_rmbrick21_1228(5416, 368), 1);
    add_background_object(create_rmbrick20_1229(5416, 416), 1);
    add_background_object(create_rmbrick21_1228(5512, 368), 1);
    add_background_object(create_rmbrick20_1229(5512, 416), 1);
    add_background_object(create_rmbrick20_1229(5608, 416), 1);
    add_background_object(create_rmbrick21_1228(5608, 320), 1);
    add_background_object(create_rmbrick26_1230(5608, 368), 1);
    add_background_object(create_rmbrick24_1227(5560, 224), 1);
    add_background_object(create_rmbrick24_1227(5560, 128), 1);
    add_background_object(create_rmbrick24_1227(5560, 32), 1);
    add_background_object(create_rmbrick24_1227(5560, -64), 1);
    add_background_object(create_rmbrick21_1228(5704, 320), 1);
    add_background_object(create_rmbrick20_1229(5704, 368), 1);
    add_background_object(create_rmbrick20_1229(5704, 416), 1);
    add_background_object(create_rmbrick21_1228(5800, 320), 1);
    add_background_object(create_rmbrick20_1229(5800, 368), 1);
    add_background_object(create_rmbrick20_1229(5800, 416), 1);
    add_background_object(create_rmbrick21_1228(5896, 320), 1);
    add_background_object(create_rmbrick20_1229(5896, 368), 1);
    add_background_object(create_rmbrick20_1229(5896, 416), 1);
    add_background_object(create_rmbrick21_1228(4648, 464), 1);
    add_background_object(create_rmbrick20_1229(4648, 512), 1);
    add_background_object(create_rmbrick2_1232(3696, 1136), 2);
    add_background_object(create_rmbrick20_1229(3552, 944), 2);
    add_background_object(create_rmbrick20_1229(3648, 944), 2);
    add_background_object(create_rmbrick20_1229(3744, 944), 2);
    add_background_object(create_rmbrick20_1229(3552, 1040), 2);
    add_background_object(create_rmbrick20_1229(3648, 1040), 2);
    add_background_object(create_rmbrick20_1229(3744, 1040), 2);
    add_background_object(create_rmcolumn2_1233(4296, 672), 2);
    add_background_object(create_rmcolumn2_1233(3352, 696), 2);
    add_background_object(create_rmupsign_1234(4488, 496), 2);
    add_background_object(create_rmentrywayright_1235(7272, 272), 2);
    add_background_object(create_rmentrywayright2_1236(7272, 272), 2);
    add_background_object(create_rmcolumn1_1237(3608, 424), 2);
    add_background_object(create_rmcolumn1_1237(6328, 224), 2);
    add_background_object(create_rmcolumn3_1238(6328, 176), 2);
    add_background_object(create_rmbush3_1239(6344, 192), 2);
    add_background_object(create_rmbrick13_1240(6320, 368), 2);
    add_background_object(create_rmcolumn1_1237(6768, 192), 2);
    add_background_object(create_rmcolumn1_1237(3984, 720), 2);
    add_background_object(create_rmcolumn4_1241(6768, 336), 2);
    add_background_object(create_rmcolumn1_1237(6768, 424), 2);
    add_background_object(create_rmcolumn4_1241(7120, 440), 2);
    add_background_object(create_rmcolumn1_1237(7120, 512), 2);
    add_background_object(create_rmbush2_1242(6976, 472), 2);
    add_background_object(create_rmcolumn4_1241(7120, 280), 2);
    add_background_object(create_rmcolumn1_1237(7120, 360), 2);
    add_background_object(create_rmbush1_1243(7128, 184), 2);
    add_background_object(create_rmbush2_1242(7216, 344), 2);
    add_background_object(create_rmentrywayright_1235(7272, 432), 2);
    add_background_object(create_rmbush3_1239(7176, 480), 2);
    add_background_object(create_soil1_1244(6792, 688), 2);
    add_background_object(create_soil1_1244(6792, 816), 2);
    add_background_object(create_rmbush3_1239(512, 928), 2);
    add_background_object(create_rmbush3_1239(88, 1080), 2);
    add_background_object(create_rmbush1_1243(288, 1080), 2);
    add_background_object(create_rmbush1_1243(1224, 952), 2);
    add_background_object(create_rmbush1_1243(6320, 536), 2);
    add_background_object(create_rmbush3_1239(6400, 504), 2);
    add_background_object(create_rmbush2_1242(5984, 560), 2);
    add_background_object(create_rmbush3_1239(5832, 504), 2);
    add_background_object(create_rmentrywayright_1235(7272, 80), 2);
    add_background_object(create_rmcolumn4_1241(7216, 88), 2);
    add_background_object(create_rmcolumn1_1237(7216, 168), 2);
    add_background_object(create_rmcolumn4_1241(7024, 280), 2);
    add_background_object(create_rmcolumn1_1237(7024, 360), 2);
    add_background_object(create_rmcolumn4_1241(6960, 440), 2);
    add_background_object(create_rmcolumn1_1237(6960, 488), 2);
    add_background_object(create_rmbush3_1239(4384, 64), 2);
    add_background_object(create_rmcolumn2_1233(4456, 520), 2);
    add_background_object(create_rmcolumn1_1237(4456, 568), 2);
    add_background_object(create_rmcolumn2_1233(4536, 520), 2);
    add_background_object(create_rmcolumn1_1237(4536, 568), 2);
    add_background_object(create_rmbrick13_1240(4392, 176), 2);
    add_background_object(create_rmbrick1_1245(6664, 560), 2);
    add_background_object(create_soil1_1244(6600, 656), 2);
    add_background_object(create_rmcolumn4_1241(4736, 656), 2);
    add_background_object(create_rmcolumn1_1237(4736, 568), 2);
    add_background_object(create_rmbrick13_1240(4800, 648), 2);
    add_background_object(create_soil1_1244(5832, 784), 2);
    add_background_object(create_rmcolumn4_1241(6152, 440), 2);
    add_background_object(create_rmcolumn1_1237(6040, 576), 2);
    add_background_object(create_rmbush3_1239(5648, 152), 2);
    add_background_object(create_rmbush3_1239(5720, 192), 2);
    add_background_object(create_rmbush3_1239(4608, 680), 2);
    add_background_object(create_rmcolumn1_1237(4656, 704), 2);
    add_background_object(create_rmcolumn2_1233(4656, 656), 2);
    add_background_object(create_rmcolumn1_1237(4136, 848), 2);
    add_background_object(create_rmbush3_1239(4144, 840), 2);
    add_background_object(create_rmbush3_1239(3264, 360), 2);
    add_background_object(create_rmbush2_1242(2760, 816), 2);
    add_background_object(create_rmbush3_1239(2280, 1064), 2);
    add_background_object(create_rmbush2_1242(5336, 536), 2);
    add_background_object(create_rmbush2_1242(5408, 488), 2);
    add_background_object(create_rmbush1_1243(5480, 440), 2);
    add_background_object(create_rmbush2_1242(4016, 792), 2);
    add_background_object(create_rmcolumn1_1237(4736, 704), 2);
    add_background_object(create_rmbush1_1243(4576, 648), 2);
    add_background_object(create_rmbush2_1242(4768, 688), 2);
    add_background_object(create_rmbush2_1242(4872, 576), 2);
    add_background_object(create_rmbush1_1243(4920, 552), 2);
    add_background_object(create_rmbush2_1242(4056, 520), 2);
    add_background_object(create_rmbush1_1243(4096, 536), 2);
    add_background_object(create_rmbush2_1242(4248, 344), 2);
    add_background_object(create_rmbush2_1242(4000, 248), 2);
    add_background_object(create_rmbush1_1243(4408, 688), 2);
    add_background_object(create_rmbush1_1243(4480, 552), 2);
    add_background_object(create_rmbush3_1239(4648, 280), 2);
    add_background_object(create_rmbush1_1243(3040, 872), 2);
    add_background_object(create_rmbush2_1242(2840, 808), 2);
    add_background_object(create_rmbush1_1243(2056, 1032), 2);
    add_background_object(create_rmbush1_1243(1784, 632), 2);
    add_background_object(create_rmbush2_1242(920, 1088), 2);
    add_background_object(create_rmbush1_1243(976, 1072), 2);
    add_background_object(create_rmbush2_1242(440, 1032), 2);
    add_background_object(create_rmcolumn3_1238(5752, 176), 2);
    add_background_object(create_rmcolumn1_1237(5752, 224), 2);
    add_background_object(create_rmcolumn1_1237(5848, 224), 2);
    add_background_object(create_rmcolumn4_1241(5848, 120), 2);
    add_background_object(create_rmbrick16_1246(6072, 112), 2);
    add_background_object(create_rmbrick16_1246(6072, 176), 2);
    add_background_object(create_rmbrick16_1246(6072, 240), 2);
    add_background_object(create_rmbrick17_1247(6048, 112), 2);
    add_background_object(create_rmbrick17_1247(6048, 176), 2);
    add_background_object(create_rmbrick17_1247(6048, 240), 2);
    add_background_object(create_rmbrick16_1246(4800, 328), 2);
    add_background_object(create_rmbrick16_1246(4800, 392), 2);
    add_background_object(create_rmbrick13_1240(6064, 112), 2);
    add_background_object(create_rmbrick2_1232(5808, 592), 2);
    add_background_object(create_rmbrick2_1232(5744, 592), 2);
    add_background_object(create_rmcolumn1_1237(4904, 560), 2);
    add_background_object(create_rmcolumn4_1241(4904, 464), 2);
    add_background_object(create_rmcolumn1_1237(4840, 376), 2);
    add_background_object(create_rmcolumn4_1241(4840, 336), 2);
    add_background_object(create_rmcolumn1_1237(5032, 560), 2);
    add_background_object(create_rmbrick13_1240(4800, 328), 2);
    add_background_object(create_rmbrickarch_1248(4808, 152), 2);
    add_background_object(create_rmcolumn4_1241(3984, 616), 2);
    add_background_object(create_rmcolumn4_1241(4296, 616), 2);
    add_background_object(create_rmcolumn1_1237(4296, 696), 2);
    add_background_object(create_rmbrick4_1249(5592, 464), 2);
    add_background_object(create_soil5_1250(5312, 496), 2);
    add_background_object(create_soil1_1244(5104, 624), 2);
    add_background_object(create_soil1_1244(4464, 880), 2);
    add_background_object(create_soil1_1244(3904, 776), 2);
    add_background_object(create_rmbrick17_1247(4016, 424), 2);
    add_background_object(create_rmbrick17_1247(4016, 360), 2);
    add_background_object(create_rmbrick18_1251(4040, 424), 2);
    add_background_object(create_rmbrick18_1251(4040, 360), 2);
    add_background_object(create_rmbrick17_1247(4272, 488), 2);
    add_background_object(create_rmbrick17_1247(4272, 424), 2);
    add_background_object(create_rmbrick18_1251(4296, 488), 2);
    add_background_object(create_rmbrick18_1251(4296, 424), 2);
    add_background_object(create_rmcolumn1_1237(3352, 760), 2);
    add_background_object(create_rmcolumn1_1237(3112, 880), 2);
    add_background_object(create_rmcolumn1_1237(1272, 1096), 2);
    add_background_object(create_rmcolumn4_1241(1272, 1056), 2);
    add_background_object(create_rmcolumn1_1237(2552, 800), 2);
    add_background_object(create_rmcolumn1_1237(2152, 1072), 2);
    add_background_object(create_rmcolumn4_1241(2152, 1016), 2);
    add_background_object(create_rmcolumn1_1237(2168, 648), 2);
    add_background_object(create_rmcolumn2_1233(2168, 600), 2);
    add_background_object(create_rmcolumn3_1238(2168, 552), 2);
    add_background_object(create_rmbrick13_1240(3328, 504), 2);
    add_background_object(create_rmbrick17_1247(2960, 136), 2);
    add_background_object(create_rmbrick18_1251(2984, 136), 2);
    add_background_object(create_rmbrick16_1246(2192, 752), 2);
    add_background_object(create_rmbrick16_1246(2288, 752), 2);
    add_background_object(create_rmbrick18_1251(2688, 856), 2);
    add_background_object(create_rmbrick16_1246(2624, 856), 2);
    add_background_object(create_rmbrick18_1251(2688, 728), 2);
    add_background_object(create_rmbrick18_1251(2688, 792), 2);
    add_background_object(create_rmbrick17_1247(2600, 728), 2);
    add_background_object(create_rmbrick17_1247(2600, 792), 2);
    add_background_object(create_rmbrick17_1247(2224, 856), 2);
    add_background_object(create_rmbrick16_1246(2624, 792), 2);
    add_background_object(create_rmbrick16_1246(2248, 856), 2);
    add_background_object(create_rmbrick16_1246(2624, 728), 2);
    add_background_object(create_rmbrick13_1240(2512, 664), 2);
    add_background_object(create_rmbrick13_1240(2192, 752), 2);
    add_background_object(create_rmbrick13_1240(2288, 752), 2);
    add_background_object(create_rmbrick13_1240(2112, 752), 2);
    add_background_object(create_rmbrick14_1252(2088, 752), 2);
    add_background_object(create_rmbrick13_1240(2176, 1008), 2);
    add_background_object(create_rmbrick13_1240(2240, 1008), 2);
    add_background_object(create_rmbrick13_1240(2304, 1008), 2);
    add_background_object(create_rmbrick13_1240(2240, 848), 2);
    add_background_object(create_rmbrick2_1232(2240, 976), 2);
    add_background_object(create_rmbrick4_1249(2216, 976), 2);
    add_background_object(create_rmbrick6_1253(2256, 1104), 2);
    add_background_object(create_rmbrick7_1254(2280, 1104), 2);
    add_background_object(create_rmbrick3_1255(2368, 816), 2);
    add_background_object(create_soil1_1244(2368, 1136), 2);
    add_background_object(create_rmbrick4_1249(2344, 1008), 2);
    add_background_object(create_soil1_1244(2112, 1136), 2);
    add_background_object(create_soil1_1244(2112, 1264), 2);
    add_background_object(create_soil1_1244(1904, 1104), 2);
    add_background_object(create_rmbrick4_1249(1592, 1120), 2);
    add_background_object(create_soil1_1244(1472, 1152), 2);
    add_background_object(create_rmgrass1_1256(1536, 1144), 2);
    add_background_object(create_soil6_1257(1200, 1144), 2);
    add_background_object(create_rmbrickarch_1248(1392, 1016), 2);
    add_background_object(create_soil1_1244(896, 1152), 2);
    add_background_object(create_rmbrickarch2_1258(3440, 744), 2);
    add_background_object(create_rmbrickarch_1248(3192, 672), 2);
    add_background_object(create_soil1_1244(2608, 1024), 2);
    add_background_object(create_rmbrick1_1245(2736, 896), 2);
    add_background_object(create_rmbrick1_1245(2864, 896), 2);
    add_background_object(create_rmbrick2_1232(2928, 832), 2);
    add_background_object(create_rmbrick8_1259(2928, 864), 2);
    add_background_object(create_rmbrick3_1255(2992, 864), 2);
    add_background_object(create_rmbrick3_1255(2992, 896), 2);
    add_background_object(create_rmbrick6_1253(2904, 800), 2);
    add_background_object(create_rmbrick5_1260(2928, 800), 2);
    add_background_object(create_rmbrick3_1255(2992, 832), 2);
    add_background_object(create_rmbrick7_1254(2992, 800), 2);
    add_background_object(create_rmbrick4_1249(2904, 832), 2);
    add_background_object(create_rmbrick4_1249(2904, 864), 2);
    add_background_object(create_rmbrick5_1260(2864, 864), 2);
    add_background_object(create_rmbrick2_1232(3184, 800), 2);
    add_background_object(create_rmbrick10_1261(3248, 768), 2);
    add_background_object(create_rmbrick6_1253(3160, 768), 2);
    add_background_object(create_rmbrick4_1249(3160, 800), 2);
    add_background_object(create_rmbrick9_1262(2800, 864), 2);
    add_background_object(create_rmbrick9_1262(3184, 768), 2);
    add_background_object(create_soil1_1244(2736, 1024), 2);
    add_background_object(create_rmplant1_1263(2856, 872), 2);
    add_background_object(create_rmplant1_1263(2856, 912), 2);
    add_background_object(create_rmplant1_1263(2920, 808), 2);
    add_background_object(create_rmplant1_1263(2872, 896), 2);
    add_background_object(create_rmplant1_1263(3232, 768), 2);
    add_background_object(create_rmbrick1_1245(2608, 896), 2);
    add_background_object(create_rmbrick5_1260(2608, 864), 2);
    add_background_object(create_rmbrick1_1245(3184, 832), 2);
    add_background_object(create_rmbrick4_1249(3160, 832), 2);
    add_background_object(create_rmbrick4_1249(3160, 864), 2);
    add_background_object(create_rmbrick4_1249(3160, 896), 2);
    add_background_object(create_rmbrick4_1249(3160, 928), 2);
    add_background_object(create_rmbrick5_1260(3376, 800), 2);
    add_background_object(create_rmbrick3_1255(2992, 928), 2);
    add_background_object(create_rmbrick5_1260(3056, 928), 2);
    add_background_object(create_rmbrick9_1262(2992, 928), 2);
    add_background_object(create_rmbrick5_1260(3120, 928), 2);
    add_background_object(create_rmbrick1_1245(2992, 960), 2);
    add_background_object(create_rmbrick1_1245(3120, 960), 2);
    add_background_object(create_rmbrick1_1245(3248, 960), 2);
    add_background_object(create_soil1_1244(2864, 1024), 2);
    add_background_object(create_soil1_1244(2992, 1088), 2);
    add_background_object(create_soil2_1264(2864, 992), 2);
    add_background_object(create_soil2_1264(2736, 992), 2);
    add_background_object(create_soil2_1264(2608, 992), 2);
    add_background_object(create_soil5_1250(960, 1024), 2);
    add_background_object(create_soil2_1264(2992, 1056), 2);
    add_background_object(create_soil3_1265(2896, 1016), 2);
    add_background_object(create_rmbrick2_1232(3312, 832), 2);
    add_background_object(create_rmbrick2_1232(3376, 832), 2);
    add_background_object(create_soil2_1264(3312, 832), 2);
    add_background_object(create_soil1_1244(3312, 864), 2);
    add_background_object(create_rmbrick7_1254(3440, 800), 2);
    add_background_object(create_rmbrick3_1255(3440, 832), 2);
    add_background_object(create_soil1_1244(3440, 864), 2);
    add_background_object(create_soil1_1244(3440, 992), 2);
    add_background_object(create_soil1_1244(960, 1152), 2);
    add_background_object(create_soil1_1244(1088, 1152), 2);
    add_background_object(create_soil1_1244(1216, 1152), 2);
    add_background_object(create_soil1_1244(1344, 1152), 2);
    add_background_object(create_rmgrass1_1256(3472, 856), 2);
    add_background_object(create_rmplant1_1263(3296, 680), 2);
    add_background_object(create_soil1_1244(0, 1152), 2);
    add_background_object(create_soil1_1244(0, 1024), 2);
    add_background_object(create_soil1_1244(128, 1152), 2);
    add_background_object(create_rmgrass1_1256(0, 1016), 2);
    add_background_object(create_soil1_1244(256, 1152), 2);
    add_background_object(create_rmgrass4_1266(160, 1136), 2);
    add_background_object(create_soil1_1244(512, 1024), 2);
    add_background_object(create_rmgrass4_1266(512, 1008), 2);
    add_background_object(create_soil1_1244(384, 1088), 2);
    add_background_object(create_soil1_1244(640, 1152), 2);
    add_background_object(create_soil1_1244(768, 1152), 2);
    add_background_object(create_soil1_1244(512, 1152), 2);
    add_background_object(create_soil1_1244(384, 1152), 2);
    add_background_object(create_soil3_1265(344, 1160), 2);
    add_background_object(create_soil3_1265(400, 1096), 2);
    add_background_object(create_soil8_1267(640, 1024), 2);
    add_background_object(create_rmgrass3_1268(640, 1016), 2);
    add_background_object(create_soil3_1265(904, 1152), 2);
    add_background_object(create_rmgrass1_1256(896, 1144), 2);
    add_background_object(create_rmgrass2_1269(960, 1016), 2);
    add_background_object(create_rmbrick6_1253(1208, 1016), 2);
    add_background_object(create_rmbrick9_1262(1232, 1016), 2);
    add_background_object(create_rmbrick7_1254(1296, 1016), 2);
    add_background_object(create_soil1_1244(896, 1280), 2);
    add_background_object(create_soil1_1244(960, 1280), 2);
    add_background_object(create_soil1_1244(1088, 1280), 2);
    add_background_object(create_soil1_1244(1216, 1280), 2);
    add_background_object(create_soil1_1244(1344, 1280), 2);
    add_background_object(create_soil1_1244(1472, 1280), 2);
    add_background_object(create_soil1_1244(0, 1280), 2);
    add_background_object(create_soil1_1244(128, 1280), 2);
    add_background_object(create_soil1_1244(256, 1280), 2);
    add_background_object(create_soil1_1244(640, 1280), 2);
    add_background_object(create_soil1_1244(768, 1280), 2);
    add_background_object(create_soil1_1244(512, 1280), 2);
    add_background_object(create_soil1_1244(384, 1280), 2);
    add_background_object(create_rmgrass1_1256(288, 1144), 2);
    add_background_object(create_rmgrass4_1266(1248, 1136), 2);
    add_background_object(create_rmgrass4_1266(1440, 1136), 2);
    add_background_object(create_rmgrass1_1256(1376, 1144), 2);
    add_background_object(create_soil1_1244(1600, 1152), 2);
    add_background_object(create_soil1_1244(1600, 1280), 2);
    add_background_object(create_rmbrick2_1232(1616, 1120), 2);
    add_background_object(create_rmbrick2_1232(1680, 1120), 2);
    add_background_object(create_rmbrick6_1253(1592, 1088), 2);
    add_background_object(create_rmbrick9_1262(1616, 1088), 2);
    add_background_object(create_soil1_1244(1728, 1152), 2);
    add_background_object(create_soil1_1244(1728, 1280), 2);
    add_background_object(create_soil1_1244(1856, 1152), 2);
    add_background_object(create_soil1_1244(1856, 1280), 2);
    add_background_object(create_rmgrass5_1270(1600, 1144), 2);
    add_background_object(create_rmbrick7_1254(1744, 1088), 2);
    add_background_object(create_rmbrick3_1255(1744, 1120), 2);
    add_background_object(create_rmgrass1_1256(1792, 1480), 2);
    add_background_object(create_rmgrass6_1271(1744, 1136), 2);
    add_background_object(create_rmgrass6_1271(144, 1144), 2);
    add_background_object(create_rmgrass5_1270(352, 1144), 2);
    add_background_object(create_rmgrass5_1270(480, 1080), 2);
    add_background_object(create_rmgrass1_1256(416, 1080), 2);
    add_background_object(create_soil4_1272(496, 1032), 2);
    add_background_object(create_soil4_1272(496, 1064), 2);
    add_background_object(create_rmgrass6_1271(496, 1016), 2);
    add_background_object(create_soil4_1272(368, 1096), 2);
    add_background_object(create_soil4_1272(368, 1128), 2);
    add_background_object(create_rmgrass1_1256(384, 1080), 2);
    add_background_object(create_rmgrass6_1271(368, 1080), 2);
    add_background_object(create_soil6_1257(112, 1032), 2);
    add_background_object(create_rmgrass5_1270(128, 1016), 2);
    add_background_object(create_rmgrass1_1256(64, 1016), 2);
    add_background_object(create_soil6_1257(112, 1064), 2);
    add_background_object(create_soil6_1257(112, 1096), 2);
    add_background_object(create_soil6_1257(112, 1128), 2);
    add_background_object(create_soil6_1257(1200, 1112), 2);
    add_background_object(create_soil6_1257(1200, 1080), 2);
    add_background_object(create_soil6_1257(1200, 1048), 2);
    add_background_object(create_rmgrass6_1271(1232, 1144), 2);
    add_background_object(create_rmgrass6_1271(2032, 1096), 2);
    add_background_object(create_soil1_1244(1984, 1280), 2);
    add_background_object(create_rmgrass5_1270(1888, 1104), 2);
    add_background_object(create_soil3_1265(1832, 1112), 2);
    add_background_object(create_soil3_1265(1768, 1128), 2);
    add_background_object(create_rmgrass7_1273(1856, 1448), 2);
    add_background_object(create_soil1_1244(2032, 1112), 2);
    add_background_object(create_soil1_1244(2032, 1240), 2);
    add_background_object(create_rmgrass1_1256(2048, 1096), 2);
    add_background_object(create_soil3_1265(1960, 1200), 2);
    add_background_object(create_rmgrass8_1274(1760, 1104), 2);
    add_background_object(create_soil3_1265(2096, 1120), 2);
    add_background_object(create_rmgrass9_1275(2112, 1096), 2);
    add_background_object(create_soil1_1244(2240, 1136), 2);
    add_background_object(create_soil1_1244(2240, 1264), 2);
    add_background_object(create_rmgrass1_1256(2240, 1128), 2);
    add_background_object(create_rmbrick6_1253(2152, 976), 2);
    add_background_object(create_rmbrick4_1249(2344, 1040), 2);
    add_background_object(create_rmbrick4_1249(2344, 1072), 2);
    add_background_object(create_rmbrick4_1249(2344, 1104), 2);
    add_background_object(create_soil1_1244(2112, 1392), 2);
    add_background_object(create_soil1_1244(2240, 1392), 2);
    add_background_object(create_soil3_1265(2104, 1232), 2);
    add_background_object(create_rmbrick1_1245(2368, 1008), 2);
    add_background_object(create_rmbrick9_1262(2176, 976), 2);
    add_background_object(create_rmbrick10_1261(2432, 816), 2);
    add_background_object(create_rmbrick9_1262(2368, 816), 2);
    add_background_object(create_rmbrick2_1232(2496, 880), 2);
    add_background_object(create_rmgrass1_1256(2304, 1128), 2);
    add_background_object(create_rmbrick2_1232(2496, 1072), 2);
    add_background_object(create_rmbrick2_1232(2496, 1104), 2);
    add_background_object(create_rmbrick2_1232(2560, 1104), 2);
    add_background_object(create_rmbrick2_1232(2432, 880), 2);
    add_background_object(create_soil1_1244(2368, 1264), 2);
    add_background_object(create_soil1_1244(2496, 1136), 2);
    add_background_object(create_soil1_1244(2496, 1264), 2);
    add_background_object(create_soil1_1244(2496, 1392), 2);
    add_background_object(create_soil1_1244(2368, 1392), 2);
    add_background_object(create_rmbrick4_1249(2216, 944), 2);
    add_background_object(create_rmbrick1_1245(2304, 880), 2);
    add_background_object(create_rmbrick4_1249(2280, 880), 2);
    add_background_object(create_rmbrick4_1249(2280, 912), 2);
    add_background_object(create_rmbrick4_1249(2280, 848), 2);
    add_background_object(create_rmbrick2_1232(2368, 848), 2);
    add_background_object(create_rmbrick1_1245(2496, 944), 2);
    add_background_object(create_rmbrick2_1232(2560, 880), 2);
    add_background_object(create_rmbrick2_1232(2496, 912), 2);
    add_background_object(create_rmbrick2_1232(2560, 912), 2);
    add_background_object(create_rmbrick5_1260(2240, 912), 2);
    add_background_object(create_rmbrick5_1260(2560, 848), 2);
    add_background_object(create_rmbrick5_1260(1680, 1088), 2);
    add_background_object(create_rmladder_1276(1728, 688), 2);
    add_background_object(create_rmladder_1276(1728, 720), 2);
    add_background_object(create_rmladder_1276(1728, 752), 2);
    add_background_object(create_rmplant1_1263(1632, 1088), 2);
    add_background_object(create_rmplant1_1263(2424, 824), 2);
    add_background_object(create_rmplant1_1263(2224, 976), 2);
    add_background_object(create_rmplant1_1263(2416, 848), 2);
    add_background_object(create_rmplant1_1263(2552, 856), 2);
    add_background_object(create_rmplant1_1263(2560, 880), 2);
    add_background_object(create_rmplant1_1263(2536, 872), 2);
    add_background_object(create_switchbase_1277(1944, 1456), 2);
    add_background_object(create_rmbrick7_1254(2368, 720), 2);
    add_background_object(create_rmbrick5_1260(2176, 688), 2);
    add_background_object(create_rmbrick10_1261(2240, 688), 2);
    add_background_object(create_rmbrick3_1255(2368, 784), 2);
    add_background_object(create_rmbrick4_1249(2344, 784), 2);
    add_background_object(create_rmbrick4_1249(2152, 816), 2);
    add_background_object(create_rmbrick3_1255(2368, 752), 2);
    add_background_object(create_rmbrick4_1249(2344, 752), 2);
    add_background_object(create_rmbrick2_1232(2112, 720), 2);
    add_background_object(create_rmbrick3_1255(2176, 784), 2);
    add_background_object(create_rmbrick4_1249(2152, 784), 2);
    add_background_object(create_rmbrick3_1255(2176, 752), 2);
    add_background_object(create_rmbrick4_1249(2152, 752), 2);
    add_background_object(create_rmbrick2_1232(2304, 816), 2);
    add_background_object(create_rmbrick2_1232(2240, 816), 2);
    add_background_object(create_rmbrick2_1232(2176, 816), 2);
    add_background_object(create_rmbrick13_1240(2176, 848), 2);
    add_background_object(create_rmbrick14_1252(2152, 848), 2);
    add_background_object(create_rmbrick15_1278(1296, 1048), 2);
    add_background_object(create_rmbrick3_1255(2272, 784), 2);
    add_background_object(create_rmbrick4_1249(2248, 784), 2);
    add_background_object(create_rmbrick3_1255(2272, 752), 2);
    add_background_object(create_rmbrick4_1249(2248, 752), 2);
    add_background_object(create_rmbrick2_1232(2560, 1072), 2);
    add_background_object(create_rmbrick2_1232(2432, 912), 2);
    add_background_object(create_rmbrick2_1232(2432, 944), 2);
    add_background_object(create_rmbrick2_1232(2432, 976), 2);
    add_background_object(create_switchwallbase_1279(2200, 928), 2);
    add_background_object(create_rmbrick9_1262(2192, 800), 2);
    add_background_object(create_rmbrick9_1262(2288, 800), 2);
    add_background_object(create_rmbrick2_1232(2304, 848), 2);
    add_background_object(create_rmbrick6_1253(2216, 912), 2);
    add_background_object(create_rmbrick14_1252(2152, 1008), 2);
    add_background_object(create_rmbrick13_1240(1232, 1048), 2);
    add_background_object(create_soil9_1280(1904, 1080), 2);
    add_background_object(create_rmbrick9_1262(2112, 688), 2);
    add_background_object(create_rmbrick13_1240(2048, 720), 2);
    add_background_object(create_rmbrick4_1249(2088, 720), 2);
    add_background_object(create_rmbrick5_1260(2048, 688), 2);
    add_background_object(create_rmbrick5_1260(1792, 688), 2);
    add_background_object(create_rmbrick13_1240(1792, 720), 2);
    add_background_object(create_rmladder_1276(1728, 784), 2);
    add_background_object(create_rmbrick6_1253(1768, 688), 2);
    add_background_object(create_rmbrick14_1252(1768, 720), 2);
    add_background_object(create_rmladder_1276(1728, 816), 2);
    add_background_object(create_rmbrick6_1253(2024, 688), 2);
    add_background_object(create_rmbrick14_1252(2024, 720), 2);
    add_background_object(create_rmbrick7_1254(1856, 688), 2);
    add_background_object(create_rmbrick15_1278(1856, 720), 2);
    add_background_object(create_rmbrick8_1259(2240, 944), 2);
    add_background_object(create_rmbrick2_1232(2176, 720), 2);
    add_background_object(create_rmbrick6_1253(1680, 608), 2);
    add_background_object(create_rmbrick7_1254(1704, 608), 2);
    add_background_object(create_rmbrick4_1249(1680, 640), 2);
    add_background_object(create_rmbrick3_1255(1704, 640), 2);
    add_background_object(create_rmbrick4_1249(1680, 672), 2);
    add_background_object(create_rmbrick3_1255(1704, 672), 2);
    add_background_object(create_rmbrick4_1249(1680, 704), 2);
    add_background_object(create_rmbrick3_1255(1704, 704), 2);
    add_background_object(create_rmbrick4_1249(1680, 736), 2);
    add_background_object(create_rmbrick3_1255(1704, 736), 2);
    add_background_object(create_rmbrick4_1249(1680, 768), 2);
    add_background_object(create_rmbrick3_1255(1704, 768), 2);
    add_background_object(create_rmbrick4_1249(1680, 800), 2);
    add_background_object(create_rmbrick3_1255(1704, 800), 2);
    add_background_object(create_rmbrick4_1249(1680, 832), 2);
    add_background_object(create_rmbrick3_1255(1704, 832), 2);
    add_background_object(create_rmbrick14_1252(1680, 864), 2);
    add_background_object(create_rmbrick15_1278(1704, 864), 2);
    add_background_object(create_soil11_1281(1616, 1120), 2);
    add_background_object(create_soil11_1281(2496, 1104), 2);
    add_background_object(create_soil11_1281(2368, 1104), 2);
    add_background_object(create_rmgrass5_1270(2368, 1128), 2);
    add_background_object(create_soil1_1244(2624, 1152), 2);
    add_background_object(create_soil1_1244(2752, 1152), 2);
    add_background_object(create_soil1_1244(2880, 1152), 2);
    add_background_object(create_soil1_1244(3120, 1088), 2);
    add_background_object(create_soil3_1265(2608, 1024), 2);
    add_background_object(create_rmbrick1_1245(2576, 600), 2);
    add_background_object(create_rmbrick4_1249(2552, 600), 2);
    add_background_object(create_rmbrick4_1249(2552, 632), 2);
    add_background_object(create_rmbrick4_1249(2552, 664), 2);
    add_background_object(create_rmbrick4_1249(2552, 696), 2);
    add_background_object(create_rmbrick13_1240(2640, 728), 2);
    add_background_object(create_rmbrick14_1252(2552, 728), 2);
    add_background_object(create_rmbrick13_1240(2576, 728), 2);
    add_background_object(create_rmbrick6_1253(2488, 632), 2);
    add_background_object(create_rmbrick9_1262(2512, 632), 2);
    add_background_object(create_rmbrick14_1252(2488, 664), 2);
    add_background_object(create_rmbrick1_1245(2576, 472), 2);
    add_background_object(create_rmbrick4_1249(2552, 568), 2);
    add_background_object(create_rmbrick4_1249(2552, 536), 2);
    add_background_object(create_rmbrick4_1249(2552, 504), 2);
    add_background_object(create_rmbrick4_1249(2552, 472), 2);
    add_background_object(create_rmbrick6_1253(2552, 440), 2);
    add_background_object(create_rmbrick5_1260(2576, 440), 2);
    add_background_object(create_rmbrick9_1262(2640, 440), 2);
    add_background_object(create_rmbrick7_1254(2704, 440), 2);
    add_background_object(create_rmbrick3_1255(2704, 504), 2);
    add_background_object(create_rmbrick3_1255(2704, 536), 2);
    add_background_object(create_rmbrick3_1255(2704, 472), 2);
    add_background_object(create_rmbrick3_1255(2704, 600), 2);
    add_background_object(create_rmbrick3_1255(2704, 632), 2);
    add_background_object(create_rmbrick3_1255(2704, 568), 2);
    add_background_object(create_rmbrick3_1255(2704, 664), 2);
    add_background_object(create_rmbrick3_1255(2704, 696), 2);
    add_background_object(create_rmbrick15_1278(2704, 728), 2);
    add_background_object(create_rmucurve_1282(2784, 472), 2);
    add_background_object(create_rmbrick2_1232(2952, 448), 2);
    add_background_object(create_rmbrick3_1255(3016, 448), 2);
    add_background_object(create_rmbrick4_1249(2928, 448), 2);
    add_background_object(create_rmbrick14_1252(2928, 480), 2);
    add_background_object(create_rmbrick15_1278(3016, 480), 2);
    add_background_object(create_rmbrick13_1240(2952, 480), 2);
    add_background_object(create_rmbrick2_1232(2952, 416), 2);
    add_background_object(create_rmbrick3_1255(3016, 416), 2);
    add_background_object(create_rmbrick4_1249(2928, 416), 2);
    add_background_object(create_rmbrick2_1232(2952, 320), 2);
    add_background_object(create_rmbrick3_1255(3016, 320), 2);
    add_background_object(create_rmbrick4_1249(2928, 320), 2);
    add_background_object(create_rmbrick2_1232(2952, 288), 2);
    add_background_object(create_rmbrick3_1255(3016, 288), 2);
    add_background_object(create_rmbrick4_1249(2928, 288), 2);
    add_background_object(create_rmbrick2_1232(2952, 256), 2);
    add_background_object(create_rmbrick3_1255(3016, 256), 2);
    add_background_object(create_rmbrick4_1249(2928, 256), 2);
    add_background_object(create_rmbrick2_1232(2952, 224), 2);
    add_background_object(create_rmbrick3_1255(3016, 224), 2);
    add_background_object(create_rmbrick4_1249(2928, 224), 2);
    add_background_object(create_rmbrick2_1232(2952, 384), 2);
    add_background_object(create_rmbrick3_1255(3016, 384), 2);
    add_background_object(create_rmbrick4_1249(2928, 384), 2);
    add_background_object(create_rmbrick2_1232(2952, 352), 2);
    add_background_object(create_rmbrick3_1255(3016, 352), 2);
    add_background_object(create_rmbrick4_1249(2928, 352), 2);
    add_background_object(create_rmbrick6_1253(3240, 440), 2);
    add_background_object(create_rmbrick9_1262(3328, 440), 2);
    add_background_object(create_rmbrick7_1254(3392, 440), 2);
    add_background_object(create_rmgrass6_1271(3456, 856), 2);
    add_background_object(create_soil2_1264(3120, 1056), 2);
    add_background_object(create_soil1_1244(3248, 1088), 2);
    add_background_object(create_soil2_1264(3248, 1056), 2);
    add_background_object(create_soil1_1244(3312, 992), 2);
    add_background_object(create_rmgrass1_1256(3536, 856), 2);
    add_background_object(create_soil1_1244(3696, 864), 2);
    add_background_object(create_rmgrass1_1256(3728, 856), 2);
    add_background_object(create_soil1_1244(3824, 800), 2);
    add_background_object(create_soil4_1272(3808, 832), 2);
    add_background_object(create_soil1_1244(3824, 864), 2);
    add_background_object(create_soil4_1272(3808, 800), 2);
    add_background_object(create_rmgrass6_1271(3808, 792), 2);
    add_background_object(create_soil1_1244(3824, 992), 2);
    add_background_object(create_soil1_1244(2992, 1216), 2);
    add_background_object(create_soil1_1244(3120, 1216), 2);
    add_background_object(create_soil1_1244(3248, 1216), 2);
    add_background_object(create_soil1_1244(3312, 1120), 2);
    add_background_object(create_soil1_1244(3440, 1120), 2);
    add_background_object(create_soil1_1244(3312, 1248), 2);
    add_background_object(create_soil1_1244(3440, 1248), 2);
    add_background_object(create_soil1_1244(3824, 1120), 2);
    add_background_object(create_soil1_1244(3824, 1248), 2);
    add_background_object(create_soil3_1265(3288, 864), 2);
    add_background_object(create_soil3_1265(3296, 976), 2);
    add_background_object(create_rmbrick3_1255(3048, 96), 2);
    add_background_object(create_rmbrick4_1249(2896, 96), 2);
    add_background_object(create_rmbrick3_1255(3048, 64), 2);
    add_background_object(create_rmbrick4_1249(2896, 64), 2);
    add_background_object(create_rmbrick3_1255(3048, 32), 2);
    add_background_object(create_rmbrick4_1249(2896, 32), 2);
    add_background_object(create_rmbrick3_1255(3048, 0), 2);
    add_background_object(create_rmbrick4_1249(2896, 0), 2);
    add_background_object(create_rmbrick1_1245(2920, 0), 2);
    add_background_object(create_rmbrick6_1253(2928, 192), 2);
    add_background_object(create_rmbrick5_1260(2952, 192), 2);
    add_background_object(create_rmbrick7_1254(3016, 192), 2);
    add_background_object(create_rmbrick14_1252(2896, 128), 2);
    add_background_object(create_rmbrick15_1278(3048, 128), 2);
    add_background_object(create_rmbrick13_1240(2920, 128), 2);
    add_background_object(create_rmbrick13_1240(2984, 128), 2);
    add_background_object(create_rmbrick2_1232(3264, 472), 2);
    add_background_object(create_rmbrick4_1249(3240, 472), 2);
    add_background_object(create_rmbrick2_1232(3328, 472), 2);
    add_background_object(create_rmbrick14_1252(3240, 504), 2);
    add_background_object(create_rmbrick13_1240(3264, 504), 2);
    add_background_object(create_soil1_1244(3952, 896), 2);
    add_background_object(create_soil1_1244(3952, 992), 2);
    add_background_object(create_soil1_1244(3952, 1120), 2);
    add_background_object(create_soil1_1244(3952, 1248), 2);
    add_background_object(create_rmbrick5_1260(3264, 440), 2);
    add_background_object(create_soil3_1265(3872, 768), 2);
    add_background_object(create_rmgrass5_1270(3792, 856), 2);
    add_background_object(create_rmgrass8_1274(3824, 760), 2);
    add_background_object(create_soil1_1244(4032, 896), 2);
    add_background_object(create_soil10_1283(4032, 768), 2);
    add_background_object(create_soil12_1284(4160, 768), 2);
    add_background_object(create_rmgrass5_1270(4016, 760), 2);
    add_background_object(create_soil3_1265(3816, 840), 2);
    add_background_object(create_soil1_1244(4160, 896), 2);
    add_background_object(create_soil1_1244(4288, 752), 2);
    add_background_object(create_soil1_1244(4336, 880), 2);
    add_background_object(create_rmbrick3_1255(3392, 568), 2);
    add_background_object(create_rmbrick3_1255(3392, 536), 2);
    add_background_object(create_rmbrick3_1255(3392, 504), 2);
    add_background_object(create_rmbrick3_1255(3392, 472), 2);
    add_background_object(create_rmbrick4_1249(3368, 504), 2);
    add_background_object(create_rmbrick4_1249(3368, 536), 2);
    add_background_object(create_rmbrick4_1249(3368, 568), 2);
    add_background_object(create_rmbrick4_1249(3368, 600), 2);
    add_background_object(create_rmbrick14_1252(3304, 632), 2);
    add_background_object(create_rmbrick6_1253(3304, 600), 2);
    add_background_object(create_rmbrick9_1262(3328, 600), 2);
    add_background_object(create_rmcolumn4_1241(2552, 736), 2);
    add_background_object(create_rmcolumn4_1241(3352, 640), 2);
    add_background_object(create_rmcolumn2_1233(3352, 712), 2);
    add_background_object(create_rmbrick13_1240(3328, 632), 2);
    add_background_object(create_rmcolumn3_1238(3112, 832), 2);
    add_background_object(create_rmladder_1276(4352, 544), 2);
    add_background_object(create_rmplant1_1263(2936, 200), 2);
    add_background_object(create_rmplant1_1263(3352, 440), 2);
    add_background_object(create_soil1_1244(4416, 752), 2);
    add_background_object(create_soil1_1244(4464, 1008), 2);
    add_background_object(create_rmgrass5_1270(4432, 744), 2);
    add_background_object(create_soil1_1244(4464, 624), 2);
    add_background_object(create_soil4_1272(4448, 720), 2);
    add_background_object(create_soil4_1272(4448, 688), 2);
    add_background_object(create_soil4_1272(4448, 656), 2);
    add_background_object(create_soil4_1272(4448, 624), 2);
    add_background_object(create_rmgrass6_1271(4448, 616), 2);
    add_background_object(create_rmgrass4_1266(4456, 608), 2);
    add_background_object(create_soil1_1244(4464, 752), 2);
    add_background_object(create_rmladder_1276(4352, 576), 2);
    add_background_object(create_rmladder_1276(4352, 608), 2);
    add_background_object(create_soil1_1244(4080, 1152), 2);
    add_background_object(create_soil1_1244(4080, 1024), 2);
    add_background_object(create_soil1_1244(4208, 1024), 2);
    add_background_object(create_soil1_1244(4208, 1152), 2);
    add_background_object(create_soil1_1244(4336, 1008), 2);
    add_background_object(create_soil1_1244(4336, 1136), 2);
    add_background_object(create_soil1_1244(4464, 1136), 2);
    add_background_object(create_rmbrick6_1253(4240, 544), 2);
    add_background_object(create_rmbrick7_1254(4328, 544), 2);
    add_background_object(create_rmbrick15_1278(4328, 608), 2);
    add_background_object(create_rmbrick13_1240(4264, 608), 2);
    add_background_object(create_rmbrick5_1260(4264, 544), 2);
    add_background_object(create_rmbrick8_1259(4264, 576), 2);
    add_background_object(create_rmbrick4_1249(4240, 576), 2);
    add_background_object(create_rmbrick3_1255(4328, 576), 2);
    add_background_object(create_rmbrick6_1253(4240, 400), 2);
    add_background_object(create_rmbrick14_1252(4240, 432), 2);
    add_background_object(create_rmbrick15_1278(4392, 432), 2);
    add_background_object(create_rmbrick13_1240(4264, 432), 2);
    add_background_object(create_rmbrick4_1249(4304, 400), 2);
    add_background_object(create_rmbrick3_1255(4392, 400), 2);
    add_background_object(create_rmbrick6_1253(3984, 304), 2);
    add_background_object(create_rmbrick7_1254(4072, 304), 2);
    add_background_object(create_rmbrick14_1252(3984, 368), 2);
    add_background_object(create_rmbrick15_1278(4072, 368), 2);
    add_background_object(create_rmbrick13_1240(4008, 368), 2);
    add_background_object(create_rmbrick5_1260(4008, 304), 2);
    add_background_object(create_rmbrick8_1259(4008, 336), 2);
    add_background_object(create_rmbrick4_1249(3984, 336), 2);
    add_background_object(create_rmbrick3_1255(4072, 336), 2);
    add_background_object(create_rmbrick6_1253(3984, 480), 2);
    add_background_object(create_rmbrick7_1254(4072, 480), 2);
    add_background_object(create_rmbrick14_1252(3984, 608), 2);
    add_background_object(create_rmbrick5_1260(4008, 480), 2);
    add_background_object(create_rmbrick4_1249(3984, 512), 2);
    add_background_object(create_rmbrick3_1255(4072, 512), 2);
    add_background_object(create_rmbrick2_1232(4008, 512), 2);
    add_background_object(create_rmbrick6_1253(4304, 368), 2);
    add_background_object(create_rmbrick9_1262(4264, 400), 2);
    add_background_object(create_rmbrick5_1260(4200, 576), 2);
    add_background_object(create_rmbrick13_1240(4200, 608), 2);
    add_background_object(create_rmbrick9_1262(4136, 576), 2);
    add_background_object(create_rmbrick13_1240(4136, 608), 2);
    add_background_object(create_rmbrick3_1255(4072, 544), 2);
    add_background_object(create_rmbrick3_1255(4072, 576), 2);
    add_background_object(create_rmbrick5_1260(4072, 576), 2);
    add_background_object(create_rmbrick13_1240(4072, 608), 2);
    add_background_object(create_rmbrick2_1232(4008, 576), 2);
    add_background_object(create_rmbrick8_1259(4008, 544), 2);
    add_background_object(create_rmbrick4_1249(3984, 544), 2);
    add_background_object(create_rmbrick4_1249(3984, 576), 2);
    add_background_object(create_rmbrick13_1240(4008, 608), 2);
    add_background_object(create_rmgrass6_1271(4288, 744), 2);
    add_background_object(create_rmgrass4_1266(4304, 736), 2);
    add_background_object(create_rmgrass1_1256(3952, 760), 2);
    add_background_object(create_soil3_1265(4256, 832), 2);
    add_background_object(create_soil3_1265(4464, 840), 2);
    add_background_object(create_soil3_1265(4360, 856), 2);
    add_background_object(create_soil3_1265(4464, 928), 2);
    add_background_object(create_soil3_1265(3976, 872), 2);
    add_background_object(create_soil3_1265(4240, 872), 2);
    add_background_object(create_edgeoverlay_513(4000, 760), 2);
    add_background_object(create_edgeoverlay_513(4288, 744), 2);
    add_background_object(create_soil3_1265(4224, 968), 2);
    add_background_object(create_rmcolumn2_1233(4136, 800), 2);
    add_background_object(create_rmcolumn2_1233(4136, 752), 2);
    add_background_object(create_rmcolumn3_1238(4136, 704), 2);
    add_background_object(create_soil10_1283(4592, 624), 2);
    add_background_object(create_rmgrass5_1270(4576, 616), 2);
    add_background_object(create_rmcolumn2_1233(4656, 608), 2);
    add_background_object(create_rmcolumn2_1233(4736, 536), 2);
    add_background_object(create_rmcolumn4_1241(4736, 464), 2);
    add_background_object(create_soil1_1244(4848, 624), 2);
    add_background_object(create_edgeoverlay_513(4560, 616), 2);
    add_background_object(create_soil1_1244(4592, 752), 2);
    add_background_object(create_soil1_1244(4720, 752), 2);
    add_background_object(create_soil1_1244(4848, 752), 2);
    add_background_object(create_soil1_1244(4592, 880), 2);
    add_background_object(create_soil1_1244(4720, 880), 2);
    add_background_object(create_soil1_1244(4848, 880), 2);
    add_background_object(create_soil1_1244(4592, 1008), 2);
    add_background_object(create_soil1_1244(4720, 1008), 2);
    add_background_object(create_soil1_1244(4848, 1008), 2);
    add_background_object(create_soil1_1244(4976, 624), 2);
    add_background_object(create_soil1_1244(4976, 752), 2);
    add_background_object(create_soil1_1244(4976, 880), 2);
    add_background_object(create_soil1_1244(4976, 1008), 2);
    add_background_object(create_soil3_1265(4912, 592), 2);
    add_background_object(create_rmgrass8_1274(4864, 584), 2);
    add_background_object(create_rmcolumn2_1233(4736, 512), 2);
    add_background_object(create_rmcolumn2_1233(4656, 560), 2);
    add_background_object(create_rmcolumn4_1241(4656, 464), 2);
    add_background_object(create_rmcolumn2_1233(4656, 512), 2);
    add_background_object(create_rmbrick14_1252(4648, 456), 2);
    add_background_object(create_rmbrick13_1240(4736, 456), 2);
    add_background_object(create_rmbrick15_1278(4928, 456), 2);
    add_background_object(create_rmbrick6_1253(4648, 360), 2);
    add_background_object(create_rmbrick9_1262(4672, 360), 2);
    add_background_object(create_rmbrick13_1240(4672, 456), 2);
    add_background_object(create_soil3_1265(4952, 600), 2);
    add_background_object(create_rmgrass9_1275(4992, 584), 2);
    add_background_object(create_soil1_1244(5104, 752), 2);
    add_background_object(create_soil1_1244(5104, 880), 2);
    add_background_object(create_soil1_1244(5104, 1008), 2);
    add_background_object(create_soil1_1244(5232, 624), 2);
    add_background_object(create_soil1_1244(5232, 752), 2);
    add_background_object(create_soil1_1244(5232, 880), 2);
    add_background_object(create_soil1_1244(5232, 1008), 2);
    add_background_object(create_rmgrass4_1266(5120, 608), 2);
    add_background_object(create_rmgrass1_1256(5248, 616), 2);
    add_background_object(create_soil1_1244(5360, 624), 2);
    add_background_object(create_soil1_1244(5360, 752), 2);
    add_background_object(create_soil1_1244(5360, 880), 2);
    add_background_object(create_soil1_1244(5360, 1008), 2);
    add_background_object(create_soil1_1244(5488, 624), 2);
    add_background_object(create_soil1_1244(5488, 752), 2);
    add_background_object(create_soil1_1244(5488, 880), 2);
    add_background_object(create_soil1_1244(5488, 1008), 2);
    add_background_object(create_soil3_1265(5376, 608), 2);
    add_background_object(create_soil3_1265(5440, 568), 2);
    add_background_object(create_soil1_1244(5616, 624), 2);
    add_background_object(create_soil1_1244(5616, 752), 2);
    add_background_object(create_soil1_1244(5616, 496), 2);
    add_background_object(create_soil3_1265(5552, 480), 2);
    add_background_object(create_rmgrass2_1269(5312, 488), 2);
    add_background_object(create_rmbrick1_1245(5616, 368), 2);
    add_background_object(create_soil2_1264(5616, 464), 2);
    add_background_object(create_rmgrass5_1270(5568, 488), 2);
    add_background_object(create_soil3_1265(5536, 568), 2);
    add_background_object(create_rmbrick4_1249(5592, 368), 2);
    add_background_object(create_rmbrick4_1249(5592, 400), 2);
    add_background_object(create_rmbrick4_1249(5592, 432), 2);
    add_background_object(create_soil1_1244(5744, 624), 2);
    add_background_object(create_soil1_1244(5744, 752), 2);
    add_background_object(create_rmbrick1_1245(5744, 304), 2);
    add_background_object(create_soil2_1264(5744, 592), 2);
    add_background_object(create_rmbrick2_1232(4328, 400), 2);
    add_background_object(create_rmbrick13_1240(4328, 432), 2);
    add_background_object(create_rmbrick4_1249(4368, 336), 2);
    add_background_object(create_rmbrick4_1249(4368, 368), 2);
    add_background_object(create_rmbrick9_1262(4328, 368), 2);
    add_background_object(create_rmbrick4_1249(4368, 240), 2);
    add_background_object(create_rmbrick4_1249(4368, 272), 2);
    add_background_object(create_rmbrick4_1249(4368, 304), 2);
    add_background_object(create_rmbrick3_1255(4392, 368), 2);
    add_background_object(create_rmbrick3_1255(4392, 336), 2);
    add_background_object(create_rmbrick3_1255(4392, 304), 2);
    add_background_object(create_rmbrick3_1255(4392, 272), 2);
    add_background_object(create_rmbrick3_1255(4392, 240), 2);
    add_background_object(create_rmbrick4_1249(4368, 208), 2);
    add_background_object(create_rmbrick4_1249(4368, 144), 2);
    add_background_object(create_rmbrick4_1249(4368, 176), 2);
    add_background_object(create_rmbrick3_1255(4392, 208), 2);
    add_background_object(create_rmbrick3_1255(4392, 176), 2);
    add_background_object(create_rmplant1_1263(4032, 488), 2);
    add_background_object(create_rmplant1_1263(4040, 520), 2);
    add_background_object(create_rmplant1_1263(4320, 376), 2);
    add_background_object(create_rmplant1_1263(5624, 384), 2);
    add_background_object(create_rmcolumn2_1233(3984, 672), 2);
    add_background_object(create_rmbrick6_1253(4368, 112), 2);
    add_background_object(create_rmbrick7_1254(4392, 112), 2);
    add_background_object(create_rmbrick8_1259(4672, 392), 2);
    add_background_object(create_rmbrick4_1249(4648, 392), 2);
    add_background_object(create_rmbrick3_1255(4800, 392), 2);
    add_background_object(create_rmbrick2_1232(4736, 392), 2);
    add_background_object(create_rmbrick4_1249(4776, 360), 2);
    add_background_object(create_rmbrick5_1260(4736, 360), 2);
    add_background_object(create_rmbrick3_1255(4800, 360), 2);
    add_background_object(create_rmbrick6_1253(4776, 264), 2);
    add_background_object(create_rmbrick4_1249(4776, 296), 2);
    add_background_object(create_rmbrick4_1249(4776, 328), 2);
    add_background_object(create_rmbrick3_1255(4800, 328), 2);
    add_background_object(create_rmbrick2_1232(4800, 296), 2);
    add_background_object(create_rmplant1_1263(4920, 168), 2);
    add_background_object(create_rmbrick13_1240(4864, 328), 2);
    add_background_object(create_rmbrick2_1232(4864, 296), 2);
    add_background_object(create_rmbrick5_1260(4800, 264), 2);
    add_background_object(create_rmbrick19_1285(4864, 232), 2);
    add_background_object(create_rmbrick13_1240(4992, 328), 2);
    add_background_object(create_rmbrick2_1232(4928, 296), 2);
    add_background_object(create_rmbrick3_1255(4992, 296), 2);
    add_background_object(create_rmbrick13_1240(4992, 264), 2);
    add_background_object(create_rmbrick3_1255(4992, 264), 2);
    add_background_object(create_rmbrick13_1240(4928, 328), 2);
    add_background_object(create_rmbrick3_1255(5056, 296), 2);
    add_background_object(create_rmbrick3_1255(5056, 264), 2);
    add_background_object(create_rmbrick4_1249(5032, 264), 2);
    add_background_object(create_rmbrick4_1249(5032, 296), 2);
    add_background_object(create_rmbrick5_1260(4992, 296), 2);
    add_background_object(create_rmbrick3_1255(5056, 328), 2);
    add_background_object(create_rmbrick4_1249(5032, 328), 2);
    add_background_object(create_rmbrick3_1255(5056, 360), 2);
    add_background_object(create_rmbrick4_1249(5032, 360), 2);
    add_background_object(create_rmbrick3_1255(5056, 392), 2);
    add_background_object(create_rmbrick4_1249(5032, 392), 2);
    add_background_object(create_rmcolumn4_1241(5032, 464), 2);
    add_background_object(create_rmcolumn2_1233(5032, 512), 2);
    add_background_object(create_rmbrick14_1252(5032, 456), 2);
    add_background_object(create_rmbrick15_1278(5056, 456), 2);
    add_background_object(create_rmbrick5_1260(4992, 232), 2);
    add_background_object(create_rmbrick7_1254(5056, 232), 2);
    add_background_object(create_rmucurve_1282(5136, 264), 2);
    add_background_object(create_rmbrick4_1249(5592, 336), 2);
    add_background_object(create_rmbrick1_1245(5616, 240), 2);
    add_background_object(create_rmbrick4_1249(5592, 272), 2);
    add_background_object(create_rmbrick4_1249(5592, 304), 2);
    add_background_object(create_rmbrick8_1259(4736, 424), 2);
    add_background_object(create_rmbrick2_1232(4672, 424), 2);
    add_background_object(create_rmbrick4_1249(4648, 424), 2);
    add_background_object(create_rmbrick3_1255(5056, 424), 2);
    add_background_object(create_rmbrick4_1249(5032, 424), 2);
    add_background_object(create_rmbrick13_1240(4800, 456), 2);
    add_background_object(create_rmbrick3_1255(4800, 424), 2);
    add_background_object(create_rmbrick9_1262(4800, 424), 2);
    add_background_object(create_rmbrick13_1240(4864, 456), 2);
    add_background_object(create_rmbrick7_1254(4928, 424), 2);
    add_background_object(create_rmbrick9_1262(4864, 424), 2);
    add_background_object(create_rmcolumn2_1233(4904, 520), 2);
    add_background_object(create_rmbrick6_1253(5592, 240), 2);
    add_background_object(create_rmbrick19_1285(5616, 208), 2);
    add_background_object(create_rmbrick7_1254(5744, 208), 2);
    add_background_object(create_rmbrick3_1255(5744, 240), 2);
    add_background_object(create_rmbrick3_1255(5744, 272), 2);
    add_background_object(create_rmbrick5_1260(5744, 272), 2);
    add_background_object(create_rmbrick2_1232(5744, 560), 2);
    add_background_object(create_rmbrick2_1232(5808, 560), 2);
    add_background_object(create_rmbrick9_1262(5808, 272), 2);
    add_background_object(create_rmbrick1_1245(5872, -16), 2);
    add_background_object(create_rmbrick4_1249(5848, 48), 2);
    add_background_object(create_rmbrick4_1249(5848, 16), 2);
    add_background_object(create_rmbrick4_1249(5848, -16), 2);
    add_background_object(create_rmbrick4_1249(5848, 80), 2);
    add_background_object(create_rmbrick1_1245(6000, -16), 2);
    add_background_object(create_rmbrick1_1245(6064, 304), 2);
    add_background_object(create_rmbrick4_1249(6040, 368), 2);
    add_background_object(create_rmbrick4_1249(6040, 304), 2);
    add_background_object(create_rmbrick4_1249(6040, 336), 2);
    add_background_object(create_rmbrick6_1253(6040, 272), 2);
    add_background_object(create_rmbrick4_1249(6040, 400), 2);
    add_background_object(create_rmbrick7_1254(5872, 272), 2);
    add_background_object(create_rmbrick3_1255(5872, 304), 2);
    add_background_object(create_rmbrick3_1255(5872, 336), 2);
    add_background_object(create_rmbrick3_1255(5872, 368), 2);
    add_background_object(create_rmbrick3_1255(5872, 400), 2);
    add_background_object(create_rmbrick1_1245(6128, 176), 2);
    add_background_object(create_rmbrick1_1245(6192, 304), 2);
    add_background_object(create_rmbrick1_1245(6128, -16), 2);
    add_background_object(create_rmbrick2_1232(6128, 144), 2);
    add_background_object(create_rmbrick2_1232(6192, 144), 2);
    add_background_object(create_rmbrick2_1232(6128, 112), 2);
    add_background_object(create_rmbrick2_1232(6192, 112), 2);
    add_background_object(create_rmbrick4_1249(6104, 240), 2);
    add_background_object(create_rmbrick4_1249(6104, 208), 2);
    add_background_object(create_rmbrick4_1249(6104, 176), 2);
    add_background_object(create_rmbrick4_1249(6104, 272), 2);
    add_background_object(create_rmbrick9_1262(6064, 272), 2);
    add_background_object(create_rmbrick4_1249(6104, 144), 2);
    add_background_object(create_rmbrick4_1249(6104, 112), 2);
    add_background_object(create_rmbrick14_1252(5848, 112), 2);
    add_background_object(create_rmbrick13_1240(5872, 112), 2);
    add_background_object(create_rmbrick13_1240(5936, 112), 2);
    add_background_object(create_rmbrick13_1240(6000, 112), 2);
    add_background_object(create_rmcolumn2_1233(5848, 184), 2);
    add_background_object(create_rmbush2_1242(2672, 800), 2);
    add_background_object(create_rmbrick9_1262(2672, 864), 2);
    add_background_object(create_rmbrick5_1260(2736, 864), 2);
    add_background_object(create_rmbush2_1242(3720, 792), 2);
    add_background_object(create_rmbrick3_1255(5872, 560), 2);
    add_background_object(create_rmbrick3_1255(5872, 592), 2);
    add_background_object(create_rmbrick1_1245(5744, 432), 2);
    add_background_object(create_rmbrick3_1255(5872, 432), 2);
    add_background_object(create_rmbrick3_1255(5872, 464), 2);
    add_background_object(create_rmbrick3_1255(5872, 496), 2);
    add_background_object(create_rmbrick3_1255(5872, 528), 2);
    add_background_object(create_soil3_1265(5640, 496), 2);
    add_background_object(create_rmbrick6_1253(5872, 592), 2);
    add_background_object(create_rmbrick9_1262(5896, 592), 2);
    add_background_object(create_rmbrick1_1245(5896, 656), 2);
    add_background_object(create_rmbrick2_1232(5896, 624), 2);
    add_background_object(create_rmbrick2_1232(6024, 656), 2);
    add_background_object(create_rmbrick2_1232(6024, 688), 2);
    add_background_object(create_rmbrick2_1232(6024, 720), 2);
    add_background_object(create_rmbrick2_1232(6024, 752), 2);
    add_background_object(create_soil3_1265(5800, 608), 2);
    add_background_object(create_rmcolumn4_1241(6040, 440), 2);
    add_background_object(create_rmcolumn2_1233(6040, 488), 2);
    add_background_object(create_rmcolumn2_1233(6040, 528), 2);
    add_background_object(create_rmbrick14_1252(6040, 432), 2);
    add_background_object(create_rmbrick13_1240(6064, 432), 2);
    add_background_object(create_rmbrick13_1240(6128, 432), 2);
    add_background_object(create_rmbrick13_1240(6192, 432), 2);
    add_background_object(create_rmbrick13_1240(6256, 432), 2);
    add_background_object(create_rmcolumn1_1237(6152, 576), 2);
    add_background_object(create_rmcolumn2_1233(6152, 488), 2);
    add_background_object(create_rmcolumn2_1233(6152, 528), 2);
    add_background_object(create_rmbrick1_1245(6088, 656), 2);
    add_background_object(create_rmbrick3_1255(6256, 240), 2);
    add_background_object(create_rmbrick3_1255(6256, 272), 2);
    add_background_object(create_rmbrick9_1262(6256, 272), 2);
    add_background_object(create_rmbrick3_1255(6256, 208), 2);
    add_background_object(create_rmbrick3_1255(6256, 176), 2);
    add_background_object(create_rmbrick3_1255(6256, 144), 2);
    add_background_object(create_rmbrick3_1255(6256, 112), 2);
    add_background_object(create_rmbrick3_1255(6256, 80), 2);
    add_background_object(create_rmbrick3_1255(6256, 48), 2);
    add_background_object(create_rmbrick3_1255(6256, 16), 2);
    add_background_object(create_rmbrick3_1255(6256, -16), 2);
    add_background_object(create_rmbrick3_1255(3392, 600), 2);
    add_background_object(create_rmbrick15_1278(3392, 632), 2);
    add_background_object(create_soil2_1264(6088, 752), 2);
    add_background_object(create_soil2_1264(5960, 752), 2);
    add_background_object(create_soil2_1264(5832, 752), 2);
    add_background_object(create_soil3_1265(5800, 712), 2);
    add_background_object(create_soil1_1244(6088, 784), 2);
    add_background_object(create_soil1_1244(5960, 784), 2);
    add_background_object(create_soil1_1244(5832, 912), 2);
    add_background_object(create_soil1_1244(5616, 880), 2);
    add_background_object(create_soil1_1244(5744, 880), 2);
    add_background_object(create_soil1_1244(6088, 912), 2);
    add_background_object(create_soil1_1244(5960, 912), 2);
    add_background_object(create_soil1_1244(4592, 1136), 2);
    add_background_object(create_soil1_1244(4720, 1136), 2);
    add_background_object(create_soil1_1244(4848, 1136), 2);
    add_background_object(create_soil1_1244(4976, 1136), 2);
    add_background_object(create_soil1_1244(5104, 1136), 2);
    add_background_object(create_soil1_1244(5232, 1136), 2);
    add_background_object(create_soil1_1244(5360, 1136), 2);
    add_background_object(create_soil1_1244(5488, 1136), 2);
    add_background_object(create_soil1_1244(5616, 1008), 2);
    add_background_object(create_soil1_1244(5744, 1008), 2);
    add_background_object(create_soil1_1244(5616, 1136), 2);
    add_background_object(create_soil1_1244(5744, 1136), 2);
    add_background_object(create_soil1_1244(5832, 1040), 2);
    add_background_object(create_soil1_1244(6088, 1040), 2);
    add_background_object(create_soil1_1244(5960, 1040), 2);
    add_background_object(create_soil1_1244(5832, 1168), 2);
    add_background_object(create_soil1_1244(6088, 1168), 2);
    add_background_object(create_soil1_1244(5960, 1168), 2);
    add_background_object(create_rmgrass6_1271(4688, 752), 2);
    add_background_object(create_rmbrick6_1253(4712, 616), 2);
    add_background_object(create_rmbrick9_1262(4736, 616), 2);
    add_background_object(create_rmbrick5_1260(4800, 616), 2);
    add_background_object(create_soil4_1272(4840, 632), 2);
    add_background_object(create_soil4_1272(4840, 664), 2);
    add_background_object(create_soil4_1272(4840, 696), 2);
    add_background_object(create_rmbrick14_1252(4712, 648), 2);
    add_background_object(create_rmbrick13_1240(4736, 648), 2);
    add_background_object(create_soil4_1272(4840, 728), 2);
    add_background_object(create_rmgrass5_1270(4832, 752), 2);
    add_background_object(create_rmgrass1_1256(4704, 752), 2);
    add_background_object(create_rmgrass1_1256(4768, 752), 2);
    add_background_object(create_rmplant1_1263(4728, 368), 2);
    add_background_object(create_rmplant1_1263(5048, 296), 2);
    add_background_object(create_rmplant1_1263(5040, 328), 2);
    add_background_object(create_rmplant1_1263(5048, 392), 2);
    add_background_object(create_rmplant1_1263(5832, 496), 2);
    add_background_object(create_rmplant1_1263(6056, 280), 2);
    add_background_object(create_rmbrick2_1232(6280, 624), 2);
    add_background_object(create_rmbrick4_1249(6256, 624), 2);
    add_background_object(create_rmbrick5_1260(6216, 624), 2);
    add_background_object(create_rmbrick6_1253(6256, 592), 2);
    add_background_object(create_rmbrick9_1262(6280, 592), 2);
    add_background_object(create_rmbrick1_1245(6216, 656), 2);
    add_background_object(create_soil2_1264(6216, 752), 2);
    add_background_object(create_soil1_1244(6216, 784), 2);
    add_background_object(create_edgeoverlay_513(6256, 560), 2);
    add_background_object(create_edgeoverlay_513(6256, 440), 2);
    add_background_object(create_edgeoverlay_513(6104, 440), 2);
    add_background_object(create_rmbrick5_1260(6344, 592), 2);
    add_background_object(create_rmbrick1_1245(6344, 624), 2);
    add_background_object(create_rmbrick9_1262(6408, 592), 2);
    add_background_object(create_rmbrick6_1253(6448, 560), 2);
    add_background_object(create_rmbrick4_1249(6448, 592), 2);
    add_background_object(create_soil1_1244(6344, 784), 2);
    add_background_object(create_soil3_1265(6376, 728), 2);
    add_background_object(create_soil1_1244(6472, 784), 2);
    add_background_object(create_soil1_1244(6472, 656), 2);
    add_background_object(create_soil3_1265(6448, 656), 2);
    add_background_object(create_soil1_1244(6600, 784), 2);
    add_background_object(create_soil3_1265(6328, 736), 2);
    add_background_object(create_rmbrick5_1260(6472, 560), 2);
    add_background_object(create_rmbrick9_1262(6536, 528), 2);
    add_background_object(create_rmbrick4_1249(6512, 560), 2);
    add_background_object(create_rmbrick6_1253(6512, 528), 2);
    add_background_object(create_rmbrick5_1260(6600, 528), 2);
    add_background_object(create_rmbrick2_1232(6472, 592), 2);
    add_background_object(create_rmbrick2_1232(6472, 624), 2);
    add_background_object(create_rmbrick2_1232(6536, 624), 2);
    add_background_object(create_rmbrick2_1232(6536, 592), 2);
    add_background_object(create_rmbrick2_1232(6536, 560), 2);
    add_background_object(create_soil2_1264(6472, 624), 2);
    add_background_object(create_rmbrick2_1232(6600, 624), 2);
    add_background_object(create_rmbrick2_1232(6600, 592), 2);
    add_background_object(create_rmbrick2_1232(6600, 560), 2);
    add_background_object(create_soil3_1265(6536, 608), 2);
    add_background_object(create_soil3_1265(6536, 528), 2);
    add_background_object(create_rmgrass1_1256(6600, 528), 2);
    add_background_object(create_rmgrass1_1256(6536, 528), 2);
    add_background_object(create_rmbrick9_1262(6664, 528), 2);
    add_background_object(create_rmbrick7_1254(4584, 112), 2);
    add_background_object(create_rmbrick3_1255(4392, 144), 2);
    add_background_object(create_rmbrick5_1260(4392, 144), 2);
    add_background_object(create_rmbrick19_1285(4456, 112), 2);
    add_background_object(create_rmbrick3_1255(4584, 144), 2);
    add_background_object(create_rmbrick15_1278(4584, 176), 2);
    add_background_object(create_rmbrick13_1240(4520, 176), 2);
    add_background_object(create_rmbrick13_1240(4456, 176), 2);
    add_background_object(create_rmcolumn4_1241(4536, 184), 2);
    add_background_object(create_rmcolumn2_1233(4536, 232), 2);
    add_background_object(create_rmcolumn2_1233(4536, 280), 2);
    add_background_object(create_rmcolumn2_1233(4536, 424), 2);
    add_background_object(create_rmcolumn2_1233(4536, 472), 2);
    add_background_object(create_rmcolumn2_1233(4536, 328), 2);
    add_background_object(create_rmcolumn2_1233(4536, 376), 2);
    add_background_object(create_rmcolumn4_1241(4456, 184), 2);
    add_background_object(create_rmcolumn2_1233(4456, 232), 2);
    add_background_object(create_rmcolumn2_1233(4456, 280), 2);
    add_background_object(create_rmcolumn2_1233(4456, 424), 2);
    add_background_object(create_rmcolumn2_1233(4456, 472), 2);
    add_background_object(create_rmcolumn2_1233(4456, 328), 2);
    add_background_object(create_rmcolumn2_1233(4456, 376), 2);
    add_background_object(create_edgeoverlay_513(4280, 440), 2);
    add_background_object(create_rmbrick4_1249(6768, 528), 2);
    add_background_object(create_rmbrick5_1260(6728, 528), 2);
    add_background_object(create_rmbrick6_1253(6768, 464), 2);
    add_background_object(create_rmbrick4_1249(6768, 496), 2);
    add_background_object(create_rmbrick5_1260(6792, 464), 2);
    add_background_object(create_rmbrick1_1245(6792, 560), 2);
    add_background_object(create_rmbrick2_1232(7240, 240), 2);
    add_background_object(create_rmbrick2_1232(6792, 528), 2);
    add_background_object(create_rmbrick3_1255(6856, 528), 2);
    add_background_object(create_rmbrick3_1255(6856, 496), 2);
    add_background_object(create_rmbrick7_1254(6856, 464), 2);
    add_background_object(create_rmbrick5_1260(6856, 528), 2);
    add_background_object(create_rmbrick1_1245(6920, 560), 2);
    add_background_object(create_rmbrick1_1245(7048, 592), 2);
    add_background_object(create_rmbrick1_1245(7176, 592), 2);
    add_background_object(create_rmbrick1_1245(7304, 592), 2);
    add_background_object(create_rmbrick10_1261(7048, 528), 2);
    add_background_object(create_rmbrick9_1262(6920, 528), 2);
    add_background_object(create_rmbrick5_1260(6984, 528), 2);
    add_background_object(create_rmbrick5_1260(7176, 560), 2);
    add_background_object(create_rmbrick9_1262(7240, 560), 2);
    add_background_object(create_rmbrick4_1249(7344, 560), 2);
    add_background_object(create_rmbrick5_1260(7304, 560), 2);
    add_background_object(create_rmbrick5_1260(7240, 400), 2);
    add_background_object(create_rmbrick13_1240(7176, 432), 2);
    add_background_object(create_rmbrick13_1240(7112, 432), 2);
    add_background_object(create_rmbrick5_1260(7048, 400), 2);
    add_background_object(create_rmbrick13_1240(7048, 432), 2);
    add_background_object(create_rmbrick13_1240(6984, 432), 2);
    add_background_object(create_rmbrick9_1262(6984, 400), 2);
    add_background_object(create_rmbrick14_1252(6960, 432), 2);
    add_background_object(create_rmbrick6_1253(6960, 400), 2);
    add_background_object(create_rmbrick4_1249(7344, 400), 2);
    add_background_object(create_rmbrick9_1262(7304, 400), 2);
    add_background_object(create_rmbrick4_1249(7344, 208), 2);
    add_background_object(create_rmbrick5_1260(7304, 208), 2);
    add_background_object(create_rmbrick9_1262(7240, 208), 2);
    add_background_object(create_rmbrick2_1232(7304, 240), 2);
    add_background_object(create_rmentrywayright2_1236(7272, 432), 2);
    add_background_object(create_rmbrick8_1259(6792, 496), 2);
    add_background_object(create_rmbrick5_1260(7048, 240), 2);
    add_background_object(create_rmbrick13_1240(7048, 272), 2);
    add_background_object(create_rmbrick6_1253(7024, 240), 2);
    add_background_object(create_rmbrick14_1252(7024, 272), 2);
    add_background_object(create_rmbrick19_1285(7112, 208), 2);
    add_background_object(create_rmcolumn2_1233(7024, 328), 2);
    add_background_object(create_rmbrick13_1240(7176, 272), 2);
    add_background_object(create_rmbrick13_1240(7112, 272), 2);
    add_background_object(create_rmbrick1_1245(7368, -48), 2);
    add_background_object(create_rmbrick1_1245(7240, -48), 2);
    add_background_object(create_rmbrick14_1252(7216, 80), 2);
    add_background_object(create_rmbrick4_1249(7216, 48), 2);
    add_background_object(create_rmbrick4_1249(7216, 16), 2);
    add_background_object(create_rmbrick4_1249(7216, -16), 2);
    add_background_object(create_rmbrick4_1249(7216, -48), 2);
    add_background_object(create_rmcolumn2_1233(7216, 136), 2);
    add_background_object(create_rmbrick9_1262(7112, 400), 2);
    add_background_object(create_rmbrick5_1260(7176, 400), 2);
    add_background_object(create_rmbrick13_1240(7304, 432), 2);
    add_background_object(create_rmbrick13_1240(7240, 432), 2);
    add_background_object(create_rmplant1_1263(6848, 472), 2);
    add_background_object(create_rmbush3_1239(6112, 536), 2);
    add_background_object(create_rmbrick10_1261(5960, 592), 2);
    add_background_object(create_rmbrick9_1262(6152, 624), 2);
    add_background_object(create_rmbrick5_1260(6088, 624), 2);
    add_background_object(create_rmbush2_1242(-40, 952), 2);
    add_background_object(create_soil2_1264(6920, 656), 2);
    add_background_object(create_soil2_1264(7048, 688), 2);
    add_background_object(create_soil2_1264(6792, 656), 2);
    add_background_object(create_soil2_1264(6664, 656), 2);
    add_background_object(create_soil3_1265(6616, 632), 2);
    add_background_object(create_soil2_1264(7176, 688), 2);
    add_background_object(create_soil2_1264(7304, 688), 2);
    add_background_object(create_soil1_1244(6920, 688), 2);
    add_background_object(create_soil1_1244(6920, 816), 2);
    add_background_object(create_soil1_1244(7048, 720), 2);
    add_background_object(create_soil1_1244(7048, 848), 2);
    add_background_object(create_soil1_1244(7176, 720), 2);
    add_background_object(create_soil1_1244(7176, 848), 2);
    add_background_object(create_soil1_1244(7304, 720), 2);
    add_background_object(create_soil1_1244(7304, 848), 2);
    add_background_object(create_soil3_1265(6696, 672), 2);
    add_background_object(create_soil3_1265(6696, 776), 2);
    add_background_object(create_soil3_1265(6952, 712), 2);
    add_background_object(create_soil3_1265(6960, 816), 2);
    add_background_object(create_rmentrywayright2_1236(7272, 80), 2);
    add_background_object(create_rmbrick13_1240(7304, 80), 2);
    add_background_object(create_rmbrick13_1240(7304, 272), 2);
    add_background_object(create_rmbrick13_1240(7240, 80), 2);
    add_background_object(create_rmbrick13_1240(7240, 272), 2);
    add_background_object(create_rmplant1_1263(7216, 224), 2);
    add_background_object(create_rmplant1_1263(7232, 216), 2);
    add_background_object(create_rmplant1_1263(7056, 544), 2);
    add_background_object(create_rmcolumn2_1233(7120, 328), 2);
    add_background_object(create_rmcolumn2_1233(7120, 488), 2);
    add_background_object(create_rmbrick5_1260(7368, 560), 2);
    add_background_object(create_rmbrick9_1262(7368, 400), 2);
    add_background_object(create_rmbrick5_1260(7368, 208), 2);
    add_background_object(create_rmbrick2_1232(7368, 240), 2);
    add_background_object(create_rmbrick13_1240(7368, 272), 2);
    add_background_object(create_rmbrick13_1240(7368, 80), 2);
    add_background_object(create_rmbrick6_1253(6768, 232), 2);
    add_background_object(create_rmbrick7_1254(6792, 232), 2);
    add_background_object(create_rmbrick4_1249(6768, 296), 2);
    add_background_object(create_rmbrick3_1255(6792, 296), 2);
    add_background_object(create_rmbrick14_1252(6768, 328), 2);
    add_background_object(create_rmbrick15_1278(6792, 328), 2);
    add_background_object(create_rmbrick4_1249(6768, 264), 2);
    add_background_object(create_rmbrick3_1255(6792, 264), 2);
    add_background_object(create_rmladder_1276(6816, 232), 2);
    add_background_object(create_rmladder_1276(6816, 264), 2);
    add_background_object(create_rmladder_1276(6816, 296), 2);
    add_background_object(create_rmladder_1276(6816, 328), 2);
    add_background_object(create_rmladder_1276(6816, 360), 2);
    add_background_object(create_rmcolumn2_1233(6768, 392), 2);
    add_background_object(create_rmcolumn3_1238(6768, 144), 2);
    add_background_object(create_rmbrick15_1278(6320, 432), 2);
    add_background_object(create_rmbrick3_1255(6320, 400), 2);
    add_background_object(create_rmbrick3_1255(6320, 368), 2);
    add_background_object(create_rmbrick3_1255(6384, 336), 2);
    add_background_object(create_rmbrick5_1260(6320, 272), 2);
    add_background_object(create_rmbrick9_1262(6384, 272), 2);
    add_background_object(create_rmbrick5_1260(6448, 272), 2);
    add_background_object(create_rmbrick13_1240(6448, 304), 2);
    add_background_object(create_rmbrick13_1240(6384, 304), 2);
    add_background_object(create_rmbrick13_1240(6320, 304), 2);
    add_background_object(create_rmbrick3_1255(6320, 304), 2);
    add_background_object(create_rmbrick15_1278(6512, 304), 2);
    add_background_object(create_rmbrick7_1254(6512, 272), 2);
    add_background_object(create_rmbrick4_1249(6360, 304), 2);
    add_background_object(create_rmbrick3_1255(6384, 304), 2);
    add_background_object(create_rmbrick3_1255(6320, 336), 2);
    add_background_object(create_rmbrick4_1249(6360, 336), 2);
    add_background_object(create_rmbrick5_1260(6320, 336), 2);
    add_background_object(create_rmbrick15_1278(6384, 368), 2);
    add_background_object(create_rmbrick6_1253(6632, 232), 2);
    add_background_object(create_rmbrick7_1254(6656, 232), 2);
    add_background_object(create_rmbrick15_1278(6656, 264), 2);
    add_background_object(create_rmbrick14_1252(6632, 264), 2);
    add_background_object(create_rmbrick10_1261(3568, 440), 2);
    add_background_object(create_rmbrick6_1253(3544, 440), 2);
    add_background_object(create_rmbrick13_1240(3632, 504), 2);
    add_background_object(create_rmbrick4_1249(3544, 472), 2);
    add_background_object(create_rmbrick14_1252(3544, 504), 2);
    add_background_object(create_rmbrick13_1240(3568, 504), 2);
    add_background_object(create_rmbrick7_1254(3696, 472), 2);
    add_background_object(create_rmbrick15_1278(3696, 504), 2);
    add_background_object(create_rmbrick4_1249(3576, 504), 2);
    add_background_object(create_rmbrick3_1255(3664, 504), 2);
    add_background_object(create_rmbrick8_1259(3600, 504), 2);
    add_background_object(create_rmbrick14_1252(3576, 536), 2);
    add_background_object(create_rmbrick15_1278(3664, 536), 2);
    add_background_object(create_rmbrick13_1240(3600, 536), 2);
    add_background_object(create_rmcolumn3_1238(3608, 376), 2);
    add_background_object(create_rmbrick14_1252(1208, 1048), 2);
    add_background_object(create_soil1_1244(6216, 912), 2);
    add_background_object(create_soil1_1244(6472, 912), 2);
    add_background_object(create_soil1_1244(6344, 912), 2);
    add_background_object(create_soil1_1244(6216, 1040), 2);
    add_background_object(create_soil1_1244(6472, 1040), 2);
    add_background_object(create_soil1_1244(6344, 1040), 2);
    add_background_object(create_soil1_1244(6216, 1168), 2);
    add_background_object(create_soil1_1244(6472, 1168), 2);
    add_background_object(create_soil1_1244(6344, 1168), 2);
    add_background_object(create_soil1_1244(6600, 912), 2);
    add_background_object(create_soil1_1244(6856, 912), 2);
    add_background_object(create_soil1_1244(6728, 912), 2);
    add_background_object(create_soil1_1244(6600, 1040), 2);
    add_background_object(create_soil1_1244(6856, 1040), 2);
    add_background_object(create_soil1_1244(6728, 1040), 2);
    add_background_object(create_soil1_1244(6600, 1168), 2);
    add_background_object(create_soil1_1244(6856, 1168), 2);
    add_background_object(create_soil1_1244(6728, 1168), 2);
    add_background_object(create_soil3_1265(6696, 848), 2);
    add_background_object(create_soil1_1244(6984, 912), 2);
    add_background_object(create_soil1_1244(6984, 1040), 2);
    add_background_object(create_soil1_1244(6984, 1168), 2);
    add_background_object(create_soil1_1244(7048, 976), 2);
    add_background_object(create_soil1_1244(7176, 976), 2);
    add_background_object(create_soil1_1244(7304, 976), 2);
    add_background_object(create_soil1_1244(7048, 1104), 2);
    add_background_object(create_soil1_1244(7176, 1104), 2);
    add_background_object(create_soil1_1244(7304, 1104), 2);
    add_background_object(create_soil3_1265(7080, 1200), 2);
    add_background_object(create_soil3_1265(7184, 1192), 2);
    add_background_object(create_soil3_1265(7288, 1200), 2);
    add_background_object(create_soil3_1265(7328, 1192), 2);
    add_background_object(create_soil3_1265(5736, 1176), 2);
    add_background_object(create_soil3_1265(5632, 1184), 2);
    add_background_object(create_soil3_1265(5528, 1208), 2);
    add_background_object(create_soil3_1265(5416, 1184), 2);
    add_background_object(create_soil3_1265(5304, 1208), 2);
    add_background_object(create_soil3_1265(5192, 1192), 2);
    add_background_object(create_soil3_1265(5080, 1224), 2);
    add_background_object(create_soil3_1265(4976, 1200), 2);
    add_background_object(create_soil3_1265(4880, 1216), 2);
    add_background_object(create_soil3_1265(4768, 1208), 2);
    add_background_object(create_soil3_1265(4664, 1224), 2);
    add_background_object(create_soil3_1265(4552, 1208), 2);
    add_background_object(create_soil3_1265(4440, 1224), 2);
    add_background_object(create_soil3_1265(4328, 1208), 2);
    add_background_object(create_rmgrass1_1256(3664, 856), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_rmbrick19_1285(2624, 816), 2);
    add_background_object(create_rmbrick7_1254(2752, 816), 2);
    add_background_object(create_rmbrick3_1255(2752, 848), 2);
    add_background_object(create_rmbrick2_1232(2920, -32), 2);
    add_background_object(create_rmbrick2_1232(2984, -32), 2);
    add_background_object(create_rmbrick3_1255(3048, -32), 2);
    add_background_object(create_rmbrick4_1249(2896, -32), 2);
    add_background_object(create_rmbrick2_1232(2920, -64), 2);
    add_background_object(create_rmbrick2_1232(2984, -64), 2);
    add_background_object(create_rmbrick3_1255(3048, -64), 2);
    add_background_object(create_rmbrick4_1249(2896, -64), 2);
    add_background_object(create_rmbrick2_1232(6128, -48), 2);
    add_background_object(create_rmbrick2_1232(6192, -48), 2);
    add_background_object(create_rmbrick2_1232(6000, -48), 2);
    add_background_object(create_rmbrick2_1232(6064, -48), 2);
    add_background_object(create_rmbrick2_1232(5872, -48), 2);
    add_background_object(create_rmbrick2_1232(5936, -48), 2);
    add_background_object(create_rmbrick4_1249(5848, -48), 2);
    add_background_object(create_rmbrick3_1255(6256, -48), 2);
    add_background_object(create_rmbrick2_1232(6128, -80), 2);
    add_background_object(create_rmbrick2_1232(6192, -80), 2);
    add_background_object(create_rmbrick2_1232(6000, -80), 2);
    add_background_object(create_rmbrick2_1232(6064, -80), 2);
    add_background_object(create_rmbrick2_1232(5872, -80), 2);
    add_background_object(create_rmbrick2_1232(5936, -80), 2);
    add_background_object(create_rmbrick4_1249(5848, -80), 2);
    add_background_object(create_rmbrick3_1255(6256, -80), 2);
    add_background_object(create_rmgatesign_1286(6960, 360), 2);
    add_background_object(create_rmcolumn9_1287(2552, 784), 2);
    add_background_object(create_rmcolumn9_1287(2152, 1064), 2);
    add_background_object(create_rmcolumn9_1287(1272, 1104), 2);
    add_background_object(create_rmcolumn9_1287(3352, 688), 2);
    add_background_object(create_rmcolumn9_1287(3984, 664), 2);
    add_background_object(create_rmcolumn9_1287(4296, 664), 2);
    add_background_object(create_rmcolumn9_1287(4536, 232), 2);
    add_background_object(create_rmcolumn9_1287(4456, 232), 2);
    add_background_object(create_rmcolumn9_1287(4840, 384), 2);
    add_background_object(create_rmcolumn9_1287(4656, 512), 2);
    add_background_object(create_rmcolumn9_1287(4736, 512), 2);
    add_background_object(create_rmcolumn9_1287(4904, 512), 2);
    add_background_object(create_rmcolumn9_1287(5032, 512), 2);
    add_background_object(create_rmcolumn9_1287(4736, 704), 2);
    add_background_object(create_rmcolumn9_1287(5848, 168), 2);
    add_background_object(create_rmcolumn9_1287(6040, 488), 2);
    add_background_object(create_rmcolumn9_1287(6152, 488), 2);
    add_background_object(create_rmcolumn9_1287(6768, 384), 2);
    add_background_object(create_rmcolumn9_1287(6960, 488), 2);
    add_background_object(create_rmcolumn9_1287(7120, 488), 2);
    add_background_object(create_rmcolumn9_1287(7120, 328), 2);
    add_background_object(create_rmcolumn9_1287(7024, 328), 2);
    add_background_object(create_rmcolumn9_1287(7216, 136), 2);
    add_background_object(create_rmbrick9_1262(3632, 1136), 2);
    add_background_object(create_soil1_1244(3568, 1168), 2);
    add_background_object(create_soil1_1244(3696, 1168), 2);
    add_background_object(create_rmbrick9_1262(3760, 1136), 2);
    add_background_object(create_rmbrick4_1249(3528, 1104), 2);
    add_background_object(create_rmbrick4_1249(3528, 1136), 2);
    add_background_object(create_rmbrick4_1249(3528, 1040), 2);
    add_background_object(create_rmbrick4_1249(3528, 1072), 2);
    add_background_object(create_rmbrick4_1249(3528, 1008), 2);
    add_background_object(create_rmbrick3_1255(3840, 1040), 2);
    add_background_object(create_rmbrick3_1255(3840, 1008), 2);
    add_background_object(create_rmbrick3_1255(3840, 1104), 2);
    add_background_object(create_rmbrick3_1255(3840, 1072), 2);
    add_background_object(create_rmbrick3_1255(3840, 1136), 2);
    add_background_object(create_rmbrick9_1262(3568, 1136), 2);
    add_background_object(create_rmbrick3_1255(3552, 1040), 2);
    add_background_object(create_rmbrick3_1255(3552, 1008), 2);
    add_background_object(create_rmbrick3_1255(3552, 1104), 2);
    add_background_object(create_rmbrick3_1255(3552, 1072), 2);
    add_background_object(create_rmbrick3_1255(3552, 1136), 2);
    add_background_object(create_rmbrick4_1249(3816, 1104), 2);
    add_background_object(create_rmbrick4_1249(3816, 1136), 2);
    add_background_object(create_rmbrick4_1249(3816, 1040), 2);
    add_background_object(create_rmbrick4_1249(3816, 1072), 2);
    add_background_object(create_rmbrick4_1249(3816, 1008), 2);
    add_background_object(create_rmbrick3_1255(3744, 1104), 2);
    add_background_object(create_rmbrick4_1249(3720, 1104), 2);
    add_background_object(create_rmbrick7_1254(3744, 1072), 2);
    add_background_object(create_rmbrick6_1253(3720, 1072), 2);
    add_background_object(create_rmbrick7_1254(3696, 1136), 2);
    add_background_object(create_rmbrick6_1253(3736, 1136), 2);
    add_background_object(create_rmhandlebar_1288(4136, 616), 2);
    add_background_object(create_rmbrick9_1262(7432, 400), 2);
    add_background_object(create_rmbrick9_1262(7496, 400), 2);
    add_object(create_objectdigspot_751(5272, 584), 2);
    add_object(create_objectdigspot_751(3616, 824), 2);
    add_object(create_objectdigspot_751(2312, 1096), 2);
    add_object(create_minibossrailing_967(7080, 272), 2);
    add_object(create_minibossrailing_967(7080, 320), 2);
    add_object(create_minibossrailing_967(7080, 368), 2);
    add_object(create_minibossrailing2_1289(7112, 272), 2);
    add_object(create_gimmickfireballturretback_1290(6272, 580), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9912, 87), 2);
    add_object(create_playerstartingpoint_375(101, 997), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_yellowspringup_451(3016, 912), 2);
    add_object(create_laddertop_374(1748, 711), 2);
    add_object(create_monitorrings_424(2264, 1072), 2);
    add_object(create_switchpressureplate_769(1944, 1456), 2);
    add_object(create_switchwallplate_1291(2200, 928), 2);
    add_object(create_enemyhopper_1292(1719, 1056), 2);
    add_object(create_switchcolumnfront1_1293(1880, 1048), 2);
    add_object(create_yellowspringup_451(2056, 1080), 2);
    add_object(create_objectcrystal_296(1837, 794), 2);
    add_object(create_objectcrystal_296(1877, 810), 2);
    add_object(create_objectcrystal_296(1797, 786), 2);
    add_object(create_enemyhopper_1292(1991, 1016), 2);
    add_object(create_yellowspringup_451(2520, 616), 2);
    add_object(create_gimmickrollingplatform2_1294(2792, 494), 2);
    add_object(create_objectcrystal_296(1037, 1090), 2);
    add_object(create_objectcrystal_296(1077, 1058), 2);
    add_object(create_objectcrystal_296(1117, 1026), 2);
    add_object(create_objectcrystal_296(1973, 954), 2);
    add_object(create_objectcrystal_296(861, 1114), 2);
    add_object(create_objectcrystal_296(813, 1090), 2);
    add_object(create_objectcrystal_296(773, 1058), 2);
    add_object(create_objectcrystal_296(1941, 954), 2);
    add_object(create_objectcrystal_296(1909, 954), 2);
    add_object(create_gimmickrollingplatform_1295(2984, 494), 2);
    add_object(create_objectcrystal_296(2981, 618), 2);
    add_object(create_objectcrystal_296(2925, 610), 2);
    add_object(create_objectcrystal_296(3037, 610), 2);
    add_object(create_objectcrystal_296(2877, 578), 2);
    add_object(create_objectcrystal_296(3085, 578), 2);
    add_object(create_objectcodec_371(4393, 84), 2);
    add_object(create_hazardspikesup_1296(2656, 408), 2);
    add_object(create_objectcodec_371(3337, 564), 2);
    add_object(create_laddertop_374(4372, 567), 2);
    add_object(create_objectpetal_319(4001, 289), 2);
    add_object(create_objectpetal_319(4081, 289), 2);
    add_object(create_objectpetal_319(4041, 241), 2);
    add_object(create_gimmickhangingmovingbar_1297(3824, 328), 2);
    add_object(create_gimmickhangingmovingsensor_1298(3849, 388), 2);
    add_object(create_gimmickspinball_1299(4160, 768), 2);
    add_object(create_yellowspringupright_450(4056, 840), 2);
    add_object(create_yellowspringupleft_449(4232, 840), 2);
    add_object(create_objectcrystal_296(4789, 546), 2);
    add_object(create_objectcrystal_296(4805, 522), 2);
    add_object(create_objectcrystal_296(4821, 546), 2);
    add_object(create_objectcrystal_296(4805, 570), 2);
    add_object(create_enemyextractorbase_1300(5184, 568), 2);
    add_object(create_enemyextractorhead_1301(5184, 568), 2);
    add_object(create_yellowspringleft_453(5576, 456), 2);
    add_object(create_objectcrystal_296(4461, 362), 2);
    add_object(create_objectcrystal_296(4493, 402), 2);
    add_object(create_objectcrystal_296(4493, 362), 2);
    add_object(create_objectcrystal_296(4525, 402), 2);
    add_object(create_objectcrystal_296(4461, 282), 2);
    add_object(create_objectcrystal_296(4493, 282), 2);
    add_object(create_objectcrystal_296(4493, 242), 2);
    add_object(create_objectcrystal_296(4525, 242), 2);
    add_object(create_gimmickrollingplatform2_1294(5144, 294), 2);
    add_object(create_gimmickrollingplatform_1295(5336, 294), 2);
    add_object(create_objectcrystal_296(5333, 410), 2);
    add_object(create_objectcrystal_296(5277, 402), 2);
    add_object(create_objectcrystal_296(5389, 402), 2);
    add_object(create_objectcrystal_296(5229, 370), 2);
    add_object(create_objectcrystal_296(5437, 370), 2);
    add_object(create_gimmickrelicpanel_1302(5968, 336), 2);
    add_object(create_objectcrystal_296(3101, 898), 2);
    add_object(create_objectcrystal_296(3101, 850), 2);
    add_object(create_objectcrystal_296(3069, 898), 2);
    add_object(create_objectcrystal_296(3085, 874), 2);
    add_object(create_objectcrystal_296(3069, 850), 2);
    add_object(create_objectcrystal_296(2533, 458), 2);
    add_object(create_objectcrystal_296(2533, 418), 2);
    add_object(create_objectcrystal_296(2533, 378), 2);
    add_object(create_objectcrystal_296(2549, 826), 2);
    add_object(create_objectcrystal_296(2581, 826), 2);
    add_object(create_objectcrystal_296(2613, 826), 2);
    add_object(create_yellowspringleft_453(4824, 720), 2);
    add_object(create_enemyhopper_1292(5807, 240), 2);
    add_object(create_objectcrystal_296(413, 1058), 2);
    add_object(create_objectcrystal_296(453, 1058), 2);
    add_object(create_gimmickfireballspawner_1303(6272, 440), 2);
    add_object(create_gimmickfireballturret1_1304(6224, -184), 2);
    add_object(create_gimmickfireballturret2_1305(6248, 528), 2);
    add_object(create_gimmickfireballspawner_1303(6120, 440), 2);
    add_object(create_gimmickfireballspawner_1303(4296, 440), 2);
    add_object(create_enemyextractorbase_1300(6600, 482), 2);
    add_object(create_enemyextractorhead_1301(6600, 482), 2);
    add_object(create_gimmickhangingidlesensor_757(4161, 640), 2);
    add_object(create_objectcrystal_296(4109, 650), 2);
    add_object(create_objectcrystal_296(4069, 666), 2);
    add_object(create_objectcrystal_296(4213, 650), 2);
    add_object(create_objectcrystal_296(4253, 666), 2);
    add_object(create_minibossbarrier_968(7072, 280), 2);
    add_object(create_minibossbarrier_968(7072, 328), 2);
    add_object(create_minibossbarrier_968(7072, 360), 2);
    add_object(create_laddertop_374(6836, 255), 2);
    add_object(create_objectcrystal_296(3757, 394), 2);
    add_object(create_objectcrystal_296(3941, 394), 2);
    add_object(create_objectcrystal_296(3765, 354), 2);
    add_object(create_objectcrystal_296(3765, 434), 2);
    add_object(create_objectcrystal_296(3933, 354), 2);
    add_object(create_objectcrystal_296(3933, 434), 2);
    add_object(create_gimmickhangingmovingbar_1297(912, 864), 2);
    add_object(create_gimmickhangingmovingsensor_1298(937, 924), 2);
    add_object(create_objectpetal_319(913, 793), 2);
    add_object(create_objectpetal_319(961, 793), 2);
    add_object(create_objectcodec_371(937, 788), 2);
    add_object(create_objectcrystal_296(4429, 322), 2);
    add_object(create_objectcrystal_296(4461, 322), 2);
    add_object(create_objectpetal_319(6073, 249), 2);
    add_object(create_objectpetal_319(6073, 153), 2);
    add_object(create_objectpetal_319(6073, 201), 2);
    add_object(create_enemyslug_1306(2143, 676), 2);
    add_object(create_enemyiris_1307(2672, 748), 2);
    add_object(create_enemyslug_1306(3759, 844), 2);
    add_object(create_enemyslug_1306(3335, 428), 2);
    add_object(create_enemyiris_1307(7064, 452), 2);
    add_object(create_enemyiris_1307(4848, 476), 2);
    add_object(create_enemyiris_1307(7264, 100), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_breakableruins_1308(4920, 328), 2);
    add_object(create_breakableruins_1308(4920, 360), 2);
    add_object(create_minibossrailing2_1289(7112, 320), 2);
    add_object(create_minibossrailing2_1289(7112, 368), 2);
    add_object(create_minibossbarrier_968(7104, 280), 2);
    add_object(create_minibossbarrier_968(7104, 328), 2);
    add_object(create_minibossbarrier_968(7104, 360), 2);
    add_object(create_objectcrystal_296(4525, 442), 2);
    add_object(create_objectcrystal_296(4557, 442), 2);
    add_object(create_monitor1up_427(4824, 392), 2);
    add_object(create_monitorkeystone_579(4336, 336), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-68, 348), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_monitorcrate_426(3128, 896), 2);
    add_object(create_monitorcrystals_341(4856, 392), 2);
    add_object(create_enemylimiter_367(2029, 674), 2);
    add_object(create_objectpot_1309(2888, 854), 2);
    add_object(create_objectpot_1309(2792, 854), 2);
    add_object(create_objectpot_1309(3528, 844), 2);
    add_object(create_objectpot_1309(4112, 566), 2);
    add_object(create_objectcrystal_296(2933, 146), 2);
    add_object(create_objectcrystal_296(3029, 146), 2);
    add_object(create_objectcrystal_296(3029, 178), 2);
    add_object(create_objectcrystal_296(2933, 178), 2);
    add_object(create_objectcrystal_296(2965, 146), 2);
    add_object(create_objectcrystal_296(2965, 178), 2);
    add_object(create_objectcrystal_296(2997, 146), 2);
    add_object(create_objectcrystal_296(2997, 178), 2);
    add_object(create_objectcrystal_296(2949, 162), 2);
    add_object(create_objectcrystal_296(2981, 162), 2);
    add_object(create_objectcrystal_296(3013, 162), 2);
    add_object(create_objectcrystal_296(2917, 162), 2);
    add_object(create_objectcrystal_296(3045, 162), 2);
    add_object(create_objectdigspot_751(1280, 1104), 2);
    add_object(create_digspothole_1310(3600, 856), 2);
    add_object(create_gimmickrelicpanel_1302(3648, 1088), 2);
    add_object(create_objectpetal_319(3777, 1089), 2);
    add_object(create_objectpetal_319(3809, 1089), 2);
    add_object(create_objectpetal_319(3809, 1121), 2);
    add_object(create_objectpetal_319(3777, 1121), 2);
    add_object(create_objectpetal_319(3705, 1121), 2);
    add_object(create_redspringup_457(3616, 1120), 2);
    add_object(create_objectpetal_319(3673, 1121), 2);
    add_object(create_objectpetal_319(3593, 1121), 2);
    add_object(create_objectpetal_319(3777, 1057), 2);
    add_object(create_objectpetal_319(3809, 1057), 2);
    add_object(create_objectpetal_319(3777, 1025), 2);
    add_object(create_objectpetal_319(3809, 1025), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_soil1_1244(3568, 872), 3);
    add_background_object(create_soil10_1283(4032, 768), 3);
    add_background_object(create_soil12_1284(4160, 768), 3);
    add_background_object(create_soil1_1244(4032, 896), 3);
    add_background_object(create_soil1_1244(4160, 896), 3);
    add_background_object(create_soil3_1265(3976, 872), 3);
    add_background_object(create_soil3_1265(4240, 872), 3);
    add_background_object(create_rmgrass6_1271(4328, 784), 3);
    add_background_object(create_rmgrass5_1270(4344, 784), 3);
    add_background_object(create_rmbush1_1243(4312, 720), 3);
    add_background_object(create_rmgrass5_1270(4352, 784), 3);
    add_background_object(create_rmentrywayright3_1311(7272, 80), 3);
    add_background_object(create_rmentrywayright3_1311(7272, 432), 3);
    add_background_object(create_rmbrick13_1240(7304, 80), 3);
    add_background_object(create_rmbrick13_1240(7304, 432), 3);
    add_background_object(create_rmbrick1_1245(7368, 464), 3);
    add_background_object(create_rmbrick1_1245(7368, 336), 3);
    add_background_object(create_rmbrick1_1245(7368, 208), 3);
    add_background_object(create_rmbrick1_1245(7368, 80), 3);
    add_background_object(create_rmbrick1_1245(7368, -48), 3);
    add_background_object(create_rmbush2_1242(6744, 496), 3);
    add_background_object(create_rmbrick7_1254(6784, 560), 3);
    add_background_object(create_rmbrick6_1253(6760, 560), 3);
    add_background_object(create_rmbrick5_1260(7304, 208), 3);
    add_background_object(create_rmbrick9_1262(7304, 400), 3);
    add_background_object(create_rmbrick5_1260(7304, 560), 3);
    add_background_object(create_rmentrypurple_1312(7288, 96), 3);
    add_background_object(create_rmentryyellow_1313(7288, 448), 3);
    add_background_object(create_rmentrywayright3_1311(7272, 272), 3);
    add_background_object(create_rmbrick13_1240(7304, 272), 3);
    add_background_object(create_rmplant2_1314(7264, 248), 3);
    add_background_object(create_rmplant1_1263(7312, 224), 3);
    add_background_object(create_rmplant2_1314(6392, 280), 3);
    add_background_object(create_rmplant1_1263(6504, 288), 3);
    add_background_object(create_rmplant2_1314(6008, 72), 3);
    add_background_object(create_rmplant1_1263(5984, 88), 3);
    add_background_object(create_rmplant1_1263(6064, 48), 3);
    add_background_object(create_rmplant1_1263(6032, 40), 3);
    add_background_object(create_rmplant1_1263(6096, 32), 3);
    add_background_object(create_rmplant1_1263(5912, 96), 3);
    add_background_object(create_rmplant1_1263(5896, 80), 3);
    add_background_object(create_rmplant2_1314(4408, 144), 3);
    add_background_object(create_rmplant1_1263(4384, 144), 3);
    add_background_object(create_rmplant1_1263(4528, 152), 3);
    add_background_object(create_rmplant2_1314(3576, 512), 3);
    add_background_object(create_rmplant1_1263(3648, 472), 3);
    add_background_object(create_rmplant1_1263(3560, 448), 3);
    add_background_object(create_rmsoilceiling_1315(3568, 992), 3);
    add_background_object(create_rmsoilceiling_1315(3696, 992), 3);
    add_background_object(create_soil3_1265(3544, 856), 3);
    add_background_object(create_soil3_1265(3608, 856), 3);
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
    add_object(create_monitorkeystone_579(-216, 176), 5);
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
    add_object(create_gimmickhangingmovingsensor_1298(794, -116), 5);
    add_object(create_gimmickhangingmovingbar_1297(787, -141), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_thunderspark_356(-408, 32), 5);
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
    add_object(create_playerreflect_464(-76, 224), 5);
    add_object(create_playerdig_465(-64, 225), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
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
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guiweaponslot_472(264, -48), 6);
    add_object(create_guiweaponslot_472(248, -48), 6);
    add_object(create_guiweaponslot_472(232, -48), 6);
    add_object(create_guiweaponslot_472(216, -48), 6);
    add_object(create_guiweaponslot_472(200, -48), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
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
    loop_hopper_running = false;
    loop_hopper_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_hopper_spore_running = false;
    loop_hopper_spore_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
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
    loop_relicpanel_running = false;
    loop_relicpanel_index = 0;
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
    loop_slug_running = false;
    loop_slug_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_fireball_launcher_running = false;
    loop_fireball_launcher_index = 0;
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
    loop_pot_running = false;
    loop_pot_index = 0;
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
    loop_hopper_floor_running = false;
    loop_hopper_floor_index = 0;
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
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_24, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_24, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_24, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_24, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_24, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_24, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_24, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_24, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_24, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_24, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_24, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_24, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_24, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_24, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_24, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_24, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_24, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_24, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_24, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_24, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_24, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_24, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_24, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_24, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_24, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_24, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_24, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_24, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_24, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_24, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_24, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_24, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_24, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_24, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_24, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_24, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_24, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_24, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_24, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_24, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_24, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_24, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_24, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_24, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_56_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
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
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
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
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1418_14 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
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
    not_always_1415_24 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_5648()
{
    // event 1670_25
    {
        if (!(group_main_engine_1)) goto event_1670_25_end;
        next_frame = 24 + 0;    
    
    }
    event_1670_25_end: ;
}
void Frames::loop_death_25()
{
    event_func_5648();
}
void Frames::event_func_5649()
{
    // event 1891_25
    {
        if (!(group_pause_1)) goto event_1891_25_end;
        next_frame = 24 + 0;    
    
    }
    event_1891_25_end: ;
}
void Frames::loop_restart_25()
{
    event_func_5649();
    event_func_86();
    event_func_1234();
}
void Frames::event_func_5650()
{
    // event 1454_25
    {
        if (!(group_main_engine_1)) goto event_1454_25_end;
        switchpressureplate_769_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1454_25_end: ;
}
void Frames::loop_floorswitch_25()
{
    event_func_5650();
}
void Frames::event_func_5651()
{
    // event 1495_25
    {
        if (!(group_main_engine_1)) goto event_1495_25_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        gimmickfireballturret2_1305_instances.clear_selection();
        if (!check_overlap(gimmickfireballturretback_1290_instances, gimmickfireballturret2_1305_instances)) goto event_1495_25_end;
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1290_instances.has_selection()) goto event_1495_25_end;
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1495_25_end: ;
}
void Frames::loop_fireball_launcher_25()
{
    event_func_5417();
    event_func_5651();
    event_func_5419();
    event_func_5420();
}
void Frames::loop_wrapper_sound_kick1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_25(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_25(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_25(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_25(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_25(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_25(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
