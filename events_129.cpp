#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10368()
{
    // event 1591_43
    {
        if (!(group_main_engine_1)) goto event_1591_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1591_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, -70);
            ((Active*)*it)->alterables->values.set(15, 1);
        }
    }
    event_1591_43_end: ;
}
void Frames::event_func_10369()
{
    // event 1592_43
    {
        if (!(group_main_engine_1)) goto event_1592_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1592_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1592_43_end: ;
}
void Frames::event_func_10370()
{
    // event 1593_43
    {
        if (!(group_main_engine_1)) goto event_1593_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1593_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1593_43_end: ;
}
void Frames::event_func_10371()
{
    // event 1594_43
    {
        if (!(group_main_engine_1)) goto event_1594_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1594_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1594_43_end: ;
}
void Frames::event_func_10372()
{
    // event 1595_43
    {
        if (!(group_main_engine_1)) goto event_1595_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1595_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1595_43_end: ;
}
void Frames::event_func_10373()
{
    // event 1596_43
    {
        if (!(group_main_engine_1)) goto event_1596_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1596_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 2));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1596_43_end: ;
}
void Frames::event_func_10374()
{
    // event 1597_43
    {
        if (!(group_main_engine_1)) goto event_1597_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1597_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -2));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1597_43_end: ;
}
void Frames::event_func_10375()
{
    // event 1598_43
    {
        if (!(group_main_engine_1)) goto event_1598_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1598_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 5));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1598_43_end: ;
}
void Frames::event_func_10376()
{
    // event 1599_43
    {
        if (!(group_main_engine_1)) goto event_1599_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1599_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -5));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1599_43_end: ;
}
void Frames::event_func_10377()
{
    // event 1600_43
    {
        if (!(group_main_engine_1)) goto event_1600_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1600_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, 0));
        }
    }
    event_1600_43_end: ;
}
void Frames::event_func_10378()
{
    // event 1601_43
    {
        if (!(group_main_engine_1)) goto event_1601_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1601_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 0));
        }
    }
    event_1601_43_end: ;
}
void Frames::event_func_10379()
{
    // event 1602_43
    {
        if (!(group_main_engine_1)) goto event_1602_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1602_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1602_43_end: ;
}
void Frames::event_func_10380()
{
    // event 1603_43
    {
        if (!(group_main_engine_1)) goto event_1603_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1603_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1603_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1603_43_end: ;
}
void Frames::event_func_10381()
{
    // event 1604_43
    {
        if (!(group_main_engine_1)) goto event_1604_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1604_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1604_43_end: ;
}
void Frames::event_func_10382()
{
    // event 1605_43
    {
        if (!(group_main_engine_1)) goto event_1605_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (6))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1605_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(21, 0);
        }
    }
    event_1605_43_end: ;
}
void Frames::event_func_10383()
{
    // event 1606_43
    {
        if (!(group_main_engine_1)) goto event_1606_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1606_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1606_43_end: ;
}
void Frames::event_func_10384()
{
    // event 1607_43
    {
        if (!(group_main_engine_1)) goto event_1607_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1607_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1607_43_end: ;
}
void Frames::event_func_10385()
{
    // event 1608_43
    {
        if (!(group_main_engine_1)) goto event_1608_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1608_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1608_43_end: ;
}
void Frames::event_func_10386()
{
    // event 1611_43
    {
        if (!(group_main_engine_1)) goto event_1611_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1611_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1611_43_end: ;
}
void Frames::event_func_10387()
{
    // event 1612_43
    {
        if (!(group_main_engine_1)) goto event_1612_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1612_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1612_43_end: ;
}
void Frames::event_func_10388()
{
    // event 1613_43
    {
        if (!(group_main_engine_1)) goto event_1613_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1613_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1613_43_end: ;
}
void Frames::event_func_10389()
{
    // event 1614_43
    {
        if (!(group_main_engine_1)) goto event_1614_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1614_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1614_43_end: ;
}
void Frames::event_func_10390()
{
    // event 1615_43
    {
        if (!(group_main_engine_1)) goto event_1615_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1615_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1615_43_end: ;
}
void Frames::event_func_10391()
{
    // event 1616_43
    {
        if (!(group_main_engine_1)) goto event_1616_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1616_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1616_43_0; single_instance_1616_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelite_2635_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2632(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1616_43_0 == NULL)
                    single_instance_1616_43_0 = new_obj;
            }
        }
        if (single_instance_1616_43_0 == NULL) {
            single_instance_1616_43_0 = add_object(create_enemyelitechargeglow_2632(0, 0), 0);
            single_instance_1616_43_0->destroy();
        }
    }
    event_1616_43_end: ;
}
void Frames::event_func_10392()
{
    // event 1617_43
    {
        if (!(group_main_engine_1)) goto event_1617_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1617_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1617_43_end: ;
}
void Frames::event_func_10393()
{
    // event 1618_43
    {
        if (!(group_main_engine_1)) goto event_1618_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1618_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1618_43_end: ;
}
void Frames::event_func_10394()
{
    // event 1619_43
    {
        if (!(group_main_engine_1)) goto event_1619_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1619_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1619_43_end: ;
}
void Frames::event_func_10395()
{
    // event 1620_43
    {
        if (!(group_main_engine_1)) goto event_1620_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1620_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1620_43_end: ;
}
void Frames::event_func_10396()
{
    // event 1621_43
    {
        if (!(group_main_engine_1)) goto event_1621_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1621_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1621_43_end: ;
}
void Frames::event_func_10397()
{
    // event 1622_43
    {
        if (!(group_main_engine_1)) goto event_1622_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1622_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1622_43_end: ;
}
void Frames::event_func_10398()
{
    // event 1623_43
    bool or_result_1623_43 = false;
    bool or_temp_result_1623_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1623_43_0_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto or_event_1623_43_0_end;
        or_result_1623_43 = true;
        or_temp_result_1623_43_0 = true;
    }
    or_event_1623_43_0_end: ;
    enemyelite_2635_instances.clear_saved_selection();
    if (or_temp_result_1623_43_0) {
        enemyelite_2635_instances.save_selection();
    }
    // event 1623_43
    bool or_temp_result_1623_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1623_43_1_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto or_event_1623_43_1_end;
        or_result_1623_43 = true;
        or_temp_result_1623_43_1 = true;
        or_event_1623_43_1_end: ;
        if (or_temp_result_1623_43_1) {
            enemyelite_2635_instances.save_selection();
        }
        if (!or_result_1623_43) goto or_final_or_event_1623_43_1_end;
        enemyelite_2635_instances.empty_selection();
        if (or_temp_result_1623_43_0 || or_temp_result_1623_43_1) {
            enemyelite_2635_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1623_43_1_end: ;
}
void Frames::event_func_10399()
{
    // event 1624_43
    {
        if (!(group_main_engine_1)) goto event_1624_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1624_43_end;
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_1624_43_end: ;
}
void Frames::event_func_10400()
{
    // event 1625_43
    {
        if (!(group_main_engine_1)) goto event_1625_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1625_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(8, -10);
        }
        FrameObject * single_instance_1625_43_0; single_instance_1625_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1625_43_0 == NULL)
                    single_instance_1625_43_0 = new_obj;
            }
        }
        if (single_instance_1625_43_0 == NULL) {
            single_instance_1625_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1625_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1625_43_0))->move_back();
        ((Active*)((Active*)single_instance_1625_43_0))->set_y_scale(0.25);
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1625_43_end: ;
}
void Frames::event_func_10401()
{
    // event 1626_43
    {
        if (!(group_main_engine_1)) goto event_1626_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (16))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1626_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1626_43_end: ;
}
void Frames::event_func_10402()
{
    // event 1627_43
    {
        if (!(group_main_engine_1)) goto event_1627_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1627_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.5, 15));
        }
    }
    event_1627_43_end: ;
}
void Frames::event_func_10403()
{
    // event 1628_43
    {
        if (!(group_main_engine_1)) goto event_1628_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1628_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(0, ((Active*)*it)->alterables->values.get(8)));
        }
    }
    event_1628_43_end: ;
}
void Frames::event_func_10404()
{
    // event 1629_43
    {
        if (!(group_main_engine_1)) goto event_1629_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1629_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1629_43_end: ;
}
void Frames::event_func_10405()
{
    // event 1630_43
    {
        if (!(group_main_engine_1)) goto event_1630_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1630_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(8, -1+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.sub(6, 12);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1630_43_end: ;
}
void Frames::event_func_10406()
{
    // event 1631_43
    {
        if (!(group_main_engine_1)) goto event_1631_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1631_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1631_43_end: ;
}
void Frames::event_func_10407()
{
    // event 1632_43
    {
        if (!(group_main_engine_1)) goto event_1632_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1632_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -3);
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.add(20, 1);
        }
    }
    event_1632_43_end: ;
}
void Frames::event_func_10408()
{
    // event 1633_43
    {
        if (!(group_main_engine_1)) goto event_1633_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1633_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1633_43_end: ;
}
void Frames::event_func_10409()
{
    // event 1634_43
    {
        if (!(group_main_engine_1)) goto event_1634_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1634_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1634_43_end: ;
}
void Frames::event_func_10410()
{
    // event 1635_43
    {
        if (!(group_main_engine_1)) goto event_1635_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1635_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1635_43_end: ;
}
void Frames::event_func_10411()
{
    // event 1636_43
    {
        if (!(group_main_engine_1)) goto event_1636_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1636_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1636_43_end: ;
}
void Frames::event_func_10412()
{
    // event 1637_43
    {
        if (!(group_main_engine_1)) goto event_1637_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (22))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1637_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 20);
        }
    }
    event_1637_43_end: ;
}
void Frames::event_func_10413()
{
    // event 1638_43
    {
        if (!(group_main_engine_1)) goto event_1638_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1638_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1638_43_end: ;
}
void Frames::event_func_10414()
{
    // event 1639_43
    {
        if (!(group_main_engine_1)) goto event_1639_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1639_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1639_43_end: ;
}
void Frames::event_func_10415()
{
    // event 1641_43
    {
        if (!(group_main_engine_1)) goto event_1641_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1641_43_end: ;
}
void Frames::event_func_10416()
{
    // event 1642_43
    bool or_result_1642_43 = false;
    bool or_temp_result_1642_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_43_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1642_43_0_end;
        or_result_1642_43 = true;
        or_temp_result_1642_43_0 = true;
    }
    or_event_1642_43_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1642_43_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1642_43
    bool or_temp_result_1642_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_43_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1642_43_1_end;
        or_result_1642_43 = true;
        or_temp_result_1642_43_1 = true;
    }
    or_event_1642_43_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1642_43_1) {
        qualifier_7.save_selection();
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1642_43
    bool or_temp_result_1642_43_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_43_2_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_8)) goto or_event_1642_43_2_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1642_43_2_end;
        or_result_1642_43 = true;
        or_temp_result_1642_43_2 = true;
        or_event_1642_43_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1642_43_2) {
            enemyelitemask_2636_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1642_43) goto or_final_or_event_1642_43_2_end;
        qualifier_8.empty_selection();
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1642_43_0 || or_temp_result_1642_43_1 || or_temp_result_1642_43_2) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1642_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1642_43_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    or_final_or_event_1642_43_2_end: ;
}
void Frames::event_func_10417()
{
    // event 1643_43
    bool or_result_1643_43 = false;
    bool or_temp_result_1643_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_43_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1643_43_0_end;
        or_result_1643_43 = true;
        or_temp_result_1643_43_0 = true;
    }
    or_event_1643_43_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1643_43_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1643_43
    bool or_temp_result_1643_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_43_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1643_43_1_end;
        or_result_1643_43 = true;
        or_temp_result_1643_43_1 = true;
    }
    or_event_1643_43_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1643_43_1) {
        qualifier_7.save_selection();
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1643_43
    bool or_temp_result_1643_43_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_43_2_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_8)) goto or_event_1643_43_2_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1643_43_2_end;
        or_result_1643_43 = true;
        or_temp_result_1643_43_2 = true;
        or_event_1643_43_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1643_43_2) {
            enemyelitemask_2636_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1643_43) goto or_final_or_event_1643_43_2_end;
        qualifier_8.empty_selection();
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1643_43_0 || or_temp_result_1643_43_1 || or_temp_result_1643_43_2) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1643_43_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1643_43_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1643_43_2_end: ;
}
void Frames::event_func_10418()
{
    // event 1646_43
    {
        if (!(group_main_engine_1)) goto event_1646_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1646_43_end;
        if (!check_not_overlap(enemyelitemask_2636_instances, qualifier_7)) goto event_1646_43_end;
        if (!check_not_overlap(enemyelitemask_2636_instances, qualifier_8)) goto event_1646_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1646_43_end: ;
}
void Frames::event_func_10419()
{
    // event 1650_43
    {
        if (!(group_main_engine_1)) goto event_1650_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1650_43_end: ;
}
void Frames::event_func_10420()
{
    // event 1651_43
    bool or_result_1651_43 = false;
    bool or_temp_result_1651_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1651_43_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1651_43_0_end;
        or_result_1651_43 = true;
        or_temp_result_1651_43_0 = true;
    }
    or_event_1651_43_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1651_43_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1651_43
    bool or_temp_result_1651_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1651_43_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1651_43_1_end;
        or_result_1651_43 = true;
        or_temp_result_1651_43_1 = true;
        or_event_1651_43_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1651_43_1) {
            qualifier_7.save_selection();
            enemyelitemask_2636_instances.save_selection();
        }
        if (!or_result_1651_43) goto or_final_or_event_1651_43_1_end;
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1651_43_0 || or_temp_result_1651_43_1) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1651_43_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1651_43_1_end: ;
}
void Frames::event_func_10421()
{
    // event 1652_43
    {
        if (!(group_main_engine_1)) goto event_1652_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1652_43_end: ;
}
void Frames::event_func_10422()
{
    // event 1653_43
    bool or_result_1653_43 = false;
    bool or_temp_result_1653_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1653_43_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1653_43_0_end;
        or_result_1653_43 = true;
        or_temp_result_1653_43_0 = true;
    }
    or_event_1653_43_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1653_43_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1653_43
    bool or_temp_result_1653_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1653_43_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1653_43_1_end;
        or_result_1653_43 = true;
        or_temp_result_1653_43_1 = true;
        or_event_1653_43_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1653_43_1) {
            qualifier_7.save_selection();
            enemyelitemask_2636_instances.save_selection();
        }
        if (!or_result_1653_43) goto or_final_or_event_1653_43_1_end;
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1653_43_0 || or_temp_result_1653_43_1) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1653_43_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1653_43_1_end: ;
}
void Frames::event_func_10423()
{
    // event 1654_43
    {
        if (!(group_main_engine_1)) goto event_1654_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(4);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1654_43_end: ;
}
void Frames::event_func_10424()
{
    // event 1655_43
    bool or_result_1655_43 = false;
    bool or_temp_result_1655_43_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1655_43_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1655_43_0_end;
        or_result_1655_43 = true;
        or_temp_result_1655_43_0 = true;
    }
    or_event_1655_43_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1655_43_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1655_43
    bool or_temp_result_1655_43_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1655_43_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1655_43_1_end;
        or_result_1655_43 = true;
        or_temp_result_1655_43_1 = true;
        or_event_1655_43_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1655_43_1) {
            qualifier_7.save_selection();
            enemyelitemask_2636_instances.save_selection();
        }
        if (!or_result_1655_43) goto or_final_or_event_1655_43_1_end;
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1655_43_0 || or_temp_result_1655_43_1) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1655_43_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_1655_43_1_end: ;
}
void Frames::event_func_10425()
{
    // event 1656_43
    {
        if (!(group_main_engine_1)) goto event_1656_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->force_direction(0);
        }
    }
    event_1656_43_end: ;
}
void Frames::event_func_10426()
{
    // event 1657_43
    {
        if (!(group_main_engine_1)) goto event_1657_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyelitemask_2636_instances, it.current_index));
            if (parent == NULL) goto pos_end_1657_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1657_43_0: ;
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyelitemask_2636_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyelitemask_2636_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemyelitemask_2636_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemyelitemask_2636_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyelitemask_2636_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), width));
        }
    }
    event_1657_43_end: ;
}
void Frames::event_func_10427()
{
    // event 1658_43
    {
        if (!(group_main_engine_1)) goto event_1658_43_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1658_43_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1658_43_end: ;
}
void Frames::event_func_10428()
{
    // event 1659_43
    {
        if (!(group_main_engine_1)) goto event_1659_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1659_43_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1659_43_0; single_instance_1659_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1659_43_0 == NULL)
                    single_instance_1659_43_0 = new_obj;
            }
        }
        if (single_instance_1659_43_0 == NULL) {
            single_instance_1659_43_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1659_43_0->destroy();
        }
        FrameObject * single_instance_1659_43_1; single_instance_1659_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1659_43_1 == NULL)
                    single_instance_1659_43_1 = new_obj;
            }
        }
        if (single_instance_1659_43_1 == NULL) {
            single_instance_1659_43_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1659_43_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_43();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1659_43_end: ;
}
void Frames::event_func_10429()
{
    // event 1661_43
    {
        if (!(group_main_engine_1)) goto event_1661_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1661_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1661_43_end: ;
}
void Frames::event_func_10430()
{
    // event 1662_43
    {
        if (!(group_main_engine_1)) goto event_1662_43_end;
        enemyelitechargeglow_2632_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2632_instances.has_selection()) goto event_1662_43_end;
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1662_43_end: ;
}
void Frames::event_func_10431()
{
    // event 1663_43
    {
        if (!(group_main_engine_1)) goto event_1663_43_end;
        enemyelitechargeglow_2632_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2632_instances.has_selection()) goto event_1663_43_end;
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)*it)->alterables->values.get(0)*0.04, 0.1));
        }
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0)*5, 0));
        }
    }
    event_1663_43_end: ;
}
void Frames::event_func_10432()
{
    // event 1664_43
    {
        if (!(group_main_engine_1)) goto event_1664_43_end;
        enemyelitechargeglow_2632_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (25))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2632_instances.has_selection()) goto event_1664_43_end;
        for (ObjectIterator it(enemyelitechargeglow_2632_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1664_43_end: ;
}
void Frames::event_func_10433()
{
    // event 1665_43
    {
        if (!(group_main_engine_1)) goto event_1665_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1665_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1665_43_end: ;
}
void Frames::event_func_10434()
{
    // event 1666_43
    {
        if (!(group_main_engine_1)) goto event_1666_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1666_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(atan2_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0), 0-cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0))+180, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1666_43_end: ;
}
void Frames::event_func_10435()
{
    // event 1667_43
    {
        if (!(group_main_engine_1)) goto event_1667_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1667_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1667_43_0; single_instance_1667_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1667_43_0 == NULL)
                    single_instance_1667_43_0 = new_obj;
            }
        }
        if (single_instance_1667_43_0 == NULL) {
            single_instance_1667_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1667_43_0->destroy();
        }
    }
    event_1667_43_end: ;
}
void Frames::event_func_10436()
{
    // event 1668_43
    {
        if (!(group_main_engine_1)) goto event_1668_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1668_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1668_43_0; single_instance_1668_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1668_43_0 == NULL)
                    single_instance_1668_43_0 = new_obj;
            }
        }
        if (single_instance_1668_43_0 == NULL) {
            single_instance_1668_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1668_43_0->destroy();
        }
    }
    event_1668_43_end: ;
}
void Frames::event_func_10437()
{
    // event 1670_43
    {
        if (!(group_main_engine_1)) goto event_1670_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, qualifier_20)) goto event_1670_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1670_43_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1670_43_end;
        FrameObject * single_instance_1670_43_0; single_instance_1670_43_0 = pick_random(qualifier_20);
        if (single_instance_1670_43_0 == NULL) goto event_1670_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1670_43_1; single_instance_1670_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1670_43_1 == NULL)
                    single_instance_1670_43_1 = new_obj;
            }
        }
        if (single_instance_1670_43_1 == NULL) {
            single_instance_1670_43_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1670_43_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1670_43_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1670_43_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1670_43_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1670_43_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1670_43_0)->set_shader(Render::INVERT);
        }
    }
    event_1670_43_end: ;
}
void Frames::event_func_10438()
{
    // event 1671_43
    {
        if (!(group_main_engine_1)) goto event_1671_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, playercharactersensor_400_instances)) goto event_1671_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1671_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1671_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1671_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1671_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1671_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1671_43_0; single_instance_1671_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1671_43_0 == NULL)
                    single_instance_1671_43_0 = new_obj;
            }
        }
        if (single_instance_1671_43_0 == NULL) {
            single_instance_1671_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1671_43_0->destroy();
        }
    }
    event_1671_43_end: ;
}
void Frames::event_func_10439()
{
    // event 1672_43
    {
        if (!(group_main_engine_1)) goto event_1672_43_end;
        enemytrooperlaser_2633_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, playercharactersensor_400_instances)) goto event_1672_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1672_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1672_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1672_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) > (0))) goto event_1672_43_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1672_43_0; single_instance_1672_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1672_43_0 == NULL)
                    single_instance_1672_43_0 = new_obj;
            }
        }
        if (single_instance_1672_43_0 == NULL) {
            single_instance_1672_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1672_43_0->destroy();
        }
    }
    event_1672_43_end: ;
}
void Frames::event_func_10440()
{
    // event 1712_43
    {
        if (!(group_main_engine_1)) goto event_1712_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_1712_43_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3560, 556, 3761, 647)) == (0))) goto event_1712_43_end;
        if (!((objects_in_zone(player_406_instances, 5095, 625, 6833, 1041)) == (0))) goto event_1712_43_end;
        if (!((objects_in_zone(player_406_instances, 9311, 504, 12515, 1253)) == (0))) goto event_1712_43_end;
        if (!((objects_in_zone(player_406_instances, 12631, 538, 12904, 690)) == (0))) goto event_1712_43_end;
        if (!((objects_in_zone(player_406_instances, 13078, 535, 13161, 676)) == (0))) goto event_1712_43_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1712_43_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1712_43_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1712_43_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1712_43_end: ;
}
void Frames::event_func_10441()
{
    // event 1715_43
    {
        if (!(group_main_engine_1)) goto event_1715_43_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1715_43_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1715_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_1715_43_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1715_43_end: ;
}
void Frames::event_func_10442()
{
    // event 1720_43
    {
        if (!(group_main_engine_1)) goto event_1720_43_end;
        if (!((global_values->get(4)) >= (2))) goto event_1720_43_end;
        if (once_condition_1720_43) goto event_1720_43_end;
        once_condition_1720_43 = true;
            group_main_engine_level_specific_methods_cutscenes_neera_1 = false;
    
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercophook2_2565_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook2_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playericedeath_2566_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopchargeglow_2557_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercophook_2574_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2574_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectstickyice_2556_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelicebarrierpiece_2588_instances.clear_selection();
        for (ObjectIterator it(levelicebarrierpiece_2588_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhovercraftlight_2576_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1720_43_end: ;
}
void Frames::event_func_10443()
{
    // event 1722_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1722_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(2))*5);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+2)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(4));
        }
        {
            ObjectIterator other_it(bosshovercop_2457_instances);
            bosshovercopturbine1_2458_instances.clear_selection();
            for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1722_43_0_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2458_instances);
            bosshovercopsiren1_2461_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1722_43_1_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2458_instances);
            bosshovercopsiren2_2462_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1722_43_2_end: ;
        {
            ObjectIterator other_it(bosshovercop_2457_instances);
            bosshovercopturbine2_2456_instances.clear_selection();
            for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_3_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1722_43_3_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2456_instances);
            bosshovercopsiren4_2454_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_4_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1722_43_4_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2456_instances);
            bosshovercopsiren3_2455_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_5_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1722_43_5_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2458_instances);
            bosshovercoppropellor_2459_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_6_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1722_43_6_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2456_instances);
            bosshovercoppropellor2_2460_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_7_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1722_43_7_end: ;
        {
            ObjectIterator other_it(bosshovercop_2457_instances);
            bosshovercophook2_2565_instances.clear_selection();
            for (ObjectIterator it(bosshovercophook2_2565_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1722_43_8_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1722_43_8_end: ;
        for (ObjectIterator it(bosshovercophook2_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosshovercop_2457_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosshovercop_2457_instances, it.current_index, default_active_instance))->get_box_index(3)+((Active*)get_single(bosshovercop_2457_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
    }
    event_1722_43_end: ;
}
void Frames::event_func_10444()
{
    // event 1723_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1723_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1723_43_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1723_43_end;
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1723_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -52, parent->get_y() + -31);
            pos_end_1723_43_0: ;
        }
    }
    event_1723_43_end: ;
}
void Frames::event_func_10445()
{
    // event 1724_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1724_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1724_43_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1724_43_end;
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1724_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 28, parent->get_y() + -31);
            pos_end_1724_43_0: ;
        }
    }
    event_1724_43_end: ;
}
void Frames::event_func_10446()
{
    // event 1725_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1725_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1725_43_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1725_43_end;
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1725_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 52, parent->get_y() + -31);
            pos_end_1725_43_0: ;
        }
    }
    event_1725_43_end: ;
}
void Frames::event_func_10447()
{
    // event 1726_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1726_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1726_43_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1726_43_end;
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1726_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -28, parent->get_y() + -31);
            pos_end_1726_43_0: ;
        }
    }
    event_1726_43_end: ;
}
void Frames::event_func_10448()
{
    // event 1727_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1727_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1727_43_end;
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1727_43_0: ;
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1727_43_1: ;
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1727_43_2: ;
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1727_43_3: ;
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1727_43_4: ;
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1727_43_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercophook_2574_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        levelhovercraftlight_2576_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1727_43_6;
            ((Active*)*it)->set_global_position(parent->get_x() + 54, parent->get_y() + 32);
            pos_end_1727_43_6: ;
        }
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1727_43_end: ;
}
void Frames::event_func_10449()
{
    // event 1728_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1728_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1728_43_end;
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1728_43_0: ;
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1728_43_1: ;
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1728_43_2: ;
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1728_43_3: ;
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1728_43_4: ;
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1728_43_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercophook_2574_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        levelhovercraftlight_2576_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1728_43_6;
            ((Active*)*it)->set_global_position(parent->get_x() + -54, parent->get_y() + 32);
            pos_end_1728_43_6: ;
        }
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1728_43_end: ;
}
void Frames::event_func_10450()
{
    // event 1729_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1729_43_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)get_single(bosshovercopturbine1_2458_instances, it.current_index, default_active_instance))->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1729_43_end: ;
}
void Frames::event_func_10451()
{
    // event 1730_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1730_43_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1730_43_end;
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1730_43_end: ;
}
void Frames::event_func_10452()
{
    // event 1731_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1731_43_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1731_43_end;
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1731_43_end: ;
}
void Frames::event_func_10453()
{
    // event 1732_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1732_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), ((Active*)*it)->alterables->values.get(10)));
        }
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcneera_2589_instances, it.current_index));
            if (parent == NULL) goto pos_end_1732_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1732_43_0: ;
        }
    }
    event_1732_43_end: ;
}
void Frames::event_func_10454()
{
    // event 1733_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1733_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1733_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_x()-200))) goto event_1733_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_1733_43_0; single_instance_1733_43_0 = NULL;
        // select single: true false false
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator p_it(bosshovercop_2457_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicemissile_2558(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 143), parent->layer);
                if (single_instance_1733_43_0 == NULL)
                    single_instance_1733_43_0 = new_obj;
            }
        }
        if (single_instance_1733_43_0 == NULL) {
            single_instance_1733_43_0 = add_object(create_bossicemissile_2558(0, 0), 0);
            single_instance_1733_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1733_43_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1733_43_0))->alterables->values.set(0, ((Active*)single_instance_1733_43_0)->get_x());
        ((Active*)((Active*)single_instance_1733_43_0))->alterables->values.set(2, -12);
        media.play_id(SOUND_NE_FREEZE_2_299, -1, 1);
    }
    event_1733_43_end: ;
}
void Frames::event_func_10455()
{
    // event 1734_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1734_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1734_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 12);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->move_front();
        }
    }
    event_1734_43_end: ;
}
void Frames::event_func_10456()
{
    // event 1735_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1735_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1735_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        FrameObject * single_instance_1735_43_0; single_instance_1735_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcneera_2589_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1735_43_0 == NULL)
                    single_instance_1735_43_0 = new_obj;
            }
        }
        if (single_instance_1735_43_0 == NULL) {
            single_instance_1735_43_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1735_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1735_43_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
    }
    event_1735_43_end: ;
}
void Frames::event_func_10457()
{
    // event 1736_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1736_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (((Active*)get_single(npcneera_2589_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1736_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1736_43_end: ;
}
void Frames::event_func_10458()
{
    // event 1737_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1737_43_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1737_43_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcneera_2589_instances, it.current_index));
            if (parent == NULL) goto pos_end_1737_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1737_43_0: ;
        }
    }
    event_1737_43_end: ;
}
void Frames::event_func_10459()
{
    // event 1738_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1738_43_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2589_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1738_43_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1738_43_0; single_instance_1738_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_43_0 == NULL)
                    single_instance_1738_43_0 = new_obj;
            }
        }
        if (single_instance_1738_43_0 == NULL) {
            single_instance_1738_43_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1738_43_0->destroy();
        }
        FrameObject * single_instance_1738_43_1; single_instance_1738_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_43_1 == NULL)
                    single_instance_1738_43_1 = new_obj;
            }
        }
        if (single_instance_1738_43_1 == NULL) {
            single_instance_1738_43_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1738_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_1738_43_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1738_43_0))->set_scale(3);
    }
    event_1738_43_end: ;
}
void Frames::event_func_10460()
{
    // event 1739_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1739_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1739_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1739_43_end: ;
}
void Frames::event_func_10461()
{
    // event 1740_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1740_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (15))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1740_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
    }
    event_1740_43_end: ;
}
void Frames::event_func_10462()
{
    // event 1741_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1741_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1741_43_end;
        effectstickyice_2556_instances.clear_selection();
        if (!check_overlap(npcneera_2589_instances, effectstickyice_2556_instances)) goto event_1741_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->set_visible(false);
        }
        playericedeath_2566_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcneera_2589_instances, it.current_index));
            if (parent == NULL) goto pos_end_1741_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1741_43_0: ;
        }
    }
    event_1741_43_end: ;
}
void Frames::event_func_10463()
{
    // event 1742_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1742_43_end;
        playericedeath_2566_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!playericedeath_2566_instances.has_selection()) goto event_1742_43_end;
        for (ObjectIterator it(playericedeath_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-1, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)));
        }
    }
    event_1742_43_end: ;
}
void Frames::event_func_10464()
{
    // event 1743_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1743_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1743_43_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1743_43_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1743_43_end: ;
}
void Frames::event_func_10465()
{
    // event 1744_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1744_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1744_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 3);
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1744_43_end: ;
}
void Frames::event_func_10466()
{
    // event 1745_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1745_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1745_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(minibossbarrier_968_instances, default_active_instance))->get_x()+120))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1745_43_end;
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1745_43_end: ;
}
void Frames::event_func_10467()
{
    // event 1746_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1746_43_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto event_1746_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1746_43_end: ;
}
